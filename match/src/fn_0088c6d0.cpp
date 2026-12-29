#include "game.h"
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0088c6d0_0088c990 : fn_00682200_00682300 { fn_0088c6d0_0088c990(s16, s32, s32, s32, s32, s32, s32, s8, s8, s32, s32, s32); virtual ~fn_0088c6d0_0088c990(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00682650(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006826f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0088c6d0_0088c990::fn_0088c6d0_0088c990(s16 team_count, s32 club_ids, s32 first_stage, s32 second_stage, s32 start_date, s32 end_date, s32 competition, s8 byte_c2, s8 byte_c3, s32 four_bytes, s32 draw_value, s32 fixtures)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 frame[4];
    char *table;
    *(s8 *)(self + 194) = byte_c2;
    *(s8 *)(self + 195) = byte_c3;
    for (s32 i = 0; i < 4; i++) {
        *(s8 *)(self + i + 197) = *(s8 *)(i + four_bytes);
    }
    *(s32 *)(self + 190) = 0;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 48) = -1;
    *(s8 *)(self + 68) = -2;
    *(s16 *)(self + 60) = 0;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 221) = 1;
    if (competition >= 0 && competition < competition_count_2) {
        *(s32 *)(self + 4) = (s32)&competitions[competition];
    } else {
        *(s32 *)(self + 4) = 0;
    }
    *(s16 *)(self + 62) = team_count;
    table = (char *)allocate(team_count * 59);
    *(s32 *)(self + 177) = (s32)table;
    if (table == 0) {
        REPORT_ERROR(sub_league_source, 86);
    } else {
        s32 count = *(s16 *)(self + 62);
        s8 idx = 0;
        if (count > 0) {
            s32 next = 0;
            do {
                ((League *)self)->set_table_entry(idx, &clubs[((s32 *)club_ids)[next]], 0, 0);
                idx++;
                next = idx;
            } while (next < count);
        }
        s32 built = ((SweCup2 *)self)->play_fixtures_between_entrants(first_stage, second_stage, start_date, end_date, competition, draw_value, (LinkedList *)fixtures);
        if (built == 0) {
            REPORT_ERROR(sub_league_source, 99);
            return;
        }
        if (((League *)self)->clear_table(0) == 0) {
            REPORT_ERROR(sub_league_source, 104);
            return;
        }
    }
}
