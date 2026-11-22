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

The emulator runs started from a new game, with memory values written in to reach a state quickly; each finding says what was written. Hunt 5 also started runs from save states taken on the mornings of a holiday played through by the game's own nights: only the bedtime diary was opened by a memory write, the diary, the night, the save screen and the morning were the game's own. In the technical details, "hunt N" is one of our numbered emulator search sessions and "run rN" one of its runs; their logs are not part of this repository.

Counting the days: the game keeps the day as a counter. It holds 32 during the night you enter the bug, so the first broken morning is counter day 33, the day players call "the 32nd". Below, "counter day N" is the game's own number; player reports use the other count, one lower.

## The findings at a glance

August 32nd
- 🧩 [The lamp cord: one cursor move forgets to check the hour](#-the-lamp-cord-one-cursor-move-forgets-to-check-the-hour): "up" from Back always lands on the cord, drawn or not. The cord shows from 18:00, Back hides from 22:00.
- ✅ [Summer memories sets the clock to the 32nd](#-summer-memories-sets-the-clock-to-the-32nd): the album opens the diary at noon on day 32 so all 31 pages can be read; going to bed from there starts day 33.
- ✅ [Continue on a cleared file opens Summer memories, the door to the 32nd](#-continue-on-a-cleared-file-opens-summer-memories-the-door-to-the-32nd): a day of exactly 31 sends the game back to the title, and the title then opens straight on the album, whose diary sets day 32.
- 🧩 [What the game reads after the 31st](#-what-the-game-reads-after-the-31st): the diary, the outfits, the weather and the calendar read tables built for 31 or 32 days, then the bytes that follow them.
- 🔄 [The freeze is not random: an outfit that does not exist](#-the-freeze-is-not-random-an-outfit-that-does-not-exist): on counter day 37 a family member asks for a model the disc does not have, and the game stops for good right after the wake-up movie.
- 🧩 [The day is one byte, and the diary cannot print 255](#-the-day-is-one-byte-and-the-diary-cannot-print-255): the counter wraps from 255 to 0, but the diary's dates are 31 fixed pictures; an insect's capture label draws 255 with its last digit over 日.

Glitches and the memory bugs behind them
- 🆕 [The family's noise skins are the game's own program](#-the-familys-noise-skins-are-the-games-own-program): past the 31st the diary takes a picture header for an address and copies system code and the game's program over the family's skins.
- 🆕 [The empty house of the 32nd is the first day's layout](#-the-empty-house-of-the-32nd-is-the-first-days-layout): each room's day mask wraps every 32 days, so the 32nd loads August 1st, when nobody is home for breakfast.
- 🆕 [Day 255: 254 crosses on the calendar, 254 stamps on the radio card](#-day-255-254-crosses-on-the-calendar-254-stamps-on-the-radio-card): past the freeze the mornings stay calm, the pause menu does not, and day 0 stops on a division by zero.
- 🆕 [The specimen box trusts every byte](#-the-specimen-box-trusts-every-byte): a 255 mm butterfly, a catch on August 0th, a ghost specimen made of a memory address.

Stars, endings and the second playthrough
- 🔄 [Only the number of ★ picks the ending, and a 16th ★ was cut](#-only-the-number-of--picks-the-ending-and-a-16th--was-cut): nothing else counts, the films sit on the disc as 7-9, 10-12, 4-6, 13-15, 0-3, and one of the 16 slots is set by nothing yet would count.
- 🧩 [Where each ★ comes from: all eight kites count, and the morning glory wants 9 nights](#-where-each--comes-from-all-eight-kites-count-and-the-morning-glory-wants-9-nights): the 16 slots and their events; one dry day in bloom loses the morning glory ★.
- 🧩 [The rainbow syrup needs a cleared save on the card, not a cleared game](#-the-rainbow-syrup-needs-a-cleared-save-on-the-card-not-a-cleared-game): checked at New Game, then saved with the game, so it survives a power cycle; it also changes a line at dinner on the 15th.

Insects, sumo, luck and fishing
- 🧩 [There are 60 insects; the 61st model is a sumo wrestler](#-there-are-60-insects-the-61st-model-is-a-sumo-wrestler): every list holds 60 species; the extra model file is the 255-win praying mantis, loaded only by the sumo.
- 🔄 [Jizo luck brings more insects, bites and tree drops, never bigger insects](#-jizo-luck-brings-more-insects-bites-and-tree-drops-never-bigger-insects): luck 0 to 3 scales field insect odds from x0.75 to x1.5, moves fishing bites by -10 to +20 points, and steadies the kite wind at 3.
- ❌ [No day has a built-in good wind, and no day fortune is in the code](#-no-day-has-a-built-in-good-wind-and-no-day-fortune-is-in-the-code): the kite reads only whether the day is odd or even; a per-day table is copied every morning and read by nothing.
- ✅ [Sumo levels: 10, 25, 45, 65 and 85 wins, one level a morning](#-sumo-levels-10-25-45-65-and-85-wins-one-level-a-morning): middle-tier wins count 1, a King bout 2, weak-tier wins nothing.
- 🔄 [Sumo is closed on the 15th, 30th and 31st, and on four mornings](#-sumo-is-closed-on-the-15th-30th-and-31st-and-on-four-mornings): the 19th, 21st, 23rd and 25th are closed only before 10:00, until a morning scene has played.
- 🧩 [The 255-win wrestler needs a second talk, and beating it is the ★ from Guts](#-the-255-win-wrestler-needs-a-second-talk-and-beating-it-is-the--from-guts): two talks on two days after the King rhino, earliest on the 18th; one King bout a day, so it is always at full stamina.
- 🧩 [The wolf photo is a chain of nine steps from the 13th to the 27th](#-the-wolf-photo-is-a-chain-of-nine-steps-from-the-13th-to-the-27th): the B13 sighting must fall on the 17th or 18th, the sugar water by the 25th; the earliest photo is the morning of the 23rd.
- 🧩 [The big yamame waits in the A01 pool from the 9th, but takes only the fly](#-the-big-yamame-waits-in-the-a01-pool-from-the-9th-but-takes-only-the-fly): 62.5 cm, first fish of the pool on the first visit from the 9th, then about one visit in eight; earliest catch the 12th.

Time, the house and the memory card
- 🧩 [Every screen change costs minutes set by the letter of the screen you enter](#-every-screen-change-costs-minutes-set-by-the-letter-of-the-screen-you-enter): A 9, B 12, C 7, D 7, E 2, G 4, H 4, I and J 0, plus 4 at the end of an event that does not set the time.
- 🧩 [The 17:00 fetch waits for one of 17 screens; dinner is at 18:00](#-the-1700-fetch-waits-for-one-of-17-screens-dinner-is-at-1800): every other outdoor screen holds the clock at 17:00 for good.
- 🔄 [Stuck indoors on the 32nd: every house door opens at 8:00, no bath needed](#-stuck-indoors-on-the-32nd-every-house-door-opens-at-800-no-bath-needed): the exits are shut while the hour is 7, and on the 32nd no breakfast moves the clock to 8:00.
- ✅ [A save on the players' 32nd is an ordinary one-block save](#-a-save-on-the-players-32nd-is-an-ordinary-one-block-save): 4480 bytes, titled "August 33", other files untouched.
- 🆕 [Past day 129 the file title reads junk, and on day 140 the save never ends](#-past-day-129-the-file-title-reads-junk-and-on-day-140-the-save-never-ends): "writing, do not remove the card" for good, an empty one-block file left behind, the other saves intact.

Leftovers
- 🆕 [A switch that skips every movie](#-a-switch-that-skips-every-movie): on in the data, never touched; off, the game skips the opening, bedtime films and staff roll.
- 🆕 [A debug switch nothing turns on, and a developer menu nothing calls](#-a-debug-switch-nothing-turns-on-and-a-developer-menu-nothing-calls): the event runner can print event numbers and a clock, the title screen code holds a map and day picker, and neither is reachable.
- 🆕 [64 files on the disc that nothing loads](#-64-files-on-the-disc-that-nothing-loads): dummies, loose copies of packed pictures, book-opening frames, an alternative insect-book page and a few unique test pictures.
- 🆕 [Four map areas no door and no event reaches](#-four-map-areas-no-door-and-no-event-reaches): I11, I17, I30 and J00, each made of files found nowhere else; forced in, the I areas show a well, mountains and a house at night, and J00 stops the game.

## August 32nd

### 🧩 The lamp cord: one cursor move forgets to check the hour

On the diary screen the lamp cord at the top left is how Boku goes to bed. It is drawn from 18:00 only, and the cursor can reach it from the two page arrows only when it is drawn. The Back button is the exception: press up on Back and the cursor jumps to the cord's spot at any hour, drawn or not. Click there, answer "yes", and Boku writes the page and goes to bed, at noon if you like. This one missing check is the root of both daytime bedtime (昼就寝) and August 32nd.

The Back button itself is drawn until 21:59. From 22:00 the cord is the only way out of the diary.

Status: 🎮 checked in the game, at noon (cord hidden, cursor on its spot, bedtime movie played) and at 20:00 (cord drawn, cursor on it).

<p>
<img src="img/game/august32-cord-noon-cursor.png" alt="Diary at noon: no cord drawn, yet the pointing hand sits on its spot at the top left" width="49%">
<img src="img/game/august32-cord-evening.png" alt="Diary at 20:00: the cord is drawn at the top left and the hand is on it" width="49%">
</p>
<p><sub>(left) Diary at noon: no cord drawn, yet the pointing hand sits on its spot at the top left<br>(right) Diary at 20:00: the cord is drawn at the top left and the hand is on it</sub></p>

<details><summary>Technical details</summary>

- The diary is mode 11, in the ZUKAN overlay: update `Zukan_OvlDiaryUpdate`, init `Zukan_OvlDiaryInit`. On opening, `g_diaryCordShown = (hour >= 18)` decides that the cord is drawn and allowed, `g_diaryBackShown = (hour < 22)` that Back is drawn and allowed; `Zukan_DiaryDrawButtons` draws each item only when its flag is set.
- Cursor states: 5 the cord, 6 the next-page arrow, 7 the previous-page arrow, 0x63 Back. From 6, up or left go to 5 only `if (g_diaryCordShown == 1)`; from 7, up goes to 5 only under the same test; from 0x63, up goes to 5 with no test.
- In state 5, circle opens the yes/no prompt (`Text_RunChoice`) whether or not the cord is drawn; "yes" writes the page (`g_diaryPages[day - 1]`) and calls `Game_StartBedtimeMovie` (bedtime movie, then the save screen).
- Hunt 1, run r6: day 32, 12:00 written to the live clock (the album's own writes, next finding), diary opened; cross (Back), up (cord state, nothing drawn), circle, circle: the page was written and the movie played. Run r9: day 5, 20:00: the cord is drawn and the cursor sits on it.
- Before us: Ayabe's 2010 tweets describe a cord spot that stays clickable and the Back, up, click steps ([posfie](https://posfie.com/@ayabekaz/p/UQLhpiE)); ITmedia's 2010 steps add the yes/no prompt ([ITmedia, archive](https://web.archive.org/web/20190111151249/http://gamez.itmedia.co.jp:80/games/articles/1008/12/news059.html)); ja.wikipedia calls daytime bedtime a production mistake. New here: the one unchecked move out of three, and the 18:00 and 22:00 limits.

</details>

### ✅ Summer memories sets the clock to the 32nd

The album on the title screen (夏休みの思い出) opens the diary of a cleared file. To let you leaf through all 31 pages, it sets the clock to noon on day 32 and shows the 31st's page first. The diary then works as on any other day, cord bug included: go to bed from there and the game runs a normal night on day 32. Answer "no" to saving, "yes" to going on, and the morning of day 33 starts at 7:00.

Status: 🎮 checked in the game, with the album's clock writes made by hand on a new game (no cleared save was used).

<p>
<img src="img/game/august32-diary-day32-date31.png" alt="After going to bed on day 32: the first day's page, dated August 31st" width="49%">
</p>
<p><sub>After going to bed on day 32: the first day's page, dated August 31st</sub></p>

<details><summary>Technical details</summary>

- TITLE overlay, `Title_MemoriesFrame`, album item 2 (the diary): `g_clock[0] = 0x20` (day 32), `g_clock[1] = 0xC` (12:00), the scene clock's hour to 12, then mode 11. The diary's init shows page `day - 2` first and its page-turn test stops at index 30, so day 32 is how the album reaches all 31 pages.
- After bed, the movie mode sees the previous mode 11 and goes to the title overlay (save prompt, then "continue as is?"). `Card_Leave` and the save-screen cases call the next-day routine `Game_StartMorning` only `if (g_clock[0] != 0x1F)`: with day 32 the test passes.
- Hunt 1, runs r6 to r8: save "no", continue "yes"; the live clock went from day 32, 12:00 to day 33, 7:00, the morning movie played and the field started with all three clock copies on day 33.
- Before us: Ayabe named the Summer memories route ([posfie](https://posfie.com/@ayabekaz/p/UQLhpiE)); Dengeki 2024 gives the same steps ([Dengeki](https://dengekionline.com/article/202409/16259)). New here: why the album is on day 32 at all.

</details>

### ✅ Continue on a cleared file opens Summer memories, the door to the 32nd

Dengeki's 2024 article says Continue (途中から続ける) on a cleared file also leads to the 32nd; an earlier project measured that it goes back to the title. Both are right. A cleared file is saved on day 31, and the routine that would start the next day refuses exactly when the day is 31, so the game goes back to the title program. But the title, when it comes back from the card screen with the day at 31 or more, opens straight on the Summer memories album (夏休みの思い出). Pick the diary there and the clock goes to day 32, as in [Summer memories](#-summer-memories-sets-the-clock-to-the-32nd).

Status: 🎮 checked in the game, first on a scratch memory card file whose day was written as 31 at the save screen, then on a file saved after the ending had played (the holiday fast-forwarded by the game's own nights, see the technical details).

<p>
<img src="img/game/continue-cleared-file-album.png" alt="Continue on a day-31 file: the game opens on the Summer memories album, not on the title menu" width="49%">
</p>
<p><sub>Continue on a day-31 file: the game opens on the Summer memories album, not on the title menu</sub></p>

<details><summary>Technical details</summary>

- The same test as above, `if (g_clock[0] != 0x1F)` before `Game_StartMorning`, guards every path out of the title overlay's save and continue screens. Day 31 fails it and the game goes to mode 2 (title).
- The TITLE overlay (`src/ovl/title/title_2.c`) starts on screen 3, the album, when the previous mode is 10, 11, 14, 15 or 16 and the day is 31 or more; with an earlier day it starts on screen 1.
- Album item 1 sets the day to 1, so it is not a door. Only album item 2, the diary, puts the clock past 31.
- Hunt 4: a scratch card with files saved on days 5 and 33 and a third saved with the day written as 31. Continue, that file, "yes": the file loaded with day 31, the game went to mode 2 and showed the album (above); the diary entry opened mode 11 with the clock on day 32, 12:00. Saving on day 31 and answering "yes" to going on also went to mode 2.
- Hunt 5, run contclr: a file saved at the save screen that follows the staff roll and the ending (mode 16), on a holiday whose 31 nights were the game's own (each day's bedtime diary opened by a mode write; the last-day chain started by writing variable 0xFB and a warp to H02, see [the rainbow syrup](#-the-rainbow-syrup-needs-a-cleared-save-on-the-card-not-a-cleared-game)). Fresh boot, Continue, that file, "yes": day 31 loaded, mode 2, the album; its diary opened at 32/12:04 on the page of the 31st (この夏休みはなんにもない すばらしい夏休みだった).
- Before us: [Dengeki 2024](https://dengekionline.com/article/202409/16259) claims the Continue route; an earlier project measured that Continue on a cleared file returns to the title ([boku-ps1 save-format notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md)). Both describe the same path: the title program, opened on its album.

</details>

### 🧩 What the game reads after the 31st

Ayabe said the game simply keeps running with no data for the 32nd. Here is which data. The diary keeps one page per day in a 31-byte list and one date picture per day in a 31-picture file: on the 32nd and later, the page is written into the bytes after the list and the date shown is a stale or broken picture (the first bugged night shows 8月31日 again, later ones a broken digit or a block of noise). Each morning, the day also picks each family member's outfit from a 32-entry list; past it, the game reads the next list in memory, which ends in [the freeze](#-the-freeze-is-not-random-an-outfit-that-does-not-exist). The weather, the per-day event flags and the calendar's crosses also read past their lists.

Status: 🎮 partly checked: the diary pages and dates of counter days 32 to 34 were seen; read watches caught the outfit list and the per-day table read past their ends on counter days 33 and 34, the weather list on counter day 33, and the calendar's crosses on counter day 36, where one cross too many shows as a stray red line. In Hunt 6 the two per-day event flag lists were caught past their ends too, on counter day 33: each reader took the first byte of the list that follows it. Counter day 32 of these two lists was not watched.

<p>
<img src="img/game/august32-diary-day33.png" alt="Diary on counter day 33: the date's number is a broken glyph" width="49%">
<img src="img/game/august32-diary-day34.png" alt="Diary on counter day 34: noise around the book, the date's number is a block of noise" width="49%">
</p>
<p><sub>(left) Diary on counter day 33: the date's number is a broken glyph<br>(right) Diary on counter day 34: noise around the book, the date's number is a block of noise</sub></p>
<p>
<img src="img/game/august32-calendar-day31.png" alt="The desk calendar on the 31st: days 1 to 30 crossed" width="32%">
<img src="img/game/august32-calendar-day36.png" alt="The desk calendar on counter day 36: all 31 days crossed and a stray red line at the top left of the screen" width="32%">
</p>
<p><sub>(left) The desk calendar on the 31st: days 1 to 30 crossed<br>(right) The desk calendar on counter day 36: all 31 days crossed and a stray red line at the top left of the screen</sub></p>

<details><summary>Technical details</summary>

- Diary pages `g_diaryPages`, 31 bytes. Bedtime writes `g_diaryPages[day - 1]`: counter day 32 writes the padding byte after the list, days 33 to 35 write three bytes the diary uses as the page sprite's colour, days 37 to 40 write over `g_specimenSlot`, the cursor of the specimen box (HHON overlay). The diary shows `g_diaryPages[day - 2]` first.
- Page choice `Diary_CheckPage`: days 1 and 30 keep the event page, day 31 may give page 100; any later day reads the previous day's byte. The page file lists pictures 0 to 100 with gaps; a missing id loads nothing (`Zukan_DiarySetPageFile` returns 0), so the page area keeps the old buffer.
- Date pictures: one file of exactly 31 pictures, drawn by page index (`Zukan_DiaryLoadDate`). Run r9 (day 5) shows 8月5日, run r6 (day 32) 8月31日.
- Outfits `g_dayOutfits[day]`, 32 bytes, read by the model loader `Actor_SelectModelFile`. From counter day 32 it reads the bytes that follow the list, small values from 0 to 3 for days 32 to 42.
- Day table `g_dayVarF3Table[day - 1]` (31 bytes, copied each morning into event variable 0xF3, which nothing reads: see [No day has a built-in good wind](#-no-day-has-a-built-in-good-wind-and-no-day-fortune-is-in-the-code) and question 22), evening and morning tables `g_eventVarF2Days` and `g_eventVar04Days`, weather `g_dailyAnimPicks[(day - 1) * 2 + evening]` (64 bytes for days 1 to 32; from day 34 it reads the variables of an editor, see [A debug switch nothing turns on](#-a-debug-switch-nothing-turns-on-and-a-developer-menu-nothing-calls)), calendar crosses (`src/m4.c`): all indexed by the day with no bound.
- Hunt 4, run after31i (read breakpoints in the interpreter, new game, then nights to counter days 33 and 34): `Actor_SelectModelFile` read `g_dayOutfits` at 0x80024B49 and 0x80024B4A, past the 32-entry list, and loaded the families with outfit byte 00 on both days; the morning copy read `g_dayVarF3Table` past its end and set variable 0xF3 to 01 on day 33 and 29 on day 34, the bytes that follow the table. The weather and the evening and morning tables were not read past their ends in those mornings (their readers run only in some maps and events).
- Hunt 5, run after31 (read breakpoints in the interpreter, from a save state of the 31st reached by the game's own nights, then movie-mode warps with the day written): on counter day 33 `Event_GetDailyAnimPick` (pc 0x8003386C, from G06 event 4052) read 0x800295CC at 10:00 and 0x800295CD at 20:00, the two bytes after the 64-byte weather list. On counter day 36 the desk calendar of the field menu (`Menu_DrawCalendarCrosses`, pc 0x80042D6C) read the four 4-byte entries after the 31 cross lines; the screen shows days 1 to 31 crossed and one extra red line at the top left of the screen, which the 31st does not have (same menu from the same state on the 31st: 30 crosses, no extra line). A warp to G07 at 20:00 on counter day 32 landed at 17:00, so `Event_FuncSetVarF2ByDay` took its before-19:00 branch; at H11 at 10:00 on counter day 32 no read of the byte past `g_eventVar04Days` came either.
- Why the G07 warp landed at 17:00: on outdoor screens the clock is held at 17:00 while `g_dayPhase` (0x80024724) is 0, until the 17:00 fetch sets it to 1. An evening warp needs that byte written as 1.
- Hunt 6, run after33 (interpreter, same save state of the 31st, movie-mode warps with the day written as 33, Boku walked by pad input to each event's trigger box): at H11 at 10:00, event 4006's `Event_FuncSetVar04ByDay` (pc 0x800330D8) read 0x8002958C, one past `g_eventVar04Days` + 31, which is `g_dailyAnimPicks[0]` (06), and set variable 0x04 from 0 to 6. At G07 at 19:30 with `g_dayPhase` written as 1, event 4015's `Event_FuncSetVarF2ByDay` (pc 0x800330A0) read 0x8002956C, the first byte of `g_eventVar04Days` (00); variable 0xF2 stayed 0. Both readers index the day with no bound, as the code says.
- Hunt 1, run r6: after bedtime on day 32 the byte after the list held the page id, the page shown was day 1's and the date read 8月31日. Run r10: day 33 showed a broken digit, day 34 a noise block.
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
<p><sub>(left) Counter day 33, morning: the kitchen and the breakfast table are empty, only Boku is there<br>(middle) Counter day 34, breakfast: the family is back, some bodies wrongly textured<br>(right) Counter day 36, breakfast: most of the family is covered in noise</sub></p>
<p>
<img src="img/game/august32-day37-wakeup-movie.png" alt="The wake-up movie that plays just before counter day 37 loads" width="49%">
<img src="img/game/august32-day37-frozen.png" alt="Counter day 37: black screen after the model loader's error, for good" width="49%">
</p>
<p><sub>(left) The wake-up movie that plays just before counter day 37 loads<br>(right) Counter day 37: black screen after the model loader's error, for good</sub></p>

<details><summary>Technical details</summary>

- `Actor_SelectModelFile` (`src/m1.c`) loads character model `H_id_vr`. For ids 0 to 4 it adds 50 to the variant when bit `id` of the day's outfit byte is set. It looks the pair up in the model list; when absent it prints "MDL LOAD ERROR id:%d vr:%d" and runs `while (1) pollhost();`, a `break` that only a development kit answers.
- The model list has variants 50 and up for ids 0, 2, 3 and 4; id 1 has none. Days 1 to 31 never set bit 1. Past the list, counter day 37 reads 0x02: model 1 asks for variant 56, which does not exist.
- Counter days 35, 39 and 40 read a byte with bit 0 set: model 0 then needs a +50 variant that exists only for a few base variants. A scene using another one would hang the same way; this may explain the reports of an earlier freeze "at a meal" (read in the code only).
- Hunt 1, run r10: album trick to day 32, then each night the cord, "yes", save "no", continue "yes": mornings 33 to 36 loaded, day 37 printed `MDL LOAD ERROR id:1 vr:56` and the CPU sat in the BIOS break handler. Run r11: day 36 written directly, same message, black screen sampled 7 times over 3600 frames.
- Hunt 2, run b9: after the error message, `pollhost` is a `break 1` at 0x8001872C; the processor reports a breakpoint (Cause 0x24) and the BIOS then loops at 0xBFC0D8E0 on an exception nobody handles.
- Before us: the freeze-day reports in [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [RENOTE](https://renote.net/articles/40346), [Superpixel](https://www.superpixel.com/article/595033/glitch-made-family-game-into-urban-horror-legend-here-comes-its-sequel) (the 36th) and a 2011 niconico upload (from the 37th); none says how it counts the days. Corrected: the freeze is deterministic and its day depends on the count, not on luck or hardware. A lead for the reports of a freeze while saving, read in the code only: [the noise skins](#-the-familys-noise-skins-are-the-games-own-program) finding predicts an address error on a real console one or two nights earlier.

</details>

### 🧩 The day is one byte, and the diary cannot print 255

The day counter is a single byte: after 255 it goes back to 0, and that very night the game stops on a division by the day (see [day 255](#-day-255-254-crosses-on-the-calendar-254-stamps-on-the-radio-card)). No player can reach it by sleeping, since the game freezes on counter day 37. The diary's dates are 31 fixed pictures with no digits: with the day at 255 the diary shows "8月 日" with no number, so a diary page dated 8月255日, as in a 2023 video, does not come from this disc's diary. The one place where the code draws the stored day as a number is an insect's capture label in the specimen box, but its layout leaves room for two digits: with the day at 255 the label reads 8月25日 with the last 5 drawn over 日, and day 100 reads 8月10日 with the 0 over 日. So this disc shows no clean 8月255日 anywhere; how the video was made is open.

Status: 🎮 checked in the game with memory edits: the blank diary date of day 255, the stop on day 0, and the capture label of specimens whose stored day was written as 100 and 255. That a real catch stores the live day is read in the code.

<p>
<img src="img/game/glitch-catch-label-day255.png" alt="Capture label of a specimen stored with day 255: 8月25日, the last 5 drawn over 日" width="49%">
<img src="img/game/glitch-catch-label-day100.png" alt="Capture label of a specimen stored with day 100: 8月10日, the 0 drawn over 日" width="49%">
</p>
<p><sub>(left) Capture label of a specimen stored with day 255: 8月25日, the last 5 drawn over 日<br>(right) Capture label of a specimen stored with day 100: 8月10日, the 0 drawn over 日</sub></p>

<details><summary>Technical details</summary>

- Every access to the live day is a byte load or store; the new-day routine `Clock_NextDay` does `day++` with no bound. On day 0 the diary writes the byte before its list and `src/m3.c` divides by the day (`rand() % day`).
- The memory card file name (`Card_MakeSaveTitle`) draws the day with two glyphs from a 13-entry list: from day 100 the tens place is a non-digit glyph, from day 130 it reads past the list, into screen rectangles taken as string addresses, several outside memory.
- Capture labels: catching an insect stores the live day byte (`src/ovl/musi/musi.c`, `unk_05` of the caught entry); the label prints it with the generic number routine `Text_DrawNumberShaded` (`src/m4.c`), which draws every significant digit, at a position laid out for two (`Insect_DrawCatchDate`, `src/m3.c`), so a third digit lands on 日.
- Hunt 4, run box255: specimen slots written with species 16, 40 mm and stored days 255 and 100, then viewed and zoomed in the specimen box: 採取8月25日 and 採取8月10日, the third digit over 日 (above).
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
<p><sub>(left) Breakfast on counter day 35: the family's bodies are covered in purple and red stripes made of program bytes<br>(right) The diary's date on counter days 33 to 36: blank, striped, striped, then a plain blue block</sub></p>

<details><summary>Technical details</summary>

- Date pictures: file 0x97 loaded at `g_diaryDateTims` by the ZUKAN overlay (`Zukan_DiaryLoadSprites`): a count (31), 31 pairs (offset, size), then the 31 TIM pictures. `Archive_MakeAbsolute` turns only the 31 offsets into pointers. `Zukan_DiaryLoadDate(i)` hands entry `i` to the TIM loader `Tim_LoadAt`, image at VRAM (0x360, 0), colour table at (0x100, 0xF7). The diary shows `i = day - 2`, then `i = day - 1` after "yes" (`src/ovl/zukan/zukan.c`).
- From `i = 31` the pointers are the first picture's header words:
  - counter day 32, `i = 31`: 0x00000010, the TIM magic. Width and height read as 0, nothing is uploaded, the old date stays (the 8月31日 seen in hunt 1).
  - counter day 33, `i = 32`: 0x0000020C, the TIM block length, a BIOS table. The image header is then found in system code at 0x80003110 (height 14), and 14 rows of it reach VRAM rows 0 to 13, x 500 to 1023.
  - counter day 34, `i = 33`: 0x00010100, the colour table position, which mirrors 0x80010100, the executable's movie file names. The colour table's size is read from the text `TR\M` (0x5254 by 0x4D5C) and its pixels are the executable's bytes; VRAM rows 0 to about 24, x 256 to 831, fill with stripes.
  - counter days 35 to 37: palette colours (0x67396F7B, 0x46314E73, 0x214A294A), outside memory: nothing is uploaded.
- The family keeps texture page 0x0009 (VRAM 576, 0) and colour tables at VRAM (560, 0 to 16) from day 6 to counter day 35, at the same heap addresses; the model pool never overflows (`g_objSlotsOverflow` = 0). Their skins are never sent again, so the overwritten area shows on them.
- On a console, read in the code only: `Tim_LoadAt` reads sizes with `lh` and `lw`. From the "yes" of counter day 34 the header lands on an odd address (0x4A4C51). The R3000A raises an address error there, which the emulator ignores: a console should stop one or two nights earlier than an emulator, while the diary saves. This fits the reports of a freeze "while saving" around the 33rd to 36th.
- Hunt 2, runs b1 to b3 (diary of counter days 33 to 36, object and VRAM dumps on days 6, 34 and 35) and b5 (VRAM watch: rows 0 to 13 changed at the "yes" of counter day 33; their first pixels found in RAM at 0x8000350C and 0x8000752C). Not settled: why the band starts at x 500 when the picture is placed at x 864.
- Before us: the 2006 live thread (the sister as a lower body only, the uncle all blue) and Superpixel's "broken family", in our [community notes](community-knowledge.md). New: the cause.

</details>

### 🆕 The empty house of the 32nd is the first day's layout

On the first broken morning (the players' 32nd) the kitchen is empty and nobody sits at breakfast; the next morning the family is back. No data is missing: the house loads the layout of August 1st, the day Boku arrives in the afternoon, when there is no breakfast. Each room picks its layout from a 32-bit mask, one bit per day, and the processor's shift only reads the low 5 bits of the day number: counter day 33 counts as day 1, day 34 as day 2, and so on every 32 days.

Status: 🎮 checked in the game.

<p>
<img src="img/game/glitch-kitchen-day1-layout.png" alt="The same kitchen on day 2 (family at breakfast), on counter day 33 (empty table, only Boku) and on counter day 34 (family back, some skins broken)" width="100%">
</p>
<p><sub>The same kitchen on day 2 (family at breakfast), on counter day 33 (empty table, only Boku) and on counter day 34 (family back, some skins broken)</sub></p>

<details><summary>Technical details</summary>

- `Map_PickVariant` (`src/m2_3.c`), called by `Map_Enter` with the live day, keeps a map variant when `mask & (1 << (day - 1))` is not zero. MIPS `sllv` uses only the low 5 bits of the count, so day N acts as day ((N - 1) mod 32) + 1.
- Kitchen `G020` (variant table loaded at `g_evVerData`): the breakfast layout `01` has mask 0xC4441102 (days 2, 9, 13, 19, 23, 27, 31 and bit 31); no unconditional entry has bit 0 (day 1), so the name keeps its default `000`.
- Hunt 2, run b7, map name read from `g_mapName` each morning: day 2 `G02001`, counter day 33 `G02000`, counter day 34 `G02001`.
- Before us: "the house is empty" (Superpixel, the 2006 live thread), in our [community notes](community-knowledge.md). New: the cause.

</details>

### 🆕 Day 255: 254 crosses on the calendar, 254 stamps on the radio card

Clear the missing outfit and the days run on: every morning from counter day 37 to 255 is a calm breakfast, the family in clean clothes, the diary on a page with no number in its date. The pause menu holds up less well. Its calendar crosses out one day per day lived, and the radio exercise card gets one stamp per day, both reading positions from lists of about 31 entries with no limit. On counter day 255 that is 254 red lines flying off the calendar and 254 stamps scattered over the whole screen, text included. The next night the day wraps to 0 and the game stops at "continue?": it divides by the day.

Status: 🎮 checked in the game with memory edits (the day written through the album, the outfit bit cleared each night). A player cannot get there: the freeze of counter day 37 stops them first. On counter days 32 to 36, which players reach, the same code reads past both tables: zero to four entries past the calendar's lines and one to five past the radio card's stamps. One stray calendar line was seen in the emulator, on counter day 36 (see [What the game reads after the 31st](#-what-the-game-reads-after-the-31st)); the other days and the radio card are read in the code only.

<p>
<img src="img/game/glitch-day255-calendar.png" alt="Pause menu on counter day 255: red lines cross the calendar and run out over the desk" width="49%">
<img src="img/game/glitch-day255-radio-card.png" alt="Radio exercise card on counter day 255: red stamps all over the screen, on the card, the frame and the text" width="49%">
</p>
<p><sub>(left) Pause menu on counter day 255: red lines cross the calendar and run out over the desk<br>(right) Radio exercise card on counter day 255: red stamps all over the screen, on the card, the frame and the text</sub></p>

<details><summary>Technical details</summary>

- Calendar `Menu_DrawCalendarCrosses` (`src/m4.c`): `day - 1` red lines from `g_calendarCrossLines` (31 entries of 4 bytes, the line ends). Radio card `Menu_BelongingsDrawSprites`: `day - 1` stamps from `g_radioStampPos` (30 entries). Neither count has a bound.
- Getting past the freeze (runs b6 and b9): when the bedtime movie starts, bit 1 of the next day's outfit byte `g_dayOutfits[day + 1]` is cleared (counter day 37: 0x80024B4D 02 to 00; day 255: 0x80024C27 0F to 0D). Outfit bytes read past the list: small values from 0x00 to 0x0D on days 32 to 63, day 100 0x00, 128 0x3C, 200 0x03, 255 0x0F. Model 0's +50 outfit loads fine in the kitchen on days 40, 64, 200 and 255.
- The menu was opened with real pad presses on counter day 255 (run b9); writing the menu mode directly froze the game (run b8).
- Day 0: `Clock_NextDay` (`src/m1.c`) does `day++` on a byte. During the night `Sumo_RollOpponent` (`src/m3.c`) gives each new entry of three 20-slot lists a random day, `rand() % day + 1`; with the day at 0 the compiler's divide-by-zero check runs `break 7` at 0x80039A08. Run b10: breakpoint exception (Cause 0x24, EPC 0x80039A08) on the "continue?" box. A console takes the same exception.

</details>

### 🆕 The specimen box trusts every byte

The box where Boku pins his insects has 150 slots: species, size, catch date, count. Nothing checks them when they are drawn. A size of 255 is labelled 255 mm; a slot with no date reads "caught on August 0th". A cursor past the 150th slot reads the game's own memory as specimens: slot 205 is a memory address, shown as a butterfly of 88 mm caught on August 13th. A species number past the 60th insect is worse: the box loads the next file on the disc as an insect model, and the game dies on the spot.

Status: 🎮 checked in the game, every case with memory edits. No player action that writes such a slot was found; a damaged save is the only lead, not tested.

<p>
<img src="img/game/glitch-box-ghost-slot205.png" alt="Specimen box, slot 205 of 150: a butterfly label, 88 mm, caught on August 13th, read from a memory address" width="49%">
<img src="img/game/glitch-box-255mm.png" alt="Specimen box: the same butterfly labelled 255 mm, caught on August 0th" width="49%">
</p>
<p><sub>(left) Specimen box, slot 205 of 150: a butterfly label, 88 mm, caught on August 13th, read from a memory address<br>(right) Specimen box: the same butterfly labelled 255 mm, caught on August 0th</sub></p>

<details><summary>Technical details</summary>

- Slots `g_specimens`, 150 entries of 12 bytes: byte 0 the species (0x63 empty), byte 1 the size, byte 4 the count. The cursor `g_specimenSlot` wraps to 0 to 149 through the box's own moves but is used with no bound. Cursor 204 reads 0x800478B8, the first of the two work-buffer pointers `g_kagoUnusedBuffers` set by `Game_LoadKagoData` (`src/m4.c`): its bytes read as species 16, 88 mm, day 13, and a count drawn as the capped "100" glyph.
- Size: `Insect_ScaleBySize` (`src/m4.c`) scales the model by `size * 4096 / 40`, 6.4 times at 255. The label printed 255mm; the model was not drawn in any zoom capture, normal sizes included, so the giant insect itself was not seen.
- Species: the HHON overlay loads file `species + 0x36` (`File_Load`, `src/ovl/hhon/hhon.c`); files 0x36 to 0x72 are the insect models. Species 61 loads file 0x73, an image list: the model builder follows its header, 823 reads land outside memory and the emulator stops at 0x80059DA0 (hunt 2, run c3). In the zoom view the name lookup `Text_GetListEntry(g_hhonSpeciesTexts, id)` counts end markers with no limit and walks past the name list: 115 writes to 0xFFFEFF00, then a jump to 0x00000D38 (run c5).
- The diary pages of counter days 37 to 40 are written over `g_specimenSlot`, this cursor (see [what the game reads after the 31st](#-what-the-game-reads-after-the-31st)); the freeze of day 37 comes first.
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
<p><sub>The five ending films, one frame each: 0 to 3 ★ the village under the dam, 4 to 6 ★ the programmer's office, 7 to 9 ★ the sunflower, 10 to 12 ★ the potter's wheel, 13 to 15 ★ the New York flat</sub></p>

| ★ | Ending index | Film on the disc | What it shows |
|---|---|---|---|
| 0 to 3 | 4 | OTI04 | the village under a dam |
| 4 to 6 | 2 | OTI02 | the programmer's office |
| 7 to 9 | 0 | OTI00 | ordinary life, the sunflower |
| 10 to 12 | 1 | OTI01 | the potter |
| 13 to 15 | 3 | OTI03 | the writer's flat in New York |

<details><summary>Technical details</summary>

- The ★ are event variables `g_eventVars[0xED]` (slots 0 to 7) and `[0xEE]` (slots 8 to 15). `Event_SetStar(n)` (`src/m2_3.c`) sets one bit; scripts reach it through script function 57.
- When movie 0x18 (the staff roll) has played, `Game_SelectEnding` (`src/m2_2.c`) adds the two late ★ (slot 1 if variable 0x4B is 9, slot 7 if 0x75 is set), then `Game_PickEnding` counts the 16 bits and stores the ending index in `g_endingIndex`: 13 or more gives 3, 10 gives 1, 7 gives 0, 4 gives 2, else 4. The ENDOTI overlay loads file 0x9A plus that index and music stream 0x29 plus that index.
- Slot 0: no call to script function 57 with 0 in any event of the map scripts or EV.BIN (byte scan), and the C sets only slots 1 and 7.
- Hunt 3, runs on a new game: at field frame 200 the ★ bytes were written, the movie set to 0x18, the mode to 14 (staff roll) and the movie switch `g_moviesOn` to 0 to skip the long staff roll. Masks 0x0000, 0x001D (slots 0, 2, 3, 4), 0x01FC, 0x0FFC and 0x7FFC gave the indices 4, 2, 0, 1 and 3, and each film played. The upper edges (3, 6, 9, 12 ★) were not run.
- Before us: the five bands were known (ja.wikipedia, xneo, an earlier project's save notes); fan sites number the films in opposite orders and one calls the 4 to 6 film the true ending; TV Tropes says the bad ending needs Boku never to leave the garden, which the code contradicts. See the [community notes](community-knowledge.md). New: the disc order, the unused slot and its effect.

</details>

### 🧩 Where each ★ comes from: all eight kites count, and the morning glory wants 9 nights

13 of the 15 ★ are given by the event itself. Two are added only when the ending is prepared: the morning glory and the big yamame. The kites ★ is real, given by the 8th kite's own scene, and the 8th kite is offered only once the first seven have flown. The beehive is not a ★ by itself: it opens the way to Moe's pressed flowers, which is one.

The morning glory ★ asks for more than players say. The plant must be watered 8 times by the 12th to bloom, and from then on every single day: watered, it grows one step a night, left dry it grows two. It stays in bloom while it has grown 16 steps or fewer, and the ★ needs exactly 9 nights in bloom. One dry day in bloom skips a step and leaves 8 nights: no ★.

Status: 🎮 partly checked: the morning glory's nightly rule was seen with memory edits (one step watered, two dry, bloom nights counted, the plant over past 16 steps), and so were the 13th cut-off, the always-counted night into the 15th and the two ★ added when the ending is prepared. Of the 13 ★ the events give, 10 were seen in the game, each ★ bit set by its own event: Guts' ★ and the wolf photo ★ (see their findings), and in Hunt 7 the corn, both dates with Shirabe, the fireflies, both summit or snake skin slots, あなあなぼぼん and the sun shower, with each event's earlier steps partly written by memory edits. Moe's pressed flowers, the eight kites and finding Shirabe were not reached and are read in the code only.

<details><summary>Technical details</summary>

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
| 8 | secret route from Guts | script | on leaving the sumo after beating Guts' 255-win giant (event 1754); the giant needs the King rhino beaten and two talks, see [the 255-win wrestler](#-the-255-win-wrestler-needs-a-second-talk-and-beating-it-is-the--from-guts) |
| 9 | wolf photo | script | G17 or I34, before the 28th |
| 10 | all eight kites | script | the 8th kite's scene only |
| 11 | fireflies | script | H21, night of the 5th |
| 12 | summit or snake skin | script | D16, diary page 63 |
| 13 | あなあなぼぼん for Moe | script | A10, after the 21st |
| 14 | finding Shirabe | script | C02, the 30th only, from 14:00 |
| 15 | sun shower | script | A05, the 26th or 27th |

- Which of slots 4 and 12 is the summit and which the snake skin is open.
- Morning glory, nightly routine `Event_StartDay` (`src/m2.c`), run after the day advances: before bloom (growth under 8) a watered night adds 1; still under 8 on the night into the 13th, the plant is over. In bloom, watered adds 1 and dry adds 2; each night with growth under 17 counts a bloom night. The night into the 15th always counts one in bloom, which no watering pattern can turn into a 9th.
- Hunt 4, run glory: on a new game, variable 0x05 (planted) set to 1, growth 0x4A to 7 and bloom nights 0x4B to 0, then the night watered flag 0x06 written each evening before five nights from the 11th. Mornings: 12th watered, growth 8 and bloom night 1 (and 0x30 set); 13th watered, 9 and 2; 14th dry, 11 and 3; 15th watered, 12 and 4; growth then written as 15 and left dry, 16th: growth 17, bloom nights still 4 and 0xA9 set, the plant over. The watered flag was back to 0 every morning.
- Hunt 5, run glory5 (from the morning of the 12th of a holiday played by the game's own nights; growth 7, bloom nights 0, planted written on the 12th, the plant left dry): morning of the 13th, growth 7 and 0xA9 = 1, the plant over before blooming. Growth then written as 20 with 0xA9 and bloom nights at 0 on the 14th, left dry: 15th, growth 22, bloom nights 1, 0xA9 still 0 (the night into the 15th counts in bloom past 16 steps); 16th, growth 24 and 0xA9 = 1.
- Hunt 5, run endstar (from the morning of the 31st of that holiday, with an interpreter breakpoint on `Game_SelectEnding` and `Game_PickEnding`; 0x4B written as 9, 0x75 as 1 and the last-day chain started as in [the rainbow syrup](#-the-rainbow-syrup-needs-a-cleared-save-on-the-card-not-a-cleared-game)): at the end of the staff roll `Game_SelectEnding` was entered with 0xED = 0x00, and `Game_PickEnding` saw 0xED = 0x82 (slots 1 and 7), gave ending index 4 (2 ★, the 0 to 3 band), and the ending film's file 0x9E (0x9A + 4) was loaded next.
- Kites: a first flight at altitude 120 or more sets the kite's bit in `g_kitesFlown` (`src/ovl/tako/tako.c`); the kite menu (`src/ovl/zukan/zukan.c`) offers kite k only when enough bits are set, so the 8th needs kites 1 to 7.
- Hunt 7, runs s1 to s5 (from save states of earlier hunts, movie-mode warps to the map and time, a watch on the ★ bytes 0xED and 0xEE logging each change with the running event's id; the events played by their own triggers, walked into and with CIRCLE pressed where they ask for it). The ★ mask before and after:
  - slot 2: the 3rd, A09 at 10:04, variables 0x83 = 1 and 0x84 = 13 written (13 ears), event 384 from its box trigger: 0x84 to 14, mask 0x0000 to 0x0004;
  - slot 5: the 4th, with variable 0xD0 = 1 written, the date chain ran by itself, events 442 (A06), 443 (A11) and 444 (A15), then 445 at A03 at 11:30: variable 0x15 to 1, mask 0x0004 to 0x0024;
  - slot 11: the 5th, H21 at 20:00 (evening phase), event 505: mask 0x0024 to 0x0824;
  - slot 4: the 12th, variable 0x53 = 1 written, G02 dinner, event 2303 at 19:00: 0x54 to 1, mask 0x0000 to 0x0010 (0x16 also went to 1 at that dinner);
  - slot 12: the 13th, 0x16 = 1 written, D16 at 10:00 event 405 (0x16 to 2), then D16 at 12:00 event 2505: 0x55 to 1, mask 0x0000 to 0x1000 (a run started again from the 12th's state, without slot 4);
  - slot 6: the 14th, from a state where 0x37 was set by event 1304 at G02 (0x2A written), C18 at 10:00 event 1406: its film took the clock to 16:00, then at 18:00 0x3C to 1, mask 0x1000 to 0x1040;
  - slot 15: the 26th, A05 at 10:00, event 2605: mask to 0x8000, and 0x4E from 0 to 1, then one more each morning up to 5;
  - slot 13: the 23rd, 0xCF = 1 written, A10 at 10:00 event 2206 (0x66 to 1), then A10 at 12:00 event 2207 from its box trigger: mask to 0x2000.
- Hunt 7, not reached: slot 3 (B03 on the 7th with 0x25 written: the trigger is on actor 3, who was not on the map; the script also wants 0x99 at 1 or more and 0x98 at 5 or more, five flower deliveries from triggers 781 to 785, not played); slot 14 (C02 on the 30th at 14:00: event 3042's trigger is on actor 4 at 656, 1684, Boku stopped about 132 units from that point at the edge of the walkable ground, inside the trigger's radius of about 262 units, and CIRCLE for over 3000 frames, facing it, started nothing; no actor was visible there, so what else the event waits for is open); slot 10 (the kites, not run).
- Before us: an earlier project's save notes said the morning glory and kites ★ are added at the ending (half wrong: it is the morning glory and the yamame); GameFAQs says all kites give no reward (wrong); guides disagree on the morning glory and on whether finding Shirabe is the 30th or the 31st (the code says the 30th). See the [community notes](community-knowledge.md).

</details>

### 🧩 The rainbow syrup needs a cleared save on the card, not a cleared game

The rainbow syrup (虹色スペシャル) on the 4th is the known reward for finishing the game. The game decides it on the New Game screen: it looks at every save on the memory card, and if one is dated the 31st or later, the bonus is on. The answer is then saved with the game: it sits in the block of play data every save writes, so continuing that file later, even after the console was switched off, brings the bonus back. The same check changes one more scene: at dinner on the 15th, Boku asks whether a bonus sticker comes with the gift, in place of his aunt's line about the rice crackers. Nothing else reads it.

Status: 🎮 checked in the game: the menu, the rainbow ice and the dinner line with the flag forced on and off, the flag cleared by the New Game screen and set by its scan of a scratch card holding a file dated the 33rd, and the flag restored by Continue after a fresh boot. The scan was also seen with only a file saved after the ending had played (the holiday fast-forwarded, see the technical details).

<p>
<img src="img/game/stars-cleared-card-syrup.png" alt="The syrup choice on the 4th: four syrups normally, five with the cleared flag, then the rainbow shaved ice" width="100%">
</p>
<p><sub>The syrup choice on the 4th: four syrups normally, five with the cleared flag, then the rainbow shaved ice</sub></p>
<p>
<img src="img/game/stars-cleared-card-dinner15.png" alt="Dinner on the 15th: the aunt's line about the rice crackers normally, Boku's line about a bonus sticker with the cleared flag" width="100%">
</p>
<p><sub>Dinner on the 15th: the aunt's line about the rice crackers normally, Boku's line about a bonus sticker with the cleared flag</sub></p>

<details><summary>Technical details</summary>

- The flag is `g_clearedSaveFound`. The New Game card screen of the TITLE overlay first clears it, then reads the 12-byte header of each file: a day byte of 0x1F or more sets it to 1 (`src/ovl/title/title.c`). A file saved on the 32nd counts too. A normal night save is written before the day advances, so the night of the 30th saves day 30.
- Every save copies the flag into header byte 9 (`src/ovl/title/title.c`); nothing reads that byte back. The flag itself lives inside `g_playData` (0x80025908, 0x14 bytes), the first block of the save list `g_saveBlocks`, so every save stores it and every load restores it.
- The only reader is `Event_FuncGetClearedFlag` (`src/m2_3.c`), script function 14, which copies it into variable 0xFF. Two events call it (byte scan of every script): EV.BIN event 404 (the 4th from 19:00), whose syrup choice gets a 5th entry, and G02 event 1503 (dinner of the 15th). The syrup choice goes to variable 0xFC, from which `Map_PickVariantI` builds the shaved-ice map name: I06004 is the rainbow ice.
- Hunt 3: the flag forced to 1 from power-on was set back to 0 by the game at the New Game card screen. Day 4, 19:00, G02: 5 entries with the flag, 4 without; entry 5 set variable 0xFC to 4 and a forced warp to I06 loaded I06004 (the walk to it was not played). Day 15, 18:00: both dinner lines seen.
- Hunt 4: on a scratch card with files dated the 5th and the 33rd, the New Game card screen set the flag to 1 (run c31b). A file saved with the flag on, continued after a fresh boot with the flag at 0, set it back to 1 at load: the earlier prediction that a power cycle loses the bonus was wrong.
- Hunt 5, runs month, end31, scanclr and contclr: a new game taken through all 31 nights by the game's own night routine (each day the bedtime diary was opened by a mode write, so the days themselves were not played); on the 31st the last-day chain was started by a memory write (variable 0xFB to 1 and a movie-mode warp to H02 at 14:00), and from there the game played its own departure scenes (0xFB from 3 to 13 over H02, I31, H01 and D09), the staff roll, the ending (mode 16, ending index 4 for no ★) and the save screen, where the file was written to an empty scratch card. A fresh boot with that card: the New Game card screen set the flag from 0 to 1 (`W f=3566 ... cleared=1`). Continue on the same file after another fresh boot: the flag stayed 0 (the file was saved by a game that never had it), the title opened on the album, and its diary showed the 31st's page at 32/12:04.
- Before us: the syrup after a clear (ja.wikipedia); an earlier project counted at least two events that check for a clear (there are exactly two). See the [community notes](community-knowledge.md).

</details>

## Insects, sumo, luck and fishing

### 🧩 There are 60 insects; the 61st model is a sumo wrestler

The game holds exactly 60 insects, and the insect book has 60 pages. Every list in the code agrees: names, book order, poses, catch records and the insect data file all stop at 60, and every one of the 60 can be found in the field or on a tree. The wiki's 64 is wrong for this disc. There is a 61st insect model on the disc, which looked like a cut insect, but it is not: it is the giant praying mantis with 255 wins that Guts brings to the [sumo](#-the-255-win-wrestler-needs-a-second-talk-and-beating-it-is-the--from-guts), and only the sumo loads it. It never spawns, so it cannot be caught.

Status: 🎮 checked in the game: the 61st model was shown on the sumo ring with memory edits. The lists are read in the code.

<p>
<img src="img/game/sumo-giant-mantis-255-wins.png" alt="Sumo King tier: Guts' 255-win giant, a praying mantis, カマキリ, 80 mm, 255 wins 0 losses" width="49%">
</p>
<p><sub>Sumo King tier: Guts' 255-win giant, a praying mantis, カマキリ, 80 mm, 255 wins 0 losses</sub></p>

<details><summary>Technical details</summary>

- Name list `g_hhonSpeciesTexts` (HHON overlay): 61 entries. Species 0 to 59 are names; entry 60 is the placeholder text shown for an empty slot (0x63) or a species not caught yet (`Hhon_DrawBookPage`, `Hhon_DrawLabel` in `src/ovl/hhon/hhon.c`).
- Book order `g_hhonBookOrder`: 60 entries, a permutation of 0 to 59 (0 to 31, then the females 56 to 59, then 32 to 55). Pose table `g_insectPoses`: 60 bytes. Caught records `g_insectBook`: 60. MUSIDATA.BIN: 600 bytes, 60 rows of 10.
- Models MI00 to MI60: 61 files. MI60.BIN is 56484 bytes where the others are 5 to 15 KB. It is loaded only by the MUSI overlay, `Sumo_SetupGiant` with file 0x72, when `Sumo_NextOpponent` builds the 255-win fighter (species 0x3C = 60, 80 mm, rank 8, wins 0xFF) in Guts' slot.
- Every species 0 to 59 has a source: the field spawn tables in the map headers (1682 entries) or the tree files KABU_0X.KBD (species 23 to 30 and 56 to 59). Species 60 is in neither.
- No id is in one list and missing from another, apart from 60 (model and placeholder name only).
- Hunt 4, run giant: sumo entered on the 18th with the King state 2 and variables 0x40, 0x41 at 2 and 0x44 at 1 written. The King tier fielded MI60: a praying mantis, green forelegs on a brown body, its panel reading カマキリ, 255勝0敗, 80 mm, with Guts' face. No species 0 to 59 is a mantis, so the model is unique to the sumo.
- Before us: an earlier project counted 60 book entries plus an empty slot and 61 insect ids ([boku-ps1 secondary-sources notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/secondary-sources.md)); players count 60 species ([香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html), [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669)); [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) says 64. New here: what the 61st id is.

</details>

### 🔄 Jizo luck brings more insects, bites and tree drops, never bigger insects

The number of Jizo statues leaning right after a try, 0 to 3, is your luck for the rest of the day; every morning it goes back to 1. It does four things. Field insects appear more often: every species' chance is multiplied by 0.75, 1, 1.25 or 1.5. Fish bite more: the bite chance moves by -10, 0, +10 or +20 points. A tree that has just dropped an insect drops again more easily: 5 %, 25 %, 43 % or 56 % of its chance is kept. And at luck 3 only, the kite wind keeps each direction much longer (15 seconds instead of 3 on even days or 6 on odd days) and never drops into a lull. Luck never touches an insect's size.

Repeating the try is a real reroll, as the speedrunners do, but not always a road to 3: the statues keep their position between tries within a day, and from some positions one try cannot reach 3. From fresh statues a random try gives luck 0 one time in five, 1 one time in five, 2 two times in five and 3 one time in five.

Status: 🎮 checked in the game with memory edits: the reset to 1 each morning, and nearly twice as many field insects at luck 3 as at luck 0 with sizes in the same ranges, were seen in the emulator. In Hunt 7 the other three readers were caught reading luck with breakpoints, each with an outcome that moved with it: the fishing bite chance was 5 at luck 0 and 35 at luck 3; a tree that had just dropped an insect kept a chance of 220 out of 4096 at luck 0 and 2300 at luck 3, and dropped 1 time in 27 kicks against 4 in 26; in a kite flight the wind direction held 90 frames each time at luck 1 and 450 at luck 3, with 16 lulls against none. Only luck was written; the fishing, the kicks and the flights were played by the pad.

<details><summary>Technical details</summary>

- Luck `g_luck`. `Jizo_DrawFortune` sets it to the number of statues `g_jizoStates[0..2]` in state 2. The day change `Game_StartDay` (`src/m1.c`) sets luck to 1 and the statues to 0.
- A try (`Jizo_StartTry`, script function 0, and `Jizo_UpdateTry`): K flips, K = rand() % 5 + 2 in mode 0, 3 in mode 1, 5 in mode 2. Flip k touches statue 2, 1, 0, 0, 1, 2 (k % 6) and toggles it between 1 and 2 (0 becomes 1). From (1, 2, 1), for example, one try cannot give 3.
- Event 4017 at A11 (variable 0x13 above 0, or day above 4) is the random try. Event 443, Shirabe's date, calls function 0 in modes 1 and 2: fixed flips, luck 1 both times.
- Readers of `g_luck`, the only ones in the C:
  - field insect spawns (`src/m1.c`, `Insect_SpawnField`): each species' chance times (3 + luck) / 4;
  - fishing bite chance (`src/m1.c`): plus (luck - 1) x 10 points;
  - tree kick (`src/m2_3.c`): after a drop the tree's chance is multiplied by `g_treeLuckFactors[luck]` = 0xDC, 0x406, 0x6D6, 0x8FC out of 4096;
  - kite (`src/ovl/tako/tako.c`): at luck 3 each wind direction (`Tako_UpdateWindDir`) holds 15 seconds instead of 3 (even days) or 6 (odd days), and lulls (`Tako_UpdateLift`) are off. The wind strength's own hold does not read luck.
- The size roll `Insect_RollSize` does not read luck.
- Hunt 3, run s1: luck written to 3 on day 1, read back as 1 on the morning of day 16.
- Hunt 5, runs jizo0, jizo1, jizo3, jizor0 and jizor3: from a save state of the morning of the 12th reached by the game's own nights, movie-mode warps at 10:00 with only `g_luck` written, the field insects counted 200 frames after each load. Eight areas once each (H23, H24, C02, C07, H21, A01, C10, H03): 36 insects at luck 0, 36 at luck 1, 45 at luck 3. C02 and C07 twelve times each: 121 insects at luck 0 (77 and 44), 222 at luck 3 (140 and 82), a ratio of 1.83 where the code's x0.75 against x1.5 gives 2 before the 15-insect cap. Sizes in mm for the species seen five times or more, luck 0 then luck 3: species 7, 39 to 55 and 39 to 57; 8, 44 to 57 and 43 to 59; 18, 22 to 39 both; 20, 32 to 49 both.
- Hunt 7 (interpreter with Exec breakpoints on each reader, the breakpoint one instruction after the `lbu` so the register holds the loaded byte; from the save state of the 12th, only `g_luck` written):
  - Fishing, runs fluck0 and fluck3: A01 at 10:00, Boku walked by the pad to the bank, the plain lure, the bite compare in `Fish_Update` logged. Luck 0: `L f=256 Fish_Update read g_luck=0`, then 8 checks all at `chance=5`; rolls of 54, 98, 25 and 78 failed and rolls of 4 and 1 turned a fish (the big fish's 2 checks gave 255). Luck 3: `g_luck=3`, every check at `chance=35`, and `roll=23` turned a fish where a 25 had failed at luck 0. The sample is small: 8 checks and 4.
  - Tree drops, runs tree0b and tree3b: a tree at B12 (tree 0, the trigger of event 4033) kicked by the pad 27 and 26 times from 10:00. The first drop at both lucks: `TL f=1386 Event_FuncTreeKick read g_luck=0`, `TD f=1386 drop 1 of 2 kicks: g_luck=0 chance=4096 factor=0xDC`, `TS f=1386 new chance=220`; at luck 3 `factor=0x8FC` and `new chance=2300`. Luck 0 then gave no drop in 25 more kicks; luck 3 gave three more, the chance going 2300, 1291, 724, 406.
  - Kite, runs kite1 and kite3: a flight on the 2nd (an even day) flown by the pad to the 120 m goal, luck 1 as the morning left it or written as 3. `KR f=11220 wind read g_luck=1` and `g_luck=3` in `Tako_UpdateWindDir`. Luck 1: 40 direction holds of exactly 90 frames and 16 lulls (4,432 frames of the 9,600 watched). Luck 3: 10 holds of 450 frames and one of 334 just after the goal, and no lull after the flight began.
- Before us: "What luck does" has three answers, all in our [community notes](community-knowledge.md): more beetles and easier kites ([ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), the closest), bigger insects and more beetles ([psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I), wrong on size), nothing special ([GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669), wrong). New here: the figures, fishing, and the limit on rerolls.

</details>

### ❌ No day has a built-in good wind, and no day fortune is in the code

A walkthrough says kites rise very well on the 11th, 13th and 21st. Nothing in the kite code knows the date beyond whether it is odd or even: on odd days the wind shifts less often than on even days, and at [luck 3](#-jizo-luck-brings-more-insects-bites-and-tree-drops-never-bigger-insects) it holds even longer. Those three dates have nothing of their own. The official guide gives each day a rokuyō (a traditional day fortune); the code has none. It does keep one table with a number for each day of the month, copied every morning into an event variable, but nothing ever reads that variable, and its values do not follow the six-day rokuyō cycle.

Status: 🎮 partly checked: the morning copy was seen in the emulator, and a read watch on variable 0xF3 caught no read over three mornings and the field days between them. In Hunt 7 the same watch caught no read by the game over a whole kite flight from the title to the 120 m goal and back to the field, two flights with variable 0xF3 written as 0 and as 17 gave the same wind frame for frame, and the same flight on an odd date gave a different wind: the date reaches the kite, variable 0xF3 does not.

<details><summary>Technical details</summary>

- The kite code (`src/ovl/tako/tako.c`) takes only the day's parity from the date.
- `g_dayVarF3Table`, 31 bytes, one per day, values from 0x00 to 0x11, 0x09 on 12 of the 31 days. Each morning the entry of the day is copied to event variable 0xF3 (0 on the 14th when variable 0x37 is set). No reader of variable 0xF3 was found in the C, in the event start conditions, in the script jumps or in the map variant rules.
- Hunt 3, run s1: variable 0xF3 held 08 on the 16th and 09 on the 17th and 18th, entries 16 to 18 of the table.
- Hunt 4, run after31i: a read breakpoint on variable 0xF3 (0x80035F3B) from the first field frame of day 1 to the morning of counter day 34 (the field, two nights, the save screen, the movies, three morning copies): no read. A watch only covers what was played, so this does not prove that no map or event reads it.
- Hunt 7, runs kf00, kf17, kday3 and kdbg: a Continue of a file on the 2nd, a warp to B10 and the kite started by event 4026 (TAKO overlay), the flight flown by pad input to the 120 m goal; the kite state (line, altitude, wind speed and its target, wind direction and its target, kite direction) logged every 10 frames, 1106 lines a flight. Variable 0xF3 written as 0 (kf00) or 17 (kf17) before the flight: all 1106 lines the same, the goal reached on the same frame. The day written as 3 before the flight (kday3): the wind parted from the even-day run 520 frames into the flight, once the kite was up, 1054 of the 1106 lines differ, and the goal came 2113 frames sooner. With the interpreter and a read breakpoint on 0x80035F3B over the whole run (kdbg: boot, title, Continue, field, the flight, the kite menu, back to the field): one hit, at frame 104, by the BIOS before the game was loaded (pc 0x80030014, return into the BIOS ROM); none by the game.
- Before us: "Wind days" ([香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html)) and "Day fortunes (六曜)" ([Best Ending notes](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo)). What the table was meant for is open.

</details>

### ✅ Sumo levels: 10, 25, 45, 65 and 85 wins, one level a morning

The walkthrough's level table is exact. Boku starts at level 3 and needs 10, 25, 45, 65 and 85 wins for levels 4 to 8; 8 is the top. The level is checked each morning and rises by one step at most, so 125 wins on a level 3 file still give level 4 the next morning. Which wins count: a win in the middle tier counts 1, a win in the King tier counts 2 and closes the King tier for the day, a win in the weak tier counts nothing. The 15-wins-a-day cap on the weak tier that a walkthrough gives is not in the code: a tier closes only after three draws that find no opponent.

At level 6, from the 16th, Guts brings the King rhinoceros beetle: 55 mm, 100 wins.

Status: 🎮 checked in the game: the morning level-up, its one-step limit, the cap at 8 and the King rhino's arrival with memory edits; which wins count in bouts played to their end, with the opponent's or the player's stamina written to 0 during the bout. In Hunt 6, 15 weak-tier wins were played in one day and the tier then gave no 16th opponent: the walkthrough's 15-a-day limit holds in play, although no daily counter was found in the code and what empties the tier was not traced.

<details><summary>Technical details</summary>

- `Sumo_NewDay` (`src/m3.c`, from the day change): `if (level != 8 && g_sumoLevelWins[level] <= wins) level++`. `g_sumoLevelWins` = 0, 0, 0, 10, 25, 45, 65, 85, 125; the level starts at 3; entry 8 (125) is never used. Level `g_sumoLevel`, wins `D_8003D279`.
- `Sumo_EndBout` (`src/ovl/musi/musi_2.c`), on a win: tier 1 (middle) wins + 1 unless level 8; tier 2 (King) wins + 2, `g_sumoKingClosed` = 1 (King tier closed for the day), tier back to 1; tier 0 (weak) nothing. The player's insect gains 5 to a hidden value per win (cap 255) and 1 per loss.
- Tier menu (`src/ovl/musi/musi.c`): 3 tiers, 2 once `g_sumoKingClosed` is set. The weak tier draws an opponent of rank below the level, the middle tier of rank at or above it. No daily counter for the weak tier was found.
- Hunt 6, run weak17 (interpreter, a new game, the sumo entered by a mode write on the 18th at level 3, the same fighter and bout method as Hunt 5, 17 weak-tier picks in a row): 15 bouts were won (the fighter's record 15勝0敗, wins toward the level still 0). On the 16th and 17th picks the tier screen closed, the ring stayed without an opponent and no bout could start in 1200 frames each. `Sumo_NextOpponent` takes the first weak-tier record whose rank is below the level and closes a tier after three empty searches; which change to the records ends the supply after 15 was not found.
- King rhino (same function): day 16 or later, level 6 or more and King state 0 (or state 1 with Guts' biggest insect under 55 mm) puts species 0x1E, 55 mm, rank 8, 100 wins in Guts' slot 19 and sets state 1.
- Hunt 3, run s1: wins 125 and luck 3 written on day 1, day hops to the 15th to 18th, level 6 and wins 65 written on the 16th, level 8 and wins 200 on the 17th. Deciding lines: day 16 `level=4 wins=125`; day 17 `level=7 wins=65 king=1 slot19=[1e 37 08 01 0f 01 64 ...]`; day 18 `level=8 wins=200`.
- Hunt 5, runs sumo5 and sumo6 (sumo entered by a mode write on the 18th at level 3, the fighter, a 70 mm rhinoceros beetle, taken through the game's own cage pick with the cage browser skipped, bouts started with the gong, the loser's stamina written to 0 at bout frame 60): middle-tier win, wins 0 to 1; weak-tier win, wins stay 1; middle-tier loss, wins stay 0; King-tier win (against the 255-win giant), wins 0 to 2, `g_sumoKingClosed` 1 and the tier back to middle. A King-tier loss also set `g_sumoKingClosed` to 1. With it set, the tier screen's cursor written to 2 wrapped to 0 and the weak tier was chosen: two tiers left.
- Before us: the level table and "one level each morning at most" ([アダム道場 sumo levels (archive)](https://web.archive.org/web/20250923195256/http://adam.world.coocan.jp/game/boku/boku_insect_sumou3.html)), "a medium win counts 1 and a King win counts 2" ([psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I)), the King rhino at level 6 from the 16th ([アダム道場 secret weapon (archive)](https://web.archive.org/web/20250923183107/http://adam.world.coocan.jp/game/boku/boku_insect_sumou4.html)): all confirmed. The walkthrough's "only strong-tier wins count" fits if its strong tier is the middle one.

</details>

### 🔄 Sumo is closed on the 15th, 30th and 31st, and on four mornings

The same author gives two lists of days without sumo: the 15th and 30th, or the 15th, 19th and 30th. Both are partly right. Sumo is closed all day on the 15th, the 30th and the 31st. On the 19th, 21st, 23rd and 25th it is closed only in the morning: before 10:00 the sumo spot shows a morning scene instead, and once that scene has played the sumo opens even before 10:00. These are the same four mornings a guide gives for finding the firecrackers; whether that scene is the firecrackers was not checked.

Status: 🎮 checked in the game, by the sumo spot's map variant after forced warps: the 15th, 30th and 31st closed at 10:00, the 19th, 21st and 25th closed before 10:00 until the morning scene had played, the 19th open at 10:00, and the 19th open at 9:00 once the scene had played. Not tried: the 23rd, and starting a bout on each day.

<p>
<img src="img/game/sumo-a18-closed-day15.png" alt="The sumo spot (A18) on the 15th at 10:00: map variant 000, nobody at the sumo board" width="49%">
<img src="img/game/sumo-a18-open-day19-0900.png" alt="The sumo spot on the 19th at 9:00 after the morning scene: variant 002, the children are at the sumo board" width="49%">
</p>
<p><sub>(left) The sumo spot (A18) on the 15th at 10:00: map variant 000, nobody at the sumo board<br>(right) The sumo spot on the 19th at 9:00 after the morning scene: variant 002, the children are at the sumo board</sub></p>

<details><summary>Technical details</summary>

- Sumo is mode 7 (`Game_SumoInit` loads MUSI.OVL), entered by event 4025 in map A18 variant 02 when (hour below 18, variable 0x1E above 0, variable 0x19 == 2, day not 15, day below 28) or variable 0xA8 is set. 0xA8 is set by the intro event 650 and never cleared.
- Map variant rules: A18 variant 02 exists on days 1 to 14 and 16 to 29, when variable 0x19 is 1 or more and (hour 10 or later, or the day is not 19, 21, 23 or 25, or variable 0x6A is set). Event 1907 (A18 variant 000, on those mornings before 10:00) sets 0x6A.
- Hunt 4, runs sumoday and sumoday2: movie-mode warps to A18 with variables 0x19 at 2 and 0x1E at 1 written, the map name read at load. Variant 002: the 20th at 9:00, the 19th at 10:00, the 19th at 9:00 with 0x6A at 1, the 28th at 10:00. Variant 000: the 15th, 30th and 31st at 10:00; the 19th at 9:00, the 21st at 9:30 and the 25th at 9:59 with 0x6A at 0, where the scene that played set 0x6A to 1 within 250 frames. What the morning scene shows was not looked at.
- Before us: "Days without sumo" ([psyouloveme All Bugs notes](https://docs.google.com/document/d/1IC13t4iZXx5564MSqBuogbukcvz0MdkhgBcAk8HCtYo), [General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I)); the firecracker mornings ([xneo](https://xneo.jp/bokunatsu/)).

</details>

### 🧩 The 255-win wrestler needs a second talk, and beating it is the ★ from Guts

After you beat the King rhino, Guts has a second secret: a giant praying mantis with 255 wins. It does not come at once. The morning after the King rhino falls, a talk becomes possible; the morning after that talk, a second one; only then does Guts field the giant in the King tier. From the 28th the code also lets the giant appear without the second talk. The fastest case is the King rhino beaten on the 16th, the first talk on the 17th, the second on the 18th and the giant the same day, which is why players say "from the 18th". The game keeps its stamina after a bout and refills it the next morning, but any King-tier bout, won or lost, closes the King tier until that morning: in play you meet it only once a day, always at full stamina. Beating it is what gives the ★ players call the secret route from Guts.

Status: 🎮 checked in the game with memory edits: the giant came after the second talk's variable and, without it, from the 28th but not on the 27th; bouts against it were played to their end, its kept stamina, the closed King tier and the ★ on leaving were seen. In Hunt 6 both talks played in the game by their own events, each the morning after the one before, with the days turned by the game's own nights; only the King rhino win was a memory edit. In Hunt 7 the same run went on: after the 18th's talk Boku walked by the pad to the sumo board, the sumo set 0x44 to 2, and the King tier gave the giant at full stamina (4064). The game's own bout ended with our beetle pushed out, the giant left at 3556, and the King tier closed. With the giant's stamina written to 0 instead, the win set 0x45, and back at A18 CIRCLE started Guts' talk (event 1754), which went on to A07 and E02 and set the ★.

<p>
<img src="img/game/sumo-giant-mantis-bout.png" alt="A King-tier bout against Guts' giant praying mantis: 255 wins, 0 losses, 80 mm, against a 70 mm rhinoceros beetle" width="49%">
<img src="img/game/sumo-guts-second-talk-day18.png" alt="Guts' second talk at A18 on the 18th: フフフフ、ついにオレの秘密兵器が登場だぜ!" width="49%">
<img src="img/game/sumo-giant-after-talks-push-out.png" alt="The giant fought on the 18th after both real talks: 決まり手 押し出し, our 70 mm beetle pushed out by the 255-win mantis" width="49%">
<img src="img/game/sumo-giant-won-guts-talk-day18.png" alt="After the giant is beaten on the 18th, Guts and his friends at A18 in event 1754" width="49%">
</p>
<p><sub>Left to right, top to bottom.<br>(1) A King-tier bout against Guts' giant praying mantis: 255 wins, 0 losses, 80 mm, against a 70 mm rhinoceros beetle<br>(2) Guts' second talk at A18 on the 18th: フフフフ、ついにオレの秘密兵器が登場だぜ!<br>(3) The giant fought on the 18th after both real talks: 決まり手 押し出し, our 70 mm beetle pushed out by the 255-win mantis<br>(4) After the giant is beaten on the 18th, Guts and his friends at A18 in event 1754</sub></p>

<details><summary>Technical details</summary>

- A win against the King rhino (state 1, `Sumo_IsOpponentKingRhino` returns 1) sets variable 0x40 to 1 and the King state to 2. The next morning turns 0x40 from 1 to 2.
- Event 1650 (day above 6, 0x40 == 2, 0x41 == 0, hour below 18, day below 29) sets 0x41 to 1; the next morning it becomes 2. Event 1750 (day above 6, 0x41 == 2, 0x44 == 0, hour below 18) sets 0x44 to 1. In `src/ovl/musi/musi.c`, King state 2 with 0x44 == 1 sets 0x44 to 2 and forces the opponent to Guts.
- From day 28 the morning also copies 0x40 into 0x41 when 0x40 == 2 and 0xC6 == 1 (`src/m2.c`).
- `Sumo_NextOpponent` builds the giant when the King state is 2, (0x44 set, or day 28 or later with 0x41 == 2), no King bout yet today, `g_sumoGiantOut` == 0, 0x45 == 0, King tier, opponent Guts. It loads MI60: species 60, 80 mm, 255 wins. Its stamina is kept across bouts and reset daily (`src/ovl/musi/musi_2.c`).
- A win against it with 0x44 set and 0x45 == 0 sets 0x45 to 1 and the King state to 3. On leaving the sumo, state 3 with 0x45 gives state 4 and event 1754, the ★ (slot 8 in [where each ★ comes from](#-where-each--comes-from-all-eight-kites-count-and-the-morning-glory-wants-9-nights)).
- Hunt 4, runs giant and giant-n18 to n28: the sumo entered after writing the King state 2 and variables 0x40 and 0x41 at 2. On the 18th with 0x44 at 1, the sumo set 0x44 to 2, put the tier on Guts and the King bout built the giant (`g_sumoGiantOut` 1). On the 18th with 0x44 at 0 the tier stayed on the next opponent and no giant came. With 0x44 at 0 and the tier forced to Guts, the 28th built the giant (and set 0x44 to 2) and the 27th did not.
- Hunt 5, runs sumo5 to sumo8 (the 18th, King state 2, 0x40 and 0x41 at 2 and 0x44 at 1 written, sumo entered by a mode write; the fighter taken through the game's cage pick with the browser skipped; the loser's stamina written at bout frame 60). The King bout was against species 60, 255 wins, 80 mm, stamina 4064 (picture). Loss with the giant's stamina written to 777: `g_sumoGiantStamina` 777, `g_sumoKingClosed` 1, two tiers on the tier screen; with the closed flag cleared by a memory edit, the next King opponent was the giant at 777 of 4064. Win: wins + 2, King closed, 0x45 = 1, King state 3, and the sumo went straight to its exit screen. On leaving, King state 4 and event 1754 started; it did not advance in the field our mode write had left (the sumo is normally entered from event 4025), and after a movie-mode warp back to A18 it played through A07 and E02 and set ★ slot 8 (`EE=01`).
- Hunt 6, run talks (recompiler, from a save state of the 16th reached by the game's own nights): on the 16th the state of a King rhino win written (King state 2, variable 0x40 = 1, plus 0x19 = 2 and 0x1E = 1), then a movie-mode warp to A18 at 10:00 and bedtime. The night turned 0x40 from 1 to 2. On the 17th at A18 at 10:00 event 1650 played by itself (Guts' first talk) and set 0x41 to 1; the night turned it to 2. On the 18th at A18 at 10:00 event 1750 played (フフフフ、ついにオレの秘密兵器が登場だぜ!, picture) and set 0x44 to 1. Run walk1: on the 16th Boku walked by pad input from the A18 entry to event 4025's trigger and the sumo opened (mode 7) through the game's own event. A walk to the sumo after the 18th's talk was not achieved: the walker left by the A17 door.
- Hunt 7, runs giantB, giantC, giantW and giantW2: giantB repeated Hunt 6's chain from the 16th (King rhino win written, then only the game's events and nights: 0x40 1 to 2 the morning of the 17th, event 1650 setting 0x41 at f=6780, 0x41 1 to 2 the morning of the 18th, event 1750 setting 0x44 at f=11164) and saved a state 150 frames after the 18th's talk. From it Boku walked by the pad with waypoints to event 4025's trigger and the sumo opened (`CM f=537 mode=7`); on entry 0x44 went from 1 to 2. Our fighter was put in the cage by a memory edit; the tiers and the bout were played by the pad. giantC, the game's own bout: `S bout start f=1634 ... oppSp=60 oppKind=12 oppHp=4064/4064 ... giant=1`, then `S bout over f=3782 frames=2148 ... oppHp=3556/4064 ... kclosed=1 king=2 v45=0 giant=1 stam=3556`, won by the giant with 押し出し (picture); afterwards two DOWN presses on the tier screen left the cursor on tier 0 (`tcur=0 kclosed=1`). giantW and giantW2, the giant's stamina written to 0 at bout frame 60: `v45 0->1` at f=2506, King state 3, the sumo went straight to its exit and leaving made it 4. With no pad input in the field nothing more happened in 11,000 frames; with CIRCLE every 60 frames event 1754 ran from f=2987 at A18 (picture), went on to A07 and E02, and set `v46 0->1` and `vEE 0->1` (★ slot 8) at f=5643, the 18th at 10:12.
- Before us: the 255-win fighter "from the 18th" with stamina not restored in a day ([アダム道場 secret weapon (archive)](https://web.archive.org/web/20250923183107/http://adam.world.coocan.jp/game/boku/boku_insect_sumou4.html)), and a "sumo shortcut" ★ bit in a speedrun RAM watch ([psyouloveme Technical/Emulator notes](https://docs.google.com/document/d/13ZZOnbLZNKF0AKbwMFBIEQbnJYXmqJn1UPqdrDgd8Us)). New: the two talks, the day-28 shortcut and the link between the giant and the ★.

</details>

### 🧩 The wolf photo is a chain of nine steps from the 13th to the 27th

A walkthrough calls the conditions behind the wolf photo "a great many". There are nine. Meet the glowing animal on the road at C05 (the 13th to the 18th), see it again at B13 on the 17th or 18th, then follow Saori's camera story through her talks before the 21st and a prank photo from the 20th, and set sugar water before her camera at B13 by the 25th. The photo comes two mornings after the sugar water, at 8:00, as long as it is before the 28th. The earliest photo is the morning of the 23rd.

Status: 🎮 partly checked: the last step was played to its end with memory edits, from Saori's morning visit at 8:00 through the wolf photo scene at G17 and I34 to the ★. In Hunt 6, over the game's own nights from the 12th, step 2 (C05, the 13th) and step 3 (B13, the 18th) started by themselves after warps, and the morning turned 0x43 and 0x9E from 1 to 2 as the table says; the B13 visit on the 17th started nothing in the time watched. In Hunt 7 step 3 played by itself at B13 on the 19th, the next morning turned 0x43 to 2, and on the 20th step 4 was played: Boku walked by the pad to Saori at B13 at 14:00, and her long talk, answered with CIRCLE, set 0x4C and 0x60 to 1. The morning of the 21st turned 0x4C to 2 but also set 0x5E to 2, so a sighting on the 19th is one day too late for step 5. Steps 1 and 5 to 8 were not played; their conditions are read in the code.

<p>
<img src="img/game/wolf-photo-g17-day23.png" alt="The wolf photo scene at G17 on the 23rd: Boku says ニホンオオカミだぁ! やったね、おねえちゃん!" width="49%">
<img src="img/game/wolf-b13-saori-talk-day20.png" alt="Step 4 at B13 on the 20th at 14:00: Saori by her camera ends her talk, 沙織「てな感じ」" width="49%">
</p>
<p><sub>(left) The wolf photo scene at G17 on the 23rd: Boku says ニホンオオカミだぁ! やったね、おねえちゃん!<br>(right) Step 4 at B13 on the 20th at 14:00: Saori by her camera ends her talk, 沙織「てな感じ」</sub></p>

<details><summary>Technical details</summary>

Event scripts decoded from the event data; "0x38" and the like are event variables.

| Step | Event | Map | Start condition | Effect |
|---|---|---|---|---|
| 1 | 670 | G01, G03, I07 | 0x1E above 0; the 15th or 30th, or outside 14:00 to 18:00 | sugar water (0x20) |
| 2 | 1306 or 1905 | C05 | days 13 to 18 and 0x38 == 0, or 0x58 == 0 | 0x38 or 0x58 set (needed by step 7) |
| 3 | 1761 | B13 variant 01 (days 17 to 27) | day above 16, 0x43 == 0 | 0x43 = 1, 0x9E = 1 |
| 4 | 1861 | B13 | 0x43 == 2, 0x4C below 2, day below 21; first answer | 0x4C = 1, 0x60 = 1 |
| 5 | 1960 | D07 or EV | 0x4C == 2, 0x64 == 0, day below 21, 0x5E below 2; first answer | 0x5E = 1; event 1961 (0x5E set or day 21 or later) then closes it |
| 6 | 6005 | D07 | 0x5E 2 or more, 0xF8 == 1 (another Saori talk that day), 0x9E == 2; not the 22nd or 26th (6105 plays there) | first pass 0x52 = 1, 0x9E = 0; later passes 0xAC + 1, and 0x5A = 1 if 0x59 is 2 or more. Event 1970 (B13, day above 18, 0x52 set) re-arms 0x9E |
| 7 | 2005 | A12 | (0x38 or 0x58), day 20 or later, 0xF7 == 1, 0x20 set | 0x59 = 1 (the prank photo) |
| 8 | 2161 | B13 | 0x5A, 0x20 set, 0x5B == 0 | 0x5B = 1, 0x20 = 0 (sugar water placed); 0x5B + 1 each morning |
| 9 | 2302, then 2306 | 8:00, then G17 or I34 | 0x5B above 2, day below 28 | 0xCD = 1; then 0x5D = 1 and the ★ |

- Hunt 4, run wolf: warps to G02 (the kitchen) on the 23rd at 8:00. With 0x5B at 2 nothing happened; with 0x5B at 3, event 2302 set 0xCD to 1 and Saori came in (おはようございます! ボクくん、もう起きていますか?), then the scene moved outside to G17. A warp to G17 at 9:00 played event 2306: Boku cries ニホンオオカミだぁ! (a Japanese wolf). 0x5D was still 0 after 1500 frames of the scene, so its end and the ★ were not reached.
- Hunt 5, run wolf5: from a save state of the morning of the 23rd reached by the game's own nights, 0x5B written to 3 (0xCD and 0x5D to 0) and a movie-mode warp to G02 at 8:00, then only CIRCLE presses. Event 2302 set 0xCD to 1 (f=332), the scene went to G17 (8:04), I34 (8:08), back to G17 (8:12), played a movie (8:16), and at f=5300 0x5D became 1 and ★ slot 9 was set (`EE=02`).
- Hunt 6, run wolf6 (recompiler, from a save state of the 12th, movie-mode warps each day with CIRCLE presses, the days turned by the game's own nights; 0x1E written as 1): on the 13th at C05 event 1306 set 0x38 to 1 at once. On the 17th at B13 nothing started in 4000 frames. On the 18th at B13 event 1761 set 0x9E to 1 and 0x43 to 1; the morning of the 19th turned both to 2. Step 4 (event 1861 at B13) was not reached on the 18th or 19th, so steps 5 to 8 did not start (D07 1960 and 6005, A12 2005, B13 2161 tried), and on the 21st the morning set 0x5E to 2, closing step 5 as event 1961 says. The G02 visit on the 23rd brought no photo (0x5B 0). Step 1 (sugar water at G03, a trigger to walk to) was not played.
- Hunt 7, runs wolf7 to wolf7f (recompiler; from a save state of the morning of the 18th, 0x1E written as 1, movie-mode warps, the days turned by the game's own nights): on the 18th at B13 at 10:00 nothing started in 4000 frames. On the 19th at B13 event 1761 set 0x9E (f=6158) and 0x43 (f=6850) to 1; the morning of the 20th turned both to 2. On the 20th Saori (actor 5, the trigger of event 1861 at 334,414) was not on the map at 10:00, so nothing started. At 14:00 Boku walked by the pad to her, CIRCLE opened the talk (女性「よぉ、ご苦労さん」), and after about 3,300 frames of CIRCLE presses 0x4C and 0x60 became 1 together (`VC f=3847 day=20 14:00 map=B13001 mode=5 v4C 0->1`, then `v60 0->1`), the effect of event 1861. The morning of the 21st turned 0x4C to 2 and 0x5E from 0 to 2, so step 5 (event 1960, 0x5E below 2, day below 21) could no longer play. A 3000-frame watch had ended before the talk did.
- Timing: step 4 needs the morning turn of 0x43 from 1 to 2 and step 5 must play before the 21st, so the B13 sighting must fall on the 17th or 18th. Step 8 must play by the 25th.
- Before us: Saori brings the photo between the 23rd and 27th ([アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html)): exact. The speedrunners' list ([Best Ending notes](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo)): the C05 window is the 13th to 18th, the B13 sighting is from the 17th, not the 19th, and the photo comes two days after the sugar water. The sighting "on the 13th" ([香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html)) is the first day of event 1306.

</details>

### 🧩 The big yamame waits in the A01 pool from the 9th, but takes only the fly

The big yamame (ぬし) lives in one pool only, at A01. From the 9th, on your first visit there, it is the first fish of the pool; after that first meeting it is there on about one visit in eight, until it is caught: 15 % of the visits on which the pool holds any fish, and nearly one visit in five the pool is empty. It goes only for the special fly the uncle ties, and the chain of events that gives you the fly ends on the 12th at the earliest, so the 12th is the earliest catch, as players say. It measures 62.5 cm.

Status: 🎮 checked in the game with memory edits: the big fish placed first in the pool on the 9th, then on 5 of 40 later visits and on none once caught, was seen in memory. In Hunt 7 a fishing session at A01 on the 12th was played by the pad, with only the rod and the fly written: the fly picked in the field menu, the cast, and CIRCLE when the big fish swam under the float. It was hooked and landed, and the catch set 0x75 with a size of 625 (62.5 cm). Its 30 % turn toward the fly was not seen: in its 4 bite checks with the fly it never turned (with the plain lure it cannot).

<p>
<img src="img/game/fish-a01-pool-day9.png" alt="The A01 pool on the 9th at 10:00, the visit on which the game placed three fish there, the big yamame first" width="49%">
<img src="img/game/fish-a01-yamame-hooked.png" alt="Fishing at A01 on the 12th with the fly: the big yamame hooked, its shadow under the float and the line drawn tight" width="49%">
</p>
<p><sub>(left) The A01 pool on the 9th at 10:00, the visit on which the game placed three fish there, the big yamame first<br>(right) Fishing at A01 on the 12th with the fly: the big yamame hooked, its shadow under the float and the line drawn tight</sub></p>

<details><summary>Technical details</summary>

- Fish spawn (`src/m1.c`): spots H24 (up to 5 fish), A01 (8), B15 (4), D03 (6). At A01 only: with variable 0x2C == 0 and day 9 or later, 1 to 4 fish and the first is the big one (byte +0x6A = 1); with 0x2C set and 0x75 == 0, 15 % per map entry that the first fish is the big one. The count is `rand() % n` with n the spot's maximum, halved half the time, so it is 0 on 3 entries in 16 and there is no first fish: about 12 % of entries bring the big one.
- It turns toward the float only with lure `g_fishLure` == 3, and then 30 % per check, not 70 % (`rand() % 100 >= 30` gives the roll 255, above any bite chance; the other 30 % give 0, a turn whenever the chance is 0 or more, so never at luck 0 outside 10:00 to 15:59, where the fly's chance is -5). The hook does not need the turn: CIRCLE or CROSS hooks a swimming fish within 1,200 units of the float (`Fish_TryHook`). Hooking (`src/m3.c`) needs 0x75 == 0, 0x35 == 1 and lure 3; it sets 0x75 = 1, size 625 and diary page 7. 0x75 is the yamame ★ (slot 7 in [where each ★ comes from](#-where-each--comes-from-all-eight-kites-count-and-the-morning-glory-wants-9-nights)).
- The fly: event 906 (A01, day above 8, 0x2C == 0) sets 0x2C to 1; event 904 (19:00) 0x2C = 2 and 0x2D = 1; event 1006 (H06 or EV, 0x2D set, not the 30th) 0x31 = 1; event 1010 (hour below 16, 0x31 == 1, day above 5) 0x32 = 1, then + 1 each morning; event 1214 (H26, day above 2, hour below 16, 0x32 above 2) 0x35 = 1, the fly.
- Hunt 3, run y9: day 9 and 10:00 written to the clock copies, A01 loaded through a movie-mode warp. Deciding line: `fish f=4860 n=3 spot=1 day=9 v2C=0 v75=0 big=10000000` (3 fish, the first one big); after a reload `n=4 ... big=10000000`, then event 906 played (`v2C=1`).
- Hunt 5, run fish5: from a save state of the 12th reached by the game's own nights, 50 movie-mode warps to A01 at 10:00 with 0x2C written as 1, the pool read 250 frames after each load. With 0x75 at 0: 40 visits, 7 with no fish, 5 with the big one first (with 1, 1, 2, 3 and 4 fish). With 0x75 at 1: 10 visits, never.
- Hunt 7, runs yama1 and yama2 (interpreter with Exec breakpoints, from the save state of the 12th): the rod (0x0A) and the fly (0x35) written, a movie-mode warp to A01 at 10:00. Event 906 played and set 0x2C to 1; the pool held 2 fish, the big one first. Boku walked by the pad to event 4's trigger on the bank and fishing began (function 32). TRIANGLE opened the field menu, the desk's fishing page gave the lure list and CIRCLE picked the fly (`g_fishLure` 3); then CIRCLE cast. The bite compare in `Fish_Update` logged `chance=15 roll=255` 4 times for the big fish (the fly's 15 at 10:00 with luck 1; 255 is the 70 % miss). At f=8805 the big fish swam within 961 units of the float; CIRCLE ran `Fish_TryHook`, which set 0x75 to 1 and the catch to species 2, size 625, and the reel ran to its end. Runs fluck0 and fluck3 (the plain lure, [Jizo luck](#-jizo-luck-brings-more-insects-bites-and-tree-drops-never-bigger-insects)): the big fish's 4 checks all gave 255. The catch panel did not show in the captures.
- Before us: about 62 cm, the special fly, earliest on the 12th ([香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html), [アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html)): exact. New: the pool, the first visit from the 9th and the 15 %.

</details>

## Time, the house and the memory card

### 🧩 Every screen change costs minutes set by the letter of the screen you enter

The clock moves only when the screen changes and when an event ends. The cost of a screen change depends only on the first letter of the screen you enter, not on the distance walked. Players had four of the figures (house 4, forest 12, waterfall 7, well 2); here is the whole table. When an event ends the clock gains 4 more minutes, unless the event's script sets the time itself, as many do.

| You enter | Minutes |
|---|---|
| an A screen | 9 |
| a B screen | 12 |
| a C screen | 7 |
| a D screen | 7 |
| an E screen | 2 |
| a G screen (inside the house) | 4 |
| an H screen | 4 |
| H19 or H26 | 0 |
| an I or J screen | 0 |
| A19 from H27, the first time only | 21 more, once |
| the end of an event that does not set the time | 4 more |
| a fishing event at A01, B10, B15, D03 or H24 | 0:20 or 1:30, set by the event |

Status: 🎮 checked in the game: the clock was read before and after screen changes into each letter.

<details><summary>Technical details</summary>

- Three clock copies: A 0x80028FA0 (live), B 0x80028FB0 (the time after the next screen change), C 0x80028FC0 (the time the screen was entered). Phase byte `g_dayPhase`: 0 day, 1 evening.
- `Map_UpdateDoors` (`src/m1.c`, every frame) handles doors. The nearest door (`Map_FindNearestDoor`, then `Map_TargetDoor`) sets B = A + cost. The cost comes from `Clock_AddDoorTime` (`src/m1.c`): byte table `g_doorMinutes` indexed by the first letter of the destination map, skipped for H19 and H26. When Boku steps into the door's area (`Map_EnterDoor`) the map loads, then A = B.
- A19 from H27: + 21 once, under variable 0xD2 (`src/m1.c`). End of an event: `Event_Finish` (`src/m2.c`) adds 4 unless the script set the time. Script op 29 adds a time: 636 event scripts use it with 0:00 to cancel the 4 minutes, 128 with 0:04.
- `Clock_ApplyLimits` runs every frame: in the day phase it holds the clock at 17:00 once the hour is 17 or more; in the evening phase it holds it at 22:00.
- An in-script cap (script function 59, `Event_FuncSetTimeCap`, HHMM in `g_timeCapHour`) clamps only when the hour is at or past the cap's hour and the minute at or past its minute, so a 16:40 cap does not clamp 17:05. Events 171 (H02, day 1) and 114 (G07) use it.
- Hunt 3, runs t1 and t2: forced door changes between maps of each letter, clocks A and B logged before and after each change.
- Before us: "house 4 min, forest 12, waterfall 7, well 2" ([psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I), [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669)): confirmed. The three clock copies ([psyouloveme Technical/Emulator notes](https://docs.google.com/document/d/13ZZOnbLZNKF0AKbwMFBIEQbnJYXmqJn1UPqdrDgd8Us)): confirmed. New: the rule by letter and the rest of the table.

</details>

### 🧩 The 17:00 fetch waits for one of 17 screens; dinner is at 18:00

From 17:00 the day clock stops at 17:00 and waits. You are fetched ("play time is over") only when you head for one of 17 outdoor screens: the game decides it while it prepares the next screen. Heading into a house room other than the kitchen at that hour starts another event instead. On every other outdoor screen the clock stays at 17:00 for as long as you like, which is the speedrunners' "safe flip". After the fetch the evening begins, dinner starts at 18:00 and the family talk at 19:00. So both answers players give were right: the fetch comes at 17:00 or later, and dinner is at 18:00.

The 17 screens: A02, A04, A10, A13, B01, B14, B16, C01, C04, C11, D02, D04, E01, E03, H08, H17 and H21.

Status: 🎮 checked in the game: on the 5th, two unlisted screens held the clock at 17:00, the walk into H08 at 17:04 brought the fetch, then dinner at 18:00 and the family at 19:00.

<p>
<img src="img/game/time-fetch-h08-1704.png" alt="Day 5, entering H08 at 17:04: the 'play time is over' message, the house in view" width="32%">
<img src="img/game/time-dinner-1800.png" alt="Day 5, 18:00: the family at dinner in the kitchen" width="32%">
<img src="img/game/time-family-1900.png" alt="Day 5, 19:00: the family talk after dinner" width="32%">
</p>
<p><sub>(left) Day 5, entering H08 at 17:04: the 'play time is over' message, the house in view<br>(middle) Day 5, 18:00: the family at dinner in the kitchen<br>(right) Day 5, 19:00: the family talk after dinner</sub></p>

<details><summary>Technical details</summary>

- The fetch: `Event_CheckFetch` (`src/m1.c`) runs on clock B while the next screen is preloaded (`Map_PreloadEventsStep`, then `Event_PreloadStep`). It is skipped while `g_modeChanged` == 1 (set by a script warp, `Map_RequestLoad`, or by a change with no preload).
  - Day phase: hour 17 or more and the map name in list `g_fetchMaps` returns event 8, "play time is over". Any G map except G02 (the kitchen) returns event 0xFD7 instead.
  - Evening phase: hour 22 or more on an H or G map (G14 excluded) returns event 0x11, bedtime.
- The fetch event switches to the evening phase; the dinner scene G02110 starts at 18:00, the family scene G02200 at 19:00.
- Hunt 3, run t7 (exec breakpoint on 0x8001933C): day 5, 16:58 and a warp to H04 written in memory, then real door walks H03, H04, H08. H03 and H04 kept the clock at 17:00. Deciding lines: the H08 preload `fetchcheck f=5725 ... clk=5/17:04 name=H08100 ... flag=80`; dinner `clk=5/18:00 name=G02110` at frame 6455; the family `clk=5/19:00 name=G02200` at frame 7156.
- Before us: "Dinner time: 17:00 per ja.wikipedia and the speedrunners; the event scripts set 18:00" ([boku-ps1 secondary-sources notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/secondary-sources.md)) and "Frozen 17:00, safe flip areas" ([psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I)): both confirmed. New: the list of screens that fetch.

</details>

### 🔄 Stuck indoors on the 32nd: every house door opens at 8:00, no bath needed

Every door out of the house stays shut while the hour is 7, and again while it is 18. On a normal morning that never shows: breakfast sets the clock to 8:00 as it ends. On the players' 32nd the house loads the [first day's layout](#-the-empty-house-of-the-32nd-is-the-first-days-layout), which has no breakfast, so the clock stays at 7:00 and moves only by the 4 minutes of each room change. Walk between two rooms 15 times and it is 8:00: the doors open. The wiki's "until 8:00" is right; the bath a 2013 video suggests plays no part.

Status: 🎮 checked in the game, on a normal day 5 and on counter day 33.

<p>
<img src="img/game/house-g08-0730-door-shut.png" alt="Day 5, 07:30, in the room next to the entrance: the way out does nothing" width="49%">
<img src="img/game/house-g09-genkan-0804.png" alt="Day 5, the same way out at 08:00 leads to the entrance, 08:04" width="49%">
</p>
<p><sub>(left) Day 5, 07:30, in the room next to the entrance: the way out does nothing<br>(right) Day 5, the same way out at 08:00 leads to the entrance, 08:04</sub></p>
<p>
<img src="img/game/house-day33-kitchen-0700.png" alt="Counter day 33, 07:00: empty kitchen, no breakfast, the back door shut" width="49%">
<img src="img/game/house-day33-outside-0808.png" alt="Counter day 33, 08:08: Boku outside the kitchen's back door after 15 room changes" width="49%">
</p>
<p><sub>(left) Counter day 33, 07:00: empty kitchen, no breakfast, the back door shut<br>(right) Counter day 33, 08:08: Boku outside the kitchen's back door after 15 room changes</sub></p>

<details><summary>Technical details</summary>

- The house exits are events on interaction spots, for example 4012 (G08 to the entrance G09) and 4008 (the kitchen's back door to H07). Their start condition is "hour != 7 and hour != 18".
- On counter day 33 the kitchen loads G02000, with no breakfast; on other mornings the breakfast event sets 8:00.
- Hunt 3, run q2a: day 5, G08 at 07:30, interaction with 4012: no event. The same at 08:00: the event runs and Boku is in G09 at 08:04.
- Hunt 3, run q2b: warp to G02 on counter day 33 at 07:00; G02000 loads. The back door (4008) does nothing; 15 forced G02 and G01 changes take the clock from 07:00 to 08:00 in 4-minute steps (`after G01 ... map=G01000 A=33/08:00`); at 08:04 the same interaction opens the door and Boku is at H07 at 08:08 (`map=H07000 A=33/08:08`). Forced: clock and warp written in memory, Boku's position and facing, the door changes, circle pressed through the pad.
- Before us: "until 8:00" ([ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF)) and "a visit to the bath may be needed first" (a 2013 video), in our [community notes](community-knowledge.md). Corrected: only the hour matters.

</details>

### ✅ A save on the players' 32nd is an ordinary one-block save

RENOTE says the bug loses no save; a walkthrough warns that it may damage the memory card. On every day a player can reach, RENOTE is right. A save on the 32nd and the days after is the same as any other: one block, the same size, a new file or the one you chose, titled "August 33" in the console's card manager (the game's own count, one above the players'). The save never formats a card unless the card is unformatted and you say yes, and it never writes any file but the chosen one.

Status: 🎮 checked in the game, on a scratch memory card file, never a real card.

<p>
<img src="img/game/card-day33-save-done.png" alt="Counter day 33: 'save finished', two files in the list, the text still fading in" width="49%">
</p>
<p><sub>Counter day 33: 'save finished', two files in the list, the text still fading in</sub></p>

<details><summary>Technical details</summary>

- Save code in the TITLE overlay: state machine `Card_SaveUpdate` (`src/ovl/title/title.c`), state struct at 0x80025AF0. A new file is named BISCPS-10088-<n>; MemCardCreateFile asks for 1 block, then MemCardWriteFile writes a fixed 4480 bytes whatever the day. An overwrite writes only the chosen file; formatting happens only on an unformatted card, after a yes.
- Hunt 3, run q3a: saves on day 5 and counter day 33 to new files, the diary opened by memory writes (mode 11) and the bed and save menus answered with pad presses. The card then held file 1 titled "August 5" and file 2 titled "August 33", each 4480 bytes in one block.
- Before us: "Save safety" ([RENOTE](https://renote.net/articles/40346), [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html)): RENOTE confirmed for counter days 33 to 36; the only harm is on days no player reaches by sleeping, next finding.

</details>

### 🆕 Past day 129 the file title reads junk, and on day 140 the save never ends

The save's file title is "Boku's memories", the month and the day, drawn from a list of 13 pictures: the ten digits, then three words. The tens digit of the day picks from that list directly, so days 100 to 129 get a word where the digit should be, and from day 130 the game reads past the end of the list. On day 130 the file is still written, listed in the game as 8月D0日. On day 140 the title points outside memory and the save stays on "writing, do not remove the card" for good. By then the game has already made the new file on the card: one block, empty. Every other file on the card is untouched. No player gets there by sleeping, since the game [freezes on counter day 37](#-the-freeze-is-not-random-an-outfit-that-does-not-exist).

Status: 🎮 checked in the game, on a scratch memory card file, never a real card.

<p>
<img src="img/game/card-day130-file-in-list.png" alt="The day 130 file in the game's list as 8月D0日, and the day 140 save asking whether to use a new file" width="49%">
<img src="img/game/card-day140-writing-forever.png" alt="Day 140: still 'writing, do not remove the memory card' about 1900 frames later" width="49%">
</p>
<p><sub>(left) The day 130 file in the game's list as 8月D0日, and the day 140 save asking whether to use a new file<br>(right) Day 140: still 'writing, do not remove the memory card' about 1900 frames later</sub></p>

<details><summary>Technical details</summary>

- `Card_MakeSaveTitle` (`src/ovl/title/title.c`) builds the title from glyph table `g_saveTitleParts`, 13 entries: digits 0 to 9, the title, "August" and "day". The tens digit indexes it directly. Past the end, entry 13 is 0x00540000 and entry 14 is 0xA4000048, read as string pointers.
- Day 140 reads 0xA4000048, which is not memory. The string copy never ends: the emulator logged reads running from 0xA400xxxx up to 0xA412xxxx in that one copy. A console should take a bus error there. MemCardCreateFile has already run, so the card keeps a directory entry for a one-block file with no data.
- Hunt 3, run q3b, on a copy of the run q3a card: day 130 wrote file 3, titled "August 0" in the card header. Day 140 created directory entry 4 (BISCPS-10088-4, one block) and stayed on "writing" from frame 11022 to the last capture at frame 12912. Byte compare of the card before and after: only directory frames 3 and 4 and block 3 changed; blocks 1 and 2, the earlier saves, are identical; block 4 is empty.
- Day 130 shows an empty string for entry 13 in the emulator; on a console 0x00540000 mirrors main RAM, so the title may read differently there (not tested).
- See also [the day is one byte](#-the-day-is-one-byte-and-the-diary-cannot-print-255), which first read this list.
- Before us: nothing; the walkthrough's warning ([香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html)) names no day.

</details>

## Leftovers

### 🆕 A switch that skips every movie

The program keeps a switch, on in the data, that lets every movie play: the opening, the bedtime films, the staff roll. Turned off, the game goes on as if each movie had just ended. Nothing in the game ever touches it; it reads like a tool the developers used to get through the game faster. Forcing it off in the emulator skipped the staff roll and went straight to the ending film, which is how the ending pictures above were taken.

Status: 🎮 checked in the game.

<details><summary>Technical details</summary>

- `g_moviesOn` is 1 in the data and no code writes it; `Movie_PlayList` (`src/m2_4.c`) plays no movie when it is 0.
- Hunt 3, ending runs: 0 written to `g_moviesOn` before the staff roll; the ending film started at once.

</details>

### 🆕 A debug switch nothing turns on, and a developer menu nothing calls

The routine that runs every event can print a debug panel: the clock, the event number, a flag count and the list of loaded characters. It does so only when a debug byte is set, and nothing in the game ever sets it. The same byte also turns on hit-box drawing and a pad-driven editor. Forcing it in the emulator crashed the game at once, and so did forcing the launcher below: the debug text routine all of them print with was never set up. Its glyph buffer is given only by a font loader nothing calls, and the routine that would put the text on screen has no caller either. The developers' build must have called those two routines. With them hooked into the main loop by a memory edit, the text works on this disc: the debug byte then shows the panel without a crash, the launcher below shows its screens and starts the game, and a second debug byte shows the kite's wind figures and a tuning list.

The title screen code also keeps a developer launcher: a list of 12 entries named after the game's parts (GAME, DIARY, MOVIE, MEMORY, ENDING_OTI and others) with a map number and day picker clamped to 1 to 31, and a "DEMO GAME" entry. No code calls it.

Status: 🎮 checked in the game, with memory edits: nothing turns the bytes on or calls the launcher, so the font loader and the draw routine were hooked in by hand (see the technical details). The panel showed at breakfast on the 1st; the launcher, put into the title screen's table, showed the map picker, the KAGO list and DEMO GAME, and its GAME entry started the field on the 1st; in the kite the second byte showed the wind and the tuning list. The hit boxes and the pad-driven editor did not show; the absence of callers is read in the code. This corrects Hunt 4, which saw only the crash and wrote that the panel cannot show on this disc.

<p>
<img src="img/game/debug-panel-breakfast.png" alt="The debug panel over breakfast on the 1st: YAJI_POS and YAJI_ANG, six [nn,nn] character entries, then 0006_01, EVENT 6, FLAG 0" width="49%">
<img src="img/game/debug-kite-tuning.png" alt="The kite with the second debug byte: the wind lines and the tuning list INIT_SPD, BACK_SPD, KASOKU, KIHON_W and more" width="49%">
</p>
<p><sub>(left) The debug panel over breakfast on the 1st: YAJI_POS and YAJI_ANG, six [nn,nn] character entries, then 0006_01, EVENT 6, FLAG 0<br>(right) The kite with the second debug byte: the wind lines and the tuning list INIT_SPD, BACK_SPD, KASOKU, KIHON_W and more</sub></p>
<p>
<img src="img/game/debug-launcher-screens.png" alt="The developer launcher: the map picker INPUT MAP NUMBER, AREA NUMBER H02000.TXT, GAME, 1DAY; the KAGO list; DEMO GAME, AMI OFF" width="100%">
</p>
<p><sub>The developer launcher: the map picker INPUT MAP NUMBER, AREA NUMBER H02000.TXT, GAME, 1DAY; the KAGO list; DEMO GAME, AMI OFF</sub></p>

<details><summary>Technical details</summary>

- `Event_Update` (`src/m2.c`) is the per-frame event runner, called through `Event_RunFrame` while an event runs. Its print block (clock, "EVENT %d", "FLAG %d", one "[%02d,%02d]" per loaded character) runs only `if (g_debugDisplayOn != 0)`. `g_debugDisplayOn` is 0 in the data and its only stores write 0 (`Field_StartDemo`). It also gates hit-box drawing in `Field_CheckTriggers` and the editor `Debug_UpdateArrowCursor`.
- A step mode toggled by START (`Debug_PlaceActorAtCursor`) is gated by `g_debugKeys`, also 0 in the data and only ever cleared.
- TITLE overlay `Debug_UnusedLauncher`: R1 and L1 (pad bits 0x8 and 0x4, not up and down) step through a list of 12 part names, one shown at a time, with row -1 for DEMO GAME, and start enters mode `index + 5`; its sub-screen `Debug_LauncherMapPicker` asks for a map number and a day clamped to 1 to 31. No call and no pointer to it exists anywhere in the executable or the overlays.
- Mode 17, a flag and clock editor (`Game_VarEditorUpdate`, `Debug_VarEditorUpdate`: a cursor over the 256 event variables, the day, hour and minute, all clamped), is reachable only through a mode number taken from event data (`Event_FuncSetMode`); whether any event asks for it is open. Hunt 2, run c2: writing mode 17 overwrote the CPU's exception vector at 0x80000080 within one frame with graphics packet words, and the next exception stopped the emulator on a reserved instruction there, the same crash as the debug switch. Which write does it is open.
- The debug text: `Debug_PutChar` (`src/m1.c`) takes each glyph primitive from `**g_debugTextPrimSlot`, a pointer set only by `Debug_UnusedLoadFont`, which has no caller; in the game it is 0, so the first letter is written through the word at address 0, onto the bottom of memory where the exception vector sits. `Debug_UnusedDrawText`, which would add the glyph chain to the screen, has no caller either.
- Hunt 4, run launcherw: on the title screen the four entries of `g_titleScreenTable` (0x80081768) written to `Debug_UnusedLauncher`; with the interpreter the CPU stopped within a frame on a store address error at 0x8002257C, inside `Debug_PutChar`. With the faster recompiler (run launcher) it stopped on the reserved instruction at 0x80000080, the crash of runs r12 and c2. That the mode 17 crash is the same routine fits but was not traced.
- Hunt 7, runs dbg1 to dbg3, launch1 and kdbgkeys (interpreter): a 28-word routine written over the never-called `Host_UnusedSave` (0x8005D320), and the main loop's call to `Fade_Update` (`Game_MainLoop`, 0x80011E2C) pointed at it. On its first call it runs `Debug_UnusedLoadFont(512, 224, &g_primNext)` and `Debug_UnusedBeginText`; on each later call `Debug_UnusedDrawText(g_ot)` and `Debug_UnusedBeginText`; then it jumps on to `Fade_Update` with its arguments intact. Results:
  - dbg1: `g_debugDisplayOn` written to 1 on the 1st: the panel over breakfast (the image above) with no crash, the position and angle lines, one entry per loaded character, EVENT 6 and FLAG 0. Hit boxes were not seen at A09, and the arrow cursor of `Debug_UpdateArrowCursor` did not move with pad 2.
  - launch1: the four entries of `g_titleScreenTable` written to `Debug_UnusedLauncher` on the title screen: row 0 showed the map picker (INPUT MAP NUMBER, AREA NUMBER H02000.TXT, GAME, 1DAY), row 4 the KAGO list, row -1 DEMO GAME with AMI OFF. START on row 0 entered mode 5 and the field opened in H02 on the 1st at 7:00.
  - kdbgkeys: `g_debugKeys` written to 1 in the kite (`Tako_FlightScreen`): two lines with the wind speed and its target; pad L2 then turned on `Tako_DebugDrawParams`, the list of tuning values (INIT_SPD, BACK_SPD, KASOKU, KIHON_W and others) with their figures.
- Hunt 1, run r12: 1 written to `g_debugDisplayOn` on day 1; the emulator stopped on a reserved instruction at the exception vector, where a development kit would have its handler.
- Before us: no debug menu was known for the PS1 game; the PS2 sequel's is documented on [TCRF (archive)](https://web.archive.org/web/20221225065817/https://tcrf.net/Boku_no_Natsuyasumi_2:_Umi_no_Bouken_Hen). New.

</details>

### 🆕 64 files on the disc that nothing loads

The disc has 305 files in the game's own list, and the code never loads 64 of them. Most are harmless: three identical dummy files, loose copies of item and photo pictures that the game reads from packed files instead, sound banks later merged into one, and the opening frames of the diary and the insect book, most identical to the ones used. A few exist nowhere else: an alternative insect-book page, a small picture named KAGO2, one named TBOKU, and a file named TEST.BIN that partly matches an insect model. The movies and the music stream are not on the list: the game opens them by name.

Status: 🎮 partly checked: breakpoints on both load functions saw 36 different files loaded over the boot, the title, 18 field areas, the last day, the staff roll, the ending film and the save screen, none of them one of the 64. Hunt 6 added the sumo (17 bouts, a cage pick and the tier screen) and a bedtime diary with its save screen: 16 more files, none of the 64. The insect book, the kite and fishing were not watched, and none of the 64 was shown.

<details><summary>Technical details</summary>

- The executable's file table has 305 entries (`g_fileCount` = 0x131, names at `g_fileNames`). Files are loaded only by index, through `File_Load`, `File_LoadAsync` and `File_GetSize` (size). Every constant index passed to them in `src/` was collected, plus the computed ranges: the books (Z_A/Z_N 0x10A to 0x115, MOPA/MOPN 0x74 to 0x7F, TOPA/TOPN 0xF7 to 0x102, 0x88 and 0x103), fishing (0x23 to 0x25 by species, 0x27, 0x28) and the containers used as virtual files (EV.BIN 0x1D, H_FILES 0x2B, M_FILES 0x8F, NIKKI.BIN 0x95). The two functions that were still in assembly at the time of that scan load nothing. Four lookup functions are never called: `File_UnusedCdSeek`, `File_UnusedSearch`, `File_UnusedFindByName`, `File_UnusedFindByPart`.
- The 64 files with no loader:
  - DAMMY2, DAMMY3, MZ.BIN: three identical 576-byte dummies;
  - BO00 (its data is also in H_FILES), BO01 (identical to FS00);
  - DOPA1 to 6 and DOPN1 to 6: diary book-opening frames, mostly identical to Z_A and Z_N; DOPA6 differs from Z_A06, DOPN2 is the notebook cover at 272 pixels wide instead of 320;
  - FISH01 (contained in FISH00), MZ01 (contained in MZ00);
  - MZ_A01, MZ_A08, MZ_N01, MZ_N08: insect-book opening frames (MZ_A01 = MZ_N01 = MZ_N08);
  - KAGO2: a small picture found nowhere else;
  - M_S02000: an alternative insect-book page to M_S01100, which the book always loads (0x93);
  - SBP01 to 13 and SBP14_01 to 19: loose copies of the pictures packed in PK_ITM and PK_PHO;
  - S_A_AREA.SE, S_B_AREA.SE, S_C_AREA.SE, S_D_AREA.SE, S_H_AREA.SE: per-area sound banks whose parts are in ONMEM.BIN;
  - TBOKU (unique), TEST.BIN (partly matches MI23).
- Also never loaded by index, but used: the 25 IKI movies and the XA stream (opened by name through DsSearchFile), SYSTEM.CNF, the executable, __STR, the _DATA folder entry and the three containers loaded through their own slots. With the 64, that makes 97 indexes with no loader call.
- Hunt 5, runs mtest2, files5 and endstar (interpreter, breakpoints on `File_Load` and `File_LoadAsync` logging the first load of each index): the boot and the title (mtest2), movie-mode warps on the 12th to A01, A09, A11, A18, B03, B13, C02, C05, C18, D09, D16, E02, G06, G17, H03, H21, H24 and I34 (files5), and the 31st from the departure scenes to the save after the ending (endstar). Indexes loaded: 6, 8, 28, 30, 31, 34, 44, 45, 50, 52, 53, 115, 128, 130, 144, 146, 149 to 153, 158, 166, 178, 224, 225, 244, 261, 264 to 271. None is one of the 64.
- Hunt 6, runs weak17 and diaryfl (same breakpoints): a new game to the title and the first field, then the sumo on the 18th entered by a mode write: indexes 77, 79, 80, 81, 84, 112, 114 (MI23 to MI60, the fighters' models), 129 (MUSI.OVL), 147 (M_S01100), 211, 213, 214, 215, 218, 221 (SMI00 to SMI10). From a save state of the 16th, the diary and the save screen: 47 (KABU_02.KBD, at the day change), 149, 150, 151, 225, 265 to 271. None is one of the 64.
- Before us: no player source names these files; no debug menu is known for the PS1 game ([TCRF, BN2 (archive)](https://web.archive.org/web/20221225065817/https://tcrf.net/Boku_no_Natsuyasumi_2:_Umi_no_Bouken_Hen)), and none of these files is one. New.

</details>

### 🆕 Four map areas no door and no event reaches

The disc holds 165 map areas in 555 map files. Four of them, I11, I17, I30 and J00, can be reached by no door and no event. Each is made of files found nowhere else; J00 alone has six variants. Only I30 holds an event, the day 28 event 2805, and that event also exists in another room; since no route leads into I30, this copy never starts in normal play (forced in, it does start: see the technical details). Forced in through an event's own map change, the three I areas load and show one still view each: Boku on the rope inside a stone well (I11), a mountain range under a summer sky (I17), a house at night with lit windows (I30). J00 stops the game as it loads: the routine that picks a map's variant has entries for the letters A to I only, so any J name makes it read a misaligned word and the game stops. With that routine skipped, J00 shows a hand with a red ribbon tied round the wrist, in front of a car's dashboard and radio.

Status: 🎮 partly checked: each area was forced in by changing the target of an event's own map change, and J00 also needed the variant routine skipped; that no door or event leads there is read in the code. In Hunt 6 event 2805 ran in I30 at 19:30 and set its variable, but its move to G14 did not come in the time watched; and Boku walked by pad input into a door whose target was renamed J00 in memory, which stopped the game at the same misaligned read.

<p>
<img src="img/game/unused-map-i11.png" alt="Unused area I11: Boku hanging on a rope inside a stone well" width="24%">
<img src="img/game/unused-map-i17.png" alt="Unused area I17: a mountain range under a summer sky, Boku standing in the air in front of it" width="24%">
<img src="img/game/unused-map-i30.png" alt="Unused area I30: a house at night with two lit windows, Boku standing on its roof" width="24%">
<img src="img/game/unused-map-i30-event2805.png" alt="I30 at 19:30 after event 2805 started: the same house, Boku moved off the roof" width="24%">
<img src="img/game/unused-map-j00.png" alt="Unused area J00: a hand with a red ribbon round the wrist in front of a car dashboard and radio" width="24%">
</p>
<p><sub>Left to right, top to bottom.<br>(1) Unused area I11: Boku hanging on a rope inside a stone well<br>(2) Unused area I17: a mountain range under a summer sky, Boku standing in the air in front of it<br>(3) Unused area I30: a house at night with two lit windows, Boku standing on its roof<br>(4) I30 at 19:30 after event 2805 started: the same house, Boku moved off the roof<br>(5) Unused area J00: a hand with a red ribbon round the wrist in front of a car dashboard and radio</sub></p>

<details><summary>Technical details</summary>

- A map is entered in only two ways: a door (`Map_EnterDoor` with a door entry, the target name at +0x28), or script op 10 (`Event_CmdGotoMap`, `src/m2_2.c`), a 3-letter name passed to `Map_RequestLoad`, which has no other caller. No map name is built with a format string: neither the executable nor the overlays hold a "%c%02d"-like pattern.
- The door lists of all 555 map files in M_FILES target 121 areas; op 10 (the bytes 0A 04, a name, 00, scanned in EV.BIN and every map file) adds G05 and 39 I areas.
- Areas in neither set: I11 (I11000), I17 (I17000, I17100), I30 (I30000), J00 (J00000 to J00005). They have no doors; only I30000 has an event (2805, which also exists in G14204). Each file's sha1 differs from every other map file. The executable names I11.BIN, I17.BIN and I30.BIN only as separate disc files; J00 appears nowhere outside M_FILES.
- Hunt 3: a movie-mode warp to J00 (day 5, 07:00 and 14:00) went back to the field after 28 frames without loading it; a second warp right after it, to I17 and then I30, stayed in the loading mode for good.
- Hunt 5, runs mapsI11, mapsI17, mapsI30, mapsJ00 and mapsJ00b (interpreter, from a save state of the 23rd reached by the game's own nights, the wolf photo scene started as in [the wolf photo](#-the-wolf-photo-is-a-chain-of-nine-steps-from-the-13th-to-the-27th)): an execution breakpoint on `Map_EnterWarp` replaced the scene's target G17 in `g_warpMapName` by the unused name. I11, I17 and I30 loaded as I11000, I17000 and I30000 and stayed in the field for the 1200 frames watched. J00 stopped on a load address error at 0x80030D54 in `Map_PickVariant` (an unaligned word at 0x800CA9F6): `g_evVerData` (EVVER.BIN) starts with 9 offsets, one per letter A to I, so for J the routine takes the 10th word, the A list's count 0x0E, as an offset. With a breakpoint returning from `Map_PickVariant` with the name J00000, J00 loaded. In the code doors complete their target's name through the same routine (`Map_ResolveTarget`), so a door to J00 would stop the same way; this was not run. In hunt 3 the movie-mode warp to J00 went back to the field without loading it.
- Hunt 6, run i30ev (recompiler, from a save state of the 28th, movie-mode warp to I30 at 19:30 with `g_dayPhase` written as 1, else the clock falls back to 17:00 and the event's hour test fails): event 2805 is a load-time event (`call@load fn27(9)`); it set Boku at x = 1000 (off the roof, picture), then `fn2(16)` set variable 0x16 to 1 (f=260, 0xFE also became 1). The op 10 to G14 that follows a 90-frame wait did not change the screen in the 2300 frames watched: the house stayed on screen at 19:30.
- Hunt 6, run j00door (interpreter, a save state of the 16th, a warp to A18): the A17 door's target renamed J00 in the loaded map data, then Boku walked into it by pad input. The game stopped with a load address error at 0x80030D54 (unaligned word 0x800CA9F6), the same as the forced load: a door to J00 stops in `Map_PickVariant` too.
- Before us: no source covers unused maps. New.

</details>
