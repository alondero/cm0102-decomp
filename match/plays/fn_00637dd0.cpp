#include "game.h"
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 League::collect_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    s32 index_1;
    s32 value;
    s16 count;
    Club *clubs_2;
    char *entry_list;
    s32 club_count_2;
    s32 entrant_count;
    Club **club;
    s32 entrant_count_2;
    s32 placed;
    s32 entrant_count_3;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s16 count_2;
    s32 value_5;
    s16 count_3;
    s8 value_6;
    char *entry_list_2;
    s8 value_7;
    s32 value_8;
    s16 index;
    Club *club_2;
    s16 count_4;
    s8 first_slot;
    char *entry_list_3;
    s8 end_slot;
    s32 value_9;
    Competition *reserve_division;
    Nation *nation;
    char *result;
    value_4 = 0;
    value_2 = 0;
    placed = 0;
    this->entrant_count = (char *)26;
    result = (char *)allocate_zeroed(4, 26);
    this->entry_list = result;
    if (result == 0) {
        REPORT_ERROR(ire_lge_cup_source, 687);
        return 0;
    }
    club_2 = clubs;
    value_3 = 0;
    for (index = 0; index < club_count; index++) {
        nation = club_2->nation;
        if (nation != 0 && *(s32 *)nation == REPUBLIC_OF_IRELAND) {
            reserve_division = club_2->reserve_division;
            if (reserve_division != 0) {
                value_9 = *(s32 *)reserve_division;
                if (value_9 != 0) {
                    if (value_9 == IRISH_GROUP_A) {
                        first_slot = 0;
                        end_slot = 6;
                    } else if (value_9 == IRISH_GROUP_B) {
                        first_slot = 6;
                        end_slot = 12;
                    } else if (value_9 == IRISH_GROUP_C) {
                        first_slot = 12;
                        end_slot = 18;
                    } else if (value_9 == IRISH_GROUP_D) {
                        first_slot = 18;
                        end_slot = 22;
                    } else if (value_9 == IRISH_GROUP_E) {
                        first_slot = 22;
                        end_slot = 26;
                    } else {
                        goto L26_l;
                    }
                    count_4 = first_slot;
                    if (count_4 < end_slot) {
                        entry_list_3 = this->entry_list;
                        do {
                            if (((s32 *)entry_list_3)[count_4] == 0) {
                                placed++;
                                ((s32 *)entry_list_3)[count_4] = (s32)club_2;
                                value_4 = value_3;
                                goto L26_l;
                            }
                            count_4++;
                        } while (count_4 < end_slot);
                        value_4 = value_3;
                    }
                    goto L26_l;
                }
            }
            if (club_2->division != 0 && (s16)value_4 < 100) {
                value_3 = value_4 + 1;
                frame.values[(s16)value_4] = (s32)club_2;
                value_4 = value_3;
            }
        }
    L26_l:;
        ;
        value_2 = value_3;
        club_2++;
    }
    here::fn_004afbd0((u32)frame.values, value_4, 20);
    count_2 = 0;
    entrant_count_3 = placed;
    if (value_2 > 0) {
        do {
            if (entrant_count_3 >= (s32)this->entrant_count) {
                placed = entrant_count_3;
                goto L46_l;
            }
            value_5 = frame.values[count_2];
            value_8 = *(s32 *)*(s32 *)(value_5 + 87);
            if (value_8 == IRISH_LEINSTER_SENIOR_LEAGUE) {
                value_6 = 0;
                value_7 = 6;
            } else if (value_8 == IRISH_CONNACHT_SENIOR_LEAGUE) {
                value_6 = 12;
                value_7 = 18;
            } else if (value_8 == IRISH_MUNSTER_SENIOR_LEAGUE) {
                value_6 = 18;
                value_7 = 22;
            } else if (value_8 == IRISH_ULSTER_SENIOR_LEAGUE) {
                value_6 = 22;
                value_7 = 26;
            } else {
                value_6 = 6;
                value_7 = 12;
            }
            count_3 = value_6;
            if (count_3 < value_7) {
                entry_list_2 = this->entry_list;
                do {
                    if (((s32 *)entry_list_2)[count_3] == 0) {
                        entrant_count_3 = placed + 1;
                        ((s32 *)entry_list_2)[count_3] = value_5;
                        placed = entrant_count_3;
                        goto L45_l;
                    }
                    count_3++;
                } while (count_3 < value_7);
                entrant_count_3 = placed;
            }
        L45_l:;
            ;
            count_2++;
        } while (count_2 < value_2);
        placed = entrant_count_3;
    }
L46_l:;
    ;
    index_1 = 0;
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 24), 6);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 24), 6);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 24), 6);
    entrant_count_2 = (s32)this->entrant_count;
    if (placed < entrant_count_2) {
        value = 0;
        count = 0;
        if (entrant_count_2 > 0) {
            do {
                entry_list = this->entry_list;
                if (((s32 *)entry_list)[value] == 0) {
                    clubs_2 = clubs;
                    club_count_2 = 0;
                    if (club_count > 0) {
                        while (1) {
                            if (clubs_2->division != 0 && (s32)clubs_2->nation == g_00ae23a8 + REPUBLIC_OF_IRELAND * 290) {
                                entrant_count = 0;
                                if ((s32)this->entrant_count > 0) {
                                    club = (Club **)entry_list;
                                    while (1) {
                                        if (*club != clubs_2) {
                                            entrant_count++;
                                            club++;
                                            if (entrant_count >= (s32)this->entrant_count) {
                                                goto L59_l;
                                            }
                                        } else {
                                            break;
                                        }
                                    }
                                } else {
                                    goto L59_l;
                                }
                            }
                            club_count_2++;
                            clubs_2++;
                            if (club_count_2 >= club_count) {
                                break;
                            }
                        }
                        goto L60_l;
                    L59_l:;
                        ;
                        ((s32 *)entry_list)[value] = (s32)clubs_2;
                    }
                L60_l:;
                    ;
                }
                count++;
                value = count;
            } while (value < (s32)this->entrant_count);
        }
    }
    return 1;
}
