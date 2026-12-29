#include "game.h"

u8 Notes::save_notes(char *save_file)
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    char *reminder;
    char *note;
    if (save_file == 0) {
        REPORT_ERROR(notes_source, 178);
        return 0;
    }
    s32 file = (s32)open_zip_entry(save_file, g_00a69a40, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(notes_source, 186);
        return 0;
    }
    s32 manager_index = 0;
    while (manager_index < 16) {
        s32 entry_count = *(s16 *)*self;
        if (write_buffered((char *)&entry_count, 4, 1, (char *)file) != 1) {
            REPORT_ERROR(notes_source, 196);
            flush_buffered((u32)&file);
            return 0;
        }
        *(s32 *)(*self + 10) = *(s32 *)(*self + 2);
        for (s32 i = 0; i < *(s16 *)*self; i++) {
            note = (char *)((LinkedList *)*self)->next_item();
            if (note == 0) {
                REPORT_ERROR(notes_source, 206);
                flush_buffered((u32)&file);
                return 0;
            }
            if (write_buffered(note, 276, 1, (char *)file) != 1) {
                REPORT_ERROR(notes_source, 212);
                flush_buffered((u32)&file);
                return 0;
            }
        }
        entry_count = *(s16 *)self[1];
        if (write_buffered((char *)&entry_count, 4, 1, (char *)file) != 1) {
            REPORT_ERROR(notes_source, 221);
            flush_buffered((u32)&file);
            return 0;
        }
        *(s32 *)(self[1] + 10) = *(s32 *)(self[1] + 2);
        for (s32 j = 0; j < *(s16 *)self[1]; j++) {
            reminder = (char *)((LinkedList *)self[1])->next_item();
            if (reminder == 0) {
                REPORT_ERROR(notes_source, 231);
                flush_buffered((u32)&file);
                return 0;
            }
            if (write_buffered(reminder, 268, 1, (char *)file) != 1) {
                REPORT_ERROR(notes_source, 237);
                flush_buffered((u32)&file);
                return 0;
            }
        }
        manager_index++;
        self += 2;
    }
    flush_buffered((u32)&file);
    return 1;
}
