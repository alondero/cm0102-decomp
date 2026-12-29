#include "game.h"
struct T {
    void send_big_gate_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
    void draw_second_group_stage(s8);  // fn_00585ab0
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
SLOT(23, V5c_1, void, ());
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void T::draw_second_group_stage(s8 flag)
{
    s32 whole_frame[266];
    s32 self = (s32)this;
    u8 frame[4];
    char *seeded;
    char *pots;
    char *draw;
    Club *club;
    s32 *count;
    s32 value;
    char *text;
    *(s8 *)whole_frame = 4;
    *(s8 *)((u8 *)whole_frame + 1) = 1;
    *(s8 *)((u8 *)whole_frame + 2) = 2;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    *(s8 *)&whole_frame[2] = 2;
    *(s8 *)((u8 *)&whole_frame[2] + 1) = 0;
    *(s8 *)((u8 *)&whole_frame[2] + 2) = 0;
    *(s8 *)((u8 *)&whole_frame[2] + 3) = 0;
    draw = (char *)absolute_value(16, 7);
    if (draw == 0) {
        REPORT_ERROR(european_cup_source, 1564);
        return;
    }
    s8 count_2 = 0;
    s32 value_2 = 0;
    text = draw;
    do {
        *(s32 *)text = *(s32 *)((WcAsiaLeague *)*(s32 *)(value_2 + *(s32 *)(self + 12)))->get_team_entry(0);
        text[6] = 0;
        text[5] = count_2;
        text[4] = 0;
        text += 7;
        s32 team_entry = ((WcAsiaLeague *)*(s32 *)(value_2 + *(s32 *)(self + 12)))->get_team_entry(1);
        value_2 += 4;
        *(s32 *)text = *(s32 *)team_entry;
        text[6] = 1;
        text[5] = count_2;
        text[4] = 0;
        text += 7;
        count_2++;
    } while (count_2 < 8);
    s32 count_3 = 16;
    s32 value_3 = (s32)draw;
    do {
        s32 count_4 = 16;
        s32 value_4 = (s32)draw;
        do {
            if (*(s32 *)(*(s32 *)value_3 + 83) == *(s32 *)(*(s32 *)value_4 + 83)) {
                *(s8 *)(value_3 + 4) += 1;
            }
            value_4 += 7;
            count_4--;
        } while (count_4 != 0);
        value_3 += 7;
        count_3--;
    } while (count_3 != 0);
    here::fn_00945333((s32)draw, 16, 7, (u32)compare_group_draw_entries);
    s32 count_5 = 16;
    s32 value_5 = (s32)draw;
    do {
        ((RusCup2 *)((s32 *)*(s32 *)g_00ae28f0)[*(s8 *)(self + 80)])->clear_club_flags((Club *)*(s32 *)value_5);
        value_5 += 7;
        count_5--;
    } while (count_5 != 0);
    seeded = (char *)absolute_value(16, 7);
    if (seeded == 0) {
        REPORT_ERROR(european_cup_source, 1609);
        return;
    }
    pots = (char *)absolute_value(16, 7);
    if (pots == 0) {
        REPORT_ERROR(european_cup_source, 1617);
        return;
    }
    s32 count_6 = 0;
    s8 value_6 = 0;
    s32 value_7 = (s32)draw;
    do {
        if (*(s32 *)value_7 != 0) {
            if (*(s8 *)(value_7 + 6) == 0) {
                value = value_6 * 7;
            } else {
                value = value_6 * 7 + 7;
            }
            s32 value_8 = value + (s32)seeded;
            *(s32 *)value_8 = *(s32 *)value_7;
            *(s16 *)(value_8 + 4) = *(s16 *)(value_7 + 4);
            *(s8 *)(value_8 + 6) = *(s8 *)(value_7 + 6);
            *(s32 *)value_7 = 0;
            s8 count_7 = 0;
            while (count_7 < 16) {
                if (count_6 != count_7) {
                    if (*(s8 *)(value_7 + 5) == *(s8 *)((s32)draw + count_7 * 7 + 5)) {
                        s32 value_9 = value_6 * 7 + (s32)seeded;
                        if (*(s32 *)value_9 != 0) {
                            s32 value_10 = count_7 * 7 + (s32)draw;
                            value_9 = value_6 * 7 + (s32)seeded + 7;
                            *(s32 *)value_9 = *(s32 *)value_10;
                            *(s16 *)(value_9 + 4) = *(s16 *)(value_10 + 4);
                        } else {
                            s32 value_11 = count_7 * 7 + (s32)draw;
                            *(s32 *)value_9 = *(s32 *)value_11;
                            *(s16 *)(value_9 + 4) = *(s16 *)(value_11 + 4);
                        }
                        s32 value_12 = count_7 * 8 + (s32)draw - count_7;
                        *(s8 *)(value_9 + 6) = *(s8 *)(value_12 + 6);
                        value_6 += 2;
                        *(s32 *)value_12 = 0;
                        break;
                    }
                }
                count_7++;
            }
        }
        value_7 += 7;
        count_6++;
    } while (count_6 < 16);
    s32 count_8 = 0;
    do {
        *(s8 *)((u32)&whole_frame[1] + count_8) = count_8;
        count_8++;
    } while (count_8 < 4);
    s32 count_9 = 16;
    s32 value_13 = (s32)seeded;
    do {
        s32 value_14 = 4;
        s32 value_15 = 255;
        s32 count_10 = 5;
        s8 value_16 = *(s8 *)(value_13 + 6);
        s8 value_17 = value_16 != 0 ? 2 : 0;
        s8 value_18 = value_16 != 0 ? 4 : 2;
        do {
            s8 result = random_below(4);
            s8 result_2 = random_below(4);
            s8 value_19 = *(s8 *)((u32)&whole_frame[1] + result);
            s32 value_20 = (u32)&whole_frame[1] + result_2;
            *(s8 *)((u32)&whole_frame[1] + result) = *(s8 *)((u32)&whole_frame[1] + result_2);
            count_10--;
            *(s8 *)value_20 = value_19;
        } while (count_10 != 0);
        s32 count_11 = 4;
        s32 count_12 = (u32)&whole_frame[1];
        s8 value_21 = value_17;
        do {
            s8 count_13 = 0;
            s32 value_22 = 0;
            s8 count_14 = 0;
            s32 value_23 = *(s8 *)count_12 * 4;
            while (count_13 < 4) {
                s32 value_24 = count_13 * 7 + value_23 * 7;
                s32 value_25 = value_24 + (s32)pots;
                s32 value_26 = *(s32 *)(value_24 + (s32)pots);
                if (value_26 != 0) {
                    count_14++;
                    if (*(s8 *)(value_25 + 5) != *(s8 *)(value_13 + 5) && *(s32 *)(value_26 + 83) != *(s32 *)(*(s32 *)value_13 + 83)) {
                        value_21 = value_17;
                    } else {
                        value_22 = 1;
                        value_21 = value_17;
                        break;
                    }
                }
                count_13++;
            }
            if ((*(s32 *)(value_21 * 7 + value_23 * 7 + (s32)pots) == 0 || *(s32 *)(value_18 * 7 + value_23 * 7 + (s32)pots - 7) == 0) && value_22 == 0 && count_14 < (s8)value_14) {
                value_14 = (u8)count_14;
                value_15 = *(u8 *)count_12;
            }
            count_12++;
            count_11--;
        } while (count_11 != 0);
        if ((s8)value_15 != -1) {
            s32 value_27 = (s8)value_15 * 4;
            s32 value_28 = value_21 * 7 + value_27 * 7;
            s32 value_29 = value_28 + (s32)pots;
            if (*(s32 *)(value_28 + (s32)pots) == 0) {
                *(s32 *)value_29 = *(s32 *)value_13;
                *(s16 *)(value_29 + 4) = *(s16 *)(value_13 + 4);
                *(s8 *)(value_29 + 6) = *(s8 *)(value_13 + 6);
            } else {
                s32 value_30 = value_18 * 7 + value_27 * 7 + (s32)pots - 7;
                *(s32 *)value_30 = *(s32 *)value_13;
                *(s16 *)(value_30 + 4) = *(s16 *)(value_13 + 4);
                *(s8 *)(value_30 + 6) = *(s8 *)(value_13 + 6);
            }
            *(s32 *)value_13 = 0;
        }
        value_13 += 7;
        count_9--;
    } while (count_9 != 0);
    s32 count_15 = 0;
    s32 value_31 = (s32)seeded;
    while (count_15 < 16) {
        if (*(s32 *)value_31 != 0) {
            if (flag >= 20) {
                s8 count_16 = 0;
                while (count_16 < 16) {
                    if (*(s32 *)(count_16 * 7 + (s32)pots) == 0) {
                        s32 value_32 = count_16 * 7 + (s32)pots;
                        *(s32 *)value_32 = *(s32 *)value_31;
                        *(s16 *)(value_32 + 4) = *(s16 *)(value_31 + 4);
                        *(s8 *)(value_32 + 6) = *(s8 *)(value_31 + 6);
                        break;
                    }
                    count_16++;
                }
            } else {
                free_memory((s32)pots);
                free_memory((s32)seeded);
                free_memory((s32)draw);
                ((T *)self)->draw_second_group_stage((s8)(flag + 1));
                return;
            }
        }
        count_15++;
        value_31 += 7;
    }
    s32 allocate_2 = allocate(64);
    s32 count_17 = 16;
    count = (s32 *)allocate_2;
    s32 value_33 = (s32)pots;
    do {
        s32 value_34 = value_33 + 7;
        *count = *(s32 *)value_33;
        count++;
        count_17--;
        value_33 = value_34;
    } while (count_17 != 0);
    s8 count_18 = 0;
    while (count_18 < 4) {
        s32 value_35 = (s32)pots + count_18 * 28;
        s32 count_19 = 4;
        do {
            club = (Club *)*(s32 *)value_35;
            g_00de1f58->add_nation_points(club->nation, 1);
            ((Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->add_other_income(0x124f80);
            ((T *)self)->send_big_gate_news((s32)club, 0x124f80, 0, -1, 1098, 0, -2);
            value_35 += 7;
            count_19--;
        } while (count_19 != 0);
        s8 value_36 = count_18 + 8;
        s32 value_37 = ((V3c_0 *)self)->call(value_36, (u32)&whole_frame[6], (u32)&whole_frame[5], 0);
        s32 value_38 = (u32)(new fn_0068b100(self, 4, count_18 * 16 + allocate_2, 2, *(s32 *)(self + 4), value_37, whole_frame[6], 3, 1, 8, (u32)whole_frame, (u32)&whole_frame[2], *(s16 *)(self + 64), value_36, whole_frame[5], 15, 2, 0, 8, -1, 0, 2));
        s32 value_39 = count_18 + 8;
        ((s32 *)*(s32 *)(self + 12))[value_39] = value_38;
        if (((s32 *)*(s32 *)(self + 12))[value_39] == 0) {
            REPORT_ERROR(european_cup_source, 1813);
            return;
        }
        free_memory(value_37);
        *(s32 *)(self + 48) = value_39;
        ((League *)((s32 *)*(s32 *)(self + 12))[value_39])->send_group_draw_news();
        count_18++;
    }
    free_memory((s32)draw);
    free_memory((s32)pots);
    free_memory((s32)seeded);
    free_memory(allocate_2);
    s32 value_40 = *(s32 *)(g_00adadfc + g_009cf6f0 * 4);
    if (value_40 == 0) {
        REPORT_ERROR(european_cup_source, 1833);
        return;
    }
    s32 value_41 = *(s16 *)(value_40 + 62) * 6 - 6;
    s32 value_42 = 0;
    do {
        s32 value_43 = value_41 + *(s32 *)(value_40 + 167);
        value_41 -= 6;
        s32 team_entry_2 = *(s32 *)((WcAsiaLeague *)*(s32 *)(*(s32 *)(self + 12) + value_42))->get_team_entry(2);
        *(s8 *)(value_43 + 4) = 0;
        *(s32 *)value_43 = team_entry_2;
        *(s8 *)(value_43 + 5) = 0;
        *(s32 *)(*(s32 *)(value_40 + 20) + *(s16 *)(value_40 + 54) * 6) = *(s32 *)value_43;
        *(s8 *)(*(s32 *)(value_40 + 20) + *(s16 *)(value_40 + 54) * 6 + 4) = 5;
        *(s16 *)(value_40 + 54) += 1;
        *(s32 *)(*(s32 *)value_43 + 475) = g_009cf6f0;
        s32 team_entry_3 = ((WcAsiaLeague *)*(s32 *)(*(s32 *)(self + 12) + value_42))->get_team_entry(3);
        value_42 += 4;
        *(s32 *)(*(s32 *)team_entry_3 + 475) = -1;
    } while (value_42 < 32);
    ((V5c_1 *)value_40)->call();
}
