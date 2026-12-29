#include "game.h"
namespace here {
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 Friendly::find_friendly_opponent(s32 club, char *entries, s32 count, s8 range_days, s32 exclude)
{
    u8 text[24];
    u32 entry;
    u32 value;
    Club *club_2;
    Club *club_3;
    s32 value_2;
    s32 value_3;
    Club *clubs_2;
    s16 reputation;
    s16 reputation_2;
    Club *club_4;
    s32 index;
    Club *club_ptr;
    s32 reputation_group;
    s32 club_index;
    s32 value_4;
    s32 *nation;
    s32 *nation_2;
    s16 value_5;
    s16 value_6;
    s32 item;
    LinkedList *value_7;
    s8 count_2;
    s32 value_8;
    if (range_days < 1) {
        range_days = 1;
    } else if (range_days > 20) {
        range_days = 20;
    }
    club_index = *(s32 *)club;
    value_4 = (s32)clubs + club_index;
    reputation_group = club_index * 145;
    *(s32 *)text = 0;
    *(s8 *)&text[4] = 0;
    *(s32 *)&text[6] = 0;
    *(s32 *)&text[10] = 0;
    club_ptr = (Club *)(value_4 + reputation_group * 4);
    *(s32 *)&text[14] = 0;
    *(s8 *)&text[5] = range_days;
    *(s32 *)&text[18] = 0;
    do {
        entry = here::fn_00946464((u32)text, (s32)entries, count, 22, (u32)compare_friendly_by_strength);
        if (*(s8 *)&text[5] >= 20) {
            entry = (u32)entries;
        }
        *(s8 *)&text[5] += 1;
    } while (entry == 0);
    value = (s32)entries + count * 22 - 22;
    if (entry < value) {
        do {
            index = *(s32 *)entry;
            club_4 = &clubs[index];
            if (club_ptr != club_4) {
                count_2 = 0;
                while (count_2 < 4) {
                    if (exclude != 0) {
                        value_8 = ((s32 *)exclude)[count_2];
                        if (value_8 != 0 && index == *(s32 *)value_8) {
                            goto L63_l;
                        }
                    }
                    count_2++;
                }
                value_7 = (LinkedList *)*(s32 *)(entry + 10);
                if (value_7 != 0) {
                    value_7->field_a = value_7->field_2;
                    item = ((LinkedList *)*(s32 *)(entry + 10))->next_item();
                    if (item != 0) {
                        do {
                            if (*(s32 *)item == *(s32 *)club) {
                                goto L61_l;
                            }
                            item = ((LinkedList *)*(s32 *)(entry + 10))->next_item();
                        } while (item != 0);
                    }
                }
                if (*(s16 *)&game_date == this->field_34e8 && club_4->euro_flag == INTER_TOTO_CUP) {
                    goto L63_l;
                }
                value_6 = *(s16 *)(entry + 14);
                if (value_6 != -1) {
                    value_5 = *(s16 *)(club + 14);
                    if (value_5 != -1 && (value_6 > *(s16 *)(club + 16) || value_5 > *(s16 *)(entry + 16))) {
                        goto L63_l;
                    }
                }
                if (club_ptr != club_4->rivals[0] && club_4 != club_ptr->rivals[0] && club_ptr != club_4->rivals[1] && club_4 != club_ptr->rivals[1] && club_ptr != club_4->rivals[2] && club_4 != club_ptr->rivals[2]) {
                    nation_2 = (s32 *)club_4->nation;
                    nation = (s32 *)club_ptr->nation;
                    if ((s32)nation == nation_2[68] || (s32)nation_2 == nation[68] || (s32)nation == nation_2[69] || (s32)nation_2 == nation[69] || (s32)nation == nation_2[70] || (s32)nation_2 == nation[70]) {
                        if (random_below(2) == 0) {
                            goto L61_l;
                        }
                    }
                    if (club_ptr->division != club_4->division) {
                        if (*(s8 *)(entry + 4) <= (s8)(random_below(3) + 3)) {
                            clubs_2 = clubs;
                            value_2 = *(s32 *)club;
                            value_3 = (s32)clubs_2 + value_2;
                            club_3 = (Club *)(value_2 * 580 + value_3);
                            club_2 = club_3;
                            reputation_2 = club_3->reputation;
                            if (reputation_2 < 0x1f40 && reputation_2 < 0x1770 && reputation_2 < 4000 && reputation_2 < 2000) {
                                if (clubs_2[*(s32 *)entry].nation == club_2->nation) {
                                } else {
                                    goto L63_l;
                                }
                            } else {
                                reputation = club_2->reputation;
                                if (reputation < 0x1f40 && reputation < 0x1770 && reputation < 4000 && reputation >= 2000) {
                                    if (clubs_2[*(s32 *)entry].nation->region == club_2->nation->region) {
                                    } else {
                                        goto L63_l;
                                    }
                                } else if (club_2->reputation < 0x1f40 && clubs_2[*(s32 *)entry].nation->continent != club_2->nation->continent) {
                                    goto L63_l;
                                }
                            }
                            if (*(s8 *)(club + 4) <= random_below(2) || clubs[*(s32 *)entry].nation == clubs[*(s32 *)club].nation) {
                                if (random_below(5) == 1) {
                                    return entry;
                                }
                            }
                        }
                    }
                }
            L61_l:;
                ;
            }
        L63_l:;
            ;
            entry += 22;
        } while (entry < value);
    }
    return 0;
}
