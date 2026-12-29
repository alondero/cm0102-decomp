#include "game.h"
#pragma pack(1)

u32 ScoutManager::save_scout_manager(char *path)
{
    struct Frame {
        u8 unused[4];
        s32 result;
        u8 unused_2[512];
    } frame;
    s32 value;
    s32 interest_count;
    s32 search_count;
    s32 i;
    s32 unused_3;
    value = 0;
    i = 0;
    if (path == 0) {
        REPORT_ERROR(scout_manager_source, 974);
        return 0;
    }
    frame.result = (s32)open_zip_entry(path, g_00a7b0c4, 1, 22, 4);
    if (frame.result == 0) {
        REPORT_ERROR(scout_manager_source, 982);
        return 0;
    }
    search_count = (s32)&this->field_8;
    if (write_buffered((char *)search_count, 4, 1, (char *)frame.result) != 1) {
        REPORT_ERROR(scout_manager_source, 989);
    } else {
        if (*(s32 *)search_count > 0) {
            do {
                if (((PlayerSearch *)(i * 688 + this->field_0))->save_search((char *)frame.result) == 0) {
                    REPORT_ERROR(scout_manager_source, 1003);
                    goto L17_l;
                }
                i++;
            } while (i < *(s32 *)search_count);
            value = 0;
        }
        interest_count = (s32)&this->interest_count;
        write_buffered((char *)interest_count, 4, 1, (char *)frame.result);
        write_buffered(this->interests, 17, *(s32 *)interest_count, (char *)frame.result);
        if (write_buffered((char *)&this->search_sessions[16], 1, 16, (char *)frame.result) != 16) {
            REPORT_ERROR(scout_manager_source, 1017);
            flush_buffered((u32)&frame.result);
            return 0;
        }
        flush_buffered((u32)&frame.result);
        return 1;
    }
L17_l:;
    ;
    flush_buffered((u32)&frame.result);
    return 0;
}
