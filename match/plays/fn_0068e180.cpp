#include "game.h"
struct Held16x1e { u8 gap[0x16]; Date date; Date date_1e; Held16x1e() {} ~Held16x1e() {} };
struct Held4te { u8 gap[0x4]; Date date; u8 rest[0x2]; Held4te() {} ~Held4te() {} };
struct Held5t15 { u8 gap[0x5]; Date date; u8 rest[0x8]; Held5t15() {} ~Held5t15() {} };
struct Held5t19 { u8 gap[0x5]; Date date; u8 rest[0xc]; Held5t19() {} ~Held5t19() {} };
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_1 {
    s8 field : 1;
};
struct SBits0_3 {
    s8 field : 3;
};
struct SBits1_1 {
    u8 before : 1;
    s8 field : 1;
};
struct SBits1_4 {
    u8 before : 1;
    s8 field : 4;
};
struct SBits2_1 {
    u8 before : 2;
    s8 field : 1;
};
struct SBits3_1 {
    u8 before : 3;
    s8 field : 1;
};
struct SBits4_1 {
    u8 before : 4;
    s8 field : 1;
};
struct SBits5_1 {
    u8 before : 5;
    s8 field : 1;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" s32 abs(s32);
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 ManagerManager::load_manager_config(char *save_path)
{
    char record_c[16];
    char text[16];
    s32 *self = (s32 *)this;
    u32 o_frame_50_plain[2];
    u32 o_frame_c_plain[2];
    char frame__0[12];
    s32 result;
    s32 result_2;
    s32 i;
    s32 j;
    LinkedList *linked_list;
    u32 value;
    s32 k;
    s32 m;
    s32 n;
    s32 index;
    char *allocate_2;
    s32 count;
    s32 unused;
    s32 value_2;
    char *text_2;
    char *text_3;
    s32 frame__0_2;
    s32 buffered;
    s32 buffered_2;
    char *allocate_3;
    s32 frame__0_3;
    {
    Held16x1e held16x1e;
    Held4te held4te;
    if (save_path != 0) {
        result = (s32)open_zip_entry(save_path, g_009f18d8, 0, 22, 4);
        if (result != 0) {
            if (read_buffered((char *)(u8 *)&frame__0, 4, 1, (char *)result) != 1) {
                flush_buffered((u32)&result);
                result_2 = 0;
                return result_2;
            }
            frame__0_3 = *(s32 *)&frame__0;
            if (frame__0_3 != 0) {
                allocate_3 = (char *)allocate(frame__0_3 * 73);
                *self = (s32)allocate_3;
                if (allocate_3 == 0) {
                    flush_buffered((u32)&result);
                    result_2 = 0;
                    return result_2;
                }
                if (abs(save_version) > 0x3e040) {
                    buffered_2 = read_buffered(allocate_3, 73, *(s32 *)&frame__0, (char *)result);
                    if (buffered_2 != *(s32 *)&frame__0) {
                        flush_buffered((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                } else {
                    allocate_2 = (char *)allocate(*(s32 *)&frame__0 * 65);
                    *(s32 *)((u8 *)&frame__0 + 4) = (s32)allocate_2;
                    if (allocate_2 == 0) {
                        flush_buffered((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                    buffered = read_buffered(allocate_2, 65, *(s32 *)&frame__0, (char *)result);
                    frame__0_2 = *(s32 *)&frame__0;
                    if (buffered != frame__0_2) {
                        free_memory((s32)allocate_2);
                        flush_buffered((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                    count = 0;
                    if (frame__0_2 > 0) {
                        value_2 = (s32)(allocate_2 + 2);
                        do {
                            *(s8 *)(count * 73 + *self) = *(s8 *)(value_2 - 2);
                            *(s8 *)(count * 73 + *self + 1) = *(s8 *)(value_2 - 1);
                            ((SBits0_1 *)(count * 73 + *self + 2))->field = ((SBits0_1 *)value_2)->field;
                            ((SBits1_1 *)(count * 73 + *self + 2))->field = ((SBits1_1 *)value_2)->field;
                            ((SBits2_1 *)(count * 73 + *self + 2))->field = ((SBits2_1 *)value_2)->field;
                            ((SBits3_1 *)(count * 73 + *self + 2))->field = ((SBits3_1 *)value_2)->field;
                            ((SBits4_1 *)(count * 73 + *self + 2))->field = ((SBits4_1 *)value_2)->field;
                            ((SBits5_1 *)(count * 73 + *self + 2))->field = ((SBits5_1 *)value_2)->field;
                            ((SBits6_1 *)(count * 73 + *self + 2))->field = ((SBits6_1 *)value_2)->field;
                            ((Bits7_1 *)(count * 73 + *self + 2))->field = ((Bits7_1 *)value_2)->field;
                            ((SBits0_1 *)(count * 73 + *self + 3))->field = ((SBits0_1 *)(value_2 + 1))->field;
                            ((SBits1_4 *)(count * 73 + *self + 3))->field = ((SBits1_4 *)(value_2 + 1))->field;
                            *(s8 *)(count * 73 + *self + 4) = *(s8 *)(value_2 + 2);
                            *(s8 *)(count * 73 + *self + 5) = *(s8 *)(value_2 + 3);
                            *(s16 *)(count * 73 + *self + 6) = *(s16 *)(value_2 + 4);
                            *(s16 *)(count * 73 + *self + 8) = *(s16 *)(value_2 + 6);
                            *(s16 *)(count * 73 + *self + 10) = *(s16 *)(value_2 + 8);
                            *(s16 *)(count * 73 + *self + 12) = *(s16 *)(value_2 + 10);
                            *(s16 *)(count * 73 + *self + 14) = *(s16 *)(value_2 + 12);
                            *(s16 *)(count * 73 + *self + 16) = *(s16 *)(value_2 + 14);
                            *(s16 *)(count * 73 + *self + 18) = *(s16 *)(value_2 + 16);
                            *(s16 *)(count * 73 + *self + 20) = *(s16 *)(value_2 + 18);
                            *(s16 *)(count * 73 + *self + 22) = *(s16 *)(value_2 + 20);
                            Date &unused_2 = *(new (text) Date(((ClubRecords2 *)(count * 73 + *self + 24))->copy_date((Date *)(value_2 + 22))));
                            Date &o_frame_c = *(new (record_c) Date(((ClubRecords2 *)(count * 73 + *self + 32))->copy_date((Date *)(value_2 + 30))));
                            *(s32 *)(count * 73 + *self + 40) = *(s32 *)(value_2 + 38);
                            *(s32 *)(count * 73 + *self + 44) = *(s32 *)(value_2 + 42);
                            text_3 = (char *)*self;
                            *(s32 *)(count * 73 + (s32)text_3 + 48) = *(s32 *)(value_2 + 46);
                            *(s32 *)(count * 73 + (s32)text_3 + 52) = *(s32 *)(value_2 + 50);
                            text_2 = (char *)*self;
                            *(s32 *)(count * 73 + (s32)text_2 + 56) = *(s32 *)(value_2 + 54);
                            *(s32 *)(count * 73 + (s32)text_2 + 60) = *(s32 *)(value_2 + 58);
                            ((SBits0_3 *)(count * 73 + *self + 64))->field = ((SBits0_3 *)(value_2 + 62))->field;
                            ((Bits3_5 *)(count * 73 + *self + 64))->field = ((Bits3_5 *)(value_2 + 62))->field;
                            ((ClubRecords2 *)(count * 73 + *self + 65))->copy_date((Date *)(u32)&Date(23, 6, 1971, -1));
                            count++;
                            value_2 += 65;
                        } while (count < *(s32 *)&frame__0);
                        allocate_2 = (char *)*(s32 *)((u8 *)&frame__0 + 4);
                    }
                    free_memory((s32)allocate_2);
                }
                if (read_buffered((char *)(u8 *)(u8 (*)[8])(s32)&record_c[8], 4, 1, (char *)result) != 1) {
                    flush_buffered((u32)&result);
                    result_2 = 0;
                    return result_2;
                }
                for (index = 0; index < *(s32 *)(u8 (*)[8])(s32)&record_c[8]; index++) {
                    if (read_buffered((char *)&held16x1e, 38, 1, (char *)result) != 1) {
                        goto L40_l;
                    }
                    ((LinkedList *)self[2])->append_item((u32)&held16x1e, 38);
                }
                if (read_buffered((char *)(u32)((u8 *)&frame__0 + 8), 4, 1, (char *)result) == 1) {
                    for (n = 0; n < *(s32 *)((u8 *)&frame__0 + 8); n++) {
                        if (read_buffered((char *)(u8 *)(u8 (*)[8])(s32)&text[8], 6, 1, (char *)result) != 1) {
                            goto L29_l;
                        }
                        ((LinkedList *)self[1])->append_item((u32)(u8 *)(u8 (*)[8])(s32)&text[8], 6);
                    }
                    if (read_buffered((char *)(u32)((u8 *)(u8 (*)[8])(s32)&record_c[8] + 4), 4, 1, (char *)result) == 1) {
                        for (m = 0; m < *(s32 *)((u8 *)(u8 (*)[8])(s32)&record_c[8] + 4); m++) {
                            if (read_buffered((char *)&held4te, 14, 1, (char *)result) != 1) {
                                goto L35_l;
                            }
                            ((LinkedList *)self[3])->append_item((u32)&held4te, 14);
                        }
                        if (abs(save_version) > 0x3e033) {
                            if (read_buffered((char *)(u32)((u8 *)&frame__0 + 4), 4, 1, (char *)result) != 1) {
                                goto L35_l;
                            }
                            for (k = 0; k < *(s32 *)((u8 *)&frame__0 + 4); k++) {
                                if (read_buffered((char *)(u8 *)&o_frame_50_plain, 4, 1, (char *)result) != 1) {
                                    goto L40_l;
                                }
                                ((LinkedList *)self[4])->append_item((u32)(u8 *)&o_frame_50_plain, 4);
                            }
                            Held5t19 o_frame_1c;
                            if (read_buffered((char *)(u8 *)&o_frame_c_plain, 4, 1, (char *)result) != 1) {
                                goto L40_l;
                            }
                            if (abs(save_version) < 0x3e035) {
                                for (j = 0; j < *(s32 *)&o_frame_c_plain; j++) {
                                    Held5t15 held5t15;
                                    if (read_buffered((char *)&held5t15, 21, 1, (char *)result) != 1) {
                                        goto L29_l;
                                    }
                                    *(s32 *)&o_frame_1c = *(s32 *)&held5t15;
                                    *(s8 *)((u8 *)&o_frame_1c + 4) = *(s8 *)((u8 *)&held5t15 + 4);
                                    ((ClubRecords2 *)(u32)((u8 *)&o_frame_1c + 5))->copy_date((Date *)(u32)((u8 *)&held5t15 + 5));
                                    *(s8 *)((u8 *)&o_frame_1c + 13) = *(s8 *)((u8 *)&held5t15 + 13);
                                    *(s8 *)((u8 *)&o_frame_1c + 14) = *(s8 *)((u8 *)&held5t15 + 14);
                                    *(s8 *)((u8 *)&o_frame_1c + 15) = *(s8 *)((u8 *)&held5t15 + 15);
                                    *(s8 *)((u8 *)&o_frame_1c + 16) = *(s8 *)((u8 *)&held5t15 + 16);
                                    value = *(u32 *)((u8 *)&held5t15 + 17);
                                    *(s16 *)((u8 *)&o_frame_1c + 19) = *(s16 *)((u8 *)&held5t15 + 19);
                                    linked_list = (LinkedList *)self[5];
                                    *(s8 *)((u8 *)&o_frame_1c + 17) = value;
                                    *(s8 *)((u8 *)&o_frame_1c + 18) = value >> 8;
                                    *(s16 *)((u8 *)&o_frame_1c + 22) = -1;
                                    *(s8 *)((u8 *)&o_frame_1c + 21) = -1;
                                    *(s8 *)((u8 *)&o_frame_1c + 24) = -1;
                                    linked_list->append_item((u32)&o_frame_1c, 25);
                                }
                            } else {
                                for (i = 0; i < *(s32 *)&o_frame_c_plain; i++) {
                                    if (read_buffered((char *)&o_frame_1c, 25, 1, (char *)result) != 1) {
                                        goto L35_l;
                                    }
                                    ((LinkedList *)self[5])->append_item((u32)&o_frame_1c, 25);
                                }
                            }
                        }
                        flush_buffered((u32)&result);
                        result_2 = 1;
                        return result_2;
                    L35_l:;
                        ;
                        flush_buffered((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                L29_l:;
                    ;
                    flush_buffered((u32)&result);
                    result_2 = 0;
                    return result_2;
                }
            }
        L40_l:;
            ;
            flush_buffered((u32)&result);
        }
    }
    }
    result_2 = 0;
    return result_2;
}
