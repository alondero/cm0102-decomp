#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    here::fn_0053dba0(a, (u32)local_c8, 200, 3);
    here::fn_0053dba0(b, (u32)local_190, 200, 3);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_report_score(s32 left, s32 right)
{
    PlayerSearch2 *left_report;
    PlayerSearch2 *right_report;
    s32 p = rec(left);
    s32 q = rec(right);
    s32 unused = *(s32 *)(right + 12);
    left_report = ((ScoutManager *)*(s32 *)&scout_manager)->find_search_report((Person *)p);
    right_report = ((ScoutManager *)*(s32 *)&scout_manager)->find_search_report((Person *)q);
    if (left_report == 0) {
        if (right_report == 0) {
                    return by_name(rec(left), rec(right));
        }
    } else {
        if (right_report == 0) {
            return -1;
        }
        double right_score = right_report->get_average_rating();
        double difference = right_score - left_report->get_average_rating();
        if (difference > 0.0) {
        } else {
            if (difference < 0.0) {
                return -1;
            }
                    return by_name(rec(left), rec(right));
        }
    }
    return 1;
}
