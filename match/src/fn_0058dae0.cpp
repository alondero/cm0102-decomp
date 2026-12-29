#include "game.h"

void FifaRankings::save_fifa_rankings(char *save_name)
{
    char unused[256];
    char unused_2[256];
    s32 file = (s32)open_zip_entry(save_name, g_009c752c, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fifa_rankings_source, 665);
        return;
    }
    if (write_buffered(this->field_0, 44, nation_count, (char *)file) != nation_count) {
        REPORT_ERROR(fifa_rankings_source, 672);
        return;
    }
    for (s32 index = 0; index < nation_count; index++) {
        if (write_buffered((char *)(index * 44 + (s32)this->field_0 + 10), 2, 1, (char *)file) != 1) {
            REPORT_ERROR(fifa_rankings_source, 682);
            return;
        }
        if (write_buffered((char *)*(s32 *)(index * 44 + (s32)this->field_0 + 4), 5, *(s16 *)(index * 44 + (s32)this->field_0 + 10), (char *)file) != *(s16 *)(index * 44 + (s32)this->field_0 + 10)) {
            REPORT_ERROR(fifa_rankings_source, 689);
            return;
        }
    }
    if (write_buffered((char *)&this->update_month, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(fifa_rankings_source, 697);
        return;
    }
    if (write_buffered((char *)((s32)this + 5), 8, 1, (char *)file) != 1) {
        REPORT_ERROR(fifa_rankings_source, 704);
        return;
    }
    flush_buffered((u32)&file);
}
