#include "game.h"

u32 HostCountry::load_host_countries()
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    char *file;
    char *allocate_2;
    file = open_file(build_file_path(data_folder, g_009cf10c), binary_read_mode);
    if (file != 0) {
        s32 value = self + 4;
        if (read_file(value, 2, 1, file) != 1) {
            REPORT_ERROR(host_country_source, 1096);
            close_file((s32)file);
            return 0;
        } else {
            allocate_2 = (char *)allocate(*(s16 *)value * 34);
            *(s32 *)self = (s32)allocate_2;
            if (allocate_2 == 0) {
                REPORT_ERROR(host_country_source, 1106);
                close_file((s32)file);
                return 0;
            } else {
                if (read_file((s32)allocate_2, 34, *(s16 *)value, file) != *(s16 *)value) {
                    REPORT_ERROR(host_country_source, 1116);
                    close_file((s32)file);
                    free_memory(*(s32 *)self);
                    return 0;
                }
                close_file((s32)file);
                return 1;
            }
        }
    }
    return 0;
}
