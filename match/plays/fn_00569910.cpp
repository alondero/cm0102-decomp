#include "game.h"
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

u8 Dispute::load_dispute_file(char *save_name)
{
    s32 *self = (s32 *)this;
    char frame__0[8];
    s32 result;
    s32 index;
    LinkedList *linked_list;
    s32 unused;
    s32 read_count;
    char *allocate_2;
    s32 frame__0_2;
    Held8t11 held8t11;
    if (abs(save_version) >= 0x3e046 && save_name != 0) {
        result = (s32)open_zip_entry(save_name, g_009c384c, 0, 22, 4);
        if (result != 0) {
            if (read_buffered((char *)(u8 *)&frame__0, 4, 1, (char *)result) == 1) {
                frame__0_2 = *(s32 *)&frame__0;
                if (frame__0_2 == 0) {
                    flush_buffered((u32)&result);
                    return 0;
                }
                allocate_2 = (char *)allocate(frame__0_2);
                self[1] = (s32)allocate_2;
                if (allocate_2 != 0) {
                    read_count = read_buffered(allocate_2, 1, *(s32 *)&frame__0, (char *)result);
                    if (read_count == *(s32 *)&frame__0 && read_buffered((char *)(u32)((u8 *)&frame__0 + 4), 4, 1, (char *)result) == 1) {
                        linked_list = (LinkedList *)(u32)(new fn_0068d020());
                        *self = (s32)linked_list;
                        for (index = 0; index < *(s32 *)((u8 *)&frame__0 + 4); index++) {
                            if (read_buffered((char *)&held8t11, 17, 1, (char *)result) != 1) {
                                goto L4_l;
                            }
                            ((LinkedList *)*self)->append_item((u32)&held8t11, 17);
                        }
                        flush_buffered((u32)&result);
                        return 1;
                    }
                }
                flush_buffered((u32)&result);
                return 0;
            }
        L4_l:;
            ;
            flush_buffered((u32)&result);
            return 0;
        }
    }
    return 0;
}
