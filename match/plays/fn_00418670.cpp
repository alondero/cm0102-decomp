#include "game.h"
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held4td { u8 gap[0x4]; Date date; u8 rest[0x1]; Held4td() {} ~Held4td() {} };
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

u8 AwardShortlist::load_awol(char *save_file)
{
    s32 *self = (s32 *)this;
    char frame__0[8];
    s32 result;
    s32 i;
    LinkedList *linked_list;
    s32 unused;
    s32 j;
    LinkedList *linked_list_2;
    s32 unused_2;
    s32 k;
    s32 value;
    s32 unused_3;
    s32 buffered;
    char *allocate_2;
    s32 value_2;
    Held4 held4;
    Held4td held4td;
    Held8t11 held8t11;
    if (save_file != 0) {
        result = (s32)open_zip_entry(save_file, g_009880e8, 0, 22, 4);
        if (result != 0) {
            if (read_buffered((char *)(u32)((u8 *)&frame__0 + 4), 4, 1, (char *)result) != 1) {
                flush_buffered((u32)&result);
                return 0;
            }
            value_2 = *(s32 *)((u8 *)&frame__0 + 4);
            if (value_2 != 0) {
                allocate_2 = (char *)allocate(value_2);
                self[3] = (s32)allocate_2;
                if (allocate_2 != 0) {
                    buffered = read_buffered(allocate_2, 1, *(s32 *)((u8 *)&frame__0 + 4), (char *)result);
                    if (buffered == *(s32 *)((u8 *)&frame__0 + 4) && read_buffered((char *)(u8 *)&frame__0, 4, 1, (char *)result) == 1) {
                        value = (u32)(new fn_0068d020());
                        *self = value;
                        for (k = 0; k < *(s32 *)&frame__0; k++) {
                            if (read_buffered((char *)&held4, 12, 1, (char *)result) != 1) {
                                goto L16_l;
                            }
                            ((LinkedList *)*self)->append_item((u32)&held4, 12);
                        }
                        if (read_buffered((char *)(u8 *)&frame__0, 4, 1, (char *)result) == 1) {
                            linked_list_2 = (LinkedList *)(u32)(new fn_0068d020());
                            self[1] = (s32)linked_list_2;
                            for (j = 0; j < *(s32 *)&frame__0; j++) {
                                if (read_buffered((char *)&held4td, 13, 1, (char *)result) != 1) {
                                    goto L28_l;
                                }
                                ((LinkedList *)self[1])->append_item((u32)&held4td, 13);
                            }
                            linked_list = (LinkedList *)(u32)(new fn_0068d020());
                            self[2] = (s32)linked_list;
                            if (abs(save_version) > 0x3e005) {
                                if (read_buffered((char *)(u8 *)&frame__0, 4, 1, (char *)result) != 1) {
                                    goto L28_l;
                                }
                                for (i = 0; i < *(s32 *)&frame__0; i++) {
                                    if (read_buffered((char *)&held8t11, 17, 1, (char *)result) != 1) {
                                        goto L8_l;
                                    }
                                    ((LinkedList *)self[2])->append_item((u32)&held8t11, 17);
                                }
                            }
                            flush_buffered((u32)&result);
                            return 1;
                        }
                    L16_l:;
                        ;
                        flush_buffered((u32)&result);
                        return 0;
                    }
                }
            L8_l:;
                ;
                flush_buffered((u32)&result);
                return 0;
            }
        L28_l:;
            ;
            flush_buffered((u32)&result);
        }
    }
    return 0;
}
