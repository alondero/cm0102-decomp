#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)
struct T {

};

u8 OfficialsManager::pick_match_official(Preferences *fixture, s32 out_index)
{
    s32 candidate;
    s32 range_start;
    s32 *pointer;
    s32 nation_id;
    Nation *nation;
    s32 result;
    Nation *nation_2;
    double number;
    s32 *pointer_2;
    s32 nation_count_2;
    s32 result_2;
    char *nation_officials;
    s32 value;
    s32 home_nation;
    Nation *nation_3;
    Nation *nation_4;
    Nation *nation_5;
    s32 disliked_club;
    s32 *pointer_3;
    s32 pick;
    s16 value_2;
    char *used_flags;
    char *records;
    s32 range_count;
    Nation *nation_6;
    Nation *nation_7;
    Nation *nation_8;
    Nation *nation_9;
    Nation *nation_10;
    s32 continent_id;
    Continent *continent;
    Nation *nation_11;
    Continent *continent_2;
    Nation *nation_12;
    Continent *continent_3;
    Continent *continent_4;
    s32 found;
    s32 count;
    s32 disliked_club_2;
    s32 value_3;
    s32 value_4;
    Club *competition;
    found = 0;
    if (*(s32 *)fixture == -2) {
        return 0;
    }
    competition = fixture->disliked_clubs[1];
    if (competition != 0) {
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            nation_id = *(s32 *)*(s32 *)((s32)fixture->favourite_staff[0] + 83);
        } else {
            disliked_club = (s32)fixture->disliked_clubs[1];
            value_4 = *(s32 *)(g_00adadfc + *(s32 *)disliked_club * 4);
            if (value_4 != 0) {
                value_3 = *(s8 *)(value_4 + 66);
                switch (value_3) {
                default:
                    nation_5 = (Nation *)*(s32 *)(disliked_club + 93);
                    if (nation_5 != 0) {
                        home_nation = *(s32 *)nation_5;
                    } else {
                        nation_4 = (Nation *)*(s32 *)((s32)fixture->favourite_staff[0] + 83);
                        if (nation_4 != 0) {
                            home_nation = *(s32 *)nation_4;
                        } else {
                            nation_3 = (Nation *)*(s32 *)((s32)fixture->favourite_staff[1] + 83);
                            if (nation_3 != 0) {
                                home_nation = *(s32 *)nation_3;
                            } else {
                                home_nation = random_below(nation_count);
                            }
                        }
                    }
                    value = (s32)this->nation_officials + home_nation * 258;
                    count = *(s16 *)(value + 16);
                    if (count > 0) {
                        disliked_club_2 = *(s32 *)fixture->disliked_clubs[1];
                        pointer_3 = (s32 *)(value + 18);
                        range_start = out_index;
                        range_count = out_index;
                        do {
                            if (pointer_3[3] == disliked_club_2) {
                                range_start = *pointer_3;
                                range_count = pointer_3[1];
                                found = 1;
                            }
                            pointer_3 += 4;
                            count--;
                        } while (count != 0);
                        if ((s8)found != 0) {
                            goto L51_l;
                        }
                    }
                    range_start = *(s32 *)(value + 8);
                    range_count = *(s32 *)(value + 4);
                    goto L51_l;
                case 2:
                case 4:
                    continent_3 = (Continent *)*(s32 *)(disliked_club + 89);
                    if (continent_3 != 0) {
                        continent_id = *(s32 *)continent_3;
                    } else {
                        nation_12 = (Nation *)*(s32 *)((s32)fixture->favourite_staff[0] + 83);
                        if (nation_12 != 0) {
                            continent_2 = nation_12->continent;
                            if (continent_2 != 0) {
                                continent_id = *(s32 *)continent_2;
                                goto L31_l;
                            }
                        }
                        nation_11 = (Nation *)*(s32 *)((s32)fixture->favourite_staff[1] + 83);
                        if (nation_11 != 0) {
                            continent = nation_11->continent;
                            if (continent != 0) {
                                continent_id = *(s32 *)continent;
                                goto L31_l;
                            }
                        }
                        continent_id = random_below(continent_count);
                    }
                L31_l:;
                    ;
                    result_2 = random_below(nation_count);
                    nation_9 = (Nation *)(g_00ae23a8);
                    nation_count_2 = result_2;
                    do {
                        nation_8 = &nation_9[nation_count_2];
                        continent_4 = nation_8->continent;
                        nation_7 = nation_8;
                        if (continent_4 != 0 && *(s32 *)continent_4 == continent_id) {
                            nation_10 = (Nation *)*(s32 *)((s32)fixture->favourite_staff[0] + 83);
                            if (nation_10 == 0 || *(s32 *)nation_7 != *(s32 *)nation_10) {
                                nation_6 = (Nation *)*(s32 *)((s32)fixture->favourite_staff[1] + 83);
                                if (nation_6 == 0 || *(s32 *)nation_7 != *(s32 *)nation_6) {
                                    goto L42_l;
                                }
                            }
                        }
                        nation_count_2++;
                        if (nation_count_2 >= nation_count) {
                            nation_count_2 = 0;
                        }
                    } while (nation_count_2 != result_2);
                    nation_count_2 = result_2;
                L42_l:;
                    ;
                    nation_officials = this->nation_officials;
                    pointer_2 = (s32 *)(nation_count_2 * 258 + (s32)nation_officials);
                    number = (double)pointer_2[1];
                    range_start = pointer_2[2] - (s32)(number * -0.75);
                    range_count = (s32)(number * 0.25);
                    goto L51_l;
                }
            } else {
                nation_2 = (Nation *)*(s32 *)((s32)fixture->favourite_staff[0] + 83);
                if (nation_2 != 0) {
                    pointer = (s32 *)((s32)this->nation_officials + *(s32 *)nation_2 * 258);
                    goto L50_l;
                }
                result = random_below(nation_count);
                pointer = (s32 *)((s32)this->nation_officials + result * 258);
                goto L50_l;
            }
        }
    } else {
        nation = (Nation *)*(s32 *)((s32)fixture->favourite_staff[0] + 83);
        if (nation != 0) {
            nation_id = *(s32 *)nation;
        } else {
            nation_id = random_below(nation_count);
        }
    }
    pointer = (s32 *)((s32)this->nation_officials + nation_id * 258);
L50_l:;
    ;
    range_start = pointer[2];
    range_count = pointer[1];
L51_l:;
    ;
    if (range_count == 1) {
        pick = range_start;
    } else {
        pick = random_below(range_count - 1) + range_start;
    }
    value_2 = pick;
    records = officials;
    used_flags = this->field_8;
    if (*(s8 *)(*(s32 *)((s32)records + pick * 43) + (s32)used_flags) != 0) {
        candidate = pick;
        do {
            candidate++;
            if (candidate >= range_count + range_start) {
                candidate = range_start;
            }
            value_2 = candidate;
            if (candidate == pick) {
                *(s16 *)out_index = candidate;
                return 1;
            }
        } while (*(s8 *)(*(s32 *)((s32)records + candidate * 43) + (s32)used_flags) != 0);
    }
    *(s16 *)out_index = value_2;
    return 1;
}
