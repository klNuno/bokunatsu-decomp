# What the community already knows

What players, the press, the developer and earlier projects said about Boku no Natsuyasumi (PS1, SCPS-10088) before this project read the code for itself, gathered on 2026-11-16. Japanese sources come first because the game never left Japan. A claim goes in only when its source could be opened. Nothing here is trusted until this project's own code reading confirms it. The open questions drawn from the gaps are in [mysteries.md](mysteries.md), and this project's own findings in [discoveries.md](discoveries.md).

What the Status column means:

- `code`: read in the code or data, or measured in an emulator, by an earlier technical project.
- `observed`: players or the press report seeing it in play.
- `rumour`: told without proof, or contradicted by a better source.
- `official`: the developer or publisher said it.

Contents: [August 32nd](#august-32nd-8月32日), [other bugs and tricks](#other-bugs-and-tricks), [endings and the star events](#endings-and-the-star-events-), [second playthrough](#second-playthrough-and-the-finished-file), [insects](#insects), [beetle sumo](#beetle-sumo-虫相撲), [fishing, kites, Jizo luck and items](#fishing-kites-jizo-luck-and-items), [time and daily rules](#time-and-daily-rules), [development and cut content](#development-and-cut-content), [speedrun](#speedrun), [technical](#technical), [myths and legends](#myths-and-legends), [earlier projects](#earlier-projects).

## August 32nd (8月32日)

| Topic | Known | Status | Source |
|---|---|---|---|
| The root bug | On the diary screen the lamp cord (top left) is drawn only at night, but its spot stays clickable all day; clicking it writes the diary and sleeps | official | Ayabe, 2010-09-01, tweet 22633002326, collected at [posfie](https://posfie.com/@ayabekaz/p/UQLhpiE) |
| Trigger | Open a cleared file from Summer memories (夏休みの思い出), open the diary, put the cursor on "back" (もどる), press up, click: a cleared file is on the 31st, so the next day is the 32nd | official | Ayabe tweet 22633910243 at [posfie](https://posfie.com/@ayabekaz/p/UQLhpiE); steps in [Dengeki 2024](https://dengekionline.com/article/202409/16259) |
| Trigger, 2010 press version | ITmedia's steps add a yes/no prompt after the click, answered "yes" | observed | [ITmedia Gamez, 2010-08-12 (archive)](https://web.archive.org/web/20190111151249/http://gamez.itmedia.co.jp:80/games/articles/1008/12/news059.html) |
| Second entry point | Dengeki says Continue (途中から続ける) on the cleared file works too. An earlier project measured that Continue on a cleared file goes back to the title | rumour | [Dengeki 2024](https://dengekionline.com/article/202409/16259); contradicted by [boku-ps1 save-format notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md) |
| Discovery | Found about two years after release (so around 2002); at first it was used only as a trick to reach the next day without sleeping | official | Ayabe tweet 22632166385 at [posfie](https://posfie.com/@ayabekaz/p/UQLhpiE) |
| Why it does not crash at once | No data exists for the 32nd; the game's "drivers" are robust and keep running in a broken state; meaningless data from other memory is pushed to the screen, which gives the horror look. Ayabe says he is still puzzled how it runs | official | Ayabe tweets 22634401853, 22634676001, 22636087555 at [posfie](https://posfie.com/@ayabekaz/p/UQLhpiE) |
| Testing | Ayabe says the game was debugged thoroughly (かっちりデバッグ) and the bug still got through | official | tweet 22633262748 at [posfie](https://posfie.com/@ayabekaz/p/UQLhpiE) |
| Symptoms | Day number missing, broken graphics, nobody at home or outside, people transparent or with blue backs, music stops, garbled text, frequent freezes | observed | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [RENOTE](https://renote.net/articles/40346) |
| Day by day | 32nd: the house is empty. 33rd: the family is back but broken (half torsos, floating limbs, an uncle made of coloured blocks). 34th: the diary shows garbled text. 36th: almost every character is unrecognisable and the game freezes after Boku sleeps | observed | [Superpixel 2023](https://www.superpixel.com/article/595033/glitch-made-family-game-into-urban-horror-legend-here-comes-its-sequel) |
| The 32nd, live report | A 2006 2ch thread played it live: no breakfast and nobody home; knocking down the beehive makes the aunt appear; in the workshop an uncle with only an upper body drops from above and stands where nobody can stand; Moe's room is shut; the insect net cannot be held; the bridge by Saori's camp is gone; the TV is silent; the uncle sits on the veranda at 16:00 only when seen from there; the screen goes black at dinner time | observed | [kowai2ch matome of the 2006 thread](http://blog.livedoor.jp/kowai2ch/archives/50634901.html) |
| The 33rd, live report | At breakfast Boku's back of head is red and his forehead see-through, the sister is a lower body only, the aunt lacks head and an arm, the uncle is all blue | observed | [kowai2ch](http://blog.livedoor.jp/kowai2ch/archives/50634901.html) |
| Symptoms, 2010 press | People vanish, the cicadas stop, voices are heard where nobody is, the diary is incoherent, messages are garbled, Boku cannot leave the house; each night's sleep makes it worse until Boku himself breaks and the game freezes | observed | [ITmedia Gamez, 2010-08-12 (archive)](https://web.archive.org/web/20190111151249/http://gamez.itmedia.co.jp:80/games/articles/1008/12/news059.html) |
| Stuck indoors | Boku cannot leave the house for a while at the start of the day; ja.wikipedia says "until 8:00 on the 31st", most likely a typo for the 32nd. The 2006 thread went outside; a 2013 video says a visit to the bath may be needed first | observed | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [Dengeki 2024](https://dengekionline.com/article/202409/16259), [kowai2ch](http://blog.livedoor.jp/kowai2ch/archives/50634901.html), [YouTube "8月34日", 2013](https://www.youtube.com/watch?v=9VEbGSiKSgM) |
| Faces and bodies | Boku's face looks like a mosaic; a family member at the table is half transparent | observed | [Dengeki 2024](https://dengekionline.com/article/202409/16259) |
| Last day reached | Freeze while saving from about the 33rd to the 36th, varying with setup and hardware (marked "needs checking" since 2017-01); Nicopedia says 36th or 34th; RENOTE says the 36th, sometimes the 34th or 39th, while the diary is written | observed | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [Nicopedia (archive)](https://web.archive.org/web/20260715141210/https://dic.nicovideo.jp/a/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [RENOTE](https://renote.net/articles/40346) |
| Freeze day in videos | The 2006 thread froze about the 34th; a 2009 niconico series reaches a part titled "8月39日"; a 2011 upload says it freezes from the 37th on; a 2013 uploader once reached the 34th but now freezes at a meal; a 2013 YouTube run of the 34th writes the diary, then never reaches the next day | observed | [kowai2ch](http://blog.livedoor.jp/kowai2ch/archives/50634901.html), [niconico sm8605308](https://www.nicovideo.jp/watch/sm8605308), [sm13248682](https://www.nicovideo.jp/watch/sm13248682), [sm20927419](https://www.nicovideo.jp/watch/sm20927419), [YouTube 9VEbGSiKSgM](https://www.youtube.com/watch?v=9VEbGSiKSgM) |
| Day 255 | A 2023 "verification" video shows a diary page dated 8月255日, without saying how the day was reached; a value of 255 fits a one-byte day counter | observed | [YouTube qBqmd_0NluE](https://www.youtube.com/watch?v=qBqmd_0NluE) |
| Avoiding the freeze | Freezes can be avoided "with a knack", never described | rumour | [Dengeki 2024](https://dengekionline.com/article/202409/16259) |
| Save safety | RENOTE says the freeze loses no save; a walkthrough warns the bug may damage the memory card | rumour | [RENOTE](https://renote.net/articles/40346), [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html) |
| PSP port | The PSP port does not have it | official | Ayabe tweet 22635002641 at [posfie](https://posfie.com/@ayabekaz/p/UQLhpiE) |
| PSP behaviour | On PSP the same steps go straight to the ending | rumour | [RENOTE](https://renote.net/articles/40346) |
| "Fixed in BN2" | Nicopedia and RENOTE say the sequel fixed it; the sequel is a different game with a different diary, so this says little | rumour | [Nicopedia (archive)](https://web.archive.org/web/20260715141210/https://dic.nicovideo.jp/a/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [RENOTE](https://renote.net/articles/40346) |
| Fame | "Now more famous than the game itself"; a 2025 photo book used the name | observed | [Dengeki 2024](https://dengekionline.com/article/202409/16259), [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| When it spread | A 2006 2ch thread says a screenshot went round at the end of 2005 and calls the bug "once famous"; the oldest niconico upload (2007-05-27) already calls it "fairly well known" | observed | [kowai2ch](http://blog.livedoor.jp/kowai2ch/archives/50634901.html), [niconico sm356711](https://www.nicovideo.jp/watch/sm356711) |
| Video reach | A 2009 niconico let's play of the 32nd has 1.72 million views; a 2016 YouTube compilation 3.5 million; a 2013 recording 876,000 (counts read 2026-11-16) | observed | [niconico sm8074666](https://www.nicovideo.jp/watch/sm8074666), [YouTube eVKRbEhDMc0](https://www.youtube.com/watch?v=eVKRbEhDMc0), [YouTube 1uYToC1xDKE](https://www.youtube.com/watch?v=1uYToC1xDKE) |
| Later works | A photo book, 『8月32日』 by toshibo (2025-08-26, 136 pages), has chapters running to 8月37日; a 2024 Steam game, 『8月32日の水族館』, is introduced by Dengeki through "a certain summer game's scary trick" | official | [IGN Japan](https://jp.ign.com/book-magazine/80536/news/832), [Dengeki 2024-08-30](https://dengekionline.com/article/202408/16094) |

## Other bugs and tricks

| Topic | Known | Status | Source |
|---|---|---|---|
| Daytime bedtime (昼就寝) | On the diary screen, cursor on "back", press up: the cursor jumps to the cord spot and Boku can go to bed at any hour. ja.wikipedia calls it a production mistake | official | Ayabe at [posfie](https://posfie.com/@ayabekaz/p/UQLhpiE), [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| A third bug | ja.wikipedia announces three bugs and lists two | rumour | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Bee warp | A bee sting sends Boku home without time passing; used in speedruns | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |
| Frozen 17:00 | At 17:00 Boku is fetched for dinner, but some screens never get the fetch, so time stays at 17:00 there ("safe flip areas") | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |
| Insect respawn | Insects spawn when a screen is entered; flipping between two screens rerolls them, which farms rare species (希少種増殖) | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html), [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |
| The dog | Pulling the dog's hair makes it dislike Boku for good | rumour | [GameFAQs, jooey 2002](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669) |
| Cheat codes | No GameShark or Pro Action Replay code for this disc was found anywhere; the only cheats are a speedrunner's emulator file that freezes day, hour and minute | observed | web searches for PS1 cheat codes, 2026-11; [psyouloveme Technical/Emulator notes](https://docs.google.com/document/d/13ZZOnbLZNKF0AKbwMFBIEQbnJYXmqJn1UPqdrDgd8Us) |
| Diary limit | Only one event is written per diary day, so doing many on one day leaves later pages generic | observed | [TV Tropes (archive)](http://web.archive.org/web/20260715055241/https://tvtropes.org/pmwiki/pmwiki.php/VideoGame/BokuNoNatsuyasumi) |

## Endings and the star events (★)

| Topic | Known | Status | Source |
|---|---|---|---|
| Five endings | Chosen by how many of 15 ★ events were done: 0 to 3, 4 to 6, 7 to 9, 10 to 12, 13 to 15 | code | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [xneo](https://xneo.jp/bokunatsu/), [boku-ps1 save-format notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md) |
| The 15 events | Corn harvest (3rd), first date with Shirabe (4th), firefly creek (5th), Moe's pressed flowers (7th), morning glory in bloom 9 days, the big yamame, second date (14th), the secret route from Guts, the summit of Teppen mountain, the snake skin, the wolf photo, the あなあなぼぼん for Moe, all 8 kites, the sun shower (26th), finding Shirabe (30th) | observed | [xneo](https://xneo.jp/bokunatsu/), [アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html) |
| How the ★ are set | 13 are set by event scripts as they happen; the morning glory and all-kites ★ are added only when the ending is prepared; one of the 16 slots is never set | code | [boku-ps1 save-format notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md) |
| ★ bits, speedrunners | A RAM watch names 14 of 16 story bits (flowers, corn, two Moe events, three Shirabe events, fish, sumo shortcut, wolf, fireflies, mountain, snake skin, rain) and leaves two unknown; no kite or morning glory bit is named, which fits ★ added at ending time | code | [psyouloveme Technical/Emulator notes](https://docs.google.com/document/d/13ZZOnbLZNKF0AKbwMFBIEQbnJYXmqJn1UPqdrDgd8Us) |
| What each ending shows | 0 to 3: the village is lost under a dam; 4 to 6: Boku becomes a programmer; 7 to 9: an ordinary life, he hears Moe has married; 10 to 12: apprentice potter under his uncle; 13 to 15: a writer in a New York flat | observed | [Best Ending notes (psyouloveme, shamana, Tedder)](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo), [PSP ending video](https://www.youtube.com/watch?v=-6YVe3ABqm0) |
| Bad ending rule | TV Tropes says the worst ending needs Boku never to leave the garden; the bands say any 0 to 3 ★ will do | rumour | [TV Tropes (archive)](http://web.archive.org/web/20260715055241/https://tvtropes.org/pmwiki/pmwiki.php/VideoGame/BokuNoNatsuyasumi) |
| Fastest best ending | Speedrunners skip the kites and the wolf and take 13 of the other events | observed | [Best Ending notes](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo) |
| Deadlines disagree | Shirabe is found on the 30th (xneo) or on the 31st in the sunflower field after 14:00 (speedrunners); the beehive must fall by the 6th (アダム道場) or the 7th (speedrunners); the morning glory needs 9 days of water (xneo), 8 days before the 13th (speedrunners) or every morning from the 2nd to the 10th (アダム道場) | observed | [xneo](https://xneo.jp/bokunatsu/), [Best Ending notes](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo), [アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html) |
| When a ★ lands | Corn counts when the last ear goes in the basket; fireflies when the firefly scene's music starts; the second Shirabe event after the bridge talk at dinner | observed | [Best Ending notes](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo) |
| All kites | GameFAQs says flying all kites brings "no real reward"; the code and the Japanese guides count it as a ★ | rumour | [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669); contradicted by [boku-ps1](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md) and [xneo](https://xneo.jp/bokunatsu/) |
| Ending numbers | Fan sites number the endings in opposite orders (香華園 calls 10 to 12 ending 2 and 1 to 3 ending 5); the code maps the five bands to epilogue files in an order that is neither ascending nor descending | code | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html), [アダム道場 (archive)](https://web.archive.org/web/20250923182745/http://adam.world.coocan.jp/game/boku/boku_ending1.html), [boku-ps1 save-format notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md) |
| "True" ending | The 4 to 6 band is the developers' true ending | rumour | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html) |
| Insect book | The insect book does not count toward the ending | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html) |
| Chained events | Pressed flowers need the beehive knocked down by the 6th; the second date needs the log bridge by the 13th; the summit needs the secret route; the あなあなぼぼん needs Moe's story after dinner on the 22nd | observed | [アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html) |
| Wolf photo | Needs a meeting with the wolf-like animal and its favourite food left in front of the automatic camera; Saori brings the photo one morning between the 23rd and 27th | observed | [アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html) |
| Wolf sighting | On the 13th, past the cut tree, a strange glowing animal appears | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html) |
| Wolf quest, speedrunners | A ghost dog on the もののけ road between the 13th and 18th (tree felled) and on the 19th, another in the grasshopper meadow once Boku has sugar water, Saori's camera after a prank photo, sugar water set before the camera; the photo arrives two days later, with deadlines on the 23rd to 25th | observed | [Best Ending notes](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo) |

## Second playthrough and the finished file

| Topic | Known | Status | Source |
|---|---|---|---|
| Rainbow syrup | After one clear, the shaved ice of the 4th offers a 虹色スペシャル syrup | observed | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Clear detection | A new game checks the card for a cleared file; at least two events branch on it | code | [boku-ps1 save-format notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md) |
| The finished file | After the ending the game saves a file dated August 31, shown in red; Summer memories opens its album (diary, specimens, kites, items) and can replay the ending | observed | [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669), [boku-ps1 save-format notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/save-format.md) |

## Insects

| Topic | Known | Status | Source |
|---|---|---|---|
| Species count, wiki | 64 insects (and 3 fish); the PSP port doubles this to 128 | rumour | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Species count, players | 60 species with dates, times and places | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html), [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669), [psyouloveme bug sheet](https://docs.google.com/spreadsheets/d/1nUnCg9STN2fBPPIrOmPOnBMbQdq-L1O3iMjbYPNuzII) |
| Species count, data | 60 book entries plus an empty slot, 61 insect ids, 57 name lines | code | [boku-ps1 secondary-sources notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/secondary-sources.md) |
| Rare insects | 9 rares (6 butterflies, 3 dragonflies) with a red background in the book and a "rare" marker on capture | observed | [psyouloveme All Bugs notes](https://docs.google.com/document/d/1IC13t4iZXx5564MSqBuogbukcvz0MdkhgBcAk8HCtYo), [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html) |
| Spawn tables | Each species has screens, a date band (1 to 10, 11 to 20, 21 to 30) and time bands, copied from the official guide | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |
| Firefly | The Heike firefly can be caught only on the night of the 5th | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html) |
| Cage | 10 insects in the cage plus 1 in hand | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |
| Sumo unlocks | Some beetles appear only after sumo progress; a higher sumo level adds species and bigger beetles on the trees; giant stags are commoner on the summit tree | observed | [アダム道場 sumo levels (archive)](https://web.archive.org/web/20250923195256/http://adam.world.coocan.jp/game/boku/boku_insect_sumou3.html), [psyouloveme All Bugs notes](https://docs.google.com/document/d/1IC13t4iZXx5564MSqBuogbukcvz0MdkhgBcAk8HCtYo) |

## Beetle sumo (虫相撲)

| Topic | Known | Status | Source |
|---|---|---|---|
| Level table, walkthrough | 0 to 9 wins: level 3; 10 to 24: 4; 25 to 44: 5; 45 to 64: 6; 65 to 84: 7; 85 and up: 8; levels 1 and 2 unknown; the level rises by one each morning at most | observed | [アダム道場 sumo levels (archive)](https://web.archive.org/web/20250923195256/http://adam.world.coocan.jp/game/boku/boku_insect_sumou3.html) |
| Level table, speedrunners | 1 win: level 3, 10: 4, 25: 5, 45: 6, "based on reversing"; a medium win counts 1 and a King win counts 2 | code | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |
| Which wins count | Only wins in the strong tier count; the weak tier stops at 15 wins a day; one King bout a day | observed | [アダム道場 sumo levels (archive)](https://web.archive.org/web/20250923195256/http://adam.world.coocan.jp/game/boku/boku_insect_sumou3.html) |
| Secret weapon | At level 6, from the 16th, Guts fields a King rhinoceros beetle with 100 wins; rhinoceros beetles are weak to the throw move (うっちゃり) | observed | [アダム道場 secret weapon (archive)](https://web.archive.org/web/20250923183107/http://adam.world.coocan.jp/game/boku/boku_insect_sumou4.html) |
| Secret secret weapon | After that win, from the 18th, a fighter with 255 wins appears; its stamina does not recover between bouts in one day but is full again the next day | observed | [アダム道場 secret weapon (archive)](https://web.archive.org/web/20250923183107/http://adam.world.coocan.jp/game/boku/boku_insect_sumou4.html) |
| Beetle stats | Stamina, attack, defence, speed, special; a hidden value gains 5 per win and caps at 255 (51 wins); King beetles have fixed stats | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I), [All Bugs notes](https://docs.google.com/document/d/1IC13t4iZXx5564MSqBuogbukcvz0MdkhgBcAk8HCtYo) |
| Size and training | An insect's size in mm drives its stats; a stored training value raises its stamina by a percentage at the start of a bout | code | [boku-ps1 sumo notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/sumo.md) |
| Insect record, speedrunners | Species, size, lost today, normal or big or King, catch number, catch day, wins, losses and a hidden value, read from RAM | code | [psyouloveme Technical/Emulator notes](https://docs.google.com/document/d/13ZZOnbLZNKF0AKbwMFBIEQbnJYXmqJn1UPqdrDgd8Us) |
| Days without sumo | The 15th and 30th (All Bugs notes) or the 15th, 19th and 30th (General Info, same author) | observed | [psyouloveme All Bugs notes](https://docs.google.com/document/d/1IC13t4iZXx5564MSqBuogbukcvz0MdkhgBcAk8HCtYo), [General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |

## Fishing, kites, Jizo luck and items

| Topic | Known | Status | Source |
|---|---|---|---|
| Fish | 3 fish (char, yamame, rainbow trout), 4 lures, 4 fishing spots; the rod comes on the 3rd | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I), [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669) |
| The big yamame (ぬし) | About 62 cm, caught only with a special fly the uncle ties from materials Boku finds; earliest on the 12th | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html), [アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html) |
| Kites | 8 kites; the next one is offered once the current one reaches 120 m; 2 days per kite (xneo) or 3 days (GameFAQs); the last one is shaped like Boku; all 8 earliest on the 25th | observed | [xneo](https://xneo.jp/bokunatsu/), [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669), [アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html) |
| Wind days | Kites rise very well on the 11th, 13th and 21st | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html) |
| Fortune Jizo (占い地蔵) | From the 4th, hitting the statues gives a fortune by how many heads lean right (none: worst, three: best); 4 minutes per try, repeatable | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |
| What luck does | Best luck (大吉) raises beetle odds and makes kites easier (wiki); bigger insects and more beetles (speedrunners); "nothing special" (GameFAQs) | rumour | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF), [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I), [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669) |
| Firecrackers | Found on the 19th, 21st, 23rd or 25th before 10:00 (xneo); the 23rd or 25th (speedrunners) | observed | [xneo](https://xneo.jp/bokunatsu/), [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |
| Other items | Whale ear bone after the 15th; the snake skin the day after meeting the snake on the 22nd; the あなあなぼぼん after the 23rd in the air-raid shelter; Saori's photos in 5 poses | observed | [xneo](https://xneo.jp/bokunatsu/) |

## Time and daily rules

| Topic | Known | Status | Source |
|---|---|---|---|
| Clock | No clock on screen; time moves only when the screen changes, by a fixed cost per screen (house 4 min, forest 12, waterfall 7, well 2) | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I), [GameFAQs](https://gamefaqs.gamespot.com/ps/577817-boku-no-natsuyasumi-summer-holiday-20th-century/faqs/9669) |
| Day frame | Evening at 15:00, forced bed at 22:00, no swimming (unlike the sequels) | observed | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Dinner time | 17:00 per ja.wikipedia and the speedrunners; the event scripts set 18:00 | code | [boku-ps1 secondary-sources notes](https://github.com/jeapostrophe/boku-ps1/blob/master/research/secondary-sources.md) |
| Radio exercises | Can be attended even after being sent to bed early, except after the firefly night; no exercise on the 19th | observed | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Late start | The 12th starts two hours late because of the memorial service | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html) |
| Rain | Rain on the 26th and 27th on the well route; players call the shower under the overpass the game's only rain | observed | [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html), [Best Ending notes](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo), [YouTube IyaUbr2smoo](https://www.youtube.com/watch?v=IyaUbr2smoo) |
| Clock copies | The time is kept in three copies (now, after the next screen change, at screen entry); freezing all three stops time | code | [psyouloveme Technical/Emulator notes](https://docs.google.com/document/d/13ZZOnbLZNKF0AKbwMFBIEQbnJYXmqJn1UPqdrDgd8Us) |
| Day fortunes (六曜) | The official guide gives each day a rokuyō; whether the game uses it is unknown | observed | [Best Ending notes](https://docs.google.com/document/d/1UUlpeCRXoHOXNV924acnWdVkErXJel1BhUgz5Gxbvqo) |

## Development and cut content

| Topic | Known | Status | Source |
|---|---|---|---|
| Schedule | Work began at the end of 1997; a 1999 magazine announced autumn 1999; released 2000-06-22 | official | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) (magazine refs) |
| Voices | Up to the prototype there were to be no human voices; voicing breakfast and dinner grew into a fully voiced script | official | Ayabe interview, 2000-08-10, [ブンカサーバー (archive)](https://web.archive.org/web/20050424002703/http://www.bunnka.com:80/interview/20000810.html) |
| Ayabe's role | Script, background layout and acting data were his; he had been a graphics artist and programmer since 1986 | official | [ブンカサーバー (archive)](https://web.archive.org/web/20050424002703/http://www.bunnka.com:80/interview/20000810.html) |
| Programming | Atelier Double: 堀井哲央 technical director, 野上光史 main programmer; sumo designed by 佐藤昭彦 | official | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Unused voice lines | The PSP port's new events use Boku lines recorded during the PS production and left unused | rumour | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| PSP-only cast | 与謝野, 祐天寺良子 and アニキくん first appear in the PSP port | official | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Debug menu | None known for the PS1 game. The PS2 sequel hides one (level select, model and texture viewers, BGM test, pages named after staff), reached by a cheat code | observed | [TCRF, BN2 (archive)](https://web.archive.org/web/20221225065817/https://tcrf.net/Boku_no_Natsuyasumi_2:_Umi_no_Bouken_Hen) |
| TCRF | TCRF has no page for the PS1 game; its studio categories list only the sequel | observed | [Atelier Double category (archive)](https://web.archive.org/web/20250921232427/https://tcrf.net/Category:Games_developed_by_Atelier_Double), [Millennium Kitchen category (archive)](https://web.archive.org/web/20220811081329/https://tcrf.net/Category:Games_developed_by_Millennium_Kitchen) |
| Boku's surname | 久保田, so his name reads the same both ways (クボタボク) | official | Ayabe tweets 10956141499 and 10957495322, cited by [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Setting | August 1975; the village is modelled on 道志村 in Yamanashi | official | [ja.wikipedia](https://ja.wikipedia.org/wiki/%E3%81%BC%E3%81%8F%E3%81%AE%E3%81%AA%E3%81%A4%E3%82%84%E3%81%99%E3%81%BF) |
| Fixed indoor camera | Ayabe's 2023 game keeps fixed cameras over 2D backgrounds indoors, described as the ぼくなつ method and "Ayabe's flavour" | official | [Famitsu, なつもん! interview, 2023-07-10](https://www.famitsu.com/news/202307/10308874.html) |

## Speedrun

| Topic | Known | Status | Source |
|---|---|---|---|
| Board | Categories Any%, Best Ending, All Bugs, Beat Beetle Sumo, All Kites; PS1, PS2 and PS3 accepted | observed | [speedrun.com](https://www.speedrun.com/boku) |
| Records (2026-11-16) | Any% 34:26 (DrewPag, 2025-08-09); Best Ending 1:58:26 (shamana, 2024-08-19); All Bugs 1:58:50 (shamana, 2026-07-14); Beat Beetle Sumo 1:10:00 (DrewPag); All Kites 1:36:18 (shamana) | observed | [speedrun.com](https://www.speedrun.com/boku) |
| TAS | A niconico tool-assisted run was posted on 2009-06-26 (1.7 million views); a 2013-04-01 upload claiming 2 min 50 s is an April Fools joke | observed | [niconico sm7451247](https://www.nicovideo.jp/watch/sm7451247), [sm20488411](https://www.nicovideo.jp/watch/sm20488411) |
| Routing tricks | Screen flips to reroll insects, the bee warp, frozen 17:00 screens, repeat Jizo hits until the best fortune | observed | [psyouloveme General Info](https://docs.google.com/document/d/1itzS23DHQDtvetq18_tYkilJSkUAXt4BOjfoxj_pY8I) |

## Technical

- Nobody has published a code-level account of August 32nd. Every explanation goes back to Ayabe's 2010 tweets: a cord hotspot that stays clickable, and code that runs on with no data for day 32. Superpixel's "nothing but a save glitch" is a loose paraphrase of the same tweets.
- An earlier translation project read much of the game's logic: the day and clock record, a 31-entry table of diary pages kept in the save, per-map variants chosen by a 32-bit day mask, the ★ bits and the ending choice, and the cleared-file check. None of it was tested past day 31. Its findings are cited here, never copied.
- A speedrun RAM watch names the luck byte and the bug cage; the sumo level table there is "based on reversing", not a code listing. The same author's emulator notes describe the clock copies, the insect record and a 16-bit story field with two bits unexplained; this project cites them but takes no address from them.
- Fan sites copy each other: the 15-event list matches between xneo and アダム道場, the spawn tables come from the official guide, and the English pages on August 32nd all go back to the Japanese wiki and Ayabe's tweets.

| Version | Id | Notes |
|---|---|---|
| PlayStation, first print | SCPS-10088 | 2000-06-22, ¥5,800. The target. August 32nd and daytime bedtime both present |
| PlayStation the Best | SCPS-91232 | 2001-06-14, ¥2,800 ([アダム道場 (archive)](https://web.archive.org/web/20250923/http://adam.world.coocan.jp/game/boku/boku.html)). Redump holds one dump for both prints, internal serial SCPS-10088 (http://redump.org/disc/4890/), so both bugs should be there; nobody reports testing it. A 2006 2ch poster confirms the bug on the first print and did not know about the Best |
| Game Archives (PS3, PSP) | unknown | Buyable by 2010 per a reply in the posfie thread; release date not found. Runs the PS disc image, so the bugs are expected but unreported. Speedrun.com accepts PS3 runs |
| PSP ポータブル ムシムシ博士とてっぺん山の秘密!! | UCJS-10038 | 2006-06-29 (PSP the Best UCJS-18013, 2007-06-28; http://redump.org/disc/98255/). A remake: 128 insects, new cast and events, HIT mark instead of vibration. No August 32nd (Ayabe); RENOTE says the same steps lead to the ending. Daytime bedtime not reported |
| PS2 store promo disc | PCPX-96303 | 2000, shop movie disc that carries this game among three titles; not playable (http://redump.org/disc/70357/) |
| Smartphone version | none | Announced in 2016, still unreleased in 2021 per Nicopedia |

| Format | Content | Decoded by | State |
|---|---|---|---|
| Event scripts | Day events, ★ setting, map variants by day mask | boku-ps1 | Opcodes and flags largely known |
| Memory card save | Day, flags, diary pages, cage | boku-ps1 | Layout known; behaviour past day 31 unknown |
| Map files | Base, time slot, variant | boku-ps1 | Naming known; which place each base is, not established |
| Sumo insect record | Type, size, wins, losses, training | boku-ps1 | Mostly known |

## Myths and legends

### The endless summer

August 32nd is told as a ghost story: the village empties, people come back wrong, the text turns into a new language, and on the last day the game stops after Boku falls asleep. Nicopedia's August 32nd article is entirely such a story; RENOTE retells the Uncyclopedia parody (Boku changes every day and dies on the 36th).

Status: legend built on the observed bug. Sources: [Nicopedia 8月32日 (archive)](https://web.archive.org/web/20260617072940/https://dic.nicovideo.jp/a/8%E6%9C%8832%E6%97%A5), [RENOTE](https://renote.net/articles/40346).

### The time gap

Some players read the 1975 setting and the dark house as a sign that Boku slipped out of time on the 32nd, and took the bug for hidden content because it surfaced two years late.

Status: rumour, answered by Ayabe. Source: [Superpixel](https://www.superpixel.com/article/595033/glitch-made-family-game-into-urban-horror-legend-here-comes-its-sequel).

### Childhood memory

A Dengeki writer saw August 32nd at a friend's house before ever owning the game, played it for a whole day, and believed for twenty years that was how the summer ended.

Source: [Dengeki 2025](https://dengekionline.com/article/202512/62151).

### The wolf

The Japanese wolf, extinct in reality, glows past the cut tree on the 13th and can be photographed; players treat it as the game's quiet mystery.

Status: observed in-game event. Sources: [香華園 (archive)](https://web.archive.org/web/20220807015922/http://ryvo2.web.fc2.com/boku/natu_1ps.html), [アダム道場 hints (archive)](https://web.archive.org/web/20250923230238/http://adam.world.coocan.jp/game/boku/boku_ending3.html).

### The Uncyclopedia page

Its 8月32日 article jokes that the day exists in "a certain boy's summer", where people vanish, the diary cannot be written, the cicadas fall silent, everyone speaks a new language, Boku changes his look grotesquely each day, and on the 36th (sometimes the 34th or 39th) time stops and he dies.

Status: parody, but it is where the 34/36/39 numbers repeated by RENOTE come from. Source: [Uncyclopedia (archive 2022)](http://web.archive.org/web/20220206060625/https://ja.uncyclopedia.info/wiki/8%E6%9C%8832%E6%97%A5).

### The cape accident

In the 2006 2ch thread a poster claims the bug is "based on a true story", a family killed in a car crash at a cape named only S; other posters treat it as made up on the spot.

Status: legend invented in the thread. Source: [kowai2ch](http://blog.livedoor.jp/kowai2ch/archives/50634901.html).

Not found: no other ghost story, no "hidden" ending beyond the five, no cheat code, no debug menu, no prototype disc of the PS1 game.

## Earlier projects

- [jeapostrophe/boku-ps1](https://github.com/jeapostrophe/boku-ps1): English translation patch of the PS1 game (2026). Its research notes cover the save, event scripts, endings, sumo and text, and list where walkthroughs and wikis are wrong about the disc. Cited, never copied. Its Ghidra export is not used.
- [psyouloveme/boku1-reversing](https://github.com/psyouloveme/boku1-reversing): speedrun RAM watches, Lua HUD and Ghidra helper scripts. The same author keeps the speedrun guides cited above.
- [pleonex/Boku-no-Natsuyasumi](https://github.com/pleonex/Boku-no-Natsuyasumi): PSP port extractor. Its wiki (last edit 2021) covers only PSP formats: the cdimg pack, pack files, gzip compression, the font table and script text files. It says nothing about the PS1 code.
- Not found: a decompilation, a GameShark code list, a TCRF page for the PS1 game, a code-level explanation of August 32nd.
