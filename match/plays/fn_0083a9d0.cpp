#include "match.h"
#include "classes.h"
void before() {}
struct fn_0083b360_005a53c0 { u8 body[0x24]; fn_0083b360_005a53c0(); ~fn_0083b360_005a53c0() {} };

struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits5_1 {
    u8 before : 5;
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 shortlist_manager_source[];  // g_00a825a4
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 save_version;  // g_00dd7110
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_by_club_then_person();  // fn_00844740
struct T {
    Date copy_date(s32);  // fn_00417c10
    void build_transfer_lists(s32);  // fn_00839e60
    void fn_0083a9d0(s32);  // load
};

void T::fn_0083a9d0(s32 file)
{
    s32 self = (s32)this;
    u8 frame__0[8];
    s32 value;
    s32 count_field = self + 8;
    if (read_buffered(count_field, 4, 1, file) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 723);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 count = *(s32 *)count_field;
    *(s32 *)(self + 16) = count;
    *(s32 *)(self + 20) = count;
    s32 value_2 = count * 8;
    *(s32 *)(self + 12) = count;
    *(s32 *)self = allocate(value_2);
    s32 sorted_copy = allocate(*(s32 *)(self + 12) * 8);
    s32 entries = *(s32 *)self;
    s32 value_3 = 0;
    *(s32 *)(self + 4) = sorted_copy;
    if ((entries == 0 || sorted_copy == 0) && *(s32 *)count_field != 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 739);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = value_3;
        }
        return;
    }
    s32 count_2 = *(s32 *)(self + 16);
    if (read_buffered(entries, 8, count_2, file) != count_2) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 746);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = value_3;
        }
        return;
    }
    memcpy((s32 *)*(s32 *)(self + 4), (s32 *)*(s32 *)self, count_2 * 8);
    fn_00945333(*(s32 *)(self + 4), *(s32 *)(self + 20), 8, (u32)compare_by_club_then_person);
    if (abs(save_version) < 0x3e016) {
        if (read_buffered((u32)&value, 4, 1, file) != 1) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 764);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        s32 memory = allocate(*&value * 21);
        value_3 = 0;
        if (memory == 0 && *&value != 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 773);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = value_3;
            }
            return;
        }
        s32 buffered = read_buffered(memory, 21, *&value, file);
        if (buffered != *&value) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 781);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = value_3;
            }
            return;
        }
        free_memory(memory);
    }
    s32 i = 0;
    s32 counts = self + 152;
    while (i < 16) {
        if (abs(save_version) <= 0x3e016 && i >= 15) {
            *(s32 *)counts = 0;
        } else if (read_buffered(counts, 4, 1, file) != 1) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 796);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        i++;
        counts += 4;
    }
    s32 capacity = self + 216;
    if (read_buffered(capacity, 4, 1, file) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 809);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 value_4 = 6;
    do {
        s32 count_3 = 0;
        while (count_3 < 16) {
            s32 block = allocate(*(s32 *)capacity * 12);
            *(s32 *)(self + value_4 * 4 + count_3 * 4) = block;
            if (block == 0) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 823);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            if (abs(save_version) < 0x3e017 && count_3 == 15) {
                *(s32 *)*(s32 *)(self + 84) = -1;
            } else {
                s32 read = read_buffered(block, 12, *(s32 *)(self + count_3 * 4 + 152), file);
                if (read != *(s32 *)(self + count_3 * 4 + 152)) {
                    {
                        u8 file_name_17[256];
                        u8 file_type_18[256];
                        split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 837);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    return;
                }
            }
            count_3++;
        }
        value_4 += 16;
    } while (value_4 < 38);
    s32 records_read = read_buffered(*(s32 *)(self + 220), 9, *(s32 *)club_count, file);
    s32 value_5 = *(s32 *)club_count;
    if (records_read != value_5) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)shortlist_manager_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 847);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 offset = 0;
    if (value_5 > 0) {
        *(s32 *)&frame__0 = 0;
        s32 club_index = 0;
        do {
            s32 record = *(s32 *)(self + 220) + club_index * 9;
            if (*(s32 *)record != offset) {
                s16 value_6 = *(s16 *)(*(s32 *)&frame__0 + *(s32 *)clubs + 128);
                if (*(s16 *)(record + 5) < value_6) {
                    *(s16 *)(record + 5) = value_6;
                }
                *(s32 *)(*(s32 *)(self + 220) + club_index * 9) = allocate(1480);
                s32 slots = *(s32 *)(*(s32 *)(self + 220) + club_index * 9);
                if (slots == offset) {
                    {
                        u8 file_name_21[256];
                        u8 file_type_22[256];
                        split_path((u32)shortlist_manager_source, offset, offset, (s32)file_name_21, (s32)file_type_22);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 866);
                        show_message((u32)error_title, (u32)message_text, offset);
                        *(s32 *)left_button_down = offset;
                    }
                    return;
                }
                if (abs(save_version) > 0x3e016) {
                    if (read_buffered(slots, 37, 40, file) != 40) {
                        {
                            u8 file_name_23[256];
                            u8 file_type_24[256];
                            split_path((u32)shortlist_manager_source, offset, offset, (s32)file_name_23, (s32)file_type_24);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 876);
                            show_message((u32)error_title, (u32)message_text, offset);
                            *(s32 *)left_button_down = offset;
                        }
                        return;
                    }
                } else {
                    fn_0083b360_005a53c0 out[25];
                    if (read_buffered((u32)(u8 *)&out, 36, 25, file) != 25) {
                        {
                            u8 file_name_25[256];
                            u8 file_type_26[256];
                            split_path((u32)shortlist_manager_source, offset, offset, (s32)file_name_25, (s32)file_type_26);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 888);
                            show_message((u32)error_title, (u32)message_text, offset);
                            *(s32 *)left_button_down = offset;
                        }
                        return;
                    }
                    s32 old_slot = (u32)((u8 *)&out + 2);
                    do {
                        *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset) = 11;
                        if (offset >= 925) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 1) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 3) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 7) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 11) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 15) = -1;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 19) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36) | 30;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 23) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36) & 254;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 35) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36) & 223;
                            ((T *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 27))->copy_date((u32)&(Date(1, 1997)));
                        } else {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 1) = *(s16 *)(old_slot - 2);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 3) = *(s32 *)old_slot;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 7) = *(s32 *)(old_slot + 4);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 11) = *(s32 *)(old_slot + 8);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 15) = *(s32 *)(old_slot + 12);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 19) = *(s32 *)(old_slot + 16);
                            ((Bits1_4 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36))->field = ((Bits1_4 *)(old_slot + 33))->field;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 23) = *(s32 *)(old_slot + 20);
                            ((Bits0_1 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36))->field = ((Bits0_1 *)(old_slot + 33))->field;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 35) = *(s8 *)(old_slot + 32);
                            ((Bits5_1 *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 36))->field = ((Bits5_1 *)(old_slot + 33))->field;
                            ((T *)(*(s32 *)(*(s32 *)(self + 220) + club_index * 9) + offset + 27))->copy_date(old_slot + 24);
                        }
                        offset += 37;
                        old_slot += 36;
                    } while (offset < 1480);
                    offset = 0;
                }
            }
            club_index++;
            *(s32 *)&frame__0 += 581;
        } while (club_index < *(s32 *)club_count);
    } else {
        offset = 0;
    }
    if (abs(save_version) < 0x3e017) {
        ((T *)self)->build_transfer_lists(offset);
    }
}
