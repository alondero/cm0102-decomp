#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s32, s32, s32, s32));
struct V0_2 {  virtual void call(s32); };
SLOT(15, V3c_3, s32, (s32, s32, s32, s32));
void before() {}

void ConmebolMerc::create_merc_knockout_stage()
{
    s32 whole_frame[262];
    s32 self = (s32)this;
    u8 frame[4];
    Cup *cup;
    s32 rounds;
    s32 clubs_2;
    s32 value;
    s32 unused;
    s32 second_places;
    s32 value_2;
    ConmebolMerc *conmebol_merc;
    s32 i;
    Club *club;
    s32 value_3;
    s32 value_4;
    Club **club_2;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 team_entry;
    s32 *pointer;
    s32 club_count_2;
    s32 value_9;
    s32 j;
    s32 *pointer_2;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 unused_2;
    s32 unused_3;
    s32 unused_4;
    value_9 = 0;
    second_places = (u32)(new fn_0068b100(self, 5, 0, 0, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), 0, self + 197, self + 190, *(s16 *)(self + 64), -2, 0, 0, 1, 0, 2, -1, 0, 2));
    value_16 = 0;
    do {
        if (value_16 == 0) {
            memcpy((s32 *)*(s32 *)(second_places + 177), (s32 *)(*(s32 *)(self + 177) + 59), 59);
        } else {
            memcpy((s32 *)(value_16 * 59 + *(s32 *)(second_places + 177)), (s32 *)(*(s32 *)(((s32 *)*(s32 *)(self + 12))[value_16 - 1] + 177) + 59), 59);
        }
        value_15 = value_16 + 1;
        *(s32 *)(value_16 * 59 + *(s32 *)(second_places + 177) + 9) = 0;
        value_16 = value_15;
    } while (value_15 < 5);
    ((League *)second_places)->clear_table(0);
    clubs_2 = allocate(32);
    if (clubs_2 == 0) {
        REPORT_ERROR(conmebol_merc_source, 584);
    } else {
        value_10 = 0;
        club_count_2 = 0;
        if (*(s8 *)(self + 190) > 0) {
            value_11 = 0;
            club_count_2 = 0;
            value_13 = clubs_2;
            do {
                value_14 = value_13 + 4;
                value_12 = value_11 + 59;
                *(s32 *)value_13 = *(s32 *)(value_11 + *(s32 *)(self + 177));
                club_count_2 = club_count_2 + 1;
                value_10 = value_10 + 1;
                value_13 = value_14;
                value_11 = value_12;
            } while (value_10 < *(s8 *)(self + 190));
        }
        do {
            pointer_2 = (s32 *)(clubs_2 + club_count_2 * 4);
            for (j = 0; j < *(s8 *)(self + 190); j = j + 1) {
                *pointer_2 = *(s32 *)((WcAsiaLeague *)*(s32 *)(value_9 + *(s32 *)(self + 12)))->get_team_entry(j);
                club_count_2 = club_count_2 + 1;
                pointer_2 = pointer_2 + 1;
            }
            value_9 = value_9 + 4;
        } while (value_9 < 16);
        value_6 = 0;
        pointer = (s32 *)(clubs_2 + club_count_2 * 4);
        do {
            *pointer = *(s32 *)((WcAsiaLeague *)second_places)->get_team_entry(value_6);
            pointer = pointer + 1;
            value_7 = -1;
            while (value_7 < 4) {
                if (value_7 == -1) {
                    value_8 = self;
                } else {
                    value_8 = ((s32 *)*(s32 *)(self + 12))[value_7];
                }
                team_entry = ((WcAsiaLeague *)second_places)->get_team_entry(value_6);
                if (*(s32 *)((WcAsiaLeague *)value_8)->get_team_entry(1) == *(s32 *)team_entry) {
                    *(s8 *)(value_8 + 190) += 1;
                    *(s8 *)(((WcAsiaLeague *)value_8)->get_team_entry(1) + 55) = 6;
                    ((V40_0 *)self)->call(*(s32 *)((WcAsiaLeague *)second_places)->get_team_entry(value_6), 6, value_7, 0, 0);
                    break;
                }
                value_7 = value_7 + 1;
            }
            value_6 = value_6 + 1;
        } while (value_6 < 3);
        value_5 = 3;
        do {
            ((V68_1 *)self)->call(*(s32 *)((WcAsiaLeague *)second_places)->get_team_entry(value_5), -1, 3, 3, 3);
            value_5 = value_5 + 1;
        } while (value_5 < 5);
        value_2 = -1;
        do {
            if (value_2 == -1) {
                conmebol_merc = (ConmebolMerc *)self;
            } else {
                conmebol_merc = (ConmebolMerc *)((s32 *)*(s32 *)(self + 12))[value_2];
            }
            value_3 = 0;
            for (i = 0; i < conmebol_merc->team_count; i = i + 1, value_3 = value_3 + 59) {
                club = (Club *)*(s32 *)(value_3 + conmebol_merc->field_b1);
                value_4 = 0;
                club_2 = (Club **)clubs_2;
                while (value_4 < 8) {
                    if (*club_2 == club) {
                        goto L44_l;
                    }
                    value_4 = value_4 + 1;
                    club_2 = club_2 + 1;
                }
                staff_records->record_yearly_award(club, (Competition *)*(s32 *)(self + 4), 1052, 40);
            L44_l:;
                ;
            }
            value_2 = value_2 + 1;
        } while (value_2 < 4);
        if (second_places != 0) {
            ((V0_2 *)second_places)->call(1);
        }
        rounds = ((V3c_3 *)self)->call(4, (u32)&whole_frame[2], (u32)&whole_frame[1], 0);
        value = (u32)(new fn_00522e00(self, 8, clubs_2, whole_frame[2], *(s32 *)(self + 4), rounds, *(s16 *)(self + 64), 4, 2, whole_frame[1], 20, 0, 0, 0, 0));
        *(s32 *)(*(s32 *)(self + 12) + 16) = value;
        free_memory(clubs_2);
        free_memory(rounds);
        cup = (Cup *)*(s32 *)(*(s32 *)(self + 12) + 16);
        if (cup == 0) {
            REPORT_ERROR(conmebol_merc_source, 683);
        } else {
            cup->draw_round(0);
        }
    }
}
