#include "game.h"
#include "never_set.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0
SLOT(31, V7c_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 fn_0068a030(s32, s32, s32, s32, s32, s32, s32);
}
void before() {}

u32 League::make_fixture_list()
{
    struct Frame {
        u8 unused[7];
        s8 value;
        u8 unused_2[20];
        char fixture[80];
        u8 unused_3[548];
    } frame;
    s32 self = (s32)this;
    s32 value_2;
    s32 value_3;
    s32 result;
    s32 i;
    s16 *pointer;
    char *text;
    s32 value_4;
    char *schedule;
    s32 team_slots;
    char **count;
    s32 value_5;
    s32 count_2;
    s32 count_3;
    s32 value_6;
    s16 value_7;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 *count_4;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s16 value_37;
    s32 count_5;
    char *text_2;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 count_6;
    s32 value_41;
    s32 value_42;
    s16 value_43;
    s8 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 count_7;
    char *text_3;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 *pointer_2;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s8 value_57;
    s16 value_58;
    s8 value_59;
    s16 value_60;
    s16 value_61;
    s32 value_62;
    Competition *competition;
    s16 value_63;
    s32 value_64;
    Competition *competition_2;
    s32 count_8;
    char *object;
    char **count_9;
    s32 value_65;
    value_11 = -1;
    team_slots = *(s16 *)(self + 62) % 2 + *(s16 *)(self + 62);
    count_5 = 0;
    frame.value = 0;
    Date date;
    NEVER_SET(*(s32 *)&frame.fixture[40], 0x40);
    value_65 = team_slots * 4 + 4;
    *(s32 *)(self + 221) = 0;
    schedule = allocate_object(value_65);
    if (schedule == 0) {
        REPORT_ERROR(league_source, 1020);
        result = 0;
    } else {
        count_8 = 1;
        if (team_slots >= 1) {
            count_9 = (char **)(schedule + 4);
            do {
                object = allocate_object(team_slots * 4);
                if (object == 0) {
                    REPORT_ERROR(league_source, 1029);
                    delete_object((s32)schedule);
                    result = 0;
                    return result;
                }
                *count_9 = object;
                count_8++;
                count_9++;
            } while (count_8 <= team_slots);
            count_5 = 0;
        }
        ((League *)self)->build_round_robin_grid(schedule, team_slots);
        competition_2 = (Competition *)*(s32 *)(self + 4);
        if ((s32)competition_2 != count_5) {
            value_64 = *(s32 *)competition_2;
            if (value_64 == FIFA_WORLD_CUP || value_64 == EUROPEAN_FOOTBALL_CHAMPIONSHIP) {
                goto L11_l;
            }
        }
        ((League *)self)->shuffle_fixture_order(team_slots);
    L11_l:;
        ;
        competition = (Competition *)*(s32 *)(self + 4);
        value_63 = *(s16 *)(self + 58);
        value_62 = *(s32 *)competition;
        *(s32 *)&frame.fixture[20] = (s32)competition;
        value_61 = *(s16 *)(self + 64);
        *(s16 *)&frame.fixture[50] = value_63;
        value_60 = *(s16 *)(self + 171);
        *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfbff;
        *(s32 *)frame.fixture = value_62;
        value_59 = *(s8 *)(self + 196);
        *(s16 *)&frame.fixture[44] = value_61;
        value_58 = *(s16 *)(self + 219);
        *(s16 *)&frame.fixture[56] = value_60;
        frame.fixture[58] = value_59;
        value_57 = *(s8 *)(self + 68);
        *(s16 *)&frame.fixture[54] = value_58;
        *(s16 *)&frame.fixture[48] = count_5;
        frame.fixture[67] = -1;
        frame.fixture[68] = -1;
        frame.fixture[69] = -1;
        frame.fixture[70] = -1;
        frame.fixture[71] = -1;
        frame.fixture[72] = -1;
        frame.fixture[73] = -1;
        frame.fixture[74] = -1;
        frame.fixture[75] = -1;
        frame.fixture[76] = -1;
        *(s32 *)&frame.fixture[8] = -1;
        frame.fixture[66] = value_57;
        frame.fixture[61] = 0;
        frame.fixture[62] = 0;
        frame.fixture[59] = -1;
        ((V7c_0 *)self)->call((u32)frame.fixture);
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(*(s16 *)(*(s32 *)(self + 186) + *(s16 *)(self + 169) * 65 - 65), (s16)(*(s16 *)(*(s32 *)(self + 186) + *(s16 *)(self + 169) * 65 - 63) + *(s16 *)(self + 64))));
        value_56 = *(s32 *)(self + 234);
        *(s16 *)&frame.fixture[38] = date.day;
        *(s16 *)&frame.fixture[36] = date.year;
        if (value_56 != count_5 && *(s16 *)(self + 64) == *(u16 *)(value_56 + 2)) {
            if (*(s16 *)(self + 169) > (s16)count_5) {
                value_42 = count_5;
                value_55 = count_5;
                while (1) {
                    value_40 = *(s16 *)(self + 62);
                    count_6 = 0;
                    value_39 = value_40 / 2;
                    if (value_39 > value_55) {
                        do {
                            value_54 = *(s32 *)(self + 234);
                            *(s16 *)&frame.fixture[52] = count_5;
                            pointer_2 = (s32 *)(value_39 * count_5 * 16 + count_6 * 16 + value_54);
                            count_7 = 0;
                            value_50 = -1;
                            value_47 = -1;
                            value_50 = -1;
                            value_47 = -1;
                            if (value_40 > 0) {
                                value_53 = pointer_2[2];
                                value_3 = pointer_2[3];
                                value_52 = *(s32 *)(self + 177);
                                value_2 = value_53;
                                do {
                                    value_51 = *(s32 *)*(s32 *)value_52;
                                    if (value_2 == value_51) {
                                        value_50 = count_7;
                                    }
                                    if (value_3 == value_51) {
                                        value_47 = count_7;
                                    }
                                    count_7++;
                                    value_52 += 59;
                                } while (count_7 < value_40);
                            }
                            text_3 = (char *)*(s32 *)(self + 177);
                            value_49 = value_50 * 59 + (s32)text_3;
                            value_46 = (s32)text_3 + value_47 * 59;
                            value_48 = *(s32 *)value_49;
                            *(s32 *)&frame.fixture[28] = value_48;
                            value_45 = *(s32 *)value_46;
                            *(s32 *)&frame.fixture[32] = value_45;
                            frame.fixture[64] = *(s8 *)(value_49 + 56) == 0;
                            frame.fixture[65] = *(s8 *)(value_46 + 56) == 0;
                            if (value_48 != 0) {
                                *(s32 *)&frame.fixture[12] = *(s32 *)value_48;
                            } else {
                                *(s32 *)&frame.fixture[12] = -1;
                            }
                            if (value_45 != 0) {
                                *(s32 *)&frame.fixture[16] = *(s32 *)value_45;
                            } else {
                                *(s32 *)&frame.fixture[16] = -1;
                            }
                            g_00dd7ef4->assign_match_stadium(*(s32 *)(value_42 + *(s32 *)(self + 186) + 61), (u32)frame.fixture, *(s32 *)(self + 36));
                            value_41 = *(s32 *)(self + 186) + value_42;
                            *(s16 *)&frame.fixture[40] = *(s16 *)(value_41 + 2) + *(s16 *)(self + 64);
                            *(s16 *)&frame.fixture[42] = *(s16 *)value_41;
                            value_44 = *(s8 *)(value_41 + 4);
                            value_43 = *(s16 *)(self + 169);
                            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfcff;
                            frame.fixture[63] = value_44;
                            if (*(s16 *)&frame.fixture[52] != value_43 - 1 && *(s8 *)(value_41 + 11) != 4) {
                                *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xf7ff;
                            } else {
                                frame.fixture[78] = frame.fixture[78] | 8;
                            }
                            fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
                            value_40 = *(s16 *)(self + 62);
                            count_6++;
                            value_39 = value_40 / 2;
                        } while (count_6 < value_39);
                    }
                    count_5++;
                    value_42 += 65;
                    if (count_5 >= *(s16 *)(self + 169)) {
                        break;
                    }
                    value_55 = 0;
                }
                count_5 = 0;
            }
            value_38 = *(s32 *)(self + 234);
            if (value_38 != count_5) {
                text_2 = (char *)(value_38 - 4);
                fn_009462bb(value_38, 16, *(s32 *)(value_38 - 4), (u32)do_nothing);
                delete_object((s32)text_2);
            }
            *(s32 *)(self + 234) = count_5;
        } else {
            value_5 = team_slots - 1;
            count_2 = 1;
            if (*(s16 *)(self + 60) * value_5 >= 1) {
                do {
                    value_11 = here::fn_0068a030(value_11, (u32)&frame.value, *(s32 *)*(s32 *)(self + 4), *(s16 *)(self + 62), *(s16 *)(self + 60), *(s16 *)(self + 169), *(s16 *)(self + 217));
                    value_16 = count_2 % value_5;
                    if (value_16 == 0) {
                        value_16 = value_5;
                    }
                    value_37 = *(s16 *)(self + 62);
                    *(s16 *)&frame.fixture[52] = value_11;
                    if (value_37 >= 1) {
                        count_3 = 0;
                        count_4 = (s32 *)(schedule + 4);
                        do {
                            value_15 = ((s32 *)*count_4)[value_16];
                            if (value_15 != 0) {
                                if ((count_2 - 1) / (team_slots - 1) % 2 == 0) {
                                    if (value_15 > 0) {
                                        if ((*(s16 *)(self + 64) + *(s8 *)(self + 68)) % 2 != 0) {
                                            goto L56_l;
                                        }
                                    } else {
                                        if ((*(s16 *)(self + 64) + *(s8 *)(self + 68)) % 2 != 0) {
                                            value_23 = -value_15 - 1;
                                            value_34 = ((s32 *)schedule)[value_23 + 1];
                                            value_14 = count_3;
                                            goto L61_l;
                                        }
                                        goto L59_l;
                                    }
                                } else {
                                    value_36 = *(s16 *)(self + 64);
                                    value_35 = *(s8 *)(self + 68);
                                    if (value_15 > 0) {
                                        if ((value_36 + value_35) % 2 == 0) {
                                            goto L56_l;
                                        }
                                    } else {
                                        if ((value_36 + value_35) % 2 == 0) {
                                            value_23 = -value_15 - 1;
                                            value_34 = ((s32 *)schedule)[value_23 + 1];
                                            value_14 = count_3;
                                            goto L61_l;
                                        }
                                        goto L59_l;
                                    }
                                }
                                value_23 = value_15 - 1;
                                value_34 = ((s32 *)schedule)[value_23 + 1];
                                value_14 = count_3;
                                goto L61_l;
                            L56_l:;
                                ;
                                value_14 = value_15 - 1;
                                goto L60_l;
                            L59_l:;
                                ;
                                value_14 = -value_15 - 1;
                            L60_l:;
                                ;
                                value_34 = ((s32 *)schedule)[value_14 + 1];
                                value_23 = count_3;
                            L61_l:;
                                ;
                                ((s32 *)value_34)[value_16] = 0;
                                if (value_23 >= 0) {
                                    value_33 = *(s16 *)(self + 62) - 1;
                                    if (value_23 <= value_33 && value_14 >= 0 && value_14 <= value_33) {
                                        value_18 = self + 177;
                                        if (*(s32 *)(self + 36) != -1) {
                                            value_21 = *(s32 *)value_18 + value_14;
                                            value_20 = value_14 * 58 + value_21;
                                            value_19 = value_20;
                                            value_32 = *(s32 *)(*(s32 *)value_20 + 105);
                                            if (value_32 != 0 && *(s32 *)value_32 == *(s32 *)(self + 36)) {
                                                *(s32 *)&frame.fixture[28] = *(s32 *)value_19;
                                                value_24 = *(s32 *)(self + 177) + value_23;
                                                value_22 = value_23 * 58 + value_24;
                                                value_31 = value_22;
                                                value_12 = *(s32 *)value_22;
                                                *(s32 *)&frame.fixture[32] = value_12;
                                                frame.fixture[64] = *(s8 *)(value_19 + 56) == 0;
                                                frame.fixture[65] = *(s8 *)(value_31 + 56) == 0;
                                            } else {
                                                value_30 = *(s32 *)(self + 177) + value_23;
                                                value_29 = value_23 * 58 + value_30;
                                                value_28 = value_29;
                                                *(s32 *)&frame.fixture[28] = *(s32 *)value_29;
                                                value_12 = *(s32 *)value_19;
                                                *(s32 *)&frame.fixture[32] = value_12;
                                                frame.fixture[64] = *(s8 *)(value_28 + 56) == 0;
                                                frame.fixture[65] = *(s8 *)(value_19 + 56) == 0;
                                            }
                                        } else {
                                            value_17 = *(s32 *)value_18 + value_14;
                                            value_27 = value_23 * 59 + *(s32 *)value_18;
                                            *(s32 *)&frame.fixture[28] = *(s32 *)value_27;
                                            value_13 = value_14 * 58 + value_17;
                                            value_26 = value_13;
                                            value_12 = *(s32 *)value_13;
                                            *(s32 *)&frame.fixture[32] = value_12;
                                            frame.fixture[64] = *(s8 *)(value_27 + 56) == 0;
                                            frame.fixture[65] = *(s8 *)(value_26 + 56) == 0;
                                        }
                                        value_25 = *(s32 *)&frame.fixture[28];
                                        if (value_25 != 0) {
                                            *(s32 *)&frame.fixture[12] = *(s32 *)value_25;
                                        } else {
                                            *(s32 *)&frame.fixture[12] = -1;
                                        }
                                        if (value_12 != 0) {
                                            *(s32 *)&frame.fixture[16] = *(s32 *)value_12;
                                        } else {
                                            *(s32 *)&frame.fixture[16] = -1;
                                        }
                                        value_10 = value_11 * 65;
                                        g_00dd7ef4->assign_match_stadium(*(s32 *)(value_10 + *(s32 *)(self + 186) + 61), (u32)frame.fixture, *(s32 *)(self + 36));
                                        value_9 = value_10 + *(s32 *)(self + 186);
                                        *(s16 *)&frame.fixture[40] = *(s16 *)(value_9 + 2) + *(s16 *)(self + 64);
                                        value_7 = *(s16 *)(self + 169);
                                        *(s16 *)&frame.fixture[42] = *(s16 *)value_9;
                                        value_8 = *(s8 *)(value_9 + 4);
                                        *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfcff;
                                        value_6 = value_7 - 1;
                                        frame.fixture[63] = value_8;
                                        if (*(s16 *)&frame.fixture[52] == value_6) {
                                            frame.fixture[78] = frame.fixture[78] | 8;
                                        } else {
                                            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xf7ff;
                                        }
                                        fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
                                    }
                                }
                            }
                            count_4++;
                            count_3++;
                        } while (count_3 + 1 <= *(s16 *)(self + 62));
                    }
                    value_5 = team_slots - 1;
                    count_2++;
                } while (count_2 <= *(s16 *)(self + 60) * value_5);
            }
        }
        if (team_slots >= 1) {
            count = (char **)(schedule + 4);
            do {
                delete_object((s32)*count);
                count++;
                team_slots--;
            } while (team_slots != 0);
        }
        delete_object((s32)schedule);
        value_4 = 0;
        for (i = 0; i < *(s16 *)(self + 169); i = i + 1, value_4 = value_4 + 65) {
            text = (char *)*(s32 *)(self + 186);
            pointer = (s16 *)(value_4 + (s32)text);
            if (*(s8 *)(value_4 + (s32)text + 11) == 3) {
                ;
                ((League *)self)->reschedule_round((u32)(u8 *)(u32)&Date(*pointer, (s16)(pointer[1] + *(s16 *)(self + 64))));
            }
        }
        result = 1;
    }
    return result;
}
