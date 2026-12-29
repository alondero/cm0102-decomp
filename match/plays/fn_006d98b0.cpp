#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_00946aae(s32) throw();
}

u8 MatchEvents::save_highlight_events(s32 highlight, s8 is_human)
{
    struct Frame {
        s32 count;
        s32 value;
        s32 value_2;
        u8 unused[4];
        s32 value_3;
        s32 value_4;
        u8 unused_2[512];
    } frame;
    s8 result;
    char *file;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    MatchStats *match_stats_2;
    char *other_file_name;
    char *file_name;
    s32 value_8;
    s32 value_9;
    frame.value = 0;
    frame.value_4 = -1;
    frame.value_3 = -1;
    if (highlight != 0) {
        if (is_human != 0) {
            file_name = g_00a15a8c;
            other_file_name = g_00a15a78;
        } else {
            file_name = g_00a15a60;
            other_file_name = g_00a15a48;
        }
        file = open_file(build_file_path(data_folder, file_name), file_write_mode);
        if (file != 0) {
            fn_00946a22((s32)file, 0, 0);
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_4, 4, 1, file);
            read_file((u32)&frame.count, 4, 1, file);
            frame.value_2 = frame.value_4;
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 2908);
                close_file((s32)file);
                return 0;
            }
            if (frame.count >= 2500) {
                close_file((s32)file);
            } else {
                goto L27_l;
            }
        }
        file = open_file(build_file_path(data_folder, other_file_name), file_write_mode);
        if (file != 0) {
            fn_00946a22((s32)file, 0, 0);
            read_file((u32)&frame.value, 4, 1, file);
            read_file((u32)&frame.value_3, 4, 1, file);
            read_file((u32)&frame.count, 4, 1, file);
            frame.value_2 = frame.value_3;
            if (frame.value != 1) {
                REPORT_ERROR(match_events_source, 2939);
                close_file((s32)file);
                return 0;
            }
            if (frame.count >= 2500) {
                close_file((s32)file);
            } else {
                goto L27_l;
            }
        }
        value_9 = frame.value_4;
        if (value_9 != -1) {
            value_8 = frame.value_3;
            if (value_8 == -1) {
                goto L24_l;
            }
            if (value_9 > value_8) {
                goto L24_l;
            }
        }
        other_file_name = file_name;
    L24_l:;
        ;
        file = open_file(build_file_path(data_folder, other_file_name), g_009a7f28);
        if (file == 0) {
            REPORT_ERROR(match_events_source, 2980);
            return 0;
        }
        match_stats_2 = (MatchStats *)match_stats;
        frame.value = 1;
        frame.count = 0;
        value_7 = match_stats_2->state + 1;
        frame.value_2 = value_7;
        match_stats_2->state = value_7;
        write_file((u32)&frame.value, 4, 1, file);
        write_file((u32)&frame.value_2, 4, 1, file);
        write_file((u32)&frame.count, 4, 1, file);
    L27_l:;
        ;
        fn_00946a22((s32)file, 0, 2);
        value_6 = here::fn_00946aae((s32)file);
        value_5 = frame.value_2;
        *(s32 *)highlight = value_6;
        *(s32 *)(highlight + 4) = this->field_6;
        *(s32 *)(highlight + 8) = value_5;
        *(s8 *)(highlight + 12) = is_human;
        result = write_file((s32)this + 1824, 14, this->field_6, file) > 0;
        frame.count++;
        fn_00946a22((s32)file, 8, 0);
        write_file((u32)&frame.count, 4, 1, file);
        close_file((s32)file);
        return result;
    }
    return 0;
}
