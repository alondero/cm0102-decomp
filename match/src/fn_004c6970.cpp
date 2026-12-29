#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" s32 abs(s32);

u32 ContractManager2::load_conmebol_seeding()
{
    char unused[256];
    char unused_2[256];
    char *file;
    char *text;
    file = open_file(build_file_path(data_folder, g_009a7f10), binary_read_mode);
    s32 value = 0;
    if (file != 0) {
        text = (char *)&this->field_6e;
        if (read_file((s32)text, 1, 1, file) != 1) {
            REPORT_ERROR(conmebol_seeding_source, 682);
            return 0;
        }
        if (read_file((s32)this, 10, *text, file) != *text) {
            REPORT_ERROR(conmebol_seeding_source, 691);
            return 0;
        }
        if (read_file((s32)&this->field_6f, 2, 1, file) != 1) {
            REPORT_ERROR(conmebol_seeding_source, 699);
            return 0;
        }
        s8 count = 0;
        if (*text > 0) {
            do {
                *(s32 *)((s32)this + count * 10 + 4) = *(s32 *)g_00ae23a8 + *(s32 *)((s32)this + count * 10) * 290;
                count++;
            } while (count < *text);
            value = 0;
        }
        if (abs(save_version) < 0x3e010) {
            this->field_71 = -1;
        } else {
            if (read_file((s32)&this->field_71, 4, 1, file) != 1) {
                REPORT_ERROR(conmebol_seeding_source, 722);
                return 0;
            }
        }
        close_file((s32)file);
        return 1;
    }
    return 0;
}
