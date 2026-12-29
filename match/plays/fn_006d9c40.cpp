#include "game.h"
#pragma pack(1)

u8 MatchEvents::load_highlight_events(s32 highlight)
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[512];
    } frame;
    s8 result;
    char *file;
    char *other_file_name;
    char *file_name;
    frame.value = 0;
    if (highlight != 0) {
        if (*(s8 *)(highlight + 12) != 0) {
            file_name = g_00a15a8c;
            other_file_name = g_00a15a78;
        } else {
            file_name = g_00a15a60;
            other_file_name = g_00a15a48;
        }
        file = open_file(build_file_path(data_folder, file_name), binary_read_mode);
        if (file != 0) {
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_2, 4, 1, file);
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 3062);
                return 0;
            }
            if (frame.value_2 != *(s32 *)(highlight + 8)) {
                close_file((s32)file);
            } else {
                goto L19_l;
            }
        }
        file = open_file(build_file_path(data_folder, other_file_name), binary_read_mode);
        if (file != 0) {
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_2, 4, 1, file);
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 3089);
                return 0;
            }
            if (frame.value_2 != *(s32 *)(highlight + 8)) {
                close_file((s32)file);
            } else {
                goto L19_l;
            }
        }
        return 0;
    L19_l:;
        ;
        fn_00946a22((s32)file, *(s32 *)highlight, 0);
        result = read_file((s32)this + 1824, 14, *(s32 *)(highlight + 4), file) > 0;
        this->field_6 = *(s16 *)(highlight + 4);
        close_file((s32)file);
        return result;
    }
    ;
    return 0;
}
