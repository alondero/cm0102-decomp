#include "game.h"
extern "C" s32 g_00ae23a8;
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 FifaRankings::get_ranked_nations(s32 count_out)
{
    u8 whole_frame[512];
    s32 *count;
    Nation *continent;
    Nation *nation;
    s32 count_2 = 0;
    s32 list = allocate(nation_count * 4);
    if (list == 0) {
        REPORT_ERROR(fifa_rankings_source, 483);
        return 0;
    }
    nation = (Nation *)(g_00ae23a8);
    s32 count_3 = 0;
    if (nation_count > 0) {
        continent = (Nation *)&nation->continent;
        count = (s32 *)list;
        do {
            if (*(s32 *)continent != 0) {
                count_2++;
                *count = count_3 * 44 + *(s32 *)this;
                count++;
            }
            count_3++;
            continent++;
        } while (count_3 < nation_count);
    }
    here::fn_00945333(list, count_2, 4, (u32)compare_nations_by_rating);
    *(s32 *)count_out = count_2;
    return list;
}
