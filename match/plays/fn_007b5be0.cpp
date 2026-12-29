#include "match.h"
#include "classes.h"

/* A scout who watches one person: after a match, a report on each of its players who plays like that person. */
#pragma pack(push, 1)
struct Two { u8 rest[24]; Two *fn_00450d40(); Two() { fn_00450d40(); } };
struct Report {
    Date date;
    u8 a[0x17];
    Two b, c;
    u8 d[0x17];
    s8 mark;
};
struct Clock { Date fn_0054c5b0(s32); };
struct Reports { s32 fn_0068d0d0(s32, s16); s32 fn_0068d1b0(); };
struct Staff { void fn_007f9690(s32, s32); s32 fn_007f8d70(s32, s32, s32); };
struct Clubs { s32 fn_004cf5a0(s32); };
struct Views { s32 fn_005afde0(s32); void fn_005b09d0(s32, s32); };
struct Post { void fn_007bd310(s32, s32); };
struct T {
    s32 covers_nation(s32);  // fn_007b7490
    void report_on_player(s32, s32, s32, s32, s32, s32, s32);  // fn_007b62a0
    s32 watch_match_players(s32, s32, s32);  // fn_007b5be0
};
#pragma pack(pop)
extern "C" u8 g_00ae2c90[], g_00a701b0[], g_00ae24d0[], g_009870e8[], g_009870e0[], g_009cc270;
extern "C" s32 g_00ae23bc, g_00ae2364, g_00ae2a60, g_00b74448, g_00b67a34;
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 print_to_text(s32, s32, ...);  // fn_00944c9f
s32 version_text();  // fn_0090d130
void show_message(s32, s32, s32);  // fn_005e8290
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
#define AT(p, n) (*(s32 *)((s32)(p) + (n)))
#define BYTE(p, n) (*(s8 *)((s32)(p) + (n)))
#define PERSON(id) (g_00ae23bc + (id) * 110)

inline s32 before(const Date *a, const Date *b)
{
    return (u16)a->year < (u16)b->year || (u16)a->year == (u16)b->year && a->day < b->day;
}

