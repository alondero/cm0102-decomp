#include "game.h"
struct Held6 { u8 gap[0x6]; Date date; Held6() {} ~Held6() {} };
struct Held9 { u8 gap[0x9]; Date date; Held9() {} ~Held9() {} };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

s8 Fine::load_fines(char *path)
{
    s32 *self = (s32 *)this;
    char frame__0[8];
    s32 file;
    s32 count;
    s32 value;
    char *text;
    LinkedList *linked_list;
    s32 unused;
    s32 read_count;
    char *text_2;
    s32 frame__0_2;
    char *allocate_2;
    s32 index;
    s32 record_count;
    LinkedList *linked_list_2;
    s32 unused_2;
    Held6 held6;
    Held9 held9;
    if (path != 0) {
        file = (s32)open_zip_entry(path, g_009ca1d4, 0, 22, 4);
        if (file != 0) {
            if (read_buffered((char *)(u8 *)&frame__0, 4, 1, (char *)file) == 1) {
                linked_list_2 = (LinkedList *)(u32)(new fn_0068d020());
                *self = (s32)linked_list_2;
                record_count = *(s32 *)&frame__0;
                if (record_count != 0) {
                    index = 0;
                    if (record_count > 0) {
                        do {
                            if (read_buffered((char *)&held6, 14, 1, (char *)file) != 1) {
                                goto L12_l;
                            }
                            ((LinkedList *)*self)->append_item((u32)&held6, 14);
                            index++;
                        } while (index < *(s32 *)&frame__0);
                    }
                }
                if (read_buffered((char *)(u8 *)&frame__0, 4, 1, (char *)file) == 1) {
                    allocate_2 = (char *)allocate(*(s32 *)&frame__0);
                    text_2 = (char *)file;
                    frame__0_2 = *(s32 *)&frame__0;
                    self[2] = (s32)allocate_2;
                    read_count = read_buffered(allocate_2, 1, frame__0_2, text_2);
                    if (read_count == *(s32 *)&frame__0) {
                        linked_list = (LinkedList *)(u32)(new fn_0068d020());
                        text = (char *)file;
                        self[1] = (s32)linked_list;
                        if (read_buffered((char *)(u32)((u8 *)&frame__0 + 4), 4, 1, text) == 1) {
                            value = *(s32 *)((u8 *)&frame__0 + 4);
                            if (value != 0) {
                                count = 0;
                                if (value > 0) {
                                    do {
                                        if (read_buffered((char *)&held9, 17, 1, (char *)file) != 1) {
                                            goto L3_l;
                                        }
                                        ((LinkedList *)self[1])->append_item((u32)&held9, 17);
                                        count++;
                                    } while (count < *(s32 *)((u8 *)&frame__0 + 4));
                                }
                            }
                            flush_buffered((u32)&file);
                            return 1;
                        }
                    }
                    flush_buffered((u32)&file);
                    return 0;
                }
            L12_l:;
                ;
                flush_buffered((u32)&file);
                return 0;
            }
        L3_l:;
            ;
            flush_buffered((u32)&file);
            return 0;
        }
    }
    return 0;
}
