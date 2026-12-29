#include "game.h"

u32 FifaRankings::load_fifa_rankings(char *save_name)
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    s32 file = (s32)open_zip_entry(save_name, g_009c752c, 0, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fifa_rankings_source, 570);
        return 0;
    }
    allocate_2 = (char *)allocate(nation_count * 44);
    *(s32 *)self = (s32)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fifa_rankings_source, 578);
        return 0;
    }
    if (read_buffered(allocate_2, 44, nation_count, (char *)file) != nation_count) {
        REPORT_ERROR(fifa_rankings_source, 585);
        return 0;
    }
    for (s32 index = 0; index < nation_count; index++) {
        if (read_buffered((char *)(index * 44 + *(s32 *)self + 8), 2, 1, (char *)file) != 1) {
            REPORT_ERROR(fifa_rankings_source, 595);
            return 0;
        }
        *(s16 *)(*(s32 *)self + index * 44 + 10) = *(s16 *)(*(s32 *)self + index * 44 + 8);
        if (*(s16 *)(index * 44 + *(s32 *)self + 8) != 0) {
            *(s32 *)(index * 44 + *(s32 *)self + 4) = allocate(*(s16 *)(index * 44 + *(s32 *)self + 8) * 5);
            if (*(s32 *)(index * 44 + *(s32 *)self + 4) == 0) {
                REPORT_ERROR(fifa_rankings_source, 609);
                return 0;
            }
            if (read_buffered((char *)*(s32 *)(index * 44 + *(s32 *)self + 4), 5, *(s16 *)(index * 44 + *(s32 *)self + 8), (char *)file) != *(s16 *)(index * 44 + *(s32 *)self + 8)) {
                REPORT_ERROR(fifa_rankings_source, 616);
                return 0;
            }
        } else {
            *(s32 *)(index * 44 + *(s32 *)self + 4) = 0;
        }
    }
    if (read_buffered((char *)(self + 4), 1, 1, (char *)file) != 1) {
        REPORT_ERROR(fifa_rankings_source, 630);
        return 0;
    }
    if (read_buffered((char *)(self + 5), 8, 1, (char *)file) != 1) {
        REPORT_ERROR(fifa_rankings_source, 637);
        return 0;
    }
    flush_buffered((u32)&file);
    return 1;
}
