#include "game.h"
#pragma pack(1)
namespace here {
    s8 fn_0090cfc0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::collect_cup_entrants_ita_cup()
{
    struct Frame {
        char text[128];
        u8 unused[512];
    } frame;
    s32 i;
    s32 added;
    s32 entrant_count;
    Club *clubs_2;
    Competition *last_division;
    Nation *nation;
    s32 count;
    Club *entry_list;
    s8 last_position;
    Competition *last_division_2;
    Nation *nation_2;
    s32 left;
    s32 value;
    s32 value_2;
    s32 count_2;
    s16 count_3;
    s16 top_count;
    s32 value_3;
    s32 j;
    Club *clubs_3;
    s32 last_position_2;
    s32 value_4;
    Competition *last_division_3;
    Competition *division;
    Nation *nation_3;
    s32 count_4;
    Club *club;
    s8 last_position_3;
    s32 value_5;
    Competition *last_division_4;
    s8 last_position_4;
    Competition *division_2;
    Nation *nation_4;
    char *allocate_2;
    added = 0;
    top_count = 0;
    count_3 = 0;
    this->entrant_count = (char *)48;
    last_position_2 = 5;
    allocate_2 = (char *)allocate(192);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_cup_source, 737);
        return 0;
    }
    club = clubs;
    value_3 = club_count - nation_count * 2;
    count_4 = 0;
    if (value_3 > 0) {
        do {
            nation_4 = club->nation;
            if (nation_4 != 0 && *(s32 *)nation_4 == ITALY) {
                last_division_4 = club->last_division;
                if (last_division_4 == 0 || (*(s32 *)last_division_4 != ITALIAN_SERIE_B || club->last_position >= 3) && (last_division_4 == 0 || *(s32 *)last_division_4 != ITALIAN_SERIE_A || club->last_position >= 15)) {
                    division_2 = club->division;
                    if (division_2 != 0) {
                        if (*(s32 *)division_2 == ITALIAN_SERIE_B) {
                            ((s32 *)frame.text)[top_count++] = (s32)club;
                            if (top_count != 32) {
                                goto L30_l;
                            }
                            break;
                        }
                    }
                    if (last_division_4 != 0) {
                        if (*(s32 *)last_division_4 == ITALIAN_SERIE_B) {
                            last_position_4 = club->last_position;
                            if (last_position_4 == 3 || last_position_4 == 4 || last_position_4 > 16) {
                                count_3 = top_count + 1;
                                ((s32 *)frame.text)[top_count] = (s32)club;
                                if (count_3 != 32) {
                                    top_count = count_3;
                                    goto L30_l;
                                }
                                goto L44_l;
                            }
                        }
                        if (last_division_4 != 0) {
                            value_5 = *(s32 *)last_division_4;
                            if (value_5 == ITALIAN_SERIE_C1_A || value_5 == ITALIAN_SERIE_C1_B) {
                                last_position_3 = club->last_position;
                                if (last_position_3 == 3 || last_position_3 == 4 || last_position_3 == 5) {
                                    count_3 = top_count + 1;
                                    ((s32 *)frame.text)[top_count] = (s32)club;
                                    top_count = count_3;
                                    if (count_3 == 32) {
                                        goto L44_l;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L30_l:;
            ;
            count_4++;
            club++;
        } while (count_4 < value_3);
        if (top_count >= 32) {
            count_3 = top_count;
            goto L44_l;
        }
        count_3 = top_count;
    }
    do {
        clubs_3 = clubs;
        for (j = 0; j < value_3; j = j + 1, clubs_3 = clubs_3 + 1) {
            nation_3 = clubs_3->nation;
            if (nation_3 != 0 && *(s32 *)nation_3 == ITALY) {
                division = clubs_3->division;
                if (division != 0 && *(s32 *)division != ITALIAN_SERIE_B) {
                    last_division_3 = clubs_3->last_division;
                    if (last_division_3 != 0) {
                        value_4 = *(s32 *)last_division_3;
                        if ((value_4 == ITALIAN_SERIE_C1_A || value_4 == ITALIAN_SERIE_C1_B) && clubs_3->last_position == (s8)last_position_2) {
                            ((s32 *)frame.text)[count_3++] = (s32)clubs_3;
                            if (count_3 == 32) {
                                break;
                            }
                        }
                    }
                }
            }
        }
        last_position_2 = (u8)(last_position_2 + 1);
    } while (count_3 < 32);
L44_l:;
    ;
    here::fn_00945333((u32)frame.text, count_3, 4, (u32)compare_clubs_by_last_finish_ita_ser_a);
    for (left = 8; left != 0; left--) {
        value = 0;
        do {
            count_2 = here::fn_0090cfc0(8);
            if (*(s32 *)((u32)frame.text + value * 4 + count_2 * 4) == 0) {
                do {
                    count_2++;
                    if (count_2 == 8) {
                        count_2 = 0;
                    }
                } while (*(s32 *)((u32)frame.text + value * 4 + count_2 * 4) == 0);
            }
            value_2 = count_2 + value;
            value += 8;
            added++;
            ((s32 *)this->entry_list)[added - 1] = ((s32 *)frame.text)[value_2];
            ((s32 *)frame.text)[value_2] = 0;
        } while (value < 32);
    }
    entry_list = clubs;
    count = 0;
    entrant_count = added;
    if (club_count - nation_count * 2 > 0) {
        while (1) {
            nation_2 = entry_list->nation;
            if (nation_2 != 0 && *(s32 *)nation_2 == ITALY) {
                last_division_2 = entry_list->last_division;
                if (last_division_2 != 0 && *(s32 *)last_division_2 == ITALIAN_SERIE_B && entry_list->last_position < 3) {
                    entrant_count = added + 1;
                    ((s32 *)this->entry_list)[entrant_count - 1] = (s32)entry_list;
                    added = entrant_count;
                    if (entrant_count != (s32)this->entrant_count) {
                        added = entrant_count;
                    } else {
                        break;
                    }
                } else if (last_division_2 != 0 && *(s32 *)last_division_2 == ITALIAN_SERIE_A) {
                    last_position = entry_list->last_position;
                    if (last_position > 8 && last_position < 15) {
                        entrant_count = added + 1;
                        ((s32 *)this->entry_list)[entrant_count - 1] = (s32)entry_list;
                        if (entrant_count == (s32)this->entrant_count) {
                            added = entrant_count;
                            break;
                        }
                        added = entrant_count;
                    }
                }
            }
            count++;
            entry_list++;
            if (count >= club_count - nation_count * 2) {
                added = entrant_count;
                break;
            }
        }
    }
    clubs_2 = clubs;
    for (i = 0; i < club_count - nation_count * 2; i = i + 1, clubs_2 = clubs_2 + 1) {
        nation = clubs_2->nation;
        if (nation != 0 && *(s32 *)nation == ITALY) {
            last_division = clubs_2->last_division;
            if (last_division != 0 && *(s32 *)last_division == ITALIAN_SERIE_A && clubs_2->last_position < 9) {
                added++;
                ((s32 *)this->entry_list)[added - 1] = (s32)clubs_2;
                if (added == (s32)this->entrant_count) {
                    break;
                }
            }
        }
    }
    return 1;
}
