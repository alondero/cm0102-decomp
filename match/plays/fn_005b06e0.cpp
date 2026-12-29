#include "game.h"
struct T {
    u8 fog_level_for_pair(u32, u32);  // fn_005b06e0
};
#pragma optimize("p", on)

u8 T::fog_level_for_pair(u32 viewer, u32 target)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 same_nation;
    s32 value_8;
    s32 value_9;
    s8 value_10;
    s8 value_11;
    s32 value_12;
    s8 value_13;
    s32 same_division;
    Person *person;
    Club *club;
    s32 unused;
    s32 unused_2;
    Club *club_2;
    Club *club_3;
    s32 unused_3;
    Nation *nation;
    s32 value_14;
    Club *club_4;
    Club *club_5;
    s32 value_15;
    s32 value_16;
    Nation *nation_2;
    Nation *nation_3;
    s32 value_17;
    person = (Person *)*(s32 *)&viewer;
    value_2 = *(s32 *)(&viewer + 1);
    nation_3 = person->nation;
    same_nation = 0;
    nation_2 = (Nation *)*(s32 *)(value_2 + 26);
    value_10 = 0;
    if (nation_3 == nation_2) {
        same_nation = 1;
    }
    club_4 = person->club;
    value_7 = 0;
    if (club_4 != 0) {
        value_17 = *(s32 *)(value_2 + 57);
        value_12 = 0;
        if (value_17 != 0) {
            value_12 = 0;
            if ((s32)club_4->nation == *(s32 *)(value_17 + 83)) {
                value_12 = 1;
            }
        }
        value_11 = value_12;
        value_13 = value_12;
        value_10 = value_12;
        value_7 = 0;
        if (club_4 != 0) {
            value_7 = 0;
            value_10 = value_13;
            if (club_4->nation == nation_2) {
                value_7 = 1;
                value_10 = value_11;
            }
        }
    }
    club_5 = (Club *)*(s32 *)(value_2 + 57);
    value_4 = 0;
    if (club_5 != 0) {
        value_4 = 0;
        if (club_5->nation == nation_3) {
            value_4 = 1;
        }
    }
    same_division = 0;
    if (club_4 != 0) {
        same_division = 0;
        if (club_5 != 0) {
            same_division = 0;
            if (club_4->division == club_5->division) {
                same_division = 1;
            }
        }
    }
    if (value_2 != 0 && nation_2 != 0) {
        *(s32 *)&viewer = nation_2->reputation / 10;
        value_16 = *(s32 *)&viewer;
        *(s32 *)&viewer = *(u8 *)(value_2 + 34);
        if ((double)value_16 * (double)*(s32 *)&viewer <= 8.5) {
            value_15 = *(s32 *)(value_2 + 97);
            if (value_15 != 0) {
                if (*(s16 *)(value_15 + 13) <= 0x1482) {
                    goto L21_l;
                }
            } else {
                value_14 = *(s32 *)(value_2 + 105);
                if (value_14 == 0 || *(s16 *)(value_14 + 12) <= 0x1482) {
                    goto L21_l;
                }
            }
        }
        return 3;
    }
L21_l:;
    ;
    if (club_5 != 0 && club_5 == club_4) {
        return 3;
    }
    nation = (Nation *)*(s32 *)(value_2 + 36);
    if (nation != 0 && nation == person->national_job_nation) {
        return 3;
    }
    club_3 = club_of((Person *)value_2);
    if (club_3 == person->club) {
        return 3;
    }
    club_2 = (Club *)*(s32 *)(value_2 + 57);
    if (club_2 != 0 && get_linked_club(club_2, (Person *)&viewer, 1) == person->club) {
        return 3;
    }
    if (club_of((Person *)value_2) != 0) {
        club = club_of((Person *)value_2);
        if (get_linked_club(club, (Person *)&viewer, 1) == person->club) {
            return 3;
        }
    }
    if ((s8)same_division != 0) {
        return 2;
    }
    if (value_10 != 0) {
        value_9 = *(s32 *)(value_2 + 97);
        if (value_9 != 0) {
            if (*(s16 *)(value_9 + 11) > 0x109a) {
                goto L54_l;
            }
        } else {
            value_8 = *(s32 *)(value_2 + 105);
            if (value_8 != 0 && *(s16 *)(value_8 + 10) > 0x109a) {
                goto L54_l;
            }
        }
        if (*(s8 *)(value_2 + 24) > 21) {
            return 1;
        }
        goto L55_l;
    L54_l:;
        ;
        return 2;
    }
L55_l:;
    ;
    if ((s8)same_nation != 0 || (s8)value_7 != 0) {
        value_6 = *(s32 *)(value_2 + 97);
        if (value_6 != 0) {
            if (*(s16 *)(value_6 + 11) > 0x109a) {
                goto L63_l;
            }
        } else {
            value_5 = *(s32 *)(value_2 + 105);
            if (value_5 != 0 && *(s16 *)(value_5 + 10) > 0x109a) {
                goto L63_l;
            }
        }
        if (*(s8 *)(value_2 + 24) > 21) {
            return 1;
        }
        goto L64_l;
    L63_l:;
        ;
        return 2;
    }
L64_l:;
    ;
    if ((s8)value_4 != 0) {
        value_3 = *(s32 *)(value_2 + 97);
        if (value_3 != 0) {
            if (*(s16 *)(value_3 + 11) <= 0x109a) {
                goto L67_l;
            }
        } else {
            value = *(s32 *)(value_2 + 105);
            if (value == 0 || *(s16 *)(value + 10) <= 0x109a) {
                goto L67_l;
            }
        }
        return 1;
    }
L67_l:;
    ;
    return 0;
}
