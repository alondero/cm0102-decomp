#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0068b100_0068b6a0 : fn_00682200_00682300 { fn_0068b100_0068b6a0(s32, s16, s32, s16, s32, s32, s16, s8, s8, s8, s32, s32, s16, s8, s16, s8, s8, s16, s16, s16, s32, s8); virtual ~fn_0068b100_0068b6a0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00682650(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006826f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0068b100_0068b6a0::fn_0068b100_0068b6a0(s32 source, s16 team_count, s32 clubs_2, s16 meetings, s32 competition, s32 round_dates, s16 round_total, s8 value, s8 value_2, s8 value_3, s32 flags_a, s32 flags_b, s16 year_offset, s8 value_4, s16 value_5, s8 value_6, s8 value_7, s16 value_8, s16 value_9, s16 value_10, s32 value_11, s8 value_12)
    : fn_00682200_00682300()
{
    u8 frame[4];
    char *allocate_2;
    char *allocate_3;
    ((League *)this)->team_count = team_count;
    ((League *)this)->times_played = meetings;
    ((League *)this)->competition = (Competition *)competition;
    ((League *)this)->round_count = round_total;
    ((League *)this)->points_for_win = value;
    ((League *)this)->points_for_draw = value_2;
    ((League *)this)->field_c4 = value_3;
    ((League *)this)->field_51 = value_6;
    for (s32 i = 0; i < 4; i++) {
        *(s8 *)(i + (s32)this + 197) = *(s8 *)(i + flags_a);
    }
    for (s32 j = 0; j < 4; j++) {
        *(s8 *)(j + (s32)this + 190) = *(s8 *)(j + flags_b);
    }
    ((League *)this)->year = year_offset;
    ((League *)this)->current_stage = (Club *)-1;
    ((League *)this)->stage = (char *)-1;
    ((League *)this)->field_20 = -1;
    ((League *)this)->field_1c = -1;
    ((League *)this)->group_index = value_4;
    ((League *)this)->field_42 = value_7;
    ((League *)this)->competition_name_id = value_5;
    ((League *)this)->stage_type = 2;
    ((League *)this)->field_ab = value_8;
    ((League *)this)->field_d9 = value_9;
    ((League *)this)->matches_per_team = value_10;
    ((League *)this)->field_49 = *(s8 *)(source + 73);
    ((League *)this)->field_4a = *(s8 *)(source + 74);
    ((League *)this)->prize_pool = (char *)value_11;
    ((League *)this)->field_e1 = value_12;
    if (round_dates != 0) {
        allocate_3 = (char *)allocate(((League *)this)->round_count * 65);
        ((League *)this)->fixture_list = allocate_3;
        if (allocate_3 == 0) {
            REPORT_ERROR(league_stage_source, 96);
            return;
        }
        memcpy((s32 *)allocate_3, (s32 *)round_dates, ((League *)this)->round_count * 65);
    } else {
        ((League *)this)->fixture_list = 0;
    }
    allocate_2 = (char *)allocate(((League *)this)->team_count * 59);
    ((League *)this)->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(league_stage_source, 111);
        return;
    }
    s32 value_13 = ((League *)this)->team_count;
    s8 slot = 0;
    if (value_13 > 0) {
        do {
            if (clubs_2 != 0) {
                ((League *)this)->set_table_entry(slot, (Club *)((s32 *)clubs_2)[slot], 0, 0);
            } else {
                ((League *)this)->set_table_entry(slot, 0, 0, 0);
            }
            slot++;
        } while (slot < value_13);
    }
    if (((League *)this)->fixture_list != 0) {
        s32 fixtures = ((League *)this)->make_fixture_list();
        if (fixtures == 0) {
            REPORT_ERROR(league_stage_source, 127);
            return;
        }
    } else {
        s32 allocate_4 = allocate(65);
        ((League *)this)->fixture_list = (char *)allocate_4;
        if (allocate_4 == 0) {
            REPORT_ERROR(league_stage_source, 138);
            return;
        }
        *(s16 *)allocate_4 = game_date.day;
        *(s16 *)((s32)((League *)this)->fixture_list + 2) = game_year - ((League *)this)->year;
        *(s8 *)((s32)((League *)this)->fixture_list + 4) = 0;
        ((League *)this)->round_count = 1;
    }
    ((League *)this)->clear_table(0);
}
