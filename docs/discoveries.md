# Discoveries

What reading the game's code taught us about Boku no Natsuyasumi. Each finding below says in plain words what happens when you play, then keeps the proof (functions, addresses, tables, how it was checked) folded under "Technical details". Open questions live in [mysteries.md](mysteries.md); what players already knew, with sources, is in [community-knowledge.md](community-knowledge.md).

Status of each finding:

- 🎮 Checked in the game: we ran the game in an emulator, changed or watched its memory, and saw the predicted result on screen or in memory.
- 🎮 Partly checked: part of it was seen in the emulator, the rest is read in the code.
- 📖 Read in the code only: the code says so, nobody has seen it happen yet.

What the mark before each title means:

- 🆕 New: nobody had written it down before us, not the wikis, not the press, not the earlier technical projects.
- 🧩 Known in part: players had seen it or knew some of it; we add how it works, its exact conditions or its numbers.
- ✅ Confirmed: something players or the developers said, now proven by the code or the emulator.
- 🔄 Corrected: a belief that was partly wrong; the finding gives the right version.
- ❌ Myth busted: a belief the code proves false.

The emulator runs started from a new game, with memory values written in to reach a state quickly; each finding says what was written. In the technical details, "hunt N" is one of our numbered emulator search sessions and "run rN" one of its runs; their logs are not part of this repository.

**Counting the days.** The game keeps the day as a counter. It holds 32 during the night you enter the bug, so the first broken morning is counter day 33, the day players call "the 32nd". Below, "counter day N" is the game's own number; player reports use the other count, one lower.

## The findings at a glance

