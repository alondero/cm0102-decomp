#include "game.h"

u32 Finance::load_finances(char *save_name)
{
    char unused[256];
    char unused_2[256];
    char *result;
    if (save_name != 0) {
        result = open_zip_entry(save_name, g_009c87b0, 0, 22, 4);
        s32 value = (s32)result;
        if (result == 0) {
            REPORT_ERROR(finance_source, 0x1137);
            return 0;
        } else {
            if (read_buffered((char *)this->field_0, 359, club_count, result) != club_count) {
                REPORT_ERROR(finance_source, 0x113f);
                return 0;
            } else {
                flush_buffered((u32)&value);
                return 1;
            }
        }
    }
    return 0;
}
