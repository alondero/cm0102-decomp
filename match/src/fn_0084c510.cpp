#include "game.h"

u32 SimulatedStats::load(char *path)
{
    char unused[256];
    char unused_2[256];
    char *groups;
    char *file;
    if (path != 0) {
        file = open_zip_entry(path, g_00a827c0, 0, 22, 4);
        s32 value = (s32)file;
        if (file == 0) {
            REPORT_ERROR(simulated_stats_source, 477);
            return 0;
        }
        if (read_buffered((char *)this, 4, 1, file) != 1) {
            REPORT_ERROR(simulated_stats_source, 484);
            return 0;
        }
        groups = (char *)allocate(*(s32 *)this * 68);
        this->groups = groups;
        if (read_buffered(groups, 68, *(s32 *)this, (char *)value) != *(s32 *)this) {
            REPORT_ERROR(simulated_stats_source, 495);
            return 0;
        }
        flush_buffered((u32)&value);
        return 1;
    }
    return 0;
}
