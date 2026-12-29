#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void FinFirst::create_playoff_groups()
{
    Club *club[50];
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 *allocate_2;
    s32 *count;
    s32 *count_2;
    s32 *count_3;
    s32 *count_4;
    s32 *count_5;
    s32 *count_6;
    Club *club_2;
    Competition *division;
    s32 found = 0;
    club_2 = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club_2 = club_2 + 1) {
        if (club_2->nation != 0) {
            division = club_2->division;
            if (division != 0) {
                s32 value_3 = *(s32 *)division;
                if (value_3 == FINNISH_SECOND_DIVISION_NORTH || value_3 == FINNISH_SECOND_DIVISION_SOUTH || value_3 == FINNISH_SECOND_DIVISION_WEST || value_3 == FINNISH_SECOND_DIVISION_EAST) {
                    club[(s16)found++] = club_2;
                    if ((s16)found == 50) {
                        break;
                    }
                }
            }
        }
    }
    if ((s16)found < 6) {
        REPORT_ERROR(fin_first_source, 786);
        return;
    }
    here::fn_004afbd0((u32)club, found, 6);
    s32 value_4 = (s16)found;
    s32 count_7 = 0;
    s32 count_8 = 0;
    count_8 = 0;
    if (value_4 > 0) {
        count_5 = (s32 *)club;
        count_6 = (s32 *)((s32)this + 238);
        while (1) {
            if (count_8 < 2) {
                s32 value_5 = *count_5;
                if (value_5 != 0) {
                    s32 value_6 = *(s32 *)(value_5 + 105);
                    if (value_6 != 0) {
                        s32 value_7 = *(s32 *)(value_6 + 56);
                        if (value_7 != 0 && *(double *)(value_7 + 35) > 61.08) {
                            count_8++;
                            *count_6 = *(s32 *)value_5;
                            count_6++;
                            *count_5 = 0;
                        }
                    }
                }
                count_7++;
                count_5++;
                if (count_7 >= value_4) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    s32 count_9 = 0;
    if (value_4 > 0) {
        count_3 = (s32 *)club;
        count_4 = (s32 *)((s32)this + count_8 * 4 + 238);
        while (1) {
            if (count_8 < 2) {
                s32 value_8 = *count_3;
                if (value_8 != 0) {
                    s32 value_9 = *(s32 *)(value_8 + 105);
                    if (value_9 != 0) {
                        s32 value_10 = *(s32 *)(value_9 + 56);
                        if (value_10 != 0 && *(double *)(value_10 + 35) <= 61.08) {
                            count_8++;
                            *count_4 = *(s32 *)value_8;
                            count_4++;
                            *count_3 = 0;
                        }
                    }
                }
                count_9++;
                count_3++;
                if (count_9 >= value_4) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    s32 count_10 = 0;
    if (value_4 > 0) {
        count = (s32 *)club;
        count_2 = (s32 *)((s32)this + count_8 * 4 + 238);
        while (1) {
            if (count_8 < 4) {
                s32 value_11 = *count;
                if (value_11 != 0) {
                    count_8++;
                    *count_2 = *(s32 *)value_11;
                    count_2++;
                    *count = 0;
                }
                count_10++;
                count++;
                if (count_10 >= value_4) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    allocate_2 = (s32 *)allocate(16);
    if (allocate_2 == 0) {
        REPORT_ERROR(fin_first_source, 831);
        return;
    }
    *allocate_2 = *(s32 *)this->table;
    allocate_2[1] = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59);
    allocate_2[2] = *(s32 *)(this->table + 59);
    allocate_2[3] = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    s32 value_12 = ((V3c_0 *)(s32)this)->call(1, (u32)&value_2, (u32)&value, 0);
    *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)allocate_2, value_2, this->competition, value_12, this->year, 1, 1, value, 20, 0, 0, 0, 0));
    if (*(s32 *)(this->stages + 4) == 0) {
        REPORT_ERROR(fin_first_source, 850);
        return;
    }
    free_memory(value_12);
    *allocate_2 = *(s32 *)(this->table + 413);
    allocate_2[2] = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 413);
    allocate_2[3] = 0;
    allocate_2[1] = 0;
    for (s32 j = 0; j < value_4; j++) {
        s32 value_13 = ((s32 *)club)[j];
        if (value_13 != 0) {
            s32 value_14 = *(s32 *)(value_13 + 105);
            if (value_14 != 0) {
                s32 value_15 = *(s32 *)(value_14 + 56);
                if (value_15 != 0 && *(double *)(value_15 + 35) > 61.08) {
                    allocate_2[1] = ((s32 *)club)[j];
                    ((s32 *)club)[j] = 0;
                    break;
                }
            }
        }
    }
    for (s32 k = 0; k < value_4; k++) {
        s32 value_16 = ((s32 *)club)[k];
        if (value_16 != 0) {
            s32 value_17 = *(s32 *)(value_16 + 105);
            if (value_17 != 0) {
                s32 value_18 = *(s32 *)(value_17 + 56);
                if (value_18 != 0 && *(double *)(value_18 + 35) <= 61.08) {
                    allocate_2[3] = ((s32 *)club)[k];
                    ((s32 *)club)[k] = 0;
                    break;
                }
            }
        }
    }
    for (s32 m = 0; m < value_4; m++) {
        s32 value_19 = allocate_2[1];
        if (value_19 != 0 && allocate_2[3] != 0) {
            break;
        }
        s32 value_20 = ((s32 *)club)[m];
        if (value_20 != 0) {
            if (value_19 == 0) {
                allocate_2[1] = value_20;
            } else if (allocate_2[3] == 0) {
                allocate_2[3] = value_20;
            }
            ((s32 *)club)[m] = 0;
        }
    }
    s32 value_21 = ((V3c_0 *)(s32)this)->call(2, (u32)&value_2, (u32)&value, 0);
    *(s32 *)(this->stages + 8) = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)allocate_2, value_2, this->competition, value_21, this->year, 2, 1, value, 20, 0, 0, 0, 0));
    if (*(s32 *)(this->stages + 8) == 0) {
        REPORT_ERROR(fin_first_source, 915);
        return;
    }
    free_memory(value_21);
    ((Cup *)*(s32 *)(this->stages + 4))->advance_to_round(0);
    ((Cup *)*(s32 *)(this->stages + 8))->advance_to_round(0);
    free_memory((s32)allocate_2);
    this->current_stage = 2;
}
