# Open questions

Twenty questions about how the game works that the community has not settled and that the code or the emulator can answer. A checked box is answered in [discoveries.md](discoveries.md). What the community already believes, with sources: [community-knowledge.md](community-knowledge.md).

## August 32nd

- [x] 1. Why can the diary cursor reach the lamp cord when the cord is not drawn? Is the cord's spot always in the cursor's move table, with only the drawing tied to the hour? Ayabe's 2010 tweets describe this, but nobody has shown it in code, and it is the root of both the August 32nd bug and daytime bedtime.
  Answered: [the lamp cord](discoveries.md#-the-lamp-cord-one-cursor-move-forgets-to-check-the-hour).
- [x] 2. Which menus lead into day 32? Ayabe names Summer memories; Dengeki adds Continue, while an earlier project measured that Continue on a cleared file goes back to the title. The answer fixes the exact trigger every guide copies.
  Answered: [Summer memories](discoveries.md#-summer-memories-sets-the-clock-to-the-32nd), not [Continue](discoveries.md#-continue-on-a-cleared-file-does-not-lead-to-the-32nd).
- [x] 3. What does the game read for day 32 and later from data built for 31 days: the diary page table kept in the save, the day masks that pick each map's variant, the per-day event checks? Players see an empty house, then broken people, then garbled diary text; the code should show which out-of-range read causes each one.
  Answered: [what the game reads after the 31st](discoveries.md#-what-the-game-reads-after-the-31st), [the empty house](discoveries.md#-the-empty-house-of-the-32nd-is-the-first-days-layout) and [the noise skins](discoveries.md#-the-familys-noise-skins-are-the-games-own-program).
- [ ] 4. Why is Boku stuck indoors at the start of day 32, and until when? The wiki says until 8:00, a 2013 video says a visit to the bath may be needed, a 2006 live thread simply went out; nobody explains it.
- [x] 5. On which day does the game freeze, and in what code? Reports say the 33rd, 34th, 36th, 37th or 39th, "while saving", "after sleeping" or "at a meal"; the wiki marks it as needing checking, and the 34/36/39 trio first appears in a parody page. A deterministic answer, or the list of what makes it vary, would end ten years of conflicting reports.
  Answered for the main route: [the freeze](discoveries.md#-the-freeze-is-not-random-an-outfit-that-does-not-exist); a freeze while saving has a lead read in the code only (an address error on a console, in [the noise skins](discoveries.md#-the-familys-noise-skins-are-the-games-own-program)).
- [ ] 6. Does a save written after day 31 hurt the memory card or the other files on it? RENOTE says no save is lost, a walkthrough warns of card damage.
- [x] 7. How far can the day counter go, and does it wrap? A 2023 video shows a diary dated 8月255日 without saying how it got there; if the counter is one byte, the next day is 0. If the freeze can be avoided "with a knack", as Dengeki says, the counter's size and every table indexed by the day set the true last day.
  Answered: [one byte, and the diary cannot print 255](discoveries.md#-the-day-is-one-byte-and-the-diary-cannot-print-255); the wrap to 0 stops on a division by zero; an insect's capture label can print 255; how the 8月255日 video was made is still open.

## Other bugs and tricks

- [ ] 8. Is daytime bedtime the same path as a normal night (diary written, clock moved to morning, everything a night resets), or does it skip part of the night's work? Speedrunners use it; the wiki calls it a production mistake.
- [ ] 9. Why does a bee sting send Boku home without spending time, and which screens never get the 17:00 dinner fetch? Both are speedrun tools known only from play.

## Endings and the second playthrough

- [x] 10. Which events set the 15 ★, and why is one of the 16 slots never set? An unused slot may be a cut event. A speedrun RAM watch leaves two of the 16 bits unexplained and names no kite or morning glory bit. It also settles whether all eight kites count, which GameFAQs denies.
  Answered: [where each ★ comes from](discoveries.md#-where-each--comes-from-all-eight-kites-count-and-the-morning-glory-wants-9-nights) and [the unused slot](discoveries.md#-only-the-number-of--picks-the-ending-and-a-16th--was-cut); still open: which of slots 4 and 12 is the summit and which the snake skin.
- [x] 11. Which band of ★ plays which ending film? Fan sites number the endings in opposite orders and one calls the 4 to 6 band the "true" ending; the code's mapping is neither ascending nor descending.
  Answered: [only the number of ★ picks the ending](discoveries.md#-only-the-number-of--picks-the-ending-and-a-16th--was-cut).
- [x] 12. What does a cleared file change in a new game besides the rainbow syrup (虹色スペシャル) on the 4th? Players know only the syrup; at least two events check for a clear.
  Answered: [the rainbow syrup needs a cleared save on the card](discoveries.md#-the-rainbow-syrup-needs-a-cleared-save-on-the-card-not-a-cleared-game): exactly two events, the syrup and a dinner line on the 15th.

## Insects, sumo, luck and fishing

- [ ] 13. How many insects does the game hold: 60 book entries, 61 ids, or the wiki's 64? An extra id or an empty book slot may be an insect cut from the game.
- [ ] 14. What does the Jizo fortune change: beetle odds, insect size, rare spawns, kite wind, or nothing? The wiki, the speedrunners and GameFAQs give three different answers, and the good-wind days (11th, 13th, 21st) may be fixed or luck-driven. Does the rokuyō the official guide prints for each day mean anything to the code?
- [ ] 15. What is the sumo level table, and which wins count toward it? One walkthrough says only strong-tier wins and a 15-a-day cap on the weak tier; the speedrunners say medium wins count once and King wins twice. Both tables stop at what play could show.
- [ ] 16. On which days is sumo closed: the 15th and 30th, or the 15th, 19th and 30th? The same author gives both.
- [ ] 17. What decides the big yamame and the wolf: where and when each can appear, and the full list of conditions behind the wolf photo, which a walkthrough calls "a great many"? The speedrunners' list (ghost dog sightings, sugar water, Saori's camera) and the walkthroughs' deadlines for Shirabe, the beehive and the morning glory each differ by a day.

## Time

- [ ] 18. What does each screen cost in minutes, and when is dinner: 17:00 as the wiki and speedrunners say, or 18:00 as the event scripts set? Every route and every "before 10:00" item window depends on it.

## Leftovers

- [x] 19. Does the PS1 executable hide a debug menu, level select or staff pages like the PS2 sequel's? None is known; the sequel's sits behind a cheat code.
  Answered: [a debug switch and a developer menu, both unreachable](discoveries.md#-a-debug-switch-nothing-turns-on-and-a-developer-menu-nothing-calls).
- [ ] 20. Are there unused voice lines, events or maps on the disc? The PSP port's new events reuse Boku lines recorded for the PS game, and the prototype had no voices at all.
