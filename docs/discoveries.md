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
- 🧩 [The day is one byte, and the diary cannot print 255](#-the-day-is-one-byte-and-the-diary-cannot-print-255): the counter would wrap from 255 to 0, but the diary's dates are 31 fixed pictures.

Leftovers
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

- Diary pages `D_80046130`, 31 bytes. Bedtime writes `D_80046130[day - 1]`: counter day 32 writes the padding byte after the list, days 33 to 35 write three bytes the diary uses as the page sprite's colour, day 37 writes an insect index used by the HHON overlay. The diary shows `D_80046130[day - 2]` first.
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
- Before us: the freeze-day reports in [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [RENOTE](https://renote.net/articles/40346), [Superpixel](https://www.superpixel.com/article/595033/glitch-made-family-game-into-urban-horror-legend-here-comes-its-sequel) (the 36th) and a 2011 niconico upload (from the 37th); none says how it counts the days. Corrected: the freeze is deterministic and its day depends on the count, not on luck or hardware. Not explained yet: the reports of a freeze while saving.

</details>

### 🧩 The day is one byte, and the diary cannot print 255

The day counter is a single byte: after 255 it would go back to 0. No player can reach it by sleeping, since the game freezes on counter day 37. The diary's dates are 31 fixed pictures with no digits, so a diary page dated 8月255日, as in a 2023 video, cannot come from this disc's diary as it stands; it needs a memory edit or another program. This last point is our reading of the code, not a test.

Status: 🎮 partly checked: the garbled dates past the 31st were seen; the wrap and the 255 were read in the code.

<details>
<summary>Technical details</summary>

- Every access to the live day is a byte load or store; the new-day routine `func_80019184` does `day++` with no bound. On day 0 the diary writes the byte before its list and `src/m3.c` divides by the day (`rand() % day`).
- The memory card file name (`func_8007AEF4`) draws the day with two glyphs from a 13-entry list: from day 100 the tens place is a non-digit glyph, from day 130 it reads past the list.
- Before us: the 8月255日 video ([YouTube](https://www.youtube.com/watch?v=qBqmd_0NluE)) and the guess that the day is one byte, in our [community notes](community-knowledge.md). Confirmed: one byte, wrapping. Still open: how that video was made.

</details>

## Leftovers

### 🆕 A debug switch nothing turns on, and a developer menu nothing calls

The routine that runs every event can print a debug panel: the clock, the event number, a flag count and the list of loaded characters. It does so only when a debug byte is set, and nothing in the game ever sets it. The same byte also turns on hit-box drawing and a pad-driven editor. Forcing it in the emulator crashed the game at once on an instruction only a development kit understands, so the panel has not been seen.

The title screen code also keeps a developer launcher: a list of 12 entries named after the game's parts (GAME, DIARY, MOVIE, MEMORY, ENDING_OTI and others) with a map number and day picker clamped to 1 to 31, and a "DEMO GAME" entry. No code calls it.

Status: 📖 read in the code only; the one attempt in the emulator crashed.

<details>
<summary>Technical details</summary>

- `func_8002D23C` (`src/m2.c`) is the per-frame event runner, called through `func_80019790` while an event runs. Its print block (clock, "EVENT %d", "FLAG %d", one "[%02d,%02d]" per loaded character) runs only `if (D_800237F0 != 0)`. `D_800237F0` is 0 in the data and its only stores write 0 (`func_80020DA0`). It also gates hit-box drawing in `func_800204E0` and the editor `func_80022D94`.
- A step mode toggled by START (`func_8002CB50`) is gated by `D_80025938`, also 0 in the data and only ever cleared.
- TITLE overlay `func_80079EBC`: up and down pick from a list of 12 part names, start enters mode `index + 5`; its sub-screen `func_8007A108` asks for a map number and a day clamped to 1 to 31. No call and no pointer to it exists anywhere in the executable or the overlays.
- Mode 17, a flag and clock editor (`func_8002367C`, `func_80034110`), is reachable only through a mode number taken from event data (`func_800313C4`); whether any event asks for it is open.
- Hunt 1, run r12: 1 written to `D_800237F0` on day 1; the emulator stopped on a reserved instruction at the exception vector, where a development kit would have its handler.
- Before us: no debug menu was known for the PS1 game; the PS2 sequel's is documented on [TCRF (archive)](https://web.archive.org/web/20221225065817/https://tcrf.net/Boku_no_Natsuyasumi_2:_Umi_no_Bouken_Hen). New.

</details>