August 32nd
- 🧩 [The lamp cord: one cursor move forgets to check the hour](#-the-lamp-cord-one-cursor-move-forgets-to-check-the-hour): "up" from Back always lands on the cord, drawn or not. The cord shows from 18:00, Back hides from 22:00.
- ✅ [Summer memories sets the clock to the 32nd](#-summer-memories-sets-the-clock-to-the-32nd): the album opens the diary at noon on day 32 so all 31 pages can be read; going to bed from there starts day 33.
- ❌ [Continue on a cleared file does not lead to the 32nd](#-continue-on-a-cleared-file-does-not-lead-to-the-32nd): only a day of exactly 31 stops the game, and Continue on a cleared file goes back to the title.
- 🧩 [What the game reads after the 31st](#-what-the-game-reads-after-the-31st): the diary, the outfits, the weather and the calendar read tables built for 31 or 32 days, then the bytes that follow them.
- 🔄 [The freeze is not random: an outfit that does not exist](#-the-freeze-is-not-random-an-outfit-that-does-not-exist): on counter day 37 a family member asks for a model the disc does not have, and the game stops for good right after the wake-up movie.
- 🧩 [The day is one byte, and the diary cannot print 255](#-the-day-is-one-byte-and-the-diary-cannot-print-255): the counter wraps from 255 to 0, but the diary's dates are 31 fixed pictures; an insect's capture label can print 255.

Glitches and the memory bugs behind them
- 🆕 [The family's noise skins are the game's own program](#-the-familys-noise-skins-are-the-games-own-program): past the 31st the diary takes a picture header for an address and copies system code and the game's program over the family's skins.
- 🆕 [The empty house of the 32nd is the first day's layout](#-the-empty-house-of-the-32nd-is-the-first-days-layout): each room's day mask wraps every 32 days, so the 32nd loads August 1st, when nobody is home for breakfast.
- 🆕 [Day 255: 254 crosses on the calendar, 254 stamps on the radio card](#-day-255-254-crosses-on-the-calendar-254-stamps-on-the-radio-card): past the freeze the mornings stay calm, the pause menu does not, and day 0 stops on a division by zero.
- 🆕 [The specimen box trusts every byte](#-the-specimen-box-trusts-every-byte): a 255 mm butterfly, a catch on August 0th, a ghost specimen made of a memory address.

Stars, endings and the second playthrough
- 🔄 [Only the number of ★ picks the ending, and a 16th ★ was cut](#-only-the-number-of--picks-the-ending-and-a-16th--was-cut): nothing else counts, the films sit on the disc as 7-9, 10-12, 4-6, 13-15, 0-3, and one of the 16 slots is set by nothing yet would count.
- 🧩 [Where each ★ comes from: all eight kites count, and the morning glory wants 9 nights](#-where-each--comes-from-all-eight-kites-count-and-the-morning-glory-wants-9-nights): the 16 slots and their events; one dry day in bloom loses the morning glory ★.
- 🧩 [The rainbow syrup needs a cleared save on the card, not a cleared game](#-the-rainbow-syrup-needs-a-cleared-save-on-the-card-not-a-cleared-game): checked at New Game, kept in memory only; it also changes a line at dinner on the 15th.

Leftovers
- 🆕 [A switch that skips every movie](#-a-switch-that-skips-every-movie): on in the data, never touched; off, the game skips the opening, bedtime films and staff roll.
- 🆕 [A debug switch nothing turns on, and a developer menu nothing calls](#-a-debug-switch-nothing-turns-on-and-a-developer-menu-nothing-calls): the event runner can print event numbers and a clock, the title screen code holds a map and day picker, and neither is reachable.

## August 32nd

### 🧩 The lamp cord: one cursor move forgets to check the hour

On the diary screen the lamp cord at the top left is how Boku goes to bed. It is drawn from 18:00 only, and the cursor can reach it from the two page arrows only when it is drawn. The Back button is the exception: press up on Back and the cursor jumps to the cord's spot at any hour, drawn or not. Click there, answer "yes", and Boku writes the page and goes to bed, at noon if you like. This one missing check is the root of both daytime bedtime (昼就寝) and August 32nd.

The Back button itself is drawn until 21:59. From 22:00 the cord is the only way out of the diary.

Status: 🎮 checked in the game, at noon (cord hidden, cursor on its spot, bedtime movie played) and at 20:00 (cord drawn, cursor on it).

<p>
<img src="img/game/august32-cord-noon-cursor.png" alt="Diary at noon: no cord drawn, yet the pointing hand sits on its spot at the top left" width="49%">
<img src="img/game/august32-cord-evening.png" alt="Diary at 20:00: the cord is drawn at the top left and the hand is on it" width="49%">
</p>

<details>
<summary>Technical details</summary>

- The diary is mode 11, in the ZUKAN overlay: update `func_8007AC90`, init `func_8007B670`. On opening, `D_8007CD40 = (hour >= 18)` decides that the cord is drawn and allowed, `D_8007CD3C = (hour < 22)` that Back is drawn and allowed; `func_8007AA9C` draws each item only when its flag is set.
- Cursor states: 5 the cord, 6 the next-page arrow, 7 the previous-page arrow, 0x63 Back. From 6, up or left go to 5 only `if (D_8007CD40 == 1)`; from 7, up goes to 5 only under the same test; from 0x63, up goes to 5 with no test.
- In state 5, circle opens the yes/no prompt (`func_8002D10C`) whether or not the cord is drawn; "yes" writes the page (`D_80046130[day - 1]`) and calls `func_800190E0` (bedtime movie, then the save screen).
- Hunt 1, run r6: day 32, 12:00 written to the live clock (the album's own writes, next finding), diary opened; cross (Back), up (cord state, nothing drawn), circle, circle: the page was written and the movie played. Run r9: day 5, 20:00: the cord is drawn and the cursor sits on it.
- Before us: Ayabe's 2010 tweets describe a cord spot that stays clickable and the Back, up, click steps ([posfie](https://posfie.com/@ayabekaz/p/UQLhpiE)); ITmedia's 2010 steps add the yes/no prompt ([ITmedia, archive](https://web.archive.org/web/20190111151249/http://gamez.itmedia.co.jp:80/games/articles/1008/12/news059.html)); ja.wikipedia calls daytime bedtime a production mistake. New here: the one unchecked move out of three, and the 18:00 and 22:00 limits.

</details>

### ✅ Summer memories sets the clock to the 32nd

The album on the title screen (夏休みの思い出) opens the diary of a cleared file. To let you leaf through all 31 pages, it sets the clock to noon on day 32 and shows the 31st's page first. The diary then works as on any other day, cord bug included: go to bed from there and the game runs a normal night on day 32. Answer "no" to saving, "yes" to going on, and the morning of day 33 starts at 7:00.

Status: 🎮 checked in the game, with the album's clock writes made by hand on a new game (no cleared save was used).

<p>
<img src="img/game/august32-diary-day32-date31.png" alt="After going to bed on day 32: the first day's page, dated August 31st" width="49%">
</p>

<details>
<summary>Technical details</summary>

- TITLE overlay, `func_80080E8C`, album item 2 (the diary): `D_80028FA0[0] = 0x20` (day 32), `D_80028FA0[1] = 0xC` (12:00), the scene clock's hour to 12, then mode 11. The diary's init shows page `day - 2` first and its page-turn test stops at index 30, so day 32 is how the album reaches all 31 pages.
- After bed, the movie mode sees the previous mode 11 and goes to the title overlay (save prompt, then "continue as is?"). `func_8007E06C` and the save-screen cases call the next-day routine `func_80019230` only `if (D_80028FA0[0] != 0x1F)`: with day 32 the test passes.
- Hunt 1, runs r6 to r8: save "no", continue "yes"; the live clock went from day 32, 12:00 to day 33, 7:00, the morning movie played and the field started with all three clock copies on day 33.
- Before us: Ayabe named the Summer memories route ([posfie](https://posfie.com/@ayabekaz/p/UQLhpiE)); Dengeki 2024 gives the same steps ([Dengeki](https://dengekionline.com/article/202409/16259)). New here: why the album is on day 32 at all.

</details>

### ❌ Continue on a cleared file does not lead to the 32nd

Dengeki's 2024 article says Continue (途中から続ける) on a cleared file also leads to the 32nd. It does not: a cleared file is saved on day 31, and the routine that would start the next day refuses exactly when the day is 31 and sends you back to the title.

Status: 📖 read in the code only (no cleared save was at hand to test it).

<details>
<summary>Technical details</summary>

- The same test as above, `if (D_80028FA0[0] != 0x1F)` before `func_80019230`, guards every path out of the title overlay's save and continue screens. Day 31 fails it and the game goes to mode 2 (title).
- Album item 1 sets the day to 1, so it is not a door either. Only album item 2, the diary, puts the clock past 31.
- Before us: [Dengeki 2024](https://dengekionline.com/article/202409/16259) claims the Continue route; an earlier project measured that Continue on a cleared file returns to the title ([boku-ps1 save-format notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md)). The code agrees with the measure.

</details>

### 🧩 What the game reads after the 31st

Ayabe said the game simply keeps running with no data for the 32nd. Here is which data. The diary keeps one page per day in a 31-byte list and one date picture per day in a 31-picture file: on the 32nd and later, the page is written into the bytes after the list and the date shown is a stale or broken picture (the first bugged night shows 8月31日 again, later ones a broken digit or a block of noise). Each morning, the day also picks each family member's outfit from a 32-entry list; past it, the game reads the next list in memory, which ends in [the freeze](#-the-freeze-is-not-random-an-outfit-that-does-not-exist). The weather, the per-day event flags and the calendar's crosses also read past their lists.

Status: 🎮 partly checked: the diary pages and dates of counter days 32 to 34 were seen; the other reads are from the code.

<p>
<img src="img/game/august32-diary-day33.png" alt="Diary on counter day 33: the date's number is a broken glyph" width="49%">
<img src="img/game/august32-diary-day34.png" alt="Diary on counter day 34: noise around the book, the date's number is a block of noise" width="49%">
</p>

<details>
<summary>Technical details</summary>

- Diary pages `D_80046130`, 31 bytes. Bedtime writes `D_80046130[day - 1]`: counter day 32 writes the padding byte after the list, days 33 to 35 write three bytes the diary uses as the page sprite's colour, days 37 to 40 write over `D_80046154`, the cursor of the specimen box (HHON overlay). The diary shows `D_80046130[day - 2]` first.
- Page choice `func_80031BAC`: days 1 and 30 keep the event page, day 31 may give page 100; any later day reads the previous day's byte. The page file lists pictures 0 to 100 with gaps; a missing id loads nothing (`func_8007A180` returns 0), so the page area keeps the old buffer.
- Date pictures: one file of exactly 31 pictures, drawn by page index (`func_8007A53C`). Run r9 (day 5) shows 8月5日, run r6 (day 32) 8月31日.
- Outfits `D_80024B28[day]`, 32 bytes, read by the model loader `func_80018620`. From counter day 32 it reads the following table: [bytes omitted] for days 32 to 42.
- Event flags `D_800290B4[day - 1]` (32 bytes, `func_8002DD00` each new day), evening and morning tables `D_8002954C` and `D_8002956C`, weather `D_8002958C[(day - 1) * 2 + evening]` (64 bytes for days 1 to 32; from day 34 it reads the variables of an editor, see the last finding), calendar crosses (`src/m4.c`): all indexed by the day with no bound.
- Hunt 1, run r6: after bedtime on day 32 the byte after the list held the page id, the page shown was day 1's and the date read 8月31日. Runs r10: day 33 showed a broken digit, day 34 a noise block.
- Before us: the symptom lists of [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [RENOTE](https://renote.net/articles/40346) and [Superpixel](https://www.superpixel.com/article/595033/glitch-made-family-game-into-urban-horror-legend-here-comes-its-sequel) (garbled diary, empty house, broken people); Ayabe's "no data for day 32" ([posfie](https://posfie.com/@ayabekaz/p/UQLhpiE)). New here: the exact reads.

</details>

### 🔄 The freeze is not random: an outfit that does not exist

Players report the freeze on the 33rd, 34th, 36th, 37th or 39th. On the main route it is always the same moment: the morning of counter day 37 (the 36th in the players' count), right after the wake-up movie. That day the outfit list read past its end asks Boku's family to wear an alternate outfit for one character who has none on the disc. The model loader prints an error that only a development kit would show and waits for ever: the screen stays black.

The mornings before it match the reports: on counter day 33 the kitchen is empty, on day 34 the family is back at breakfast with some bodies wrongly textured, on day 36 most of them are covered in noise.

Status: 🎮 checked in the game, twice: once sleeping day after day from day 32, once jumping straight to day 36. Both froze on the morning of counter day 37 with the same error.

<p>
<img src="img/game/august32-day33-kitchen.png" alt="Counter day 33, morning: the kitchen and the breakfast table are empty, only Boku is there" width="32%">
<img src="img/game/august32-day34-breakfast.png" alt="Counter day 34, breakfast: the family is back, some bodies wrongly textured" width="32%">
<img src="img/game/august32-day36-breakfast.png" alt="Counter day 36, breakfast: most of the family is covered in noise" width="32%">
</p>
<p>
<img src="img/game/august32-day37-wakeup-movie.png" alt="The wake-up movie that plays just before counter day 37 loads" width="49%">
<img src="img/game/august32-day37-frozen.png" alt="Counter day 37: black screen after the model loader's error, for good" width="49%">
</p>

<details>
<summary>Technical details</summary>

- `func_80018620` (`src/m1.c`) loads character model `H_id_vr`. For ids 0 to 4 it adds 50 to the variant when bit `id` of the day's outfit byte is set. It looks the pair up in the model list; when absent it prints "MDL LOAD ERROR id:%d vr:%d" and runs `while (1) pollhost();`, a `break` that only a development kit answers.
- The model list has variants 50 and up for ids 0, 2, 3 and 4; id 1 has none. Days 1 to 31 never set bit 1. Past the list, counter day 37 reads 0x02: model 1 asks for variant 56, which does not exist.
- Counter days 35, 39 and 40 read a byte with bit 0 set: model 0 then needs a +50 variant that exists only for a few base variants. A scene using another one would hang the same way; this may explain the reports of an earlier freeze "at a meal" (read in the code only).
- Hunt 1, run r10: album trick to day 32, then each night the cord, "yes", save "no", continue "yes": mornings 33 to 36 loaded, day 37 printed `MDL LOAD ERROR id:1 vr:56` and the CPU sat in the BIOS break handler. Run r11: day 36 written directly, same message, black screen sampled 7 times over 3600 frames.
- Before us: the freeze-day reports in [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [RENOTE](https://renote.net/articles/40346), [Superpixel](https://www.superpixel.com/article/595033/glitch-made-family-game-into-urban-horror-legend-here-comes-its-sequel) (the 36th) and a 2011 niconico upload (from the 37th); none says how it counts the days. Corrected: the freeze is deterministic and its day depends on the count, not on luck or hardware. A lead for the reports of a freeze while saving, read in the code only: [the noise skins](#-the-familys-noise-skins-are-the-games-own-program) finding predicts an address error on a real console one or two nights earlier.
- Hunt 2, run b9: after the error message, `pollhost` is a `break 1` at 0x8001872C; the processor reports a breakpoint (Cause 0x24) and the BIOS then loops at 0xBFC0D8E0 on an exception nobody handles.

</details>

### 🧩 The day is one byte, and the diary cannot print 255

The day counter is a single byte: after 255 it goes back to 0, and that very night the game stops on a division by the day (see [day 255](#-day-255-254-crosses-on-the-calendar-254-stamps-on-the-radio-card)). No player can reach it by sleeping, since the game freezes on counter day 37. The diary's dates are 31 fixed pictures with no digits: with the day at 255 the diary shows "8月 日" with no number, so a diary page dated 8月255日, as in a 2023 video, does not come from this disc's diary. The one place where the code can draw 255 after "August" is an insect's capture label, which prints the stored day with as many digits as it needs: an insect caught on counter day 255 would read 8月255日. Whether the video shows such a label is open.

Status: 🎮 partly checked: the blank date of day 255 and the stop on day 0 were seen with memory edits; the capture label is read in the code.

<details>
<summary>Technical details</summary>

- Every access to the live day is a byte load or store; the new-day routine `func_80019184` does `day++` with no bound. On day 0 the diary writes the byte before its list and `src/m3.c` divides by the day (`rand() % day`).
- The memory card file name (`func_8007AEF4`) draws the day with two glyphs from a 13-entry list: from day 100 the tens place is a non-digit glyph, from day 130 it reads past the list, into screen rectangles taken as string addresses, several outside memory.
- Capture labels: catching an insect stores the live day byte (`src/ovl/musi/musi.c`, `unk_05` of the caught entry); the label prints it with the generic number routine `func_800400F8` (`src/m4.c`), which draws every significant digit.
- Hunt 2, runs b6 and b9: the diary on counter days 39 to 255 shows the generic page with a blank date; its date entries point outside memory (0x03400018, 0x0C090111), so nothing is drawn.
- Before us: the 8月255日 video ([YouTube](https://www.youtube.com/watch?v=qBqmd_0NluE)) and the guess that the day is one byte, in our [community notes](community-knowledge.md). Confirmed: one byte, wrapping. Still open: how that video was made.

</details>

## Glitches and the memory bugs behind them

Every picture in this part comes from a table built for a fixed number of entries, read with a number past its end. The game then takes whatever bytes follow the table as an address, a position, a size or a file number.

### 🆕 The family's noise skins are the game's own program

From the players' 33rd, the family at breakfast wears speckled skins, then stripes over every body. Those stripes are not damaged textures from the disc: they are the console's memory, the system's own code and then the game's program, drawn as if it were a picture. They come from the diary. Each night past the 31st it looks up the day's date picture in a list of 31 entries; past the end it takes the first picture's header as an address, and copies what lives there into video memory, right where the family's skins are kept. The family's models stay loaded from day to day, so the damage stays and grows one step each night: nothing on the 32nd's page, a band of system code on the 33rd's, a block of the game's program on the 34th's.

Status: 🎮 checked in the game: video memory watched as the diary closed, and the copied pixels found again in main memory.

<p>
<img src="img/game/glitch-family-program-bytes.png" alt="Breakfast on counter day 35: the family's bodies are covered in purple and red stripes made of program bytes" width="49%">
<img src="img/game/glitch-diary-dates-day33-36.png" alt="The diary's date on counter days 33 to 36: blank, striped, striped, then a plain blue block" width="49%">
</p>

<details>
<summary>Technical details</summary>

- Date pictures: file 0x97 loaded at `D_8007CDF0` by the ZUKAN overlay (`func_8007A454`): a count (31), 31 pairs (offset, size), then the 31 TIM pictures. `func_8003FA20` turns only the 31 offsets into pointers. `func_8007A53C(i)` hands entry `i` to the TIM loader `func_80014C98`, image at VRAM (0x360, 0), colour table at (0x100, 0xF7). The diary shows `i = day - 2`, then `i = day - 1` after "yes" (`src/ovl/zukan/zukan.c`).
- From `i = 31` the pointers are the first picture's header words:
  - counter day 32, `i = 31`: 0x00000010, the TIM magic. Width and height read as 0, nothing is uploaded, the old date stays (the 8月31日 seen in hunt 1).
  - counter day 33, `i = 32`: 0x0000020C, the TIM block length, a BIOS table. The image header is then found in system code at 0x80003110 (height 14), and 14 rows of it reach VRAM rows 0 to 13, x 500 to 1023.
  - counter day 34, `i = 33`: 0x00010100, the colour table position, which mirrors 0x80010100, the executable's movie file names. The colour table's size is read from the text `TR\M` (0x5254 by 0x4D5C) and its pixels are the executable's bytes; VRAM rows 0 to about 24, x 256 to 831, fill with stripes.
  - counter days 35 to 37: palette colours (0x67396F7B, 0x46314E73, 0x214A294A), outside memory: nothing is uploaded.
- The family keeps texture page 0x0009 (VRAM 576, 0) and colour tables at VRAM (560, 0 to 16) from day 6 to counter day 35, at the same heap addresses; the model pool never overflows (`D_8002776C` = 0). Their skins are never sent again, so the overwritten area shows on them.
- On a console, read in the code only: `func_80014C98` reads sizes with `lh` and `lw`. From the "yes" of counter day 34 the header lands on an odd address (0x4A4C51). The R3000A raises an address error there, which the emulator ignores: a console should stop one or two nights earlier than an emulator, while the diary saves. This fits the reports of a freeze "while saving" around the 33rd to 36th.
- Hunt 2, runs b1 to b3 (diary of counter days 33 to 36, object and VRAM dumps on days 6, 34 and 35) and b5 (VRAM watch: rows 0 to 13 changed at the "yes" of counter day 33; their first pixels found in RAM at 0x8000350C and 0x8000752C). Not settled: why the band starts at x 500 when the picture is placed at x 864.
- Before us: the 2006 live thread (the sister as a lower body only, the uncle all blue) and Superpixel's "broken family", in our [community notes](community-knowledge.md). New: the cause.

</details>

### 🆕 The empty house of the 32nd is the first day's layout

On the first broken morning (the players' 32nd) the kitchen is empty and nobody sits at breakfast; the next morning the family is back. No data is missing: the house loads the layout of August 1st, the day Boku arrives in the afternoon, when there is no breakfast. Each room picks its layout from a 32-bit mask, one bit per day, and the processor's shift only reads the low 5 bits of the day number: counter day 33 counts as day 1, day 34 as day 2, and so on every 32 days.

Status: 🎮 checked in the game.

<p>
<img src="img/game/glitch-kitchen-day1-layout.png" alt="The same kitchen on day 2 (family at breakfast), on counter day 33 (empty table, only Boku) and on counter day 34 (family back, some skins broken)" width="100%">
</p>

<details>
<summary>Technical details</summary>

- `func_80030CD0` (`src/m2_3.c`), called by `func_80017DB0` with the live day, keeps a map variant when `mask & (1 << (day - 1))` is not zero. MIPS `sllv` uses only the low 5 bits of the count, so day N acts as day ((N - 1) mod 32) + 1.
- Kitchen `G020` (variant table loaded at `D_800278E8`): the breakfast layout `01` has mask 0xC4441102 (days 2, 9, 13, 19, 23, 27, 31 and bit 31); no unconditional entry has bit 0 (day 1), so the name keeps its default `000`.
- Hunt 2, run b7, map name read from `D_80026C00` each morning: day 2 `G02001`, counter day 33 `G02000`, counter day 34 `G02001`.
- Before us: "the house is empty" (Superpixel, the 2006 live thread), in our [community notes](community-knowledge.md). New: the cause.

</details>

### 🆕 Day 255: 254 crosses on the calendar, 254 stamps on the radio card

Clear the missing outfit and the days run on: every morning from counter day 37 to 255 is a calm breakfast, the family in clean clothes, the diary on a page with no number in its date. The pause menu holds up less well. Its calendar crosses out one day per day lived, and the radio exercise card gets one stamp per day, both reading positions from lists of about 31 entries with no limit. On counter day 255 that is 254 red lines flying off the calendar and 254 stamps scattered over the whole screen, text included. The next night the day wraps to 0 and the game stops at "continue?": it divides by the day.

Status: 🎮 checked in the game with memory edits (the day written through the album, the outfit bit cleared each night). A player cannot get there: the freeze of counter day 37 stops them first. On counter days 32 to 36, which players reach, the same code should add one to five stray marks (read in the code only).

<p>
<img src="img/game/glitch-day255-calendar.png" alt="Pause menu on counter day 255: red lines cross the calendar and run out over the desk" width="49%">
<img src="img/game/glitch-day255-radio-card.png" alt="Radio exercise card on counter day 255: red stamps all over the screen, on the card, the frame and the text" width="49%">
</p>

<details>
<summary>Technical details</summary>

- Calendar `func_80042CBC` (`src/m4.c`): `day - 1` red lines from `D_80045D5C` (31 entries of 4 bytes, the line ends). Radio card `func_80041248`: `day - 1` stamps from `D_80045B8C` (30 entries). Neither count has a bound.
- Getting past the freeze (runs b6 and b9): when the bedtime movie starts, bit 1 of the next day's outfit byte `D_80024B28[day + 1]` is cleared (counter day 37: 0x80024B4D 02 to 00; day 255: 0x80024C27 0F to 0D). Outfit bytes read past the list: days 32 to 63 `[bytes omitted]`, day 100 0x00, 128 0x3C, 200 0x03, 255 0x0F. Model 0's +50 outfit loads fine in the kitchen on days 40, 64, 200 and 255.
- The menu was opened with real pad presses on counter day 255 (run b9); writing the menu mode directly froze the game (run b8).
- Day 0: `func_80019184` (`src/m1.c`) does `day++` on a byte. During the night `func_800398B8` (`src/m3.c`) gives each new entry of three 20-slot lists a random day, `rand() % day + 1`; with the day at 0 the compiler's divide-by-zero check runs `break 7` at 0x80039A08. Run b10: breakpoint exception (Cause 0x24, EPC 0x80039A08) on the "continue?" box. A console takes the same exception.

</details>

### 🆕 The specimen box trusts every byte

The box where Boku pins his insects has 150 slots: species, size, catch date, count. Nothing checks them when they are drawn. A size of 255 is labelled 255 mm; a slot with no date reads "caught on August 0th". A cursor past the 150th slot reads the game's own memory as specimens: slot 205 is a memory address, shown as a butterfly of 88 mm caught on August 13th. A species number past the 60th insect is worse: the box loads the next file on the disc as an insect model, and the game dies on the spot.

Status: 🎮 checked in the game, every case with memory edits. No player action that writes such a slot was found; a damaged save is the only lead, not tested.

<p>
<img src="img/game/glitch-box-ghost-slot205.png" alt="Specimen box, slot 205 of 150: a butterfly label, 88 mm, caught on August 13th, read from a memory address" width="49%">
<img src="img/game/glitch-box-255mm.png" alt="Specimen box: the same butterfly labelled 255 mm, caught on August 0th" width="49%">
</p>

<details>
<summary>Technical details</summary>

- Slots `D_80046F28`, 150 entries of 12 bytes: byte 0 the species (0x63 empty), byte 1 the size, byte 4 the count. The cursor `D_80046154` wraps to 0 to 149 through the box's own moves but is used with no bound. Cursor 204 reads 0x800478B8, the first of the two work-buffer pointers `D_800478B8` set by `func_80043468` (`src/m4.c`): its bytes read as species 16, 88 mm, day 13, and a count drawn as the capped "100" glyph.
- Size: `func_8004522C` (`src/m4.c`) scales the model by `size * 4096 / 40`, 6.4 times at 255. The label printed 255mm; the model was not drawn in any zoom capture, normal sizes included, so the giant insect itself was not seen.
- Species: the HHON overlay loads file `species + 0x36` (`func_800129E0`, `src/ovl/hhon/hhon.c`); files 0x36 to 0x72 are the insect models. Species 61 loads file 0x73, an image list: the model builder follows its header, 823 reads land outside memory and the emulator stops at 0x80059DA0 (hunt 2, run c3). In the zoom view the name lookup `func_800438F0(D_8007ED30, id)` counts end markers with no limit and walks past the name list: 115 writes to 0xFFFEFF00, then a jump to 0x00000D38 (run c5).
- The diary pages of counter days 37 to 40 are written over `D_80046154`, this cursor (see [what the game reads after the 31st](#-what-the-game-reads-after-the-31st)); the freeze of day 37 comes first.
- Hunt 2, run c4: slot bytes and cursor written in RAM, box opened as mode 10.

</details>

## Stars, endings and the second playthrough

### 🔄 Only the number of ★ picks the ending, and a 16th ★ was cut

When the staff roll ends, the game counts the ★ of the summer and nothing else: no day, no item, no earlier clear. The five films are stored on the disc in an order that is neither ascending nor descending: 7 to 9 ★ first, then 10 to 12, 4 to 6, 13 to 15 and 0 to 3. Nothing in the code calls any of them the "true" ending.

The ★ are kept as 16 bits, but only 15 events exist. The first bit is set by nothing in the game, yet the count reads all 16: forcing that bit on made it count like any other ★. An event worth a 16th ★ was planned and then cut, or never written.

Status: 🎮 checked in the game for the five films, each at the low edge of its band (0, 4, 7, 10 and 13 ★); the unused bit counted in the 4 ★ run.

<p>
<img src="img/game/stars-five-endings.png" alt="The five ending films, one frame each: 0 to 3 ★ the village under the dam, 4 to 6 ★ the programmer's office, 7 to 9 ★ the sunflower, 10 to 12 ★ the potter's wheel, 13 to 15 ★ the New York flat" width="100%">
</p>

| ★ | Ending index | Film on the disc | What it shows |
|---|---|---|---|
| 0 to 3 | 4 | OTI04 | the village under a dam |
| 4 to 6 | 2 | OTI02 | the programmer's office |
| 7 to 9 | 0 | OTI00 | ordinary life, the sunflower |
| 10 to 12 | 1 | OTI01 | the potter |
| 13 to 15 | 3 | OTI03 | the writer's flat in New York |

<details>
<summary>Technical details</summary>

- The ★ are event variables `D_80035E48[0xED]` (slots 0 to 7) and `[0xEE]` (slots 8 to 15). `func_800336B8(n)` (`src/m2_3.c`) sets one bit; scripts reach it through script function 57.
- When movie 0x18 (the staff roll) has played, `func_8002E8EC` (`src/m2_2.c`) adds the two late ★ (slot 1 if variable 0x4B is 9, slot 7 if 0x75 is set), then `func_8002E848` counts the 16 bits and stores the ending index in `D_80035F42`: 13 or more gives 3, 10 gives 1, 7 gives 0, 4 gives 2, else 4. The ENDOTI overlay loads file 0x9A plus that index and music stream 0x29 plus that index.
- Slot 0: no call to script function 57 with 0 in any event of the map scripts or EV.BIN (byte scan), and the C sets only slots 1 and 7.
- Hunt 3, runs on a new game: at field frame 200 the ★ bytes were written, the movie set to 0x18, the mode to 14 (staff roll) and the movie switch `D_8002988C` to 0 to skip the long staff roll. Masks 0x0000, 0x001D (slots 0, 2, 3, 4), 0x01FC, 0x0FFC and 0x7FFC gave the indices 4, 2, 0, 1 and 3, and each film played. The upper edges (3, 6, 9, 12 ★) were not run.
- Before us: the five bands were known (ja.wikipedia, xneo, an earlier project's save notes); fan sites number the films in opposite orders and one calls the 4 to 6 film the true ending; TV Tropes says the bad ending needs Boku never to leave the garden, which the code contradicts. See the [community notes](community-knowledge.md). New: the disc order, the unused slot and its effect.

</details>

### 🧩 Where each ★ comes from: all eight kites count, and the morning glory wants 9 nights

13 of the 15 ★ are given by the event itself. Two are added only when the ending is prepared: the morning glory and the big yamame. The kites ★ is real, given by the 8th kite's own scene, and the 8th kite is offered only once the first seven have flown. The beehive is not a ★ by itself: it opens the way to Moe's pressed flowers, which is one.

The morning glory ★ asks for more than players say. The plant must be watered 8 times by the 12th to bloom, and from then on every single day: watered, it grows one step a night, left dry it grows two. It stays in bloom while it has grown 16 steps or fewer, and the ★ needs exactly 9 nights in bloom. One dry day in bloom skips a step and leaves 8 nights: no ★.

Status: 📖 read in the code only; the events were not played.

<details>
<summary>Technical details</summary>

| Slot | ★ | Given by | Where and when |
|---|---|---|---|
| 0 | none | nothing | never set |
| 1 | morning glory | C, at the ending | variable 0x4B (bloom nights) == 9 |
| 2 | corn harvest | script | A09, the 3rd, before 16:00, 13 ears or more |
| 3 | Moe's pressed flowers | script | B03, the 7th only, after the beehive chain |
| 4 | summit or snake skin | script | G02 dinner after the 10th, flag from G15/G16 on the 23rd to 27th |
| 5 | first date with Shirabe | script | A03, the 4th |
| 6 | second date with Shirabe | script | C18, the 14th |
| 7 | big yamame | C, at the ending | variable 0x75, set when the special yamame is landed (`src/m3.c`, 62.5 cm) |
| 8 | secret route from Guts | script | right after a sumo bout won against Guts' insect, after the 6th, before 18:00 |
| 9 | wolf photo | script | G17 or I34, before the 28th |
| 10 | all eight kites | script | the 8th kite's scene only |
| 11 | fireflies | script | H21, night of the 5th |
| 12 | summit or snake skin | script | D16, diary page 63 |
| 13 | あなあなぼぼん for Moe | script | A10, after the 21st |
| 14 | finding Shirabe | script | C02, the 30th only, from 14:00 |
| 15 | sun shower | script | A05, the 26th or 27th |

- Which of slots 4 and 12 is the summit and which the snake skin is open.
- Morning glory, nightly routine `func_8002DD4C` (`src/m2.c`), run after the day advances: before bloom (growth under 8) a watered night adds 1; still under 8 on the night into the 13th, the plant is over. In bloom, watered adds 1 and dry adds 2; each night with growth under 17 counts a bloom night. The night into the 15th always counts one in bloom, which no watering pattern can turn into a 9th.
- Kites: a first flight at altitude 120 or more sets the kite's bit in `D_8003E094` (`src/ovl/tako/tako.c`); the kite menu (`src/ovl/zukan/zukan.c`) offers kite k only when enough bits are set, so the 8th needs kites 1 to 7.
- Before us: an earlier project's save notes said the morning glory and kites ★ are added at the ending (half wrong: it is the morning glory and the yamame); GameFAQs says all kites give no reward (wrong); guides disagree on the morning glory and on whether finding Shirabe is the 30th or the 31st (the code says the 30th). See the [community notes](community-knowledge.md).

</details>

### 🧩 The rainbow syrup needs a cleared save on the card, not a cleared game

The rainbow syrup (虹色スペシャル) on the 4th is the known reward for finishing the game. The game decides it on the New Game screen: it looks at every save on the memory card, and if one is dated the 31st or later, the bonus is on. It keeps the answer in memory only, never reads it back from a save, so it should be gone after the console is switched off and the game continued. The same check changes one more scene: at dinner on the 15th, Boku asks whether a bonus sticker comes with the gift, in place of his aunt's line about the rice crackers. Nothing else reads it.

Status: 🎮 partly checked: the menu, the rainbow ice and the dinner line were seen with the flag forced on and off, and the game was seen clearing the flag on the New Game screen; the card scan itself is read in the code only (the emulator's card holds no save of this game).

<p>
<img src="img/game/stars-cleared-card-syrup.png" alt="The syrup choice on the 4th: four syrups normally, five with the cleared flag, then the rainbow shaved ice" width="100%">
</p>
<p>
<img src="img/game/stars-cleared-card-dinner15.png" alt="Dinner on the 15th: the aunt's line about the rice crackers normally, Boku's line about a bonus sticker with the cleared flag" width="100%">
</p>

<details>
<summary>Technical details</summary>

- The flag is `D_80025914`. The New Game card screen of the TITLE overlay first clears it, then reads the 12-byte header of each file: a day byte of 0x1F or more sets it to 1 (`src/ovl/title/title.c`). A file saved on the 32nd counts too. A normal night save is written before the day advances, so the night of the 30th saves day 30.
- Every save copies the flag into header byte 9 (`src/ovl/title/title.c`); nothing reads that byte back.
- The only reader is `func_800317DC` (`src/m2_3.c`), script function 14, which copies it into variable 0xFF. Two events call it (byte scan of every script): EV.BIN event 404 (the 4th from 19:00), whose syrup choice gets a 5th entry, and G02 event 1503 (dinner of the 15th). The syrup choice goes to variable 0xFC, from which `func_80030B38` builds the shaved-ice map name: I06004 is the rainbow ice.
- Hunt 3: the flag forced to 1 from power-on was set back to 0 by the game at the New Game card screen. Day 4, 19:00, G02: 5 entries with the flag, 4 without; entry 5 set variable 0xFC to 4 and a forced warp to I06 loaded I06004 (the walk to it was not played). Day 15, 18:00: both dinner lines seen.
- Not tested: a game continued after a power cycle (predicted to lose the bonus), and the scan with a real day-31 save.
- Before us: the syrup after a clear (ja.wikipedia); an earlier project counted at least two events that check for a clear (there are exactly two). See the [community notes](community-knowledge.md).

</details>

## Leftovers

### 🆕 A switch that skips every movie

The program keeps a switch, on in the data, that lets every movie play: the opening, the bedtime films, the staff roll. Turned off, the game goes on as if each movie had just ended. Nothing in the game ever touches it; it reads like a tool the developers used to get through the game faster. Forcing it off in the emulator skipped the staff roll and went straight to the ending film, which is how the ending pictures above were taken.

Status: 🎮 checked in the game.

<details>
<summary>Technical details</summary>

- `D_8002988C` is 1 in the data and no code writes it; `func_80035004` (`src/m2_4.c`) plays no movie when it is 0.
- Hunt 3, ending runs: 0 written to `D_8002988C` before the staff roll; the ending film started at once.

</details>

### 🆕 A debug switch nothing turns on, and a developer menu nothing calls

The routine that runs every event can print a debug panel: the clock, the event number, a flag count and the list of loaded characters. It does so only when a debug byte is set, and nothing in the game ever sets it. The same byte also turns on hit-box drawing and a pad-driven editor. Forcing it in the emulator crashed the game at once on an instruction only a development kit understands, so the panel has not been seen.

The title screen code also keeps a developer launcher: a list of 12 entries named after the game's parts (GAME, DIARY, MOVIE, MEMORY, ENDING_OTI and others) with a map number and day picker clamped to 1 to 31, and a "DEMO GAME" entry. No code calls it.

Status: 📖 read in the code only; the one attempt in the emulator crashed.

<details>
<summary>Technical details</summary>

- `func_8002D23C` (`src/m2.c`) is the per-frame event runner, called through `func_80019790` while an event runs. Its print block (clock, "EVENT %d", "FLAG %d", one "[%02d,%02d]" per loaded character) runs only `if (D_800237F0 != 0)`. `D_800237F0` is 0 in the data and its only stores write 0 (`func_80020DA0`). It also gates hit-box drawing in `func_800204E0` and the editor `func_80022D94`.
- A step mode toggled by START (`func_8002CB50`) is gated by `D_80025938`, also 0 in the data and only ever cleared.
- TITLE overlay `func_80079EBC`: up and down pick from a list of 12 part names, start enters mode `index + 5`; its sub-screen `func_8007A108` asks for a map number and a day clamped to 1 to 31. No call and no pointer to it exists anywhere in the executable or the overlays.
- Mode 17, a flag and clock editor (`func_8002367C`, `func_80034110`: a cursor over the 256 event variables, the day, hour and minute, all clamped), is reachable only through a mode number taken from event data (`func_800313C4`); whether any event asks for it is open. Hunt 2, run c2: writing mode 17 overwrote the CPU's exception vector at 0x80000080 within one frame with graphics packet words, and the next exception stopped the emulator on a reserved instruction there, the same crash as the debug switch. Which write does it is open.
- Hunt 1, run r12: 1 written to `D_800237F0` on day 1; the emulator stopped on a reserved instruction at the exception vector, where a development kit would have its handler.
- Before us: no debug menu was known for the PS1 game; the PS2 sequel's is documented on [TCRF (archive)](https://web.archive.org/web/20221225065817/https://tcrf.net/Boku_no_Natsuyasumi_2:_Umi_no_Bouken_Hen). New.

</details>
