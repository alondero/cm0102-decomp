#include "game.h"
#pragma pack(push, 1)
struct RecA { u8 a[259]; Date d1; Date d2; u8 b; };
struct RecB { u8 a[259]; Date d; u8 b; };
#pragma pack(pop)

u8 Notes::load_notes(char *save_file)
{
    s32 *self = (s32 *)this;
    RecA frame__0;
    RecB frame__114;
    char *result;
    s32 out;
    if (save_file == 0) return 0;
    result = open_zip_entry(save_file, g_00a69a40, 0, 22, 4);
    if (result == 0) return 0;
    {
        {
            for (s32 manager_index = 0; manager_index < 16; manager_index++, self += 2) {
                if (read_buffered((char *)&out, 4, 1, result) != 1) {
                    REPORT_ERROR(notes_source, 115);
                    flush_buffered((u32)&result);
                    return 0;
                }
                for (s32 i = 0; i < out; i++) {
                    if (read_buffered((char *)(u32)frame__0.a, 276, 1, result) != 1) {
                        REPORT_ERROR(notes_source, 125);
                        flush_buffered((u32)&result);
                        return 0;
                    }
                    ((LinkedList *)*self)->append_item((u32)frame__0.a, 276);
                }
                if (read_buffered((char *)&out, 4, 1, result) != 1) {
                    REPORT_ERROR(notes_source, 136);
                    flush_buffered((u32)&result);
                    return 0;
                }
                for (s32 j = 0; j < out; j++) {
                    if (read_buffered((char *)(u32)frame__114.a, 268, 1, result) != 1) {
                        REPORT_ERROR(notes_source, 145);
                        flush_buffered((u32)&result);
                        return 0;
                    }
                    ((LinkedList *)self[1])->append_item((u32)frame__114.a, 268);
                }
            }
            flush_buffered((u32)&result);
            return 1;
        }
    }
    return 0;
}
