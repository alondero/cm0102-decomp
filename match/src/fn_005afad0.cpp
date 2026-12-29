#include "game.h"

void FogOfWar::save_fog_of_war(char *file_name)
{
    char unused[256];
    char unused_2[256];
    char *text;
    s32 value = 1;
    s32 value_2 = 0;
    if (file_name == 0) {
        REPORT_ERROR(fog_of_war_source, 245);
        return;
    }
    s32 file = (s32)open_zip_entry(file_name, g_009cc274, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fog_of_war_source, 253);
        return;
    }
    if (write_buffered((char *)&g_009cc270, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(fog_of_war_source, 259);
        return;
    }
    if (g_009cc270 == 0) {
        flush_buffered((u32)&file);
        return;
    }
    s32 index = 0;
    while (index < 16) {
        text = (char *)file;
        if (((s32 *)this)[index] != 0) {
            s32 result = write_buffered((char *)&value, 4, 1, text);
            if (result != 1) {
                REPORT_ERROR(fog_of_war_source, 278);
                return;
            }
            ((FogOfWar *)((s32 *)this)[index])->write_fog_table((char *)file);
        } else {
            s32 result_2 = write_buffered((char *)&value_2, 4, 1, text);
            if (result_2 != 1) {
                REPORT_ERROR(fog_of_war_source, 287);
                return;
            }
        }
        index++;
    }
    flush_buffered((u32)&file);
}