s32 T::watch_match_players(s32 played, s32 sheet, s32 reports)
{
    Report report;
    Date other_a, other_b, other_c, other_d;
    List found;
    s32 free = 1, i;
    s8 side;
    if (played == 0 || sheet == 0) {
        char name[256], ending[256];
        split_path((s32)g_00a701b0, 0, 0, (s32)name, (s32)ending);
        print_to_text((s32)g_00ae24d0, (s32)g_009870e8, version_text(), (s32)name, (s32)ending, 0xef1);
        show_message((s32)g_009870e0, (s32)g_00ae24d0, 0);
        g_00b67a34 = 0;
        return 0;
    }
    s32 scout = PERSON(AT(this, 0)), nation = 0;
    if (AT(played, 0x18) != 0 && AT(AT(played, 0x18), 0x38) != 0) {
        nation = AT(AT(AT(played, 0x18), 0x38), 0x1f);
    }
    if (nation == 0) {
        nation = AT(AT(played, 0x1c), 0x53);
    }
    if (BYTE(this, 10) != 4 || AT(this, 0x180) <= -1) {
        return 0;
    }
    if (matches_person_identity(PERSON(AT(this, 0x180)), AT(this, 0x174), AT(this, 0x178), AT(this, 0x17c), (s32)this + 0x184) == 0) {
        return 0;
    }
    s32 model = PERSON(AT(this, 0x180));
    if (model == 0 || BYTE(sheet, 0x4c) != 0) {
        return 0;
    }
    if (AT(this, 0x190) > -1 && AT(this, 0x170) != 0 && (AT(played, 12) == AT(this, 0x190) || AT(played, 16) == AT(this, 0x190))) {
        ((Post *)AT(this, 0x170))->fn_007bd310(played, sheet);
    }
    Date today = *(Date *)g_00ae2c90;
    if (before(&today, (Date *)((s32)this + 0x1a5))) {
        return 0;
    }
    if (before(&today, (Date *)((s32)this + 0x1ad)) && AT(this, 0x195) == -1) {
        return 0;
    }
    if (AT(this, 0x195) <= -1 || AT(played, 0) != AT(this, 0x195)) {
        if (covers_nation(nation) == 0) {
            return 0;
        }
        ((Staff *)g_00b74448)->fn_007f9690(AT(model, 0x39), (s32)&found);
        s16 *count = (s16 *)&found;
        if (*count == 0) {
            return 0;
        }
        AT(&found, 10) = AT(&found, 2);
        for (i = 0; i < *count; i++) {
            s32 one = ((Reports *)&found)->fn_0068d1b0();
            if (one == 0) {
                continue;
            }
            s32 home = AT(played, 0x1c), away = AT(played, 0x20);
            if (AT(one, 0x39) != home && AT(one, 0x39) != away && AT(one, 0x24) != home && AT(one, 0x24) != away) {
                continue;
            }
            for (side = 0; side < 2 && free; side++) {
                for (i = 0; free && i < 20; i++) {              /* the game counts with the same variable as the loop outside */
                    s32 id = AT(sheet, 0x190 + side * 0x625 + i * 0x49);
                    if (id != -1 && ((Staff *)g_00b74448)->fn_007f8d70(PERSON(id), AT(model, 0x39), 1)) {
                        free = 0;
                    }
                }
            }
        }
        if (free) {
            return 0;
        }
    }
    ((Date *)((s32)this + 0x1a5))->fn_00417c10(((Clock *)g_00ae2c90)->fn_0054c5b0(1));
    for (side = 0; side < 2; side++) {
        s32 line = sheet + 0x190 + side * 0x625;
        for (s32 k = 0; k < 20; k++, line += 0x49) {
            if (k > 10 && BYTE(line, 0x32) == -1 || AT(line, 0) == -1) {
                continue;
            }
            s32 person = PERSON(AT(line, 0));
            if (person != 0 && AT(person, 0) >= g_00ae2364) {
                continue;
            }
            (*(s32 *)g_00ae1080) = (*(Clubs **)g_00ae1050)->fn_004cf5a0(person);
            s32 club = (*(s32 *)g_00ae1080) != 0 ? *(s32 *)g_00ae23b4 + AT((*(s32 *)g_00ae1080), 4) * 581 : 0;
            if (club == AT(model, 0x39) || AT(person, 0x61) == 0) {
                continue;
            }
            if (g_009cc270) {
                s32 view = ((Views *)g_00ae2a60)->fn_005afde0(scout);
                if (view != 0) {
                    ((Views *)view)->fn_005b09d0(person, model);
                }
            }
            s32 known = ((Staff *)g_00b74448)->fn_007f8d70(person, AT(model, 0x39), 0);
            if (known == 0 && (AT(this, 0x195) == -1 || AT(played, 0) != AT(this, 0x195)) && get_reputation_seen_by(person, model, 0) >= 4000) {
                continue;
            }
            s8 minutes;
            if (BYTE(sheet, 0x4c) != 0 && k < 11) {
                minutes = 90;
            } else {
                s8 came_on = BYTE(line, 0x32);
                if (k >= 11 && came_on == -1) {
                    continue;
                }
                minutes = BYTE(line, 0x34);
                if (minutes <= -1) {
                    minutes = BYTE(line, 0x30);
                }
                if (minutes <= -1) {
                    minutes = BYTE(sheet, 0x4d);
                }
                if (k >= 11) {
                    minutes -= came_on;
                }
                if (minutes < 15) {
                    continue;
                }
            }
            u8 rating = *(u8 *)(line + 0x35);
            s32 worth = (rating * 40 - 260) * minutes / 2, why;
            if (AT(this, 0x195) > -1 && AT(this, 0x195) == AT(played, 0)) {
                why = 0;
            } else if (known) {
                why = 1;
            } else if (rating >= 8) {
                why = 2;
            } else {
                continue;
            }
            report_on_player(person, (s32)&report, worth, why, played, sheet, side);
            if (report.mark > -1) {
                ((Reports *)reports)->fn_0068d0d0((s32)&report, sizeof(Report));
            }
        }
    }
    return 1;
}
