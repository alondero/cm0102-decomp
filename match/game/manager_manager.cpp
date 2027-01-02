// manager_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0068dbc0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

s32 quit_game()
{
    shut_down_game();
    (*(void (__stdcall **)(s32))close_handle_import)(instance_mutex);
    (*(void (__stdcall **)(s32, s32))execute_program_import)((*(s32 (**)())get_command_line_import)(), 10);
    exit_program(0);
}

// fn_0068dbf0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 manager_manager_source[];
extern "C" u8 club_count[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct T {
    void delete_all_items();  // fn_0068d040
    s32 init_manager_manager(s32);  // fn_0068dbf0
    s32 load_manager_config(s32);  // fn_0068e180
    void reset_club_boards();  // fn_0068f130
};

s32 T::init_manager_manager(s32 save_path)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    *(s32 *)(self + 8) = (s32)(u32)new ListObject();
    *(s32 *)(self + 4) = (s32)(u32)new ListObject();
    *(s32 *)(self + 12) = (s32)(u32)new ListObject();
    *(s32 *)(self + 16) = (s32)(u32)new ListObject();
    *(s32 *)(self + 20) = (s32)(u32)new ListObject();
    if (save_path == 0) {
        s32 memory = allocate(*(s32 *)club_count * 73);
        *(s32 *)self = memory;
        if (memory == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)manager_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 105);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    } else {
        if (((T *)self)->load_manager_config(save_path) != 0) {
            return self;
        }
        s32 old_club_records = *(s32 *)self;
        if (old_club_records != 0) {
            free_memory(old_club_records);
            *(s32 *)self = 0;
        }
        s32 old_second_list = *(s32 *)(self + 8);
        if (old_second_list != 0) {
            ((T *)old_second_list)->delete_all_items();
            delete_object(old_second_list);
            *(s32 *)(self + 8) = 0;
        }
        s32 old_first_list = *(s32 *)(self + 4);
        if (old_first_list != 0) {
            ((T *)old_first_list)->delete_all_items();
            delete_object(old_first_list);
            *(s32 *)(self + 4) = 0;
        }
        s32 old_third_list = *(s32 *)(self + 12);
        if (old_third_list != 0) {
            ((T *)old_third_list)->delete_all_items();
            delete_object(old_third_list);
            *(s32 *)(self + 12) = 0;
        }
        s32 old_fourth_list = *(s32 *)(self + 16);
        if (old_fourth_list != 0) {
            ((T *)old_fourth_list)->delete_all_items();
            delete_object(old_fourth_list);
            *(s32 *)(self + 16) = 0;
        }
        s32 old_fifth_list = *(s32 *)(self + 20);
        if (old_fifth_list != 0) {
            ((T *)old_fifth_list)->delete_all_items();
            delete_object(old_fifth_list);
            *(s32 *)(self + 20) = 0;
        }
        s32 memory_2 = allocate(*(s32 *)club_count * 73);
        *(s32 *)self = memory_2;
        if (memory_2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)manager_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 159);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        *(s32 *)(self + 8) = (s32)(u32)new ListObject();
        *(s32 *)(self + 4) = (s32)(u32)new ListObject();
        *(s32 *)(self + 12) = (s32)(u32)new ListObject();
        *(s32 *)(self + 16) = (s32)(u32)new ListObject();
        *(s32 *)(self + 20) = (s32)(u32)new ListObject();
    }
    ((T *)self)->reset_club_boards();
    return self;
}

// fn_0068e0e0 exact
void ManagerManager::free_manager_data()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    CompScreens *block_being_freed = (CompScreens *)*(u32 *)base;
    if (block_being_freed != 0) {
        free_memory((u32)block_being_freed);
        *(u32 *)base = 0;
    }
    block_being_freed = (CompScreens *)*(u32 *)(base + 8);
    if (block_being_freed != 0) {
        block_being_freed->delete_all_items();
        delete_object((s32)block_being_freed);
        *(u32 *)(base + 8) = 0;
    }
    block_being_freed = (CompScreens *)*(u32 *)(base + 4);
    if (block_being_freed != 0) {
        block_being_freed->delete_all_items();
        delete_object((s32)block_being_freed);
        *(u32 *)(base + 4) = 0;
    }
    block_being_freed = (CompScreens *)*(u32 *)(base + 12);
    if (block_being_freed != 0) {
        block_being_freed->delete_all_items();
        delete_object((s32)block_being_freed);
        *(u32 *)(base + 12) = 0;
    }
    block_being_freed = (CompScreens *)*(u32 *)(base + 16);
    if (block_being_freed != 0) {
        block_being_freed->delete_all_items();
        delete_object((s32)block_being_freed);
        *(u32 *)(base + 16) = 0;
    }
    block_being_freed = (CompScreens *)*(u32 *)(base + 20);
    if (block_being_freed != 0) {
        block_being_freed->delete_all_items();
        delete_object((s32)block_being_freed);
        *(u32 *)(base + 20) = 0;
    }
}

// fn_0068e180 plays alone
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
    u32 saved_count[2];
    char frame__0[12];
    ZipArchive *result;
    s32 result_2;
    s32 i;
    s32 j;
    LinkedList *linked_list;
    u32 record_tail_bytes;
    s32 k;
    s32 m;
    s32 n;
    s32 index;
    char *allocate_2;
    s32 count;
    s32 block_data;
    char *rows;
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
            result = (ZipArchive *)open_zip_entry(save_path, load_manager_config_text_1, 0, 22, 4);
            if (result != 0) {
                if (read_buffered((char *)&frame__0, 4, 1, result) != 1) {
                    close_buffered_file((u32)&result);
                    result_2 = 0;
                    return result_2;
                }
                frame__0_3 = *(s32 *)&frame__0;
                if (frame__0_3 != 0) {
                    allocate_3 = (char *)allocate(frame__0_3 * 73);
                    *self = (s32)allocate_3;
                    if (allocate_3 == 0) {
                        close_buffered_file((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                    if (abs(save_version) > 0x3e040) {
                        buffered_2 = read_buffered(allocate_3, 73, *(s32 *)&frame__0, result);
                        if (buffered_2 != *(s32 *)&frame__0) {
                            close_buffered_file((u32)&result);
                            result_2 = 0;
                            return result_2;
                        }
                    } else {
                        allocate_2 = (char *)allocate(*(s32 *)&frame__0 * 65);
                        *(s32 *)((u8 *)&frame__0 + 4) = (s32)allocate_2;
                        if (allocate_2 == 0) {
                            close_buffered_file((u32)&result);
                            result_2 = 0;
                            return result_2;
                        }
                        buffered = read_buffered(allocate_2, 65, *(s32 *)&frame__0, result);
                        frame__0_2 = *(s32 *)&frame__0;
                        if (buffered != frame__0_2) {
                            free_memory((s32)allocate_2);
                            close_buffered_file((u32)&result);
                            result_2 = 0;
                            return result_2;
                        }
                        count = 0;
                        if (frame__0_2 > 0) {
                            block_data = (s32)(allocate_2 + 2);
                            do {
                                ((Row73_285 *)*self)[count].field_0 = *(s8 *)(block_data - 2);
                                ((Row73_285 *)*self)[count].field_1 = *(s8 *)(block_data - 1);
                                ((SBits0_1 *)((s32)&((Row73_285 *)*self)[count] + 2))->field = ((SBits0_1 *)block_data)->field;
                                ((SBits1_1 *)((s32)&((Row73_285 *)*self)[count] + 2))->field = ((SBits1_1 *)block_data)->field;
                                ((SBits2_1 *)((s32)&((Row73_285 *)*self)[count] + 2))->field = ((SBits2_1 *)block_data)->field;
                                ((SBits3_1 *)((s32)&((Row73_285 *)*self)[count] + 2))->field = ((SBits3_1 *)block_data)->field;
                                ((SBits4_1 *)((s32)&((Row73_285 *)*self)[count] + 2))->field = ((SBits4_1 *)block_data)->field;
                                ((SBits5_1 *)((s32)&((Row73_285 *)*self)[count] + 2))->field = ((SBits5_1 *)block_data)->field;
                                ((SBits6_1 *)((s32)&((Row73_285 *)*self)[count] + 2))->field = ((SBits6_1 *)block_data)->field;
                                ((Bits7_1 *)((s32)&((Row73_285 *)*self)[count] + 2))->field = ((Bits7_1 *)block_data)->field;
                                ((SBits0_1 *)((s32)&((Row73_285 *)*self)[count] + 3))->field = ((SBits0_1 *)(block_data + 1))->field;
                                ((SBits1_4 *)((s32)&((Row73_285 *)*self)[count] + 3))->field = ((SBits1_4 *)(block_data + 1))->field;
                                ((Row73_285 *)*self)[count].field_4 = ((Block175 *)block_data)->field_2;
                                ((Row73_285 *)*self)[count].field_5 = ((Block175 *)block_data)->field_3;
                                ((Row73_285 *)*self)[count].field_6 = ((Block175 *)block_data)->field_4;
                                ((Row73_285 *)*self)[count].field_8 = ((Block175 *)block_data)->field_6;
                                ((Row73_285 *)*self)[count].field_a = ((Block175 *)block_data)->field_8;
                                ((Row73_285 *)*self)[count].field_c = ((Block175 *)block_data)->field_a;
                                ((Row73_285 *)*self)[count].field_e = ((Block175 *)block_data)->field_c;
                                ((Row73_285 *)*self)[count].field_10 = ((Block175 *)block_data)->field_e;
                                ((Row73_285 *)*self)[count].field_12 = ((Block175 *)block_data)->field_10;
                                ((Row73_285 *)*self)[count].field_14 = ((Block175 *)block_data)->field_12;
                                ((Row73_285 *)*self)[count].field_16 = ((Block175 *)block_data)->field_14;
                                Date &unused_2 = *(new (text) Date(((ClubRecords2 *)((s32)&((Row73_285 *)*self)[count] + 24))->copy_date((Date *)(block_data + 22))));
                                Date &o_frame_c = *(new (record_c) Date(((ClubRecords2 *)((s32)&((Row73_285 *)*self)[count] + 32))->copy_date((Date *)(block_data + 30))));
                                ((Row73_285 *)*self)[count].field_28 = ((Block175 *)block_data)->field_26;
                                ((Row73_285 *)*self)[count].field_2c = ((Block175 *)block_data)->field_2a;
                                text_3 = (char *)*self;
                                ((Row73_285 *)text_3)[count].field_30 = ((Block175 *)block_data)->field_2e;
                                ((Row73_285 *)text_3)[count].field_34 = ((Block175 *)block_data)->field_32;
                                rows = (char *)*self;
                                ((Row73_285 *)rows)[count].field_38 = ((Block175 *)block_data)->field_36;
                                ((Row73_285 *)rows)[count].field_3c = ((Block175 *)block_data)->field_3a;
                                ((SBits0_3 *)((s32)&((Row73_285 *)*self)[count] + 64))->field = ((SBits0_3 *)((Block175 *)block_data + 1))->field;
                                ((Bits3_5 *)((s32)&((Row73_285 *)*self)[count] + 64))->field = ((Bits3_5 *)((Block175 *)block_data + 1))->field;
                                ((ClubRecords2 *)((s32)&((Row73_285 *)*self)[count] + 65))->copy_date((Date *)(u32)&Date(23, 6, 1971, -1));
                                count++;
                                block_data += 65;
                            } while (count < *(s32 *)&frame__0);
                            allocate_2 = (char *)*(s32 *)((u8 *)&frame__0 + 4);
                        }
                        free_memory((s32)allocate_2);
                    }
                    if (read_buffered((char *)(u8 *)(u8 (*)[8])(s32)&record_c[8], 4, 1, result) != 1) {
                        close_buffered_file((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                    for (index = 0; index < *(s32 *)(u8 (*)[8])(s32)&record_c[8]; index++) {
                        if (read_buffered((char *)&held16x1e, 38, 1, result) != 1) {
                            close_buffered_file((u32)&result);
                            result_2 = 0;
                            return result_2;
                        }
                        ((LinkedList *)self[2])->append_item((u32)&held16x1e, 38);
                    }
                    if (read_buffered((char *)((u8 *)&frame__0 + 8), 4, 1, result) == 1) {
                        for (n = 0; n < *(s32 *)((u8 *)&frame__0 + 8); n++) {
                            if (read_buffered((char *)(u8 *)(u8 (*)[8])(s32)&text[8], 6, 1, result) != 1) {
                                close_buffered_file((u32)&result);
                                result_2 = 0;
                                return result_2;
                            }
                            ((LinkedList *)self[1])->append_item((u32)(u8 *)(u8 (*)[8])(s32)&text[8], 6);
                        }
                        if (read_buffered((char *)((u8 *)(u8 (*)[8])(s32)&record_c[8] + 4), 4, 1, result) == 1) {
                            for (m = 0; m < *(s32 *)((u8 *)(u8 (*)[8])(s32)&record_c[8] + 4); m++) {
                                if (read_buffered((char *)&held4te, 14, 1, result) != 1) {
                                    close_buffered_file((u32)&result);
                                    result_2 = 0;
                                    return result_2;
                                }
                                ((LinkedList *)self[3])->append_item((u32)&held4te, 14);
                            }
                            if (abs(save_version) > 0x3e033) {
                                if (read_buffered((char *)((u8 *)&frame__0 + 4), 4, 1, result) != 1) {
                                    close_buffered_file((u32)&result);
                                    result_2 = 0;
                                    return result_2;
                                }
                                for (k = 0; k < *(s32 *)((u8 *)&frame__0 + 4); k++) {
                                    if (read_buffered((char *)&o_frame_50_plain, 4, 1, result) != 1) {
                                        close_buffered_file((u32)&result);
                                        result_2 = 0;
                                        return result_2;
                                    }
                                    ((LinkedList *)self[4])->append_item((u32)&o_frame_50_plain, 4);
                                }
                                Held5t19 o_frame_1c;
                                if (read_buffered((char *)&saved_count, 4, 1, result) != 1) {
                                    close_buffered_file((u32)&result);
                                    result_2 = 0;
                                    return result_2;
                                }
                                if (abs(save_version) < 0x3e035) {
                                    for (j = 0; j < *(s32 *)&saved_count; j++) {
                                        Held5t15 held5t15;
                                        if (read_buffered((char *)&held5t15, 21, 1, result) != 1) {
                                            close_buffered_file((u32)&result);
                                            result_2 = 0;
                                            return result_2;
                                        }
                                        *(s32 *)&o_frame_1c = *(s32 *)&held5t15;
                                        *(s8 *)((u8 *)&o_frame_1c + 4) = *(s8 *)((u8 *)&held5t15 + 4);
                                        ((ClubRecords2 *)((u8 *)&o_frame_1c + 5))->copy_date((Date *)((u8 *)&held5t15 + 5));
                                        *(s8 *)((u8 *)&o_frame_1c + 13) = *(s8 *)((u8 *)&held5t15 + 13);
                                        *(s8 *)((u8 *)&o_frame_1c + 14) = *(s8 *)((u8 *)&held5t15 + 14);
                                        *(s8 *)((u8 *)&o_frame_1c + 15) = *(s8 *)((u8 *)&held5t15 + 15);
                                        *(s8 *)((u8 *)&o_frame_1c + 16) = *(s8 *)((u8 *)&held5t15 + 16);
                                        record_tail_bytes = *(u32 *)((u8 *)&held5t15 + 17);
                                        *(s16 *)((u8 *)&o_frame_1c + 19) = *(s16 *)((u8 *)&held5t15 + 19);
                                        linked_list = (LinkedList *)self[5];
                                        *(s8 *)((u8 *)&o_frame_1c + 17) = record_tail_bytes;
                                        *(s8 *)((u8 *)&o_frame_1c + 18) = record_tail_bytes >> 8;
                                        *(s16 *)((u8 *)&o_frame_1c + 22) = -1;
                                        *(s8 *)((u8 *)&o_frame_1c + 21) = -1;
                                        *(s8 *)((u8 *)&o_frame_1c + 24) = -1;
                                        linked_list->append_item((u32)&o_frame_1c, 25);
                                    }
                                } else {
                                    for (i = 0; i < *(s32 *)&saved_count; i++) {
                                        if (read_buffered((char *)&o_frame_1c, 25, 1, result) != 1) {
                                            close_buffered_file((u32)&result);
                                            result_2 = 0;
                                            return result_2;
                                        }
                                        ((LinkedList *)self[5])->append_item((u32)&o_frame_1c, 25);
                                    }
                                }
                            }
                            close_buffered_file((u32)&result);
                            result_2 = 1;
                            return result_2;
                        }
                        close_buffered_file((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                }
                close_buffered_file((u32)&result);
            }
        }
    }
    result_2 = 0;
    return result_2;
}

// fn_0068e920 exact
char *ManagerManager::save_manager_config(char *save_path)
{
    char unused[256];
    char unused_2[256];
    char *item;
    char *item_2;
    char *item_3;
    char *item_4;
    char *item_5;
    char *result;
    if (save_path == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(manager_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 538);
            result = (char *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry(save_path, load_manager_config_text_1, 1, 22, 4);
    if (file == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(manager_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 546);
            result = (char *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (write_buffered((char *)&club_count, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 552);
        return close_buffered_file((u32)&file);
    }
    if (club_count == 0) {
        REPORT_ERROR(manager_manager_source, 558);
        return close_buffered_file((u32)&file);
    }
    if (write_buffered((char *)this->club_records, 73, club_count, file) != club_count) {
        REPORT_ERROR(manager_manager_source, 564);
        return close_buffered_file((u32)&file);
    }
    s32 vacancies = this->vacancies->item_count;
    if (write_buffered((char *)&vacancies, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 573);
        return close_buffered_file((u32)&file);
    }
    this->vacancies->current_node = this->vacancies->head_node;
    for (s32 i = 0; i < this->vacancies->item_count; i++) {
        item_5 = (char *)this->vacancies->next_item();
        if (item_5 == 0) {
            REPORT_ERROR(manager_manager_source, 583);
            return close_buffered_file((u32)&file);
        }
        if (write_buffered(item_5, 38, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 589);
            return close_buffered_file((u32)&file);
        }
    }
    s32 pending_sackings = this->pending_sackings->item_count;
    if (write_buffered((char *)&pending_sackings, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 598);
        return close_buffered_file((u32)&file);
    }
    this->pending_sackings->current_node = this->pending_sackings->head_node;
    for (s32 j = 0; j < this->pending_sackings->item_count; j++) {
        item_4 = (char *)this->pending_sackings->next_item();
        if (item_4 == 0) {
            REPORT_ERROR(manager_manager_source, 608);
            return close_buffered_file((u32)&file);
        }
        if (write_buffered(item_4, 6, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 614);
            return close_buffered_file((u32)&file);
        }
    }
    s32 item_total = this->field_c->item_count;
    if (write_buffered((char *)&item_total, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 623);
        return close_buffered_file((u32)&file);
    }
    this->field_c->current_node = this->field_c->head_node;
    for (s32 k = 0; k < this->field_c->item_count; k++) {
        item_3 = (char *)this->field_c->next_item();
        if (item_3 == 0) {
            REPORT_ERROR(manager_manager_source, 633);
            return close_buffered_file((u32)&file);
        }
        if (write_buffered(item_3, 14, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 639);
            return close_buffered_file((u32)&file);
        }
    }
    s32 job_offers = this->job_offers->item_count;
    if (write_buffered((char *)&job_offers, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 648);
        return close_buffered_file((u32)&file);
    }
    this->job_offers->current_node = this->job_offers->head_node;
    for (s32 m = 0; m < this->job_offers->item_count; m++) {
        item_2 = (char *)this->job_offers->next_item();
        if (item_2 == 0) {
            REPORT_ERROR(manager_manager_source, 658);
            return close_buffered_file((u32)&file);
        }
        if (write_buffered(item_2, 4, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 664);
            return close_buffered_file((u32)&file);
        }
    }
    s32 hearings = this->hearings->item_count;
    if (write_buffered((char *)&hearings, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 674);
        return close_buffered_file((u32)&file);
    }
    this->hearings->current_node = this->hearings->head_node;
    for (s32 n = 0; n < this->hearings->item_count; n++) {
        item = (char *)this->hearings->next_item();
        if (item == 0) {
            REPORT_ERROR(manager_manager_source, 684);
            return close_buffered_file((u32)&file);
        }
        if (write_buffered(item, 25, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 690);
            return close_buffered_file((u32)&file);
        }
    }
    return close_buffered_file((u32)&file);
}

// fn_0068f130 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_2 {
    u8 field : 2;
};
struct Bits0_3 {
    u8 field : 3;
};
struct Bits0_7 {
    u8 field : 7;
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma optimize("p", on)
#pragma pack(1)

void ManagerManager::reset_club_boards()
{
    struct Frame {
        char out_info[16];
        char text[8];
        char text_2[8];
        char text_3[8];
        char text_4[8];
        char text_5[12];
        u8 unused[4];
    } frame;
    s32 current_club_count;
    s32 next_club_number;
    Club *club;
    Club *club_copy;
    Nation *nation;
    Competition *division;
    char *competition_objects_address;
    char *fourth_rating_records;
    float manager_reputation;
    double replacement_reputation;
    char *third_rating_records;
    char *second_rating_records;
    char *balance_records_address;
    s32 *physios;
    s32 *coaches;
    s32 *directors;
    Nation *youth_team_nation;
    Nation *human_club_nation;
    Person *person;
    person = persons;
    s32 initial_person_count = person_count;
    s32 count = 0;
    *(s32 *)frame.out_info = 0;
    if (initial_person_count > 0) {
        do {
            s32 national_job_nation = (s32)person->national_job_nation;
            if (national_job_nation != 0) {
                s8 national_job = person->national_job;
                switch (national_job) {
                default:
                    if (national_job == 15 || national_job == 13) {
                        if (person->player != 0) {
                            person->national_job = 11;
                        } else {
                            person->national_job = 8;
                            person->national_job_nation = 0;
                        }
                    } else {
                        person->national_job_nation = 0;
                    }
                    if (person->club == 0 && person->club_job == 0) {
                        person->club_job = person->national_job;
                    }
                    if (person->national_job != 11) {
                        person->national_job = 0;
                    }
                    break;
                case 5:
                case 12:
                    *(s32 *)(national_job_nation + 207) = (s32)person;
                    break;
                case 11:
                    break;
                }
            }
            count++;
            person++;
        } while (count < person_count);
    }
    s32 initial_club_count = club_count;
    club = clubs;
    club_copy = clubs;
    *(s32 *)&frame.out_info[4] = 0;
    if (initial_club_count > 0) {
        s32 club_offset = 0;
        do {
            if (is_national_team(club) == 0 || ((human_club_nation = club->nation) != 0 && human_club_nation->continent != 0)) {
                if (is_youth_national_team(club) != 0) {
                    youth_team_nation = club->nation;
                    if (youth_team_nation != 0 && club->reputation > youth_team_nation->reputation * 200) {
                        club->reputation = club->nation->reputation * 200;
                    }
                    directors = (s32 *)club->directors;
                    club->manager = 0;
                    club->chairman = 0;
                    club->assistant_manager = 0;
                    *directors = 0;
                    directors[1] = 0;
                    directors[2] = 0;
                    coaches = (s32 *)club->coaches;
                    *coaches = 0;
                    coaches[1] = 0;
                    coaches[2] = 0;
                    coaches[3] = 0;
                    coaches[4] = 0;
                    memset((s32 *)club->scouts, 0, 28);
                    physios = (s32 *)club_copy->physios;
                    *physios = 0;
                    physios[1] = 0;
                    physios[2] = 0;
                    club = club_copy;
                }
                ((T *)((s32)this->club_records + club_offset + 65))->copy_date((u32)frame.text_2, (s32)((Date *)frame.text)->set_date(23, 6, 1971, -1));
                *(s16 *)((s32)this->club_records + club_offset + 14) = 0;
                ((ClubBoardStanding *)((s32)this->club_records + club_offset))->expected_position = 0;
                ((T *)((s32)this->club_records + club_offset + 24))->copy_date((u32)frame.text_3, (u32)&game_date);
                ((ClubBoardStanding *)((s32)this->club_records + club_offset))->association_request_count = 0;
                ((ClubBoardStanding *)((s32)this->club_records + club_offset))->transfer_spend_threshold = (double)(club->reputation * club->reputation) * 0.25;
                balance_records_address = (char *)this->club_records;
                *(s32 *)((s32)balance_records_address + club_offset + 56) = 0;
                *(s32 *)((s32)balance_records_address + club_offset + 60) = 0;
                if (get_acting_manager(club) != 0) {
                    ((T *)((s32)&this->club_records[club->id] + 32))->copy_date((u32)frame.text_5, (s32)((Date *)frame.text_4)->set_date(23, 7, 1971, -1));
                    if (get_acting_manager(club)->non_player == 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        manager_reputation = (double)club->reputation;
                    } else if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                        if (club->manager != 0 && get_acting_manager(club)->non_player != 0) {
                            manager_reputation = (double)get_acting_manager(club)->non_player->current_reputation;
                        } else {
                            manager_reputation = 4500.0;
                        }
                    } else {
                        manager_reputation = (double)get_acting_manager(club)->non_player->current_reputation;
                        *(double *)&frame.out_info[8] = (double)club->reputation * 0.75;
                        if ((double)get_acting_manager(club)->non_player->current_reputation < *(double *)&frame.out_info[8]) {
                            double raised_reputation = *(double *)&frame.out_info[8];
                            get_acting_manager(club)->non_player->current_reputation = (s32)raised_reputation;
                            club = club_copy;
                        }
                    }
                    if (manager_reputation == 0.0) {
                        s16 reputation = club->reputation;
                        if (reputation != 0) {
                            replacement_reputation = (double)reputation * 0.75;
                            manager_reputation = replacement_reputation;
                        } else {
                            manager_reputation = 5000.0;
                        }
                    } else if (manager_reputation < 500.0) {
                        replacement_reputation = (double)(random_below(1000) + 500);
                        manager_reputation = replacement_reputation;
                    }
                    double expected_reputation = (double)club->reputation * 0.5 + 2500.0;
                    if (expected_reputation == 0.0) {
                        expected_reputation = manager_reputation * 1.5;
                    } else if (expected_reputation < 500.0) {
                        expected_reputation = (double)(random_below(750) + 250);
                    }
                    float base_rating = manager_reputation / expected_reputation * 7500.0;
                    *(float *)&frame.out_info[8] = (double)random_below(500) + base_rating;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating = (s32)(*(float *)&frame.out_info[8] - (double)random_below(500));
                    s16 confidence_value = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating;
                    if (confidence_value < 0x1676) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating = random_below(750) + 0x1676;
                    } else if (confidence_value > 0x251c) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating = 0x2710 - random_below(500);
                    }
                    *(s32 *)&frame.out_info[8] = random_below(500);
                    float second_rating_before_noise = (double)*(s32 *)&frame.out_info[8] + base_rating;
                    *(s32 *)&frame.out_info[8] = random_below(500);
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->short_term_confidence = (s32)(second_rating_before_noise - (double)*(s32 *)&frame.out_info[8]);
                    second_rating_records = (char *)this->club_records;
                    s16 second_rating_value = ((ClubBoardStanding *)((s32)second_rating_records + club_offset))->short_term_confidence;
                    s32 second_rating_address = (s32)second_rating_records + club_offset + 8;
                    if (second_rating_value < 0x1676) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->short_term_confidence = random_below(500) + 0x1676;
                    } else if (second_rating_value > 0x2710) {
                        *(s16 *)second_rating_address = 0x2710;
                    }
                    *(s32 *)&frame.out_info[8] = random_below(1750);
                    float third_rating_before_noise = (double)*(s32 *)&frame.out_info[8] + base_rating;
                    *(s32 *)&frame.out_info[8] = random_below(500);
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->medium_term_confidence = (s32)(third_rating_before_noise - (double)*(s32 *)&frame.out_info[8]);
                    third_rating_records = (char *)this->club_records;
                    s32 third_rating_address = (s32)third_rating_records + club_offset + 10;
                    s16 third_rating_value = ((ClubBoardStanding *)((s32)third_rating_records + club_offset))->medium_term_confidence;
                    if (third_rating_value < 0x157c) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->medium_term_confidence = random_below(250) + 0x157c;
                    } else if (third_rating_value > 0x2710) {
                        *(s16 *)third_rating_address = 0x2710;
                    }
                    *(s32 *)&frame.out_info[8] = random_below(2500);
                    float fourth_rating_before_noise = (double)*(s32 *)&frame.out_info[8] + base_rating;
                    *(s32 *)&frame.out_info[8] = random_below(500);
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->long_term_confidence = (s32)(fourth_rating_before_noise - (double)*(s32 *)&frame.out_info[8]);
                    fourth_rating_records = (char *)this->club_records;
                    s32 fourth_rating_address = (s32)fourth_rating_records + club_offset + 12;
                    s16 fourth_rating_value = ((ClubBoardStanding *)((s32)fourth_rating_records + club_offset))->long_term_confidence;
                    if (fourth_rating_value < 0x157c) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->long_term_confidence = random_below(250) + 0x157c;
                    } else if (fourth_rating_value > 0x2710) {
                        *(s16 *)fourth_rating_address = 0x2710;
                    }
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_10 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->fan_mood = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->transfer_dealings_score = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_16 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 254;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 253;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 251;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 247;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 239;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->board_request_count = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->request_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->request_flags & 225;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 223;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 191;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((Bits0_7 *)((s32)this->club_records + club_offset + 2))->field;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->granted_transfer_funds = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->wage_budget_increase = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->request_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->request_flags & 254;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->discipline_counters = ((Bits0_3 *)((s32)this->club_records + club_offset + 64))->field;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->discipline_counters = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->discipline_counters & 248;
                    reset_club_board_state(club, 1);
                } else if (get_linked_club(club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info == 0) {
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating = 0x1388;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->short_term_confidence = 0x1388;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->medium_term_confidence = 0x1388;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->long_term_confidence = 0x1388;
                    *(s16 *)((s32)this->club_records + club_offset + 14) = 16;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_10 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->fan_mood = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->transfer_dealings_score = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_16 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 254;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 253;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 251;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 247;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 239;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->board_request_count = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->request_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->request_flags & 225;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 223;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags & 191;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->status_flags = ((Bits0_7 *)((s32)this->club_records + club_offset + 2))->field;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->granted_transfer_funds = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->wage_budget_increase = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->request_flags = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->request_flags & 254;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->discipline_counters = ((Bits0_3 *)((s32)this->club_records + club_offset + 64))->field;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->discipline_counters = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->discipline_counters & 248;
                    if (is_in_running_competition(club) != 0 || (is_national_team(club) == 0 && (competition_objects_address = (char *)competition_objects) != 0 && (division = club->division) != 0 && (nation = club->nation) != 0 && ((s32 *)competition_objects_address)[division->id] != 0 && ((Bits0_2 *)&nation->league_selected)->field != 0)) {
                        reset_club_board_state(club, 1);
                        open_manager_vacancy(club, 0);
                    }
                }
            }
            current_club_count = club_count;
            next_club_number = *(s32 *)&frame.out_info[4] + 1;
            club_offset += 73;
            club_copy = club + 1;
            *(s32 *)&frame.out_info[4] = next_club_number;
            club = club_copy;
        } while (next_club_number < current_club_count);
    }
}

// fn_0068f9c0 plays
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
void before() {}

void ManagerManager::update_managers_daily()
{
    char frame__2d[27];
    SquadStatistics *vacancy;
    Club *interested_club;
    s32 interested_person_id;
    Person *date_second_word;
    Club *date_first_word;
    Club *vacancy_club;
    Club *previous_job_club;
    Person *appointee_record;
    Person *appointee;
    s32 squad_slot;
    Finance *finances;
    s32 *squad_slot_pointer;
    Nation *club_nation;
    Player *appointee_player;
    TransferManager *transfers;
    PersonName *common_name;
    PersonName *second_name;
    PersonName *first_name;
    s32 previous_club_id;
    u32 held_job_offset;
    u32 national_job_offset;
    u32 club_job_offset;
    s32 slots_left;
    s32 manager_club_address;
    s32 join_year_address;
    u16 join_year;
    s32 i;
    Club *club_cursor;
    Nation *human_club_nation;
    s8 current_month;
    Date half_year_ago = ((T *)&game_date)->subtract_days_from_date(180);
    if (is_tenure_news_month_unset != 0) {
        last_month_index = ((DbFiles *)&game_date)->month_index();
        is_tenure_news_month_unset = 0;
    } else if (((DbFiles *)&game_date)->month_index() != last_month_index) {
        current_month = ((DbFiles *)&game_date)->month_index();
        club_cursor = clubs;
        last_month_index = current_month;
        for (i = 0; i < club_count; i = i + 1, club_cursor = club_cursor + 1) {
            if (is_national_team(club_cursor) != 0) {
                human_club_nation = club_cursor->nation;
                if (human_club_nation == 0 || human_club_nation->continent == 0) {
                    continue;
                }
            }
            post_manager_tenure_news(club_cursor);
        }
        fix_missing_jobs();
    }
    join_year_address = (s32)&persons[person_count] - 1696;
    for (slots_left = 16; slots_left != 0; slots_left--) {
        manager_club_address = *(s32 *)(join_year_address - 7);
        if (manager_club_address != 0 && *(s8 *)(join_year_address + 31) != 0) {
            join_year = *(u16 *)join_year_address;
            if (*(u16 *)&half_year_ago.year > join_year || *(u16 *)&half_year_ago.year >= join_year && half_year_ago.day > *(s16 *)(join_year_address - 2)) {
                this->club_records[*(s32 *)manager_club_address].status_flags = this->club_records[*(s32 *)manager_club_address].status_flags & 254;
            }
        }
        join_year_address += 110;
    }
    if (game_date.day % 7 == 0) {
        update_board_confidence();
    }
    carry_out_sackings();
    this->vacancies->current_node = this->vacancies->head_node;
    vacancy = (SquadStatistics *)this->vacancies->next_item();
    if (vacancy != 0) {
        do {
            date_first_word = (Club *)*(s32 *)&game_date;
            date_second_word = game_date_second_word;
            *(s32 *)((u8 *)&frame__2d + 3) = (s32)date_first_word;
            *(s32 *)((u8 *)&frame__2d + 7) = (s32)date_second_word;
            if (date_later((u32)((u8 *)&frame__2d + 3), (s32)&vacancy->field_16) != 0) {
                appointee = &persons[vacancy->squad_average_age];
                vacancy_club = &clubs[vacancy->selected_wage_total];
                if (appointee->id >= person_count - 16) {
                    if (appointee->classification == 0) {
                        ((ClubRecords2 *)((s32)&this->club_records[vacancy->selected_wage_total] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        this->vacancies->remove_matching_item((char *)vacancy);
                        open_manager_vacancy(vacancy_club, appointee);
                    } else if (appointee->club != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&appointee->joined_club, (Person *)appointee->joined_club.leap) < 90) {
                        ((ClubRecords2 *)((s32)&this->club_records[vacancy->selected_wage_total] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        open_manager_vacancy(vacancy_club, appointee);
                        this->vacancies->remove_matching_item((char *)vacancy);
                    } else {
                        post_job_offer_news(vacancy_club, appointee);
                        this->vacancies->remove_matching_item((char *)vacancy);
                        open_manager_vacancy(vacancy_club, appointee);
                    }
                } else if (appointee->non_player == 0) {
                    ((ClubRecords2 *)((s32)&this->club_records[vacancy->selected_wage_total] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    this->vacancies->remove_matching_item((char *)vacancy);
                    open_manager_vacancy(vacancy_club, appointee);
                } else {
                    if (contract_manager_2->find_second_contract(appointee) != 0) {
                        ((ClubRecords2 *)((s32)&this->club_records[vacancy->selected_wage_total] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    } else if ((s8)(((PersonContractIndex *)person_contract_index)[appointee->id].retirement_flags & 48) != 0 && (appointee->non_player == 0 || appointee->player == 0)) {
                        ((ClubRecords2 *)((s32)&this->club_records[vacancy->selected_wage_total] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    } else {
                        if (get_acting_manager(vacancy_club) != 0) {
                            ((ClubRecords2 *)((s32)&this->club_records[vacancy->selected_wage_total] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                            this->vacancies->remove_matching_item((char *)vacancy);
                            vacancy = (SquadStatistics *)this->vacancies->next_item();
                            continue;
                        }
                        if (all_transfers->is_person_wanted(appointee, 0) != 0) {
                            ((ClubRecords2 *)((s32)&this->club_records[vacancy->selected_wage_total] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                            this->vacancies->remove_matching_item((char *)vacancy);
                            vacancy = (SquadStatistics *)this->vacancies->next_item();
                            continue;
                        }
                        if (is_national_team(vacancy_club) != 0) {
                            appointee_record = &persons[vacancy->squad_average_age];
                            previous_job_club = (Club *)appointee_record->national_job_nation;
                            if (previous_job_club == 0 || appointee_record->national_job == 11) {
                                goto otherwise_3;
                            }
                        } else {
                            goto otherwise_3;
                        }
                        again:;
                        if (previous_job_club != 0) {
                            if (previous_job_club->manager == appointee && is_in_running_competition(previous_job_club) != 0) {
                                reset_club_board_state(previous_job_club, 1);
                                open_manager_vacancy(previous_job_club, &persons[vacancy->squad_average_age]);
                            }
                        }
                        go_on:;
                        ((ClubRecords2 *)((s32)&this->club_records[vacancy->selected_wage_total] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        if (appointee->non_player == 0) {
                            REPORT_ERROR(manager_manager_source, 1506);
                        }
                        if (is_national_team(vacancy_club) == 0) {
                            if (previous_job_club != 0 && previous_job_club == appointee->club) {
                                club_job_offset = appointee->club_job - 5;
                                switch ((s32)club_job_offset) {
                                case 10:
                                    if (appointee->player != 0) {
                                        remove_from_playing_squad(appointee, previous_job_club);
                                    }
                                    break;
                                case 1:
                                case 3:
                                    break;
                                case 6:
                                    if (appointee->player != 0) {
                                        remove_from_playing_squad(appointee, previous_job_club);
                                    }
                                    announce_manager_appointment(appointee, previous_job_club, vacancy_club, 1);
                                    contract_manager_2->clear_first_contract(appointee);
                                    goto go_on_5;
                                case 7:
                                    if (appointee->player != 0) {
                                        remove_from_playing_squad(appointee, previous_job_club);
                                    }
                                case 0:
                                    if (appointee->non_player != 0) {
                                        remove_from_staff(appointee, previous_job_club);
                                    }
                                    announce_manager_appointment(appointee, previous_job_club, vacancy_club, 3);
                                    contract_manager_2->clear_first_contract(appointee);
                                    goto go_on_5;
                                default:
                                    if (appointee->non_player != 0) {
                                        remove_from_staff(appointee, previous_job_club);
                                    } else {
                                        appointee->club_job = 11;
                                    }
                                    if (appointee->player != 0) {
                                        remove_from_playing_squad(appointee, previous_job_club);
                                    } else {
                                        appointee->club_job = appointee->non_player != 0 ? 8 : 0;
                                    }
                                    announce_manager_appointment(appointee, previous_job_club, vacancy_club, 2);
                                    contract_manager_2->clear_first_contract(appointee);
                                    goto go_on_5;
                                }
                                if (appointee->non_player != 0) {
                                    remove_from_staff(appointee, previous_job_club);
                                }
                                announce_manager_appointment(appointee, previous_job_club, vacancy_club, 2);
                                contract_manager_2->clear_first_contract(appointee);
                                goto go_on_5;
                            }
                            if (appointee->id < person_count - 16 && previous_job_club != 0 && (s32)previous_job_club == (s32)appointee->national_job_nation) {
                                national_job_offset = appointee->national_job - 5;
                                switch ((s32)national_job_offset) {
                                case 1:
                                case 3:
                                case 10:
                                    if (appointee->non_player != 0) {
                                        remove_from_staff(appointee, previous_job_club);
                                        announce_manager_appointment(appointee, previous_job_club, vacancy_club, 2);
                                        contract_manager_2->clear_first_contract(appointee);
                                        goto go_on_5;
                                    }
                                    break;
                                case 6:
                                    announce_manager_appointment(appointee, previous_job_club, vacancy_club, 1);
                                    contract_manager_2->clear_first_contract(appointee);
                                    goto go_on_5;
                                case 0:
                                case 7:
                                    if (appointee->non_player != 0) {
                                        remove_from_staff(appointee, previous_job_club);
                                    }
                                    announce_manager_appointment(appointee, previous_job_club, vacancy_club, 3);
                                    contract_manager_2->clear_first_contract(appointee);
                                    goto go_on_5;
                                case 2:
                                case 4:
                                case 5:
                                case 8:
                                case 9:
                                default:
                                    if (appointee->non_player != 0) {
                                        remove_from_staff(appointee, previous_job_club);
                                    } else {
                                        appointee->club_job = 11;
                                    }
                                    if (appointee->player != 0) {
                                        remove_from_playing_squad(appointee, previous_job_club);
                                        announce_manager_appointment(appointee, previous_job_club, vacancy_club, 2);
                                        contract_manager_2->clear_first_contract(appointee);
                                        goto go_on_5;
                                    }
                                    if (appointee->non_player == 0) {
                                        appointee->club_job = 0;
                                        announce_manager_appointment(appointee, previous_job_club, vacancy_club, 2);
                                        contract_manager_2->clear_first_contract(appointee);
                                        goto go_on_5;
                                    }
                                    appointee->club_job = 8;
                                    break;
                                }
                                announce_manager_appointment(appointee, previous_job_club, vacancy_club, 2);
                                contract_manager_2->clear_first_contract(appointee);
                            } else {
                                announce_manager_appointment(appointee, 0, vacancy_club, 2);
                            }
                        } else if (previous_job_club != 0 && ((s32)previous_job_club == (s32)appointee->national_job_nation || previous_job_club == appointee->club)) {
                            held_job_offset = appointee->national_job - 5;
                            switch ((s32)held_job_offset) {
                            case 10:
                                if (appointee->player == 0) {
                                    REPORT_ERROR(manager_manager_source, 1723);
                                } else {
                                    remove_from_playing_squad(appointee, previous_job_club);
                                }
                                break;
                            case 1:
                            case 3:
                                break;
                            case 6:
                                if (appointee->player != 0) {
                                    remove_from_playing_squad(appointee, previous_job_club);
                                }
                                announce_manager_appointment(appointee, previous_job_club, vacancy_club, 1);
                                if (is_national_team(previous_job_club) == 0) {
                                    contract_manager_2->clear_first_contract(appointee);
                                }
                                goto go_on_5;
                            case 7:
                                if (appointee->player != 0) {
                                    remove_from_playing_squad(appointee, previous_job_club);
                                }
                                break;
                            case 0:
                                if (appointee->non_player != 0) {
                                    remove_from_staff(appointee, previous_job_club);
                                }
                                announce_manager_appointment(appointee, previous_job_club, vacancy_club, 3);
                                if (is_national_team(previous_job_club) == 0) {
                                    contract_manager_2->clear_first_contract(appointee);
                                }
                                goto go_on_5;
                            default:
                                if (appointee->non_player != 0) {
                                    remove_from_staff(appointee, previous_job_club);
                                } else {
                                    appointee->national_job = 11;
                                }
                                if (appointee->player != 0) {
                                    remove_from_playing_squad(appointee, previous_job_club);
                                } else if (appointee->non_player == 0) {
                                    appointee->club_job = 0;
                                } else {
                                    appointee->club_job = 8;
                                }
                                announce_manager_appointment(appointee, previous_job_club, vacancy_club, 2);
                                if (is_national_team(previous_job_club) == 0) {
                                    contract_manager_2->clear_first_contract(appointee);
                                }
                                goto go_on_5;
                            }
                            if (appointee->non_player != 0) {
                                remove_from_staff(appointee, previous_job_club);
                            }
                            announce_manager_appointment(appointee, previous_job_club, vacancy_club, 2);
                            if (is_national_team(previous_job_club) == 0) {
                                contract_manager_2->clear_first_contract(appointee);
                            }
                        } else {
                            announce_manager_appointment(appointee, 0, vacancy_club, 2);
                        }
                        go_on_5:;
                        if (appointee->player != 0 && previous_job_club != 0 && is_national_team(previous_job_club) == 0 && vacancy_club != 0 && is_national_team(vacancy_club) == 0) {
                            Held1d transfer_record;
                            previous_club_id = previous_job_club->id;
                            *(s32 *)((u8 *)&transfer_record + 16) = vacancy_club->id;
                            *(s32 *)((u8 *)&transfer_record + 20) = previous_club_id;
                            ((ClubRecords2 *)((u8 *)&transfer_record + 29))->copy_date(&game_date);
                            first_name = appointee->first_name;
                            *(s32 *)&transfer_record = appointee->id;
                            if (first_name != 0) {
                                *(s32 *)((u8 *)&transfer_record + 4) = first_name->id;
                            } else {
                                *(s32 *)((u8 *)&transfer_record + 4) = -1;
                            }
                            second_name = appointee->second_name;
                            if (second_name != 0) {
                                *(s32 *)((u8 *)&transfer_record + 8) = second_name->id;
                            } else {
                                *(s32 *)((u8 *)&transfer_record + 8) = -1;
                            }
                            common_name = appointee->common_name;
                            if (common_name != 0) {
                                *(s32 *)((u8 *)&transfer_record + 12) = common_name->id;
                            } else {
                                *(s32 *)((u8 *)&transfer_record + 12) = -1;
                            }
                            transfers = all_transfers;
                            *(s8 *)((u8 *)&transfer_record + 28) = 5;
                            *(s32 *)((u8 *)&transfer_record + 24) = 0;
                            transfers->add_past_transfer((u32)&transfer_record);
                        }
                        if (is_national_team(vacancy_club) != 0) {
                            ((ClubRecords2 *)&appointee->joined_nation)->copy_date(&game_date);
                        } else {
                            ((ClubRecords2 *)&appointee->joined_club)->copy_date(&game_date);
                        }
                        vacancy_club->manager = appointee;
                        if (is_national_team(vacancy_club) == 0) {
                            appointee_player = appointee->player;
                            appointee->club = vacancy_club;
                            if (appointee_player != 0 && appointee_player->current_reputation + 750 > vacancy_club->reputation && count_club_squad(vacancy_club, 0, 0) < 45) {
                                club_nation = vacancy_club->nation;
                                if (club_nation != 0 && club_nation->id != ITALY) {
                                    squad_slot = 0;
                                    squad_slot_pointer = (s32 *)vacancy_club->squad;
                                    while (squad_slot < 50) {
                                        if (*squad_slot_pointer == 0) {
                                            if (squad_slot < 50) {
                                                vacancy_club->squad[squad_slot] = appointee;
                                                appointee->club_job = 12;
                                                if (is_national_team(vacancy_club) == 0) {
                                                    contract_manager_2->clear_first_contract(appointee);
                                                    contract_manager_2->add_staff_contract(appointee, appointee->value);
                                                    squad_numbers->set_squad_number(appointee, vacancy_club, 0);
                                                    if (squad_numbers->has_numbered_squad(vacancy_club, 0) != 0) {
                                                        squad_numbers->give_free_squad_number(vacancy_club, 0);
                                                    }
                                                }
                                                goto go_on_6;
                                            }
                                            break;
                                        }
                                        squad_slot++;
                                        squad_slot_pointer++;
                                    }
                                }
                            }
                            appointee->club_job = 5;
                            go_on_6:;
                            finances = (Finance *)finance_manager->get_club_finances(vacancy_club);
                            if (finances != 0) {
                                this->club_records[vacancy_club->id].wealth_rating = finances->get_wealth_rating();
                            } else {
                                this->club_records[vacancy_club->id].wealth_rating = 0;
                            }
                        } else {
                            appointee->national_job_nation = (Nation *)vacancy_club;
                            this->club_records[vacancy_club->id].wealth_rating = 0;
                            appointee->national_job = 5;
                        }
                        if (appointee->id >= person_count - 16) {
                            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(appointee);
                            training_manager->assign_squad_schedules((s32 *)appointee, previous_job_club, vacancy_club);
                        }
                        this->vacancies->remove_matching_item((char *)vacancy);
                        reset_board_confidence(vacancy_club);
                        vacancy = (SquadStatistics *)this->vacancies->next_item();
                        continue;
                        otherwise_3:;
                        if (is_national_team(vacancy_club) == 0) {
                            previous_job_club = persons[vacancy->squad_average_age].club;
                            if (previous_job_club != 0) {
                                goto again;
                            }
                        }
                        if (appointee->id < person_count - 16 && is_national_team(vacancy_club) != 0 && is_youth_national_team(vacancy_club) == 0 && vacancy_club->reputation > 0x1770) {
                            previous_job_club = persons[vacancy->squad_average_age].club;
                            if (previous_job_club != 0) {
                                if (previous_job_club->manager == appointee && is_in_running_competition(previous_job_club) != 0) {
                                    reset_club_board_state(previous_job_club, 1);
                                    open_manager_vacancy(previous_job_club, &persons[vacancy->squad_average_age]);
                                }
                                goto go_on;
                            }
                        }
                        previous_job_club = 0;
                        goto go_on;
                    }
                    this->vacancies->remove_matching_item((char *)vacancy);
                    open_manager_vacancy(vacancy_club, 0);
                }
            } else if (vacancy->player_count != 0) {
                *(s32 *)((u8 *)&frame__2d + 11) = (s32)date_first_word;
                *(s32 *)((u8 *)&frame__2d + 15) = (s32)date_second_word;
                if (date_later((u32)((u8 *)&frame__2d + 11), (s32)&vacancy->field_1e) != 0 && vacancy->field_1 == 0) {
                    interested_person_id = vacancy->field_2;
                    if (interested_person_id != -1) {
                        vacancy->field_1 = 1;
                        interested_club = &clubs[vacancy->selected_wage_total];
                        if (interested_club->manager == 0) {
                            announce_manager_interest(&persons[interested_person_id], interested_club);
                        }
                    }
                }
            }
            vacancy = (SquadStatistics *)this->vacancies->next_item();
        } while (vacancy != 0);
    }
    apply_due_hearings();
}

// fn_00690730 exact
void ManagerManager::remove_from_playing_squad(Person *person, Club *club)
{
    Person *contract;
    s8 keeps_nation_job;
    s8 keeps_job;
    if (person->club == club) {
        s32 club_job = person->club_job;
        switch (club_job) {
        default:
            person->club_job = 11;
            keeps_job = 0;
            break;
        case 15:
            person->club_job = 8;
            keeps_job = 1;
            break;
        case 13:
            person->club_job = 6;
            keeps_job = 1;
            break;
        case 12:
            person->club_job = 5;
            keeps_job = 1;
            break;
        }
        ((PlayerStats *)player_stats)->archive_season_stats(person, -1, 0, 0, -1, 0);
        all_transfers->player_search->update_shortlist_entry(person, club, 4, 2);
        tactics_manager->remove_player_from_tactics(club, person, 0, 1);
        tactics_manager->remove_player_from_tactics(club, person, 1, 1);
        s8 count_2 = 0;
        while (count_2 < 50) {
            if (club->squad[count_2] == person) {
                club->squad[count_2] = 0;
                break;
            }
            count_2++;
        }
        if (keeps_job == 0) {
            person->club = 0;
        }
    }
    if ((s32)person->national_job_nation == (s32)club) {
        s32 national_job = person->national_job;
        switch (national_job) {
        default:
            person->national_job = 11;
            keeps_nation_job = 0;
            break;
        case 15:
            person->national_job = 8;
            keeps_nation_job = 1;
            break;
        case 13:
            person->national_job = 6;
            keeps_nation_job = 1;
            break;
        case 12:
            person->national_job = 5;
            keeps_nation_job = 1;
            break;
        }
        tactics_manager->remove_player_from_tactics(club, person, 0, 1);
        tactics_manager->remove_player_from_tactics(club, person, 1, 1);
        s8 count = 0;
        while (count < 50) {
            if (club->squad[count] == person) {
                club->squad[count] = 0;
                break;
            }
            count++;
        }
        if (keeps_nation_job == 0) {
            person->national_job_nation = 0;
        }
    }
    contract = (Person *)contract_manager_2->find_contract(person);
    if (contract != 0) {
        *(s8 *)&contract->wage = 4;
    }
}

// fn_00690890 plays
struct T {
    s32 assign_squad_schedules(s32, s32, s32);  // fn_008b2470
};

u32 ManagerManager::remove_from_staff(Person *person, Club *club)
{
    s32 left;
    Person **physios;
    s32 count_2;
    Person **scouts;
    s32 count_3;
    Person **coaches;
    s32 count_4;
    Person **coaches_2;
    s32 count_5;
    Person **directors;
    s32 count_6;
    Person **physios_2;
    s32 count_7;
    Person **scouts_2;
    s32 count_8;
    Person **coaches_3;
    s32 count_9;
    Person **coaches_4;
    s32 count;
    Person **directors_2;
    contract_manager_2->clear_first_contract(person);
    if (person->club == club) {
        u32 club_job_index = person->club_job - 1;
        switch ((s32)club_job_index) {
        case 0:
            club->chairman = 0;
            person->club = 0;
            break;
        case 1:
            directors_2 = club->directors;
            for (count = 3; count != 0; count--) {
                if (*directors_2 == person) {
                    *directors_2 = 0;
                }
                directors_2++;
            }
            person->club = 0;
            break;
        case 11:
            person->club_job = 11;
            if (person == club->manager) {
                club->manager = 0;
            }
            break;
        case 4:
            if (person == club->manager) {
                club->manager = 0;
            }
            person->club = 0;
            break;
        case 12:
            person->club_job = 11;
            club->assistant_manager = 0;
            break;
        case 5:
            club->assistant_manager = 0;
            person->club = 0;
            break;
        case 14:
            person->club_job = 11;
            coaches_4 = club->coaches;
            for (count_9 = 5; count_9 != 0; count_9--) {
                if (*coaches_4 == person) {
                    *coaches_4 = 0;
                }
                coaches_4++;
            }
            break;
        case 7:
            coaches_3 = club->coaches;
            for (count_8 = 5; count_8 != 0; count_8--) {
                if (*coaches_3 == person) {
                    *coaches_3 = 0;
                }
                coaches_3++;
            }
            person->club = 0;
            break;
        case 8:
            scouts_2 = club->scouts;
            for (count_7 = 7; count_7 != 0; count_7--) {
                if (*scouts_2 == person) {
                    *scouts_2 = 0;
                }
                scouts_2++;
            }
            person->club = 0;
            break;
        case 9:
            physios_2 = club->physios;
            for (count_6 = 3; count_6 != 0; count_6--) {
                if (*physios_2 == person) {
                    *physios_2 = 0;
                }
                physios_2++;
            }
            person->club = 0;
            break;
        default:
            if ((s8)(s32)person == 0) {
                person->club = 0;
            }
            break;
        }
    } else if ((s32)person->national_job_nation == (s32)club) {
        u32 national_job_index = person->national_job - 1;
        switch ((s32)national_job_index) {
        case 0:
            club->chairman = 0;
            person->national_job_nation = 0;
            break;
        case 1:
            directors = club->directors;
            for (count_5 = 3; count_5 != 0; count_5--) {
                if (*directors == person) {
                    *directors = 0;
                }
                directors++;
            }
            person->national_job_nation = 0;
            break;
        case 11:
            club->manager = 0;
            person->national_job = 11;
            break;
        case 4:
            club->manager = 0;
            person->national_job_nation = 0;
            break;
        case 12:
            person->national_job = 11;
            club->assistant_manager = 0;
            break;
        case 5:
            club->assistant_manager = 0;
            person->national_job_nation = 0;
            break;
        case 14:
            person->national_job = 11;
            coaches_2 = club->coaches;
            for (count_4 = 5; count_4 != 0; count_4--) {
                if (*coaches_2 == person) {
                    *coaches_2 = 0;
                }
                coaches_2++;
            }
            break;
        case 7:
            coaches = club->coaches;
            for (count_3 = 5; count_3 != 0; count_3--) {
                if (*coaches == person) {
                    *coaches = 0;
                }
                coaches++;
            }
            person->national_job_nation = 0;
            break;
        case 8:
            scouts = club->scouts;
            for (count_2 = 7; count_2 != 0; count_2--) {
                if (*scouts == person) {
                    *scouts = 0;
                }
                scouts++;
            }
            person->national_job_nation = 0;
            break;
        case 9:
            physios = club->physios;
            for (left = 3; left != 0; left--) {
                if (*physios == person) {
                    *physios = 0;
                }
                physios++;
            }
            person->national_job_nation = 0;
            break;
        default:
            person->national_job_nation = 0;
            break;
        }
    }
    all_transfers->player_search->update_shortlist_entry(person, club, 4, 2);
    s32 result = person->id;
    if (result >= person_count - 16) {
        ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(person);
        return ((T *)training_manager)->assign_squad_schedules((s32)person, (s32)club, 0);
    }
    return result;
}

// fn_00690b70 exact
u8 ManagerManager::get_confidence_band(Club *club)
{
    s16 confidence_rating_2 = this->club_records[club->id].confidence_rating;
    s32 unused = (u16)confidence_rating_2;
    if (confidence_rating_2 < 3000) {
        return 0;
    }
    if (confidence_rating_2 < 3500) {
        return 1;
    }
    if (confidence_rating_2 < 0x10b3) {
        return 2;
    }
    if (confidence_rating_2 < 0x1964) {
        return 3;
    }
    if (confidence_rating_2 < 0x2134) {
        return 4;
    }
    return (u8)(confidence_rating_2 >= 0x251c) + 5;
}

// fn_00690bd0 exact
u8 ManagerManager::get_fan_mood_band(Club *club)
{
    s16 fan_mood_2 = this->club_records[club->id].fan_mood;
    s32 unused = (u16)fan_mood_2;
    if (fan_mood_2 < -2000) {
        return 0;
    }
    if (fan_mood_2 < -1000) {
        return 1;
    }
    if (fan_mood_2 < -500) {
        return 2;
    }
    if (fan_mood_2 < 500) {
        return 3;
    }
    if (fan_mood_2 < 1000) {
        return 4;
    }
    return (u8)(fan_mood_2 >= 2000) + 5;
}

// fn_00690c30 exact
void __stdcall get_club_recent_streak(s32 club, s32 kind_out, s32 value_out)  // fn_00690c30
{
    CompStats *comp_stats;
    Competition *competition;
    competition = ((Club *)club)->division;
    if (competition != 0) {
        s32 competition_object = ((s32 *)competition_objects)[competition->id];
        if (competition_object != 0) {
            comp_stats = (CompStats *)*(s32 *)(competition_object + 8);
            if (comp_stats != 0) {
                Block203 *club_record = (Block203 *)comp_stats->find_club_record((Club *)club);
                if (club_record != 0) {
                    if (club_record->field_19 > 1 && ((DbFiles *)&game_date)->get_days_since(club_record->field_25, club_record->field_29) < 10) {
                        *(s8 *)kind_out = 1;
                        *(s8 *)value_out = *(s8 *)((s32)club_record + 25);
                        return;
                    }
                    if (club_record->field_2d > 1 && ((DbFiles *)&game_date)->get_days_since(club_record->field_39, club_record->field_3d) < 10) {
                        *(s8 *)kind_out = 3;
                        *(s8 *)value_out = *(s8 *)((s32)club_record + 45);
                        return;
                    }
                    if (club_record->field_55 > 1 && ((DbFiles *)&game_date)->get_days_since(club_record->field_61, club_record->field_65) < 10) {
                        *(s8 *)kind_out = 4;
                        *(s8 *)value_out = *(s8 *)((s32)club_record + 85);
                        return;
                    }
                    if (club_record->field_41 > 1 && ((DbFiles *)&game_date)->get_days_since(club_record->field_4d, club_record->field_51) < 10) {
                        *(s8 *)kind_out = 2;
                        *(s8 *)value_out = *(s8 *)((s32)club_record + 65);
                        return;
                    }
                    *(s8 *)kind_out = 5;
                    *(s8 *)value_out = 0;
                    return;
                }
                *(s8 *)kind_out = 5;
                *(s8 *)value_out = 0;
                return;
            }
        }
    }
    *(s8 *)kind_out = 5;
    *(s8 *)value_out = 0;
}

// fn_00690d80 plays
#pragma pack(1)
struct T {
    void get_club_recent_streak(s32, s32, s32);  // fn_00690c30
};

u32 ManagerManager::format_board_verdict(Club *club, s32 percent_played, char *text_out, s32 value)
{
    struct Frame {
        u8 unused[5];
        s8 recent_run_kind;
        s8 recent_run_length;
        u8 unused_2[1];
        char out[1500];
        char out_2[100];
        char out_3[1000];
    } frame;
    s8 confidence_band;
    u32 result;
    u32 result_2;
    s8 wealth_rating;
    u32 result_3;
    s16 confidence_shift;
    s16 *pointer;
    s16 final_confidence_rating;
    s32 name_gender;
    ClubBoardStanding *board_standing;
    char *text;
    s32 club_offset;
    s16 standing_confidence_rating;
    s32 name_gender_2;
    s32 name;
    s32 name_gender_3;
    s32 name_2;
    s32 name_gender_4;
    s32 name_3;
    s32 name_gender_5;
    s32 name_4;
    s32 name_gender_6;
    s32 name_5;
    s32 name_gender_7;
    s32 name_6;
    s32 name_gender_8;
    s32 name_7;
    s32 name_gender_9;
    s32 name_8;
    s32 name_gender_10;
    s32 name_9;
    s32 name_gender_11;
    s32 name_10;
    s32 name_gender_12;
    s32 name_11;
    s32 name_gender_13;
    s32 name_12;
    s32 name_gender_14;
    s32 name_13;
    s32 name_gender_15;
    s32 name_14;
    s32 name_gender_16;
    s32 name_15;
    s32 name_gender_17;
    s32 name_16;
    s32 name_gender_18;
    s32 name_17;
    s32 name_gender_19;
    s32 name_18;
    s32 name_gender_20;
    s32 name_19;
    s32 name_gender_21;
    s32 name_20;
    s32 name_gender_22;
    s32 name_21;
    s32 name_gender_23;
    s32 name_22;
    s32 name_gender_24;
    s32 name_23;
    s32 name_gender_25;
    s32 name_24;
    s32 name_gender_26;
    s32 name_25;
    s32 name_gender_27;
    s32 name_26;
    s32 name_gender_28;
    s32 name_27;
    s32 name_gender_29;
    s32 name_28;
    s32 name_gender_30;
    s32 name_29;
    s32 name_gender_31;
    s32 name_30;
    s32 name_gender_32;
    s32 name_31;
    s32 name_gender_33;
    s32 name_32;
    s32 name_gender_34;
    s32 name_33;
    s32 name_gender_35;
    s32 name_34;
    s32 name_gender_36;
    s32 name_35;
    s32 name_gender_37;
    s32 name_36;
    s32 name_gender_38;
    s32 name_37;
    s32 name_gender_39;
    s32 name_38;
    s32 name_gender_40;
    s32 name_39;
    s32 name_gender_41;
    s32 name_40;
    s32 name_gender_42;
    s32 name_41;
    s32 name_gender_43;
    s32 name_42;
    s32 name_gender_44;
    s32 name_43;
    s32 name_gender_45;
    s32 name_44;
    s32 name_gender_46;
    s32 name_45;
    s32 name_gender_47;
    s32 name_46;
    s32 name_gender_48;
    s32 name_gender_49;
    s32 name_gender_50;
    s32 name_gender_51;
    s32 name_gender_52;
    s32 name_gender_53;
    s32 name_gender_54;
    s32 name_gender_55;
    s32 name_gender_56;
    s32 name_gender_57;
    s32 name_gender_58;
    s32 name_47;
    s32 name_gender_59;
    s32 name_48;
    s32 name_gender_60;
    s32 name_gender_61;
    s32 name_gender_62;
    s32 name_gender_63;
    s32 name_gender_64;
    s32 name_gender_65;
    s32 name_gender_66;
    s32 name_gender_67;
    s32 name_gender_68;
    s32 name_gender_69;
    s32 name_gender_70;
    s32 name_49;
    s32 name_gender_71;
    s32 name_50;
    s32 name_gender_72;
    s32 name_gender_73;
    s32 name_gender_74;
    s32 name_gender_75;
    s32 name_gender_76;
    s32 name_gender_77;
    s32 name_gender_78;
    s32 name_gender_79;
    s32 name_gender_80;
    s16 confidence_rating_2;
    Nation *nation;
    s8 fan_mood_band;
    s32 fourth_case_run_kind;
    s32 third_case_run_kind;
    s32 run_kind_middle_wealth_fans_one_board_six;
    s32 run_kind_middle_wealth_fans_one_board_five;
    s32 run_kind_middle_wealth_fans_one_board_four;
    s8 run_kind_middle_wealth_fans_one_board_three;
    u32 run_kind_index_middle_wealth_fans_one_board_two;
    u32 run_kind_index_middle_wealth_fans_one_board_one;
    s32 run_kind_middle_wealth_fans_zero_board_six;
    s32 run_kind_middle_wealth_fans_zero_board_five;
    s32 run_kind_middle_wealth_fans_zero_board_four;
    s32 run_kind_middle_wealth_fans_zero_board_three;
    s32 run_kind_middle_wealth_fans_zero_board_two;
    s32 run_kind_middle_wealth_fans_zero_board_one;
    s32 run_kind_middle_wealth_fans_zero_board_zero;
    s32 run_kind_high_wealth_fans_one_board_six;
    s32 run_kind_high_wealth_fans_one_board_five;
    s32 run_kind_high_wealth_fans_one_board_four;
    s8 run_kind_high_wealth_fans_one_board_three;
    u32 run_kind_index_high_wealth_fans_one_board_two;
    u32 run_kind_index_high_wealth_fans_one_board_one;
    s32 run_kind_high_wealth_fans_zero_board_six;
    s32 run_kind_high_wealth_fans_zero_board_five;
    s32 run_kind_high_wealth_fans_zero_board_four;
    s32 run_kind_high_wealth_fans_zero_board_three;
    s32 run_kind_high_wealth_fans_zero_board_two;
    s32 run_kind_high_wealth_fans_zero_board_one;
    s32 run_kind_high_wealth_fans_zero_board_zero;
    u32 run_kind_index_top_wealth_fans_one_board_six;
    s8 run_kind_top_wealth_fans_one_board_five;
    s32 run_kind_top_wealth_fans_one_board_four;
    s8 run_kind_top_wealth_fans_one_board_three;
    u32 run_kind_index_top_wealth_fans_one_board_two;
    u32 run_kind_index_top_wealth_fans_one_board_one;
    s32 run_kind_top_wealth_fans_zero_board_six;
    s32 run_kind_top_wealth_fans_zero_board_five;
    s32 run_kind_top_wealth_fans_zero_board_four;
    s32 run_kind_top_wealth_fans_zero_board_three;
    s32 run_kind_top_wealth_fans_zero_board_two;
    s32 run_kind_top_wealth_fans_zero_board_one;
    s32 run_kind_top_wealth_fans_zero_board_zero;
    u32 wealth_case_index;
    u32 run_kind_index_midseason_bottom_wealth_board_six;
    u32 run_kind_index_midseason_bottom_wealth_board_five;
    u32 run_kind_index_midseason_bottom_wealth_board_four;
    s8 run_kind_midseason_low_wealth_board_six;
    s8 run_kind_midseason_low_wealth_board_five;
    s8 run_kind_midseason_low_wealth_board_four;
    s8 run_kind_midseason_middle_wealth_board_six;
    s8 run_kind_midseason_middle_wealth_board_five;
    s8 run_kind_midseason_middle_wealth_board_four;
    s8 run_kind_midseason_high_wealth_board_six;
    s8 run_kind_midseason_high_wealth_board_five;
    s8 run_kind_midseason_high_wealth_board_four;
    s32 name_gender_81;
    s8 run_kind_midseason_top_wealth_board_six;
    s8 run_kind_midseason_top_wealth_board_four;
    *text_out = 0;
    frame.out_3[0] = 0;
    fan_mood_band = get_fan_mood_band(club);
    confidence_band = get_confidence_band(club);
    ((T *)this)->get_club_recent_streak((s32)club, (u32)&frame.recent_run_kind, (u32)&frame.recent_run_length);
    if (is_national_team(club) == 0) {
        wealth_rating = ((Finance *)finance_manager->get_club_finances(club))->get_wealth_rating();
        if (percent_played < 30) {
            result_3 = wealth_rating + 2;
            switch ((s32)result_3) {
            case 4:
                return (u32)format_text(text_out, board_verdict_text_1, club->name_gender, club->name_gender, club->name);
            case 3:
                return (u32)format_text(text_out, board_verdict_text_2, club->name_gender, club->name_gender, club->name);
            case 2:
                return (u32)format_text(text_out, board_verdict_text_3, club->name_gender, club->name_gender, club->name);
            case 1:
                return (u32)format_text(text_out, board_verdict_text_4, club->name_gender, club->name_gender, club->name);
            case 0:
                return (u32)format_text(text_out, board_verdict_text_5, club->name_gender, club->name_gender, club->name);
            default:
                return result_3;
            }
        } else {
            if (percent_played < 60) {
                result_2 = wealth_rating + 2;
                switch ((s32)result_2) {
                case 4:
                    switch (confidence_band) {
                    case 0:
                        name_gender_81 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            return (u32)format_text(text_out, board_verdict_text_6, name_gender_81, name_gender_81, club->name);
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 1:
                        name_gender_81 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            return (u32)format_text(text_out, board_verdict_text_7, name_gender_81, name_gender_81, club->name);
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 3:
                        return (u32)format_text(text_out, board_verdict_text_8, club->name_gender, club->name_gender, club->name);
                    case 4:
                        run_kind_midseason_top_wealth_board_four = frame.recent_run_kind;
                        if (run_kind_midseason_top_wealth_board_four > 0 && run_kind_midseason_top_wealth_board_four <= 2) {
                            return (u32)format_text(text_out, board_verdict_text_9, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 5:
                        result = frame.recent_run_kind - 1;
                        switch ((s32)result) {
                        case 0:
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_10, club->name_gender, club->name_gender, club->name);
                        case 2:
                        case 3:
                        case 4:
                            break;
                        default:
                            return result;
                        }
                        break;
                    case 6:
                        run_kind_midseason_top_wealth_board_six = frame.recent_run_kind;
                        if (run_kind_midseason_top_wealth_board_six > 0 && run_kind_midseason_top_wealth_board_six <= 2) {
                            return (u32)format_text(text_out, board_verdict_text_11, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    default:
                        return confidence_band;
                    }
                    name_gender_81 = club->name_gender;
                    break;
                case 3:
                    switch (confidence_band) {
                    case 0:
                        name_gender_81 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
                        default:
                            return (u32)format_text(text_out, board_verdict_text_12, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 1:
                        name_gender_81 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
                        default:
                            return (u32)format_text(text_out, board_verdict_text_13, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 3:
                        return (u32)format_text(text_out, board_verdict_text_14, club->name_gender, club->name_gender, club->name);
                    case 4:
                        run_kind_midseason_high_wealth_board_four = frame.recent_run_kind;
                        if (run_kind_midseason_high_wealth_board_four > 0 && run_kind_midseason_high_wealth_board_four <= 2) {
                            return (u32)format_text(text_out, board_verdict_text_15, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 5:
                        run_kind_midseason_high_wealth_board_five = frame.recent_run_kind;
                        if (run_kind_midseason_high_wealth_board_five < 3 || run_kind_midseason_high_wealth_board_five > 5) {
                            return (u32)format_text(text_out, board_verdict_text_16, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        run_kind_midseason_high_wealth_board_six = frame.recent_run_kind;
                        if (run_kind_midseason_high_wealth_board_six >= 3 && run_kind_midseason_high_wealth_board_six <= 5) {
                            return (u32)format_text(text_out, board_verdict_text_17, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, board_verdict_text_18, club->name_gender, club->name_gender, club->name);
                    default:
                        return confidence_band;
                    }
                    return (u32)format_text(text_out, board_verdict_text_17, club->name_gender, club->name_gender, club->name);
                case 2:
                    switch (confidence_band) {
                    case 0:
                        return (u32)format_text(text_out, board_verdict_text_19, club->name_gender, club->name_gender, club->name);
                    case 1:
                        return (u32)format_text(text_out, board_verdict_text_20, club->name_gender, club->name_gender, club->name);
                    case 3:
                        return (u32)format_text(text_out, board_verdict_text_21, club->name_gender, club->name_gender, club->name);
                    case 4:
                        run_kind_midseason_middle_wealth_board_four = frame.recent_run_kind;
                        if (run_kind_midseason_middle_wealth_board_four >= 3 && run_kind_midseason_middle_wealth_board_four <= 5) {
                            return (u32)format_text(text_out, board_hoping_text_2, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, board_verdict_text_22, club->name_gender, club->name_gender, club->name);
                    case 5:
                        run_kind_midseason_middle_wealth_board_five = frame.recent_run_kind;
                        if (run_kind_midseason_middle_wealth_board_five < 3 || run_kind_midseason_middle_wealth_board_five > 5) {
                            return (u32)format_text(text_out, board_verdict_text_23, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        run_kind_midseason_middle_wealth_board_six = frame.recent_run_kind;
                        if (run_kind_midseason_middle_wealth_board_six >= 3 && run_kind_midseason_middle_wealth_board_six <= 5) {
                            return (u32)format_text(text_out, board_hoping_text_2, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, board_verdict_text_24, club->name_gender, club->name_gender, club->name);
                    default:
                        return confidence_band;
                    }
                    return (u32)format_text(text_out, board_hoping_text_2, club->name_gender, club->name_gender, club->name);
                case 1:
                    switch (confidence_band) {
                    case 0:
                        return (u32)format_text(text_out, board_verdict_text_25, club->name_gender, club->name_gender, club->name);
                    case 1:
                        return (u32)format_text(text_out, board_verdict_text_26, club->name_gender, club->name_gender, club->name);
                    case 3:
                        return (u32)format_text(text_out, board_verdict_text_27, club->name_gender, club->name_gender, club->name);
                    case 4:
                        run_kind_midseason_low_wealth_board_four = frame.recent_run_kind;
                        if (run_kind_midseason_low_wealth_board_four >= 3 && run_kind_midseason_low_wealth_board_four <= 5) {
                            return (u32)format_text(text_out, board_hoping_text, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, board_verdict_text_28, club->name_gender, club->name_gender, club->name);
                    case 5:
                        run_kind_midseason_low_wealth_board_five = frame.recent_run_kind;
                        if (run_kind_midseason_low_wealth_board_five < 3 || run_kind_midseason_low_wealth_board_five > 5) {
                            return (u32)format_text(text_out, board_verdict_text_29, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        run_kind_midseason_low_wealth_board_six = frame.recent_run_kind;
                        if (run_kind_midseason_low_wealth_board_six >= 3 && run_kind_midseason_low_wealth_board_six <= 5) {
                            return (u32)format_text(text_out, board_hoping_text, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, board_verdict_text_30, club->name_gender, club->name_gender, club->name);
                    default:
                        return confidence_band;
                    }
                    return (u32)format_text(text_out, board_hoping_text, club->name_gender, club->name_gender, club->name);
                case 0:
                    switch (confidence_band) {
                    case 0:
                        return (u32)format_text(text_out, board_verdict_text_31, club->name_gender, club->name_gender, club->name);
                    case 1:
                        return (u32)format_text(text_out, board_verdict_text_32, club->name_gender, club->name_gender, club->name);
                    case 3:
                        return (u32)format_text(text_out, board_verdict_text_33, club->name_gender, club->name_gender, club->name);
                    case 4:
                        run_kind_index_midseason_bottom_wealth_board_four = frame.recent_run_kind - 2;
                        switch ((s32)run_kind_index_midseason_bottom_wealth_board_four) {
                        default:
                            return (u32)format_text(text_out, board_verdict_text_34, club->name_gender, club->name_gender, club->name);
                        case 1:
                        case 2:
                            break;
                        case 0:
                        case 3:
                            return (u32)format_text(text_out, board_verdict_text_39, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 5:
                        run_kind_index_midseason_bottom_wealth_board_five = frame.recent_run_kind - 2;
                        switch ((s32)run_kind_index_midseason_bottom_wealth_board_five) {
                        case 0:
                        case 3:
                            return (u32)format_text(text_out, board_verdict_text_35, club->name_gender, club->name_gender, club->name);
                        default:
                            return (u32)format_text(text_out, board_verdict_text_36, club->name_gender, club->name_gender, club->name);
                        case 1:
                        case 2:
                            break;
                        }
                        break;
                    case 6:
                        run_kind_index_midseason_bottom_wealth_board_six = frame.recent_run_kind - 2;
                        switch ((s32)run_kind_index_midseason_bottom_wealth_board_six) {
                        case 1:
                        case 2:
                            break;
                        case 0:
                        case 3:
                            return (u32)format_text(text_out, board_verdict_text_39, club->name_gender, club->name_gender, club->name);
                        default:
                            return (u32)format_text(text_out, board_verdict_text_37, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    default:
                        return confidence_band;
                    }
                    return (u32)format_text(text_out, board_verdict_text_38, club->name_gender, club->name_gender, club->name);
                default:
                    return result_2;
                }
                return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
            }
            wealth_case_index = wealth_rating + 2;
            switch ((s32)wealth_case_index) {
            case 4:
                switch (fan_mood_band) {
                case 0:
                    switch (confidence_band) {
                    case 0:
                        run_kind_top_wealth_fans_zero_board_zero = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_zero_board_zero != 1) {
                            name_gender_80 = club->name_gender;
                            if (run_kind_top_wealth_fans_zero_board_zero != 2) {
                                format_text(frame.out, board_verdict_text_41, name_gender_80, name_gender_80, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_42, name_gender_80, name_gender_80, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_43, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 1:
                        run_kind_top_wealth_fans_zero_board_one = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_zero_board_one != 1) {
                            name_gender_79 = club->name_gender;
                            if (run_kind_top_wealth_fans_zero_board_one != 2) {
                                format_text(frame.out, board_verdict_text_44, name_gender_79, name_gender_79, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_45, name_gender_79, name_gender_79, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_46, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 2:
                        run_kind_top_wealth_fans_zero_board_two = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_zero_board_two != 1) {
                            name_gender_78 = club->name_gender;
                            if (run_kind_top_wealth_fans_zero_board_two != 2) {
                                format_text(frame.out, board_verdict_text_47, name_gender_78, name_gender_78, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_48, name_gender_78, name_gender_78, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_49, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 3:
                        run_kind_top_wealth_fans_zero_board_three = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_zero_board_three != 1) {
                            name_gender_77 = club->name_gender;
                            if (run_kind_top_wealth_fans_zero_board_three != 2) {
                                format_text(frame.out, board_verdict_text_50, name_gender_77, name_gender_77, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_51, name_gender_77, name_gender_77, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_52, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 4:
                        run_kind_top_wealth_fans_zero_board_four = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_zero_board_four != 1) {
                            name_gender_76 = club->name_gender;
                            if (run_kind_top_wealth_fans_zero_board_four != 2) {
                                format_text(frame.out, board_verdict_text_53, name_gender_76, name_gender_76, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_54, name_gender_76, name_gender_76, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_55, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 5:
                        run_kind_top_wealth_fans_zero_board_five = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_zero_board_five != 1) {
                            name_gender_75 = club->name_gender;
                            if (run_kind_top_wealth_fans_zero_board_five != 2) {
                                format_text(frame.out, board_verdict_text_56, name_gender_75, name_gender_75, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_57, name_gender_75, name_gender_75, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_58, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 6:
                        run_kind_top_wealth_fans_zero_board_six = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_zero_board_six != 1) {
                            name_gender_74 = club->name_gender;
                            if (run_kind_top_wealth_fans_zero_board_six != 2) {
                                format_text(frame.out, board_verdict_text_59, name_gender_74, name_gender_74, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_60, name_gender_74, name_gender_74, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_61, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        goto go_on;
                    case 1:
                        run_kind_index_top_wealth_fans_one_board_one = frame.recent_run_kind - 1;
                        switch ((s32)run_kind_index_top_wealth_fans_one_board_one) {
                        case 0:
                        case 1:
                            format_text(frame.out, board_verdict_text_62, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 2:
                            format_text(frame.out, board_verdict_text_63, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_64, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_65, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        run_kind_index_top_wealth_fans_one_board_two = frame.recent_run_kind - 1;
                        switch ((s32)run_kind_index_top_wealth_fans_one_board_two) {
                        case 0:
                        case 1:
                            break;
                        case 2:
                            format_text(frame.out, board_verdict_text_66, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_67, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_68, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        run_kind_top_wealth_fans_one_board_three = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_one_board_three > 0) {
                            if (run_kind_top_wealth_fans_one_board_three <= 2) {
                                break;
                            }
                            if (run_kind_top_wealth_fans_one_board_three == 3) {
                                format_text(frame.out, board_verdict_text_69, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                                goto go_on_5;
                            }
                        }
                        format_text(frame.out, board_verdict_text_70, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 4:
                        run_kind_top_wealth_fans_one_board_four = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_one_board_four != 1) {
                            name_gender_73 = club->name_gender;
                            if (run_kind_top_wealth_fans_one_board_four != 3) {
                                format_text(frame.out, board_verdict_text_71, name_gender_73, name_gender_73, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_72, name_gender_73, name_gender_73, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_73, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        run_kind_top_wealth_fans_one_board_five = frame.recent_run_kind;
                        if (run_kind_top_wealth_fans_one_board_five > 0) {
                            if (run_kind_top_wealth_fans_one_board_five > 2) {
                                if (run_kind_top_wealth_fans_one_board_five == 3) {
                                    format_text(frame.out, board_verdict_text_74, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                                    goto go_on_5;
                                }
                            } else {
                                goto otherwise;
                            }
                        }
                        format_text(frame.out, board_verdict_text_75, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 6:
                        run_kind_index_top_wealth_fans_one_board_six = frame.recent_run_kind - 1;
                        switch ((s32)run_kind_index_top_wealth_fans_one_board_six) {
                        case 0:
                        case 1:
                        case 4:
                            goto otherwise_2;
                        case 2:
                            format_text(frame.out, board_verdict_text_76, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_77, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    default:
                        goto go_on_5;
                    }
                    format_text(frame.out, board_verdict_text_78, club->name_gender, club->name_gender, club->name);
                    goto go_on_5;
                case 2:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto otherwise_3;
                    case 2:
                        name_50 = (s32)club->name;
                        name_gender_72 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_79, name_gender_72, name_gender_72, name_50);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_80, name_gender_72, name_gender_72, name_50);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        name_49 = (s32)club->name;
                        name_gender_71 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_81, name_gender_71, name_gender_71, name_49);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_82, name_gender_71, name_gender_71, name_49);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        format_text(frame.out, board_verdict_text_83, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        goto otherwise_4;
                    case 6:
                        format_text(frame.out, board_verdict_text_84, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 5:
                        goto otherwise;
                    case 6:
                        goto otherwise_2;
                    case 1:
                        goto otherwise_3;
                    case 4:
                        goto otherwise_4;
                    case 2:
                        format_text(frame.out, board_verdict_text_85, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 3:
                        format_text(frame.out, board_verdict_text_86, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                default:
                    print_to_text(frame.out, board_verdict_text_289);
                    goto go_on_5;
                }
                go_on:;
                format_text(frame.out, board_verdict_text_41, club->name_gender, club->name_gender, club->name);
                break;
                otherwise:;
                format_text(frame.out, board_verdict_text_87, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_2:;
                format_text(frame.out, board_verdict_text_88, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_3:;
                format_text(frame.out, board_verdict_text_89, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_4:;
                format_text(frame.out, board_verdict_text_90, club->name_gender, club->name_gender, club->name);
                break;
            case 3:
                switch (fan_mood_band) {
                default:
                    print_to_text(frame.out, board_verdict_text_289);
                    goto go_on_5;
                case 0:
                    switch (confidence_band) {
                    case 0:
                        run_kind_high_wealth_fans_zero_board_zero = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_zero_board_zero != 1) {
                            name_gender_70 = club->name_gender;
                            if (run_kind_high_wealth_fans_zero_board_zero != 2) {
                                format_text(frame.out, board_verdict_text_91, name_gender_70, name_gender_70, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_92, name_gender_70, name_gender_70, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_93, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 1:
                        run_kind_high_wealth_fans_zero_board_one = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_zero_board_one != 1) {
                            name_gender_69 = club->name_gender;
                            if (run_kind_high_wealth_fans_zero_board_one != 2) {
                                format_text(frame.out, board_verdict_text_94, name_gender_69, name_gender_69, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_95, name_gender_69, name_gender_69, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_96, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 2:
                        run_kind_high_wealth_fans_zero_board_two = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_zero_board_two != 1) {
                            name_gender_68 = club->name_gender;
                            if (run_kind_high_wealth_fans_zero_board_two != 2) {
                                format_text(frame.out, board_verdict_text_97, name_gender_68, name_gender_68, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_98, name_gender_68, name_gender_68, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_99, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 3:
                        run_kind_high_wealth_fans_zero_board_three = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_zero_board_three != 1) {
                            name_gender_67 = club->name_gender;
                            if (run_kind_high_wealth_fans_zero_board_three != 2) {
                                format_text(frame.out, board_verdict_text_100, name_gender_67, name_gender_67, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_101, name_gender_67, name_gender_67, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_102, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 4:
                        run_kind_high_wealth_fans_zero_board_four = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_zero_board_four != 1) {
                            name_gender_66 = club->name_gender;
                            if (run_kind_high_wealth_fans_zero_board_four != 2) {
                                format_text(frame.out, board_verdict_text_103, name_gender_66, name_gender_66, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_104, name_gender_66, name_gender_66, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_105, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 5:
                        run_kind_high_wealth_fans_zero_board_five = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_zero_board_five != 1) {
                            name_gender_65 = club->name_gender;
                            if (run_kind_high_wealth_fans_zero_board_five != 2) {
                                format_text(frame.out, board_verdict_text_106, name_gender_65, name_gender_65, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_107, name_gender_65, name_gender_65, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_108, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 6:
                        run_kind_high_wealth_fans_zero_board_six = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_zero_board_six != 1) {
                            name_gender_64 = club->name_gender;
                            if (run_kind_high_wealth_fans_zero_board_six != 2) {
                                format_text(frame.out, board_verdict_text_109, name_gender_64, name_gender_64, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_110, name_gender_64, name_gender_64, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_111, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        goto go_on_2;
                    case 1:
                        run_kind_index_high_wealth_fans_one_board_one = frame.recent_run_kind - 1;
                        switch ((s32)run_kind_index_high_wealth_fans_one_board_one) {
                        case 0:
                        case 1:
                            format_text(frame.out, board_verdict_text_112, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 2:
                            format_text(frame.out, board_verdict_text_113, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_114, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_115, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        run_kind_index_high_wealth_fans_one_board_two = frame.recent_run_kind - 1;
                        switch ((s32)run_kind_index_high_wealth_fans_one_board_two) {
                        case 0:
                        case 1:
                            break;
                        case 2:
                            format_text(frame.out, board_verdict_text_116, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_117, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_118, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        run_kind_high_wealth_fans_one_board_three = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_one_board_three > 0) {
                            if (run_kind_high_wealth_fans_one_board_three <= 2) {
                                break;
                            }
                            if (run_kind_high_wealth_fans_one_board_three == 3) {
                                format_text(frame.out, board_verdict_text_119, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                                goto go_on_5;
                            }
                        }
                        format_text(frame.out, board_verdict_text_120, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 4:
                        run_kind_high_wealth_fans_one_board_four = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_one_board_four != 1) {
                            name_gender_63 = club->name_gender;
                            if (run_kind_high_wealth_fans_one_board_four != 3) {
                                format_text(frame.out, board_verdict_text_121, name_gender_63, name_gender_63, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_122, name_gender_63, name_gender_63, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_123, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        run_kind_high_wealth_fans_one_board_five = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_one_board_five != 1) {
                            if (run_kind_high_wealth_fans_one_board_five != 2) {
                                name_gender_62 = club->name_gender;
                                if (run_kind_high_wealth_fans_one_board_five != 3) {
                                    format_text(frame.out, board_verdict_text_124, name_gender_62, name_gender_62, club->name);
                                    goto go_on_5;
                                }
                                format_text(frame.out, board_verdict_text_125, name_gender_62, name_gender_62, club->name, frame.recent_run_length);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_126, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_127, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 6:
                        run_kind_high_wealth_fans_one_board_six = frame.recent_run_kind;
                        if (run_kind_high_wealth_fans_one_board_six != 1) {
                            name_gender_61 = club->name_gender;
                            if (run_kind_high_wealth_fans_one_board_six != 3) {
                                format_text(frame.out, board_verdict_text_128, name_gender_61, name_gender_61, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_129, name_gender_61, name_gender_61, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_130, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    format_text(frame.out, board_verdict_text_131, club->name_gender, club->name_gender, club->name);
                    goto go_on_5;
                case 2:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto otherwise_5;
                    case 2:
                        name_48 = (s32)club->name;
                        name_gender_60 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_132, name_gender_60, name_gender_60, name_48);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_133, name_gender_60, name_gender_60, name_48);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        name_47 = (s32)club->name;
                        name_gender_59 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_134, name_gender_59, name_gender_59, name_47);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_135, name_gender_59, name_gender_59, name_47);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        format_text(frame.out, board_verdict_text_136, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        goto otherwise_6;
                    case 6:
                        format_text(frame.out, board_verdict_text_137, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto otherwise_5;
                    case 4:
                        goto otherwise_6;
                    case 2:
                        format_text(frame.out, board_verdict_text_138, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 3:
                        format_text(frame.out, board_verdict_text_139, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        format_text(frame.out, board_verdict_text_140, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 6:
                        format_text(frame.out, board_verdict_text_141, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                }
                go_on_2:;
                format_text(frame.out, board_verdict_text_91, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_5:;
                format_text(frame.out, board_verdict_text_142, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_6:;
                format_text(frame.out, board_verdict_text_143, club->name_gender, club->name_gender, club->name);
                break;
            case 2:
                switch (fan_mood_band) {
                default:
                    print_to_text(frame.out, board_verdict_text_289);
                    goto go_on_5;
                case 0:
                    switch (confidence_band) {
                    case 0:
                        run_kind_middle_wealth_fans_zero_board_zero = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_zero_board_zero != 1) {
                            name_gender_58 = club->name_gender;
                            if (run_kind_middle_wealth_fans_zero_board_zero != 2) {
                                format_text(frame.out, board_extreme_verdict_text, name_gender_58, name_gender_58, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_144, name_gender_58, name_gender_58, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_145, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 1:
                        run_kind_middle_wealth_fans_zero_board_one = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_zero_board_one != 1) {
                            name_gender_57 = club->name_gender;
                            if (run_kind_middle_wealth_fans_zero_board_one != 2) {
                                format_text(frame.out, board_verdict_text_146, name_gender_57, name_gender_57, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_147, name_gender_57, name_gender_57, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_148, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 2:
                        run_kind_middle_wealth_fans_zero_board_two = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_zero_board_two != 1) {
                            name_gender_56 = club->name_gender;
                            if (run_kind_middle_wealth_fans_zero_board_two != 2) {
                                format_text(frame.out, board_verdict_text_149, name_gender_56, name_gender_56, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_150, name_gender_56, name_gender_56, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_151, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 3:
                        run_kind_middle_wealth_fans_zero_board_three = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_zero_board_three != 1) {
                            name_gender_55 = club->name_gender;
                            if (run_kind_middle_wealth_fans_zero_board_three != 2) {
                                format_text(frame.out, board_verdict_text_152, name_gender_55, name_gender_55, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_153, name_gender_55, name_gender_55, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_154, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 4:
                        run_kind_middle_wealth_fans_zero_board_four = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_zero_board_four != 1) {
                            name_gender_54 = club->name_gender;
                            if (run_kind_middle_wealth_fans_zero_board_four != 2) {
                                format_text(frame.out, board_verdict_text_155, name_gender_54, name_gender_54, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_156, name_gender_54, name_gender_54, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_157, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 5:
                        run_kind_middle_wealth_fans_zero_board_five = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_zero_board_five != 1) {
                            name_gender_53 = club->name_gender;
                            if (run_kind_middle_wealth_fans_zero_board_five != 2) {
                                format_text(frame.out, board_verdict_text_158, name_gender_53, name_gender_53, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_159, name_gender_53, name_gender_53, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_160, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    case 6:
                        run_kind_middle_wealth_fans_zero_board_six = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_zero_board_six != 1) {
                            name_gender_52 = club->name_gender;
                            if (run_kind_middle_wealth_fans_zero_board_six != 2) {
                                format_text(frame.out, board_verdict_text_161, name_gender_52, name_gender_52, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_162, name_gender_52, name_gender_52, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_163, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        run_kind_index_middle_wealth_fans_one_board_one = frame.recent_run_kind - 1;
                        switch ((s32)run_kind_index_middle_wealth_fans_one_board_one) {
                        case 0:
                        case 1:
                            format_text(frame.out, board_verdict_text_164, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 2:
                            format_text(frame.out, board_verdict_text_165, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_166, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_167, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        run_kind_index_middle_wealth_fans_one_board_two = frame.recent_run_kind - 1;
                        switch ((s32)run_kind_index_middle_wealth_fans_one_board_two) {
                        case 0:
                        case 1:
                            format_text(frame.out, board_verdict_text_168, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 2:
                            format_text(frame.out, board_verdict_text_169, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_170, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_171, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        run_kind_middle_wealth_fans_one_board_three = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_one_board_three > 0) {
                            if (run_kind_middle_wealth_fans_one_board_three > 2) {
                                if (run_kind_middle_wealth_fans_one_board_three == 3) {
                                    format_text(frame.out, board_verdict_text_172, club->name_gender, club->name_gender, club->name, frame.recent_run_length);
                                    goto go_on_5;
                                }
                            } else {
                                format_text(frame.out, board_verdict_text_173, club->name_gender, club->name_gender, club->name);
                                goto go_on_5;
                            }
                        }
                        format_text(frame.out, board_verdict_text_174, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 4:
                        run_kind_middle_wealth_fans_one_board_four = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_one_board_four != 1) {
                            name_gender_51 = club->name_gender;
                            if (run_kind_middle_wealth_fans_one_board_four != 3) {
                                format_text(frame.out, board_verdict_text_175, name_gender_51, name_gender_51, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_176, name_gender_51, name_gender_51, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_177, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        run_kind_middle_wealth_fans_one_board_five = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_one_board_five != 1) {
                            if (run_kind_middle_wealth_fans_one_board_five != 2) {
                                name_gender_50 = club->name_gender;
                                if (run_kind_middle_wealth_fans_one_board_five != 3) {
                                    format_text(frame.out, board_verdict_text_178, name_gender_50, name_gender_50, club->name);
                                    goto go_on_5;
                                }
                                format_text(frame.out, board_verdict_text_179, name_gender_50, name_gender_50, club->name, frame.recent_run_length);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_180, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_181, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 6:
                        run_kind_middle_wealth_fans_one_board_six = frame.recent_run_kind;
                        if (run_kind_middle_wealth_fans_one_board_six != 1) {
                            name_gender_49 = club->name_gender;
                            if (run_kind_middle_wealth_fans_one_board_six != 3) {
                                format_text(frame.out, board_verdict_text_182, name_gender_49, name_gender_49, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_183, name_gender_49, name_gender_49, club->name, frame.recent_run_length);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_184, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 2:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        format_text(frame.out, board_verdict_text_185, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 2:
                        name_46 = (s32)club->name;
                        name_gender_48 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_186, name_gender_48, name_gender_48, name_46);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_187, name_gender_48, name_gender_48, name_46);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        name_45 = (s32)club->name;
                        name_gender_47 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_188, name_gender_47, name_gender_47, name_45);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_189, name_gender_47, name_gender_47, name_45);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        name_44 = (s32)club->name;
                        name_gender_46 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_190, name_gender_46, name_gender_46, name_44);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_191, name_gender_46, name_gender_46, name_44);
                        goto go_on_5;
                    case 5:
                        goto otherwise_7;
                    case 6:
                        name_42 = (s32)club->name;
                        name_gender_44 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_192, name_gender_44, name_gender_44, name_42);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_193, name_gender_44, name_gender_44, name_42);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 4:
                        goto otherwise_7;
                    case 0:
                        name_41 = (s32)club->name;
                        name_gender_43 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_extreme_verdict_text, name_gender_43, name_gender_43, name_41);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_194, name_gender_43, name_gender_43, name_41);
                            goto go_on_5;
                        }
                        break;
                    case 1:
                        name_40 = (s32)club->name;
                        name_gender_42 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_185, name_gender_42, name_gender_42, name_40);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_195, name_gender_42, name_gender_42, name_40);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        name_39 = (s32)club->name;
                        name_gender_41 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_196, name_gender_41, name_gender_41, name_39);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_197, name_gender_41, name_gender_41, name_39);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        format_text(frame.out, board_verdict_text_198, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        name_38 = (s32)club->name;
                        name_gender_40 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_199, name_gender_40, name_gender_40, name_38);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_200, name_gender_40, name_gender_40, name_38);
                        goto go_on_5;
                    case 6:
                        name_37 = (s32)club->name;
                        name_gender_39 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_201, name_gender_39, name_gender_39, name_37);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_202, name_gender_39, name_gender_39, name_37);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                }
                format_text(frame.out, board_extreme_verdict_text, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_7:;
                name_43 = (s32)club->name;
                name_gender_45 = club->name_gender;
                if (frame.recent_run_kind != 3) {
                    format_text(frame.out, board_verdict_text_203, name_gender_45, name_gender_45, name_43);
                    break;
                }
                format_text(frame.out, board_verdict_text_204, name_gender_45, name_gender_45, name_43);
                break;
            case 1:
                switch (fan_mood_band) {
                default:
                    print_to_text(frame.out, board_verdict_text_289);
                    goto go_on_5;
                case 0:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        name_36 = (s32)club->name;
                        name_gender_38 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_205, name_gender_38, name_gender_38, name_36);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_206, name_gender_38, name_gender_38, name_36);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        name_35 = (s32)club->name;
                        name_gender_37 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_207, name_gender_37, name_gender_37, name_35);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_208, name_gender_37, name_gender_37, name_35);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        name_34 = (s32)club->name;
                        name_gender_36 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_209, name_gender_36, name_gender_36, name_34);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_210, name_gender_36, name_gender_36, name_34);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        name_33 = (s32)club->name;
                        name_gender_35 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_211, name_gender_35, name_gender_35, name_33);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_212, name_gender_35, name_gender_35, name_33);
                            goto go_on_5;
                        }
                        break;
                    case 5:
                        name_32 = (s32)club->name;
                        name_gender_34 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_213, name_gender_34, name_gender_34, name_32);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_214, name_gender_34, name_gender_34, name_32);
                            goto go_on_5;
                        }
                        break;
                    case 6:
                        name_31 = (s32)club->name;
                        name_gender_33 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_215, name_gender_33, name_gender_33, name_31);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_216, name_gender_33, name_gender_33, name_31);
                            goto go_on_5;
                        }
                        break;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        name_30 = (s32)club->name;
                        name_gender_32 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_217, name_gender_32, name_gender_32, name_30);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_218, name_gender_32, name_gender_32, name_30);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        name_29 = (s32)club->name;
                        name_gender_31 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_219, name_gender_31, name_gender_31, name_29);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_220, name_gender_31, name_gender_31, name_29);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        third_case_run_kind = frame.recent_run_kind;
                        switch (third_case_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_221, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 1:
                        case 5:
                            format_text(frame.out, board_verdict_text_222, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        fourth_case_run_kind = frame.recent_run_kind;
                        switch (fourth_case_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_223, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 1:
                        case 5:
                            format_text(frame.out, board_verdict_text_224, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 5:
                        name_28 = (s32)club->name;
                        name_gender_30 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_225, name_gender_30, name_gender_30, name_28);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_226, name_gender_30, name_gender_30, name_28);
                            goto go_on_5;
                        }
                        break;
                    case 6:
                        name_27 = (s32)club->name;
                        name_gender_29 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_225, name_gender_29, name_gender_29, name_27);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_227, name_gender_29, name_gender_29, name_27);
                            goto go_on_5;
                        }
                        break;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 2:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto otherwise_8;
                    case 2:
                        name_26 = (s32)club->name;
                        name_gender_28 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_228, name_gender_28, name_gender_28, name_26);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_229, name_gender_28, name_gender_28, name_26);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        name_25 = (s32)club->name;
                        name_gender_27 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_230, name_gender_27, name_gender_27, name_25);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_231, name_gender_27, name_gender_27, name_25);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        format_text(frame.out, board_verdict_text_232, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        format_text(frame.out, board_verdict_text_233, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 6:
                        format_text(frame.out, board_verdict_text_234, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto otherwise_8;
                    case 2:
                        format_text(frame.out, board_verdict_text_235, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 3:
                        name_24 = (s32)club->name;
                        name_gender_26 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_236, name_gender_26, name_gender_26, name_24);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_237, name_gender_26, name_gender_26, name_24);
                        goto go_on_5;
                    case 4:
                        name_23 = (s32)club->name;
                        name_gender_25 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_233, name_gender_25, name_gender_25, name_23);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_238, name_gender_25, name_gender_25, name_23);
                        goto go_on_5;
                    case 5:
                        name_22 = (s32)club->name;
                        name_gender_24 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_239, name_gender_24, name_gender_24, name_22);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_240, name_gender_24, name_gender_24, name_22);
                        goto go_on_5;
                    case 6:
                        name_21 = (s32)club->name;
                        name_gender_23 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_241, name_gender_23, name_gender_23, name_21);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_242, name_gender_23, name_gender_23, name_21);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                }
                format_text(frame.out, board_verdict_text_243, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_8:;
                format_text(frame.out, board_verdict_text_244, club->name_gender, club->name_gender, club->name);
                break;
            case 0:
                switch (fan_mood_band) {
                case 0:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        name_20 = (s32)club->name;
                        name_gender_22 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_245, name_gender_22, name_gender_22, name_20);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_246, name_gender_22, name_gender_22, name_20);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        name_19 = (s32)club->name;
                        name_gender_21 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_247, name_gender_21, name_gender_21, name_19);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_248, name_gender_21, name_gender_21, name_19);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        name_18 = (s32)club->name;
                        name_gender_20 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_249, name_gender_20, name_gender_20, name_18);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_250, name_gender_20, name_gender_20, name_18);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        name_17 = (s32)club->name;
                        name_gender_19 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_251, name_gender_19, name_gender_19, name_17);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_252, name_gender_19, name_gender_19, name_17);
                            goto go_on_5;
                        }
                        break;
                    case 5:
                        name_16 = (s32)club->name;
                        name_gender_18 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_253, name_gender_18, name_gender_18, name_16);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_254, name_gender_18, name_gender_18, name_16);
                            goto go_on_5;
                        }
                        break;
                    case 6:
                        name_15 = (s32)club->name;
                        name_gender_17 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_255, name_gender_17, name_gender_17, name_15);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_256, name_gender_17, name_gender_17, name_15);
                            goto go_on_5;
                        }
                        break;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        name_14 = (s32)club->name;
                        name_gender_16 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_257, name_gender_16, name_gender_16, name_14);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_258, name_gender_16, name_gender_16, name_14);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        name_13 = (s32)club->name;
                        name_gender_15 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_259, name_gender_15, name_gender_15, name_13);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_260, name_gender_15, name_gender_15, name_13);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        name_12 = (s32)club->name;
                        name_gender_14 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_261, name_gender_14, name_gender_14, name_12);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_262, name_gender_14, name_gender_14, name_12);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        name_11 = (s32)club->name;
                        name_gender_13 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_263, name_gender_13, name_gender_13, name_11);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_264, name_gender_13, name_gender_13, name_11);
                            goto go_on_5;
                        }
                        break;
                    case 5:
                        name_10 = (s32)club->name;
                        name_gender_12 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_253, name_gender_12, name_gender_12, name_10);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_265, name_gender_12, name_gender_12, name_10);
                            goto go_on_5;
                        }
                        break;
                    case 6:
                        name_9 = (s32)club->name;
                        name_gender_11 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_266, name_gender_11, name_gender_11, name_9);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_267, name_gender_11, name_gender_11, name_9);
                            goto go_on_5;
                        }
                        break;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 2:
                    switch (confidence_band) {
                    case 2:
                        name_8 = (s32)club->name;
                        name_gender_10 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_268, name_gender_10, name_gender_10, name_8);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_269, name_gender_10, name_gender_10, name_8);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        name_7 = (s32)club->name;
                        name_gender_9 = club->name_gender;
                        switch (frame.recent_run_kind) {
                        default:
                            format_text(frame.out, board_verdict_text_270, name_gender_9, name_gender_9, name_7);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_271, name_gender_9, name_gender_9, name_7);
                            goto go_on_5;
                        }
                        break;
                    case 4:
                        name_6 = (s32)club->name;
                        name_gender_8 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_272, name_gender_8, name_gender_8, name_6);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_273, name_gender_8, name_gender_8, name_6);
                        goto go_on_5;
                    case 5:
                        name_5 = (s32)club->name;
                        name_gender_7 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_274, name_gender_7, name_gender_7, name_5);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_275, name_gender_7, name_gender_7, name_5);
                        goto go_on_5;
                    case 6:
                        name_4 = (s32)club->name;
                        name_gender_6 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_276, name_gender_6, name_gender_6, name_4);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_277, name_gender_6, name_gender_6, name_4);
                        goto go_on_5;
                    case 0:
                        goto otherwise_9;
                    case 1:
                        goto otherwise_10;
                    default:
                        goto go_on_5;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 0:
                        goto otherwise_9;
                    case 1:
                        goto otherwise_10;
                    case 2:
                        format_text(frame.out, board_verdict_text_278, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 3:
                        format_text(frame.out, board_verdict_text_279, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 4:
                        name_3 = (s32)club->name;
                        name_gender_5 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_274, name_gender_5, name_gender_5, name_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_280, name_gender_5, name_gender_5, name_3);
                        goto go_on_5;
                    case 5:
                        name_2 = (s32)club->name;
                        name_gender_4 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_281, name_gender_4, name_gender_4, name_2);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_282, name_gender_4, name_gender_4, name_2);
                        goto go_on_5;
                    case 6:
                        name = (s32)club->name;
                        name_gender_3 = club->name_gender;
                        if (frame.recent_run_kind != 3) {
                            format_text(frame.out, board_verdict_text_283, name_gender_3, name_gender_3, name);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_284, name_gender_3, name_gender_3, name);
                        goto go_on_5;
                    default:
                        goto go_on_5;
                    }
                    break;
                default:
                    print_to_text(frame.out, board_verdict_text_285);
                    goto go_on_5;
                }
                format_text(frame.out, board_verdict_text_286, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_9:;
                format_text(frame.out, board_verdict_text_286, club->name_gender, club->name_gender, club->name);
                break;
                otherwise_10:;
                format_text(frame.out, board_verdict_text_287, club->name_gender, club->name_gender, club->name);
                break;
            default:
                print_to_text(frame.out, board_verdict_text_288);
            }
        }
    } else {
        nation = club->nation;
        if (nation != 0) {
            get_nation_adjective(nation, frame.out_2, 100, 9);
        }
        confidence_rating_2 = this->club_records[club->id].confidence_rating;
        if (confidence_rating_2 > 0x251c) {
            format_text(frame.out, board_verdict_text_290, 100, 100, frame.out_2);
        } else if (confidence_rating_2 > 0x2134) {
            format_text(frame.out, board_verdict_text_291, 100, 100, frame.out_2);
        } else if (confidence_rating_2 > 0x1964) {
            format_text(frame.out, board_verdict_text_292, 100, 100, frame.out_2);
        } else if (confidence_rating_2 > 0x10b3) {
            format_text(frame.out, board_verdict_text_293, 100, 100, frame.out_2);
        } else if (confidence_rating_2 > 3500) {
            format_text(frame.out, board_verdict_text_294, 100, 100, frame.out_2);
        } else {
            format_text(frame.out, board_verdict_text_295, 100, 100, frame.out_2);
        }
    }
    go_on_5:;
    if (((DbFiles *)&game_date)->get_days_since(this->club_records[club->id].field_41, this->club_records[club->id].field_45) < 120) {
        club_offset = club->id * 73;
        text = (char *)this->club_records;
        board_standing = (ClubBoardStanding *)(club_offset + (s32)text);
        standing_confidence_rating = ((ClubBoardStanding *)(club_offset + (s32)text))->confidence_rating;
        if (standing_confidence_rating < 0x1964) {
            if (standing_confidence_rating > 0x10b3) {
                name_gender_2 = club->name_gender;
                if (board_standing->field_16 > 1500) {
                    format_text(frame.out, board_verdict_text_296, name_gender_2, name_gender_2, club->name);
                } else {
                    format_text(frame.out, board_verdict_text_297, name_gender_2, name_gender_2, club->name);
                }
            } else if (standing_confidence_rating > 3500) {
                name_gender = club->name_gender;
                if (board_standing->field_16 > 1500) {
                    format_text(frame.out, board_verdict_text_298, name_gender, name_gender, club->name);
                } else {
                    format_text(frame.out, board_verdict_text_299, name_gender, name_gender, club->name);
                }
            }
            if (frame.out_3[0] != 0) {
                return print_to_text(text_out, two_string_format, frame.out, frame.out_3);
            }
            return print_to_text(text_out, string_format, frame.out);
        }
    }
    if (frame.out_3[0] == 0) {
        pointer = (s16 *)&this->club_records[club->id];
        confidence_shift = pointer[11];
        if (confidence_shift < -750) {
            final_confidence_rating = pointer[3];
            if (final_confidence_rating < 3750) {
                format_text(frame.out_3, board_verdict_text_300);
            } else if (final_confidence_rating < 0x157c) {
                format_text(frame.out_3, board_verdict_text_301);
            } else {
                return print_to_text(text_out, string_format, frame.out);
            }
        } else if (confidence_shift < -500) {
            format_text(frame.out_3, board_verdict_text_302);
        } else if (confidence_shift > 1500) {
            format_text(frame.out_3, board_verdict_text_303);
        } else {
            return print_to_text(text_out, string_format, frame.out);
        }
    } else {
        return print_to_text(text_out, two_string_format, frame.out, frame.out_3);
    }
    if (frame.out_3[0] != 0) {
        return print_to_text(text_out, two_string_format, frame.out, frame.out_3);
    }
    return print_to_text(text_out, string_format, frame.out);
}

// fn_00693850 plays
struct T {

};

u8 ManagerManager::format_board_player_views(char *out, Club *club, s32 players_out)
{
    u8 whole_frame[4856];
    ManagerManager *self = this;
    s8 sell_count;
    s8 keep_count;
    s8 sign_count;
    s32 first_sentence;
    s32 general_second_sentence;
    u32 general_case_index;
    s8 sentence_count;
    s32 small_squad_second_sentence;
    u32 small_squad_case_index;
    s32 squad_too_small;
    s32 money_case_second_sentence;
    u32 money_case_index;
    s32 squad_too_big;
    s32 short_of_money;
    s32 only_kept_player;
    s32 sells_left;
    s32 sell_source_pointer;
    s32 next_sell_source_pointer;
    s32 sell_out_pointer;
    s32 next_sell_out_pointer;
    s32 written_count;
    s32 keeps_left;
    s32 sign_total;
    s32 keep_source_pointer;
    s32 next_keep_source_pointer;
    s32 keep_out_pointer;
    s32 next_keep_out_pointer;
    s32 signs_left;
    s32 sign_out_pointer;
    s32 next_sign_out_pointer;
    s8 i;
    Competition *signing_target;
    s32 favourite_entry_pointer;
    s32 club_reputation;
    s16 player_reputation;
    Competition *kept_player;
    Club *favourite_contract_club;
    StaffContracts *favourite_contract;
    Person *favourite_player;
    s8 j;
    s32 disliked_entry_pointer;
    Club *disliked_contract_club;
    StaffContracts *disliked_contract;
    Person *unwanted_player;
    Person *disliked_player;
    s8 club_squad_count;
    s8 wealth_rating;
    Finance *club_finances;
    s16 own_reputation;
    s32 national_team_flag;
    Person *chairman;
    sign_count = 0;
    keep_count = 0;
    sell_count = 0;
    short_of_money = 0;
    if (out != 0 && club != 0) {
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            national_team_flag = is_national_team(club);
            if (national_team_flag == 0) {
                club_squad_count = count_club_squad(club, national_team_flag, national_team_flag);
                if (club_squad_count < 15) {
                    squad_too_small = 1;
                    squad_too_big = 0;
                } else {
                    own_reputation = club->reputation;
                    if (own_reputation >= 2000 || club_squad_count <= 30) {
                        squad_too_small = 0;
                        squad_too_big = 0;
                        if (own_reputation < 3250) {
                            squad_too_small = 0;
                            squad_too_big = 0;
                            if (!(club_squad_count <= 45)) {
                                squad_too_big = 1;
                                squad_too_small = 0;
                            }
                        }
                    } else {
                        squad_too_big = 1;
                        squad_too_small = 0;
                    }
                }
                club_finances = (Finance *)finance_manager->get_club_finances(club);
                if (club_finances != 0) {
                    wealth_rating = club_finances->get_wealth_rating();
                    if (wealth_rating != -2) {
                        if (wealth_rating != -1) {
                            squad_too_big = 0;
                        } else {
                            short_of_money = 1;
                        }
                    } else {
                        short_of_money = 1;
                        if ((s8)squad_too_big == 0) {
                            short_of_money = 1;
                            if (club->reputation < 3500) {
                                short_of_money = 1;
                                if (club_squad_count > 40) {
                                    squad_too_big = 1;
                                    short_of_money = 1;
                                }
                            }
                        }
                    }
                } else {
                    short_of_money = 0;
                }
                list_disliked_people(club->chairman, (u32)*(u8 (*)[200])(s32)&whole_frame[656], (u32)&whole_frame[6]);
                for (j = 0; j < *(s8 *)&whole_frame[6]; j++) {
                    disliked_entry_pointer = (u32)*(u8 (*)[200])(s32)&whole_frame[656] + j * 4;
                    disliked_player = (Person *)*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[656] + j * 4);
                    if (disliked_player != 0 && disliked_player->player != 0 && disliked_player->club_job == 11) {
                        disliked_contract = (StaffContracts *)contract_manager_2->find_contract(disliked_player);
                        found_contract = (PersonContract *)disliked_contract;
                        if (disliked_contract != 0) {
                            disliked_contract_club = &clubs[(s32)disliked_contract->club_index];
                            if (disliked_contract_club != 0 && disliked_contract_club == club) {
                                unwanted_player = (Person *)*(s32 *)disliked_entry_pointer;
                                if (unwanted_player->player->current_reputation < club->reputation && all_transfers->get_agreed_future_move(unwanted_player, 0) == 0 && has_contract_status_flags((Person *)*(s32 *)disliked_entry_pointer, disliked_contract_club) == 0 && contract_manager_2->find_contract_with_club((Person *)*(s32 *)disliked_entry_pointer, disliked_contract_club) != 0 && contract_manager_2->find_contract_with_club((Person *)*(s32 *)disliked_entry_pointer, disliked_contract_club)->field_49 == 0) {
                                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + sell_count++ * 4) = *(s32 *)disliked_entry_pointer;
                                }
                            }
                        }
                    }
                }
                list_favourite_people(club->chairman, (u32)*(u8 (*)[200])(s32)&whole_frame[656], (u32)&whole_frame[6]);
                for (i = 0; i < *(s8 *)&whole_frame[6]; i++) {
                    favourite_entry_pointer = (u32)*(u8 (*)[200])(s32)&whole_frame[656] + i * 4;
                    favourite_player = (Person *)*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[656] + i * 4);
                    if (favourite_player != 0 && favourite_player->player != 0 && favourite_player->club_job == 11) {
                        favourite_contract = (StaffContracts *)contract_manager_2->find_contract(favourite_player);
                        found_contract = (PersonContract *)favourite_contract;
                        if (favourite_contract != 0) {
                            favourite_contract_club = &clubs[(s32)favourite_contract->club_index];
                            if (favourite_contract_club != 0 && favourite_contract_club == club) {
                                kept_player = (Competition *)*(s32 *)favourite_entry_pointer;
                                if (kept_player->name[20] < 36 && *(s16 *)&kept_player->foreground->name[7] > club->reputation - 750) {
                                    *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + keep_count++ * 4) = (s32)kept_player;
                                    continue;
                                }
                            }
                        }
                        signing_target = (Competition *)*(s32 *)favourite_entry_pointer;
                        player_reputation = *(s16 *)&signing_target->foreground->name[7];
                        if (player_reputation > 0x1194) {
                            club_reputation = club->reputation;
                            if (player_reputation > club_reputation - 750 && player_reputation < club_reputation + 750 && signing_target->name[20] < 35) {
                                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + sign_count++ * 4) = (s32)signing_target;
                            }
                        }
                    }
                }
                if (players_out != 0) {
                    sign_total = sign_count;
                    written_count = 0;
                    if (sign_total > 0) {
                        sign_out_pointer = players_out;
                        signs_left = sign_total;
                        do {
                            next_sign_out_pointer = sign_out_pointer + 4;
                            signs_left--;
                            *(s32 *)sign_out_pointer = *(s32 *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + sign_out_pointer - players_out);
                            sign_out_pointer = next_sign_out_pointer;
                            written_count = sign_total;
                        } while (signs_left != 0);
                    }
                    keeps_left = keep_count;
                    if (keeps_left > 0) {
                        keep_out_pointer = players_out + written_count * 4;
                        written_count += keeps_left;
                        keep_source_pointer = (u32)*(u8 (*)[12])(s32)&whole_frame[36];
                        do {
                            next_keep_source_pointer = keep_source_pointer + 4;
                            next_keep_out_pointer = keep_out_pointer + 4;
                            keeps_left--;
                            *(s32 *)keep_out_pointer = *(s32 *)*(s32 *)keep_source_pointer;
                            keep_source_pointer = next_keep_source_pointer;
                            keep_out_pointer = next_keep_out_pointer;
                        } while (keeps_left != 0);
                    }
                    sells_left = sell_count;
                    if (sells_left > 0) {
                        sell_out_pointer = players_out + written_count * 4;
                        sell_source_pointer = (u32)*(u8 (*)[16])(s32)&whole_frame[8];
                        do {
                            next_sell_source_pointer = sell_source_pointer + 4;
                            next_sell_out_pointer = sell_out_pointer + 4;
                            sells_left--;
                            *(s32 *)sell_out_pointer = *(s32 *)*(s32 *)sell_source_pointer;
                            sell_source_pointer = next_sell_source_pointer;
                            sell_out_pointer = next_sell_out_pointer;
                        } while (sells_left != 0);
                    }
                }
                switch (sign_count) {
                default:
                    *(s8 *)*(u8 (*)[2000])(s32)&whole_frame[2856] = 0;
                    break;
                case 3:
                    {
                        format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[24], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[56], 200, 1);
                        {
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[24] + 4), (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[256], 200, 1);
                            {
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[24] + 8), (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[456], 200, 1);
                                format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[2856], board_player_views_text_1, (u32)*(u8 (*)[200])(s32)&whole_frame[56], (u32)*(u8 (*)[200])(s32)&whole_frame[256], (u32)*(u8 (*)[200])(s32)&whole_frame[456]);
                            }
                            break;
                            case 2:
                                format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[24], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[56], 200, 1);
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[24] + 4), (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[256], 200, 1);
                                format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[2856], board_player_views_text_2, (u32)*(u8 (*)[200])(s32)&whole_frame[56], (u32)*(u8 (*)[200])(s32)&whole_frame[256]);
                        }
                        break;
                        case 1:
                            format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[24], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[56], 200, 1);
                            format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[2856], board_player_views_text_3, (u32)*(u8 (*)[200])(s32)&whole_frame[56]);
                    }
                    break;
                }
                switch (keep_count) {
                default:
                    *(s8 *)*(u8 (*)[1000])(s32)&whole_frame[1856] = 0;
                    break;
                case 3:
                    {
                        char first_keep_name[200];
                        format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[36], first_keep_name, 200, 1);
                        {
                            char second_keep_name[200];
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 4), second_keep_name, 200, 1);
                            {
                                char third_keep_name[200];
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 8), third_keep_name, 200, 1);
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], board_player_views_text_4, first_keep_name, second_keep_name, third_keep_name);
                            }
                            break;
                            case 2:
                                format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[36], first_keep_name, 200, 1);
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 4), second_keep_name, 200, 1);
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], board_player_views_text_5, first_keep_name, second_keep_name);
                        }
                        break;
                        case 1:
                            only_kept_player = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[36];
                            format_person_name((Person *)only_kept_player, first_keep_name, 200, 1);
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(only_kept_player + 62), (Person *)*(s32 *)(only_kept_player + 66)) < 30) {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], board_player_views_text_6, first_keep_name);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], board_player_views_text_7, first_keep_name);
                            }
                    }
                    break;
                }
                switch (sell_count) {
                default:
                    *(s8 *)*(u8 (*)[1000])(s32)&whole_frame[856] = 0;
                    break;
                case 3:
                    {
                        char first_sell_name[200];
                        format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], first_sell_name, 200, 1);
                        {
                            char second_sell_name[200];
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), second_sell_name, 200, 1);
                            {
                                char third_sell_name[200];
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), third_sell_name, 200, 1);
                                if ((s8)squad_too_big != 0) {
                                    if ((s8)short_of_money != 0) {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_8, first_sell_name, second_sell_name, third_sell_name);
                                    } else {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_9, first_sell_name, second_sell_name, third_sell_name);
                                        break;
                                    }
                                } else {
                                    if ((s8)squad_too_small != 0) {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_10, first_sell_name, second_sell_name, third_sell_name);
                                        break;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_11, first_sell_name, second_sell_name, third_sell_name);
                                }
                            }
                            break;
                            case 2:
                                format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], first_sell_name, 200, 1);
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), second_sell_name, 200, 1);
                                if ((s8)squad_too_big != 0) {
                                    if ((s8)short_of_money != 0) {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_12, first_sell_name, second_sell_name);
                                    } else {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_13, first_sell_name, second_sell_name);
                                    }
                                } else if ((s8)squad_too_small != 0) {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_14, first_sell_name, second_sell_name);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_15, first_sell_name, second_sell_name);
                                }
                        }
                        break;
                        case 1:
                            format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], first_sell_name, 200, 1);
                            if ((s8)squad_too_big != 0) {
                                if ((s8)short_of_money != 0) {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_16, first_sell_name);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_17, first_sell_name);
                                }
                            }
                            if ((s8)squad_too_small != 0) {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_18, first_sell_name);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_19, first_sell_name);
                            }
                    }
                    break;
                }
                sentence_count = 0;
                *(s8 *)(*(u8 (*)[2000])(s32)&whole_frame[2856] + 1000) = 0;
                if (sign_count != 0) {
                    sentence_count = 1;
                    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[8] = (u32)*(u8 (*)[2000])(s32)&whole_frame[2856];
                }
                if (keep_count != 0) {
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + sentence_count++ * 4) = (u32)*(u8 (*)[1000])(s32)&whole_frame[1856];
                }
                if (sell_count != 0) {
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + sentence_count++ * 4) = (u32)*(u8 (*)[1000])(s32)&whole_frame[856];
                }
                first_sentence = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[8];
                if ((s8)short_of_money != 0) {
                    if ((s8)squad_too_big != 0 && sell_count == 0) {
                        money_case_index = sentence_count - 1;
                        if (money_case_index <= 3) {
                            money_case_second_sentence = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                            switch ((s32)money_case_index) {
                            case 3:
                                format_text(out, board_player_views_text_20, first_sentence, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                                return sign_count + keep_count + sell_count;
                            case 2:
                                format_text(out, board_player_views_text_21, first_sentence, money_case_second_sentence, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                                break;
                            case 1:
                                break;
                            case 0:
                                format_text(out, board_player_views_text_22, first_sentence);
                                return sign_count + keep_count + sell_count;
                            }
                            format_text(out, board_player_views_text_23, first_sentence, money_case_second_sentence);
                            return sign_count + keep_count + sell_count;
                        }
                        format_text(out, board_player_views_text_24);
                        return sign_count + keep_count + sell_count;
                    }
                } else if ((s8)squad_too_small != 0 && sell_count == 0) {
                    small_squad_case_index = sentence_count - 1;
                    if (small_squad_case_index <= 3) {
                        small_squad_second_sentence = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                        switch ((s32)small_squad_case_index) {
                        case 3:
                            format_text(out, board_player_views_text_25, first_sentence, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                            return sign_count + keep_count + sell_count;
                        case 2:
                            format_text(out, board_player_views_text_26, first_sentence, small_squad_second_sentence, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                            break;
                        case 1:
                            break;
                        case 0:
                            format_text(out, board_player_views_text_27, first_sentence);
                            return sign_count + keep_count + sell_count;
                        }
                        format_text(out, board_player_views_text_28, first_sentence, small_squad_second_sentence);
                        return sign_count + keep_count + sell_count;
                    }
                    format_text(out, board_player_views_text_29);
                    return sign_count + keep_count + sell_count;
                }
                general_case_index = sentence_count - 1;
                if (general_case_index <= 3) {
                    general_second_sentence = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                    switch ((s32)general_case_index) {
                    case 3:
                        format_text(out, board_player_views_text_30, first_sentence, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                        return sign_count + keep_count + sell_count;
                    case 2:
                        format_text(out, board_player_views_text_31, first_sentence, general_second_sentence, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                        break;
                    case 1:
                        break;
                    case 0:
                        format_text(out, board_player_views_text_32, first_sentence);
                        return sign_count + keep_count + sell_count;
                    }
                    format_text(out, board_player_views_text_33, first_sentence, general_second_sentence);
                    return sign_count + keep_count + sell_count;
                }
                *out = 0;
                return 0;
            }
        }
    }
    *out = 0;
    return 0;
}

// fn_00694440 exact
SLOT(38, V98_0, s32, ());

char *ManagerManager::format_board_reaction(Club *club, s16 flags, char *out, u32 value)
{
    *out = 0;
    if ((s8)(flags & 1) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                if (club->nation != 0 && club->nation->continent != 0 && club->nation->continent->id != EUROPE) {
                    return format_text(out, board_reaction_text_1, club->name_gender, club->name_gender, club->name);
                }
                return format_text(out, board_reaction_text_2, club->name_gender, club->name_gender, club->name);
            }
            if (club->nation != 0 && club->nation->continent != 0 && club->nation->continent->id != EUROPE) {
                return format_text(out, board_reaction_text_3, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_4, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                if (club->nation != 0 && club->nation->continent != 0 && club->nation->continent->id != EUROPE) {
                    return format_text(out, board_reaction_text_5, club->name_gender, club->name_gender, club->name);
                }
                return format_text(out, board_reaction_text_6, club->name_gender, club->name_gender, club->name);
            }
            if (club->nation != 0 && club->nation->continent != 0 && club->nation->continent->id != EUROPE) {
                return format_text(out, board_reaction_text_7, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_8, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            if (club->nation != 0 && club->nation->continent != 0 && club->nation->continent->id != EUROPE) {
                return format_text(out, board_reaction_text_9, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_10, club->name_gender, club->name_gender, club->name);
        }
        if (club->nation != 0 && club->nation->continent != 0 && club->nation->continent->id != EUROPE) {
            return format_text(out, board_reaction_text_11, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, board_reaction_text_12, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 2) != 0) {
        if ((s16)(flags & 1024) == 0 && (s16)(flags & 256) == 0) {
            if ((s16)(flags & 2048) != 0) {
                if (club->division != 0 && ((V98_0 *)((s32 *)competition_objects)[club->division->id])->call() != 0) {
                    return format_text(out, board_reaction_text_13, club->name_gender, club->name_gender, club->name);
                }
                return format_text(out, board_reaction_text_14, club->name_gender, club->name_gender, club->name);
            }
            if (club->division != 0 && ((V98_0 *)((s32 *)competition_objects)[club->division->id])->call() != 0) {
                return format_text(out, board_reaction_text_15, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_16, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, board_reaction_text_17, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, board_reaction_text_18, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 4) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_19, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_20, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_21, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_22, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, board_reaction_text_23, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, board_reaction_text_24, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 8) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_25, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_26, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_27, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_28, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, board_reaction_text_29, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, board_reaction_text_30, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 64) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_31, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_32, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_33, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_34, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, board_reaction_text_35, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, board_reaction_text_36, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 16) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_37, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_38, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_39, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_40, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, board_reaction_text_41, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, board_reaction_text_42, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 32) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_43, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_44, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, board_reaction_text_45, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, board_reaction_text_46, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, board_reaction_text_47, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, board_reaction_text_48, club->name_gender, club->name_gender, club->name);
    }
    return format_text(out, board_reaction_text_49, club->name_gender, club->name_gender, club->name);
}

// fn_00694c80 exact
struct T {
    s32 get_wealth_rating();  // fn_005986b0
};
struct Bits0_3 {
    u8 field : 3;
};

s32 ManagerManager::reset_board_confidence(Club *club)
{
    s32 club_id_2;
    s32 wealth_rating;
    Finance *club_finances;
    s32 left;
    Person **squad;
    s32 club_id;
    char *text;
    float number;
    float number_2;
    float reputation;
    float current_reputation;
    float number_4;
    float number_5;
    club_id = club->id;
    this->club_records[club_id].status_flags = this->club_records[club_id].status_flags | 1;
    reset_club_board_state(club, 1);
    this->club_records[club_id].status_flags = this->club_records[club_id].status_flags | 1;
    *(s8 *)((s32)all_transfers->player_search->club_budgets + club_id * 9 + 4) = 2;
    if (club->nation == club->manager->nation) {
        club->manager->non_player->current_reputation = (s32)((float)(club->reputation - club->manager->non_player->current_reputation) * 0.1 + (float)club->manager->non_player->current_reputation);
        club->manager->non_player->home_reputation = (s32)((float)(club->reputation - club->manager->non_player->home_reputation) * 0.1 + (float)club->manager->non_player->home_reputation);
    } else {
        club->manager->non_player->current_reputation = (s32)((float)(club->reputation - club->manager->non_player->world_reputation) * 0.1 + (double)club->manager->non_player->current_reputation);
    }
    current_reputation = (float)club->manager->non_player->current_reputation;
    if (current_reputation == 0.0f) {
        if (club->reputation != 0) {
            current_reputation = (float)(club->reputation / 2);
        } else {
            current_reputation = 5000.0f;
        }
    } else if (current_reputation < 500.0f) {
        current_reputation = (float)(random_below(1000) + 500);
    }
    reputation = (float)club->reputation;
    if (reputation == 0.0f) {
        reputation = current_reputation;
    } else if (reputation < 500.0f) {
        reputation = (float)(random_below(750) + 250);
    }
    number_2 = current_reputation / reputation * 7500.0f;
    if (number_2 > 10000.0f) {
        number_2 = 10000.0f;
    } else if (number_2 < 6500.0f) {
        number_2 = 6500.0f;
    }
    number_5 = (float)random_below(500) + number_2;
    this->club_records[club_id].confidence_rating = (s32)(number_5 - (float)random_below(500));
    if (this->club_records[club_id].confidence_rating < 0x186a) {
        this->club_records[club_id].confidence_rating = random_below(1250) + 0x186a;
    } else if (this->club_records[club_id].confidence_rating > 0x251c) {
        this->club_records[club_id].confidence_rating = 0x2710 - random_below(500);
    }
    this->club_records[club_id].short_term_confidence = this->club_records[club_id].confidence_rating - (s16)random_below(500) + random_below(500);
    if (this->club_records[club_id].short_term_confidence < 0x186a) {
        this->club_records[club_id].short_term_confidence = random_below(1250) + 0x186a;
    } else if (this->club_records[club_id].short_term_confidence > 0x2710) {
        this->club_records[club_id].short_term_confidence = 0x2710;
    }
    number_4 = (float)random_below(500) + number_2;
    this->club_records[club_id].medium_term_confidence = (s32)(number_4 - (float)random_below(500));
    if (this->club_records[club_id].medium_term_confidence < 0x1482) {
        this->club_records[club_id].medium_term_confidence = random_below(250) + 0x1482;
    } else if (this->club_records[club_id].medium_term_confidence > 0x2710) {
        this->club_records[club_id].medium_term_confidence = 0x2710;
    }
    number = (float)random_below(500) + number_2;
    this->club_records[club_id].long_term_confidence = (s32)(number - (float)random_below(500));
    if (this->club_records[club_id].long_term_confidence < 0x1676) {
        this->club_records[club_id].long_term_confidence = random_below(250) + 0x1676;
    } else if (this->club_records[club_id].long_term_confidence > 0x2710) {
        this->club_records[club_id].long_term_confidence = 0x2710;
    }
    this->club_records[club_id].field_10 = 0;
    this->club_records[club_id].fan_mood = 0;
    this->club_records[club_id].transfer_dealings_score = 0;
    this->club_records[club_id].field_16 = 0;
    this->club_records[club_id].status_flags = this->club_records[club_id].status_flags & 247;
    this->club_records[club_id].status_flags = this->club_records[club_id].status_flags & 251;
    this->club_records[club_id].status_flags = this->club_records[club_id].status_flags & 253;
    text = (char *)this->club_records;
    *(__int64 *)(club_id * 73 + (s32)text + 56) = 0;
    this->club_records[club_id].board_request_count = 0;
    this->club_records[club_id].request_flags = this->club_records[club_id].request_flags & 225;
    this->club_records[club_id].status_flags = this->club_records[club_id].status_flags & 223;
    this->club_records[club_id].granted_transfer_funds = 0;
    this->club_records[club_id].wage_budget_increase = 0;
    this->club_records[club_id].request_flags = this->club_records[club_id].request_flags & 254;
    this->club_records[club_id].discipline_counters = ((Bits0_3 *)&this->club_records[club_id].discipline_counters)->field;
    staff_records->record_manager_change(club->manager, club, 1);
    if (club->manager->id >= person_count - 16) {
        all_transfers->cancel_club_offers(club);
        all_transfers->player_search->rebuild_and_reprice_club(club);
        squad = club->squad;
        for (left = 50; left != 0; left--) {
            if (*squad != 0) {
                tactics_manager->remove_player_from_tactics(club, *squad, 1, 1);
            }
            squad++;
        }
    }
    if (is_national_team(club) == 0) {
        club_finances = (Finance *)finance_manager->get_club_finances(club);
        if (club_finances != 0) {
            wealth_rating = ((T *)club_finances)->get_wealth_rating();
            this->club_records[club->id].wealth_rating = wealth_rating;
            return wealth_rating;
        }
    }
    club_id_2 = club->id;
    this->club_records[club_id_2].wealth_rating = 0;
    return club_id_2 * 73;
}

// fn_006951e0 exact
void ManagerManager::rate_match_for_boards(MatchSummary *record, char *arg)
{
    ManagerManager *self = this;
    if (record->competition_id == 0xfffffffeu || record->field_40 == 0) {
        return;
    }
    Club *object = record->home_club;
    if (object->manager) {
        self->rate_club_match(object, record, (ScoutReport *)arg, 1);
    }
    object = record->field_20;
    if (object->manager) {
        self->rate_club_match(object, record, (ScoutReport *)arg, 0);
    }
}

// fn_00695240 plays
struct T {
    s32 consider_sacking(s32, s8);  // fn_0069aba0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
extern "C" double fabs(double);
extern "C" double sqrt(double);

Competition *ManagerManager::rate_club_match(Club *club, MatchSummary *match, ScoutReport *report, s32 is_away)
{
    Competition *division;
    LinkedList *job_offers;
    s32 goals_against;
    s8 extra_time_score;
    s32 goals_for;
    s32 item;
    s32 job_offers_2;
    s32 count;
    s16 confidence_change;
    double match_weight;
    double importance_estimate;
    Block150 *match_competition;
    s16 adjusted_points;
    s32 result_points;
    s32 rating_points;
    s32 reputation_gap_points;
    s32 reputation_gap;
    Club *opponent;
    s32 venue_adjustment;
    s32 reputation_gap_2;
    s32 average_player_reputation;
    s32 reputation_minutes;
    s8 pitch_minutes;
    s8 came_on_minute;
    s32 player_entry_cursor;
    s32 own_side_address;
    s8 left_minute;
    s32 weighted_reputation_sum;
    s16 player_reputation;
    Person *person;
    s32 person_index;
    s32 performance_points;
    double baseline_scale;
    s16 minutes_missed;
    s8 off_minute;
    s32 rating_cursor;
    u8 *pointer;
    s8 minutes_played;
    double average_rating;
    s32 rated_minutes;
    s8 on_minute;
    s8 last_minute;
    s32 weighted_rating_sum;
    s32 doubled_points;
    s32 fivefold_points;
    s32 standing_second_address;
    s16 standing_second_value;
    ClubBoardStanding *club_standing;
    s32 other_second_slot;
    char *other_second_records;
    s32 other_second_row_offset;
    s32 other_confidence_slot;
    char *other_confidence_records;
    s32 other_confidence_row_offset;
    s32 minor_second_slot;
    char *minor_second_records;
    s32 minor_second_row_offset;
    s32 minor_confidence_slot;
    char *minor_confidence_records;
    s32 minor_confidence_row_offset;
    s32 stage_code_address;
    Competition *played_competition;
    s32 major_second_slot;
    char *major_second_records;
    s32 major_second_row_offset;
    s32 major_confidence_slot;
    char *major_confidence_records;
    s32 major_confidence_row_offset;
    s32 lower_second_slot;
    char *lower_second_records;
    s32 lower_second_row_offset;
    s32 lower_confidence_slot;
    char *lower_confidence_records;
    s32 lower_confidence_row_offset;
    s16 reputation;
    s32 top_second_slot;
    char *top_second_records;
    s32 top_second_row_offset;
    s32 top_confidence_slot;
    char *top_confidence_records;
    s32 top_confidence_row_offset;
    s16 competition_reputation;
    s32 fourth_rating_address;
    s16 fourth_rating_value;
    s32 third_rating_address;
    s16 third_rating_value;
    s32 second_rating_address;
    s16 second_rating_value;
    s32 confidence_address;
    s16 confidence_value;
    double change_amount;
    Person *manager;
    u8 expected_place;
    char *club_record;
    s16 reaction_flags;
    s32 result_flags;
    CompStats *comp_stats;
    s32 competition_object;
    s32 euro_flag;
    s32 competition_id_2;
    s16 later_match_flags;
    s32 extra_b;
    s32 extra_a;
    s16 confidence_rating_2;
    s16 match_flags;
    double second_axis_gap;
    City *city;
    Stadium *stadium;
    City *club_city;
    Stadium *club_stadium;
    double first_axis_gap;
    Stadium *opponent_stadium;
    s8 home_aggregate_goals_2;
    s8 second_tiebreak_score;
    s8 first_tiebreak_score;
    s8 away_aggregate_goals_2;
    u32 stage_case;
    s32 match_stage_name_id;
    Person *manager_2;
    Person *manager_3;
    s16 compared_points;
    s16 unscaled_points;
    s16 initial_points;
    s32 losing_margin;
    Competition *disliked_club_3;
    s32 squad_index;
    Nation *nation;
    s32 lineup_index;
    s32 venue_address;
    City *neutral_venue_city;
    City *venue_city;
    s16 stage_code;
    if (is_away != 0) {
        opponent = match->field_20;
    } else {
        opponent = match->home_club;
    }
    baseline_scale = 0.5;
    if (match->competition == 0) {
        importance_estimate = 0.01;
    } else if (((Comp2 *)*(s32 *)((s32)competition_objects + (s32)match->competition_id * 4))->is_club_still_competing(club) == 0) {
        importance_estimate = 0.2;
    } else if (friendly_manager->is_any_friendly_competition(match->competition) != 0) {
        if (is_national_team(match->home_club) != 0) {
            importance_estimate = 0.67;
        } else {
            importance_estimate = 0.05;
        }
    } else if (match->field_40 != 0) {
        match_competition = (Block150 *)match->competition;
        if ((s32)match_competition == (s32)match->home_club->division) {
            importance_estimate = 1.0;
            baseline_scale = (double)match_competition->reputation * 0.06 + 0.27;
        } else {
            importance_estimate = 1.0 - fabs((double)(match_competition->reputation * 500 - club->reputation)) * 6.666666666666667e-05;
            if (match->fixture_category == 8) {
                importance_estimate = importance_estimate * 1.25;
            }
            stage_code = *(s16 *)&match->stage_code;
            if (stage_code == 120) {
                importance_estimate = importance_estimate * 1.25;
            } else if (stage_code == 130) {
                importance_estimate = importance_estimate * 1.5;
            } else if (stage_code == 140) {
                importance_estimate = importance_estimate * 0.75;
            } else if (stage_code == 150) {
                importance_estimate += importance_estimate;
            } else if (stage_code == 160) {
                importance_estimate += importance_estimate;
            }
        }
    } else {
        importance_estimate = 0.1;
    }
    match_weight = importance_estimate;
    venue_address = (s32)&match->field_18;
    if (is_national_team(club) != 0) {
        if (*(s32 *)venue_address != 0) {
            venue_city = ((Stadium *)*(s32 *)venue_address)->city;
            if (venue_city != 0 && *(s32 *)&venue_city->name[27] == (s32)club->nation) {
                goto go_on;
            }
        }
        if ((s32)club->stadium != *(s32 *)venue_address) {
            if ((s32)opponent->stadium == *(s32 *)venue_address) {
                venue_adjustment = 20;
                goto go_on_3;
            }
            venue_adjustment = 0;
            if (*(s32 *)venue_address != 0) {
                neutral_venue_city = ((Stadium *)*(s32 *)venue_address)->city;
                venue_adjustment = 0;
                if (neutral_venue_city != 0) {
                    venue_adjustment = 0;
                    if (*(s32 *)&neutral_venue_city->name[27] == (s32)opponent->nation) {
                        venue_adjustment = 20;
                    }
                }
            }
            goto go_on_3;
        }
    } else if ((s32)club->stadium != *(s32 *)venue_address) {
        venue_adjustment = 0;
        if ((s32)opponent->stadium == *(s32 *)venue_address) {
            venue_adjustment = (s32)opponent->nation - (s32)club->nation != 0 ? 30 : 20;
        }
        goto go_on_3;
    }
    go_on:;
    venue_adjustment = -20;
    go_on_3:;
    if (report != 0) {
        minutes_missed = 0;
        lineup_index = 0;
        pointer = (u8 *)((is_away == 0) * 1573 + (s32)report);
        rating_cursor = (s32)(pointer + 452);
        rated_minutes = 0;
        weighted_rating_sum = 0;
        while (lineup_index < 20) {
            if (*(s32 *)(rating_cursor - 52) != -1) {
                if (report->field_4c != 0) {
                    if (lineup_index < 11) {
                        minutes_played = 90;
                        rated_minutes += minutes_played;
                        weighted_rating_sum += *(u8 *)(rating_cursor + 1) * minutes_played;
                        lineup_index++;
                        rating_cursor += 73;
                        continue;
                    }
                } else if (lineup_index < 11) {
                    minutes_played = *(s8 *)rating_cursor;
                    if (minutes_played > -1) {
                        minutes_missed += (*(s16 *)((char *)report + 77) - minutes_played);
                        if (minutes_played != 0) {
                            rated_minutes += minutes_played;
                            weighted_rating_sum += *(u8 *)(rating_cursor + 1) * minutes_played;
                        }
                        lineup_index++;
                        rating_cursor += 73;
                        continue;
                    }
                    minutes_played = *(s8 *)(rating_cursor - 4);
                    if (minutes_played <= -1) {
                        minutes_played = report->field_4d;
                    }
                    if (minutes_played != 0) {
                        rated_minutes += minutes_played;
                        weighted_rating_sum += *(u8 *)(rating_cursor + 1) * minutes_played;
                    }
                    lineup_index++;
                    rating_cursor += 73;
                    continue;
                }
                on_minute = *(s8 *)(rating_cursor - 2);
                if (on_minute != -1) {
                    off_minute = *(s8 *)rating_cursor;
                    if (off_minute > -1) {
                        minutes_played = off_minute - on_minute;
                        minutes_missed += (*(s16 *)((char *)report + 77) - off_minute);
                    } else {
                        last_minute = *(s8 *)(rating_cursor - 4);
                        if (last_minute <= -1) {
                            last_minute = report->field_4d;
                        }
                        minutes_played = last_minute - on_minute;
                    }
                } else {
                    lineup_index++;
                    rating_cursor += 73;
                    continue;
                }
                if (minutes_played != 0) {
                    rated_minutes += minutes_played;
                    weighted_rating_sum += *(u8 *)(rating_cursor + 1) * minutes_played;
                }
            }
            lineup_index++;
            rating_cursor += 73;
        }
        if (rated_minutes != 0) {
            average_rating = (double)weighted_rating_sum / (double)rated_minutes;
        } else {
            average_rating = baseline_scale;
        }
        own_side_address = (is_away != 0) * 1573 + (s32)report;
        player_entry_cursor = own_side_address + 448;
        performance_points = venue_adjustment + (s32)((((((((double)(pointer[295] - 10) * 0.03333333333333333 + average_rating) + (double)(pointer[296] - 10) * 0.03333333333333333) + (double)(pointer[295] - *(u8 *)(own_side_address + 295)) * 0.02) + (double)minutes_missed * 0.006666666666666667) + 0.1) * 67.0 - 470.0) * baseline_scale);
        squad_index = 0;
        reputation_minutes = 0;
        weighted_reputation_sum = 0;
        while (squad_index < 20) {
            person_index = *(s32 *)(player_entry_cursor - 48);
            if (person_index != -1) {
                person = &persons[person_index];
                nation = club->nation;
                if (opponent->nation == nation) {
                    player_reputation = person->player->current_reputation;
                } else if (person->nation == nation) {
                    player_reputation = person->player->home_reputation;
                } else if (is_foreign_player(person, nation, 1) == 0) {
                    player_reputation = person->player->home_reputation;
                } else {
                    player_reputation = person->player->world_reputation;
                }
                if (report->field_4c != 0) {
                    if (squad_index < 11) {
                        pitch_minutes = 90;
                        goto go_on_7;
                    }
                } else if (squad_index < 11) {
                    pitch_minutes = *(s8 *)(player_entry_cursor + 4);
                    if (pitch_minutes <= -1) {
                        pitch_minutes = *(s8 *)player_entry_cursor;
                        if (pitch_minutes <= -1) {
                            pitch_minutes = report->field_4d;
                        }
                    }
                    goto go_on_6;
                }
                came_on_minute = *(s8 *)(player_entry_cursor + 2);
                if (came_on_minute != -1) {
                    left_minute = *(s8 *)(player_entry_cursor + 4);
                    if (left_minute <= -1) {
                        left_minute = *(s8 *)player_entry_cursor;
                        if (left_minute <= -1) {
                            left_minute = report->field_4d;
                        }
                    }
                    pitch_minutes = left_minute - came_on_minute;
                    go_on_6:;
                    if (pitch_minutes != 0) {
                        go_on_7:;
                        reputation_minutes += pitch_minutes;
                        weighted_reputation_sum += player_reputation * pitch_minutes;
                    }
                }
            }
            squad_index++;
            player_entry_cursor += 73;
        }
        if (reputation_minutes != 0) {
            average_player_reputation = weighted_reputation_sum / reputation_minutes;
        } else {
            average_player_reputation = (s32)match;
        }
        reputation_gap_2 = (club->reputation - (opponent->reputation + average_player_reputation) / 2) / -40;
        if ((s16)reputation_gap_2 < -100) {
            reputation_gap_points = -100;
            rating_points = performance_points - 100;
        } else {
            reputation_gap_points = 100;
            if ((s16)reputation_gap_2 <= 100) {
                reputation_gap_points = reputation_gap_2;
            }
            rating_points = performance_points + reputation_gap_points;
        }
    } else {
        reputation_gap = (club->reputation - opponent->reputation) / -35;
        if ((s16)reputation_gap < -100) {
            reputation_gap_points = -100;
        } else {
            reputation_gap_points = 100;
            if ((s16)reputation_gap <= 100) {
                reputation_gap_points = reputation_gap;
            }
        }
        rating_points = venue_adjustment + reputation_gap_points;
    }
    extra_time_score = match->field_47;
    if (extra_time_score > -1) {
        if (is_away != 0) {
            goals_for = extra_time_score;
            goals_against = match->field_48;
            extra_a = match->home_aggregate_goals;
            extra_b = match->away_aggregate_goals;
            goto go_on_9;
        }
        goals_for = match->field_48;
        goals_against = extra_time_score;
    } else {
        if (is_away != 0) {
            goals_for = match->field_43;
            goals_against = match->field_44;
            extra_a = match->home_aggregate_goals;
            extra_b = match->away_aggregate_goals;
            goto go_on_9;
        }
        goals_for = match->field_44;
        goals_against = match->field_43;
    }
    extra_a = match->away_aggregate_goals;
    extra_b = match->home_aggregate_goals;
    go_on_9:;
    if (goals_for > goals_against) {
        result_flags = 2048;
        result_points = rating_points + ((s16)reputation_gap_points / 10 + 20) * (goals_for - goals_against);
    } else if (goals_for < goals_against) {
        disliked_club_3 = match->competition;
        result_points = rating_points + (-((s16)reputation_gap_points / 10) + 20) * (goals_for - goals_against);
        unscaled_points = result_points;
        initial_points = result_points;
        compared_points = result_points;
        if (disliked_club_3 != 0) {
            compared_points = initial_points;
            if (friendly_manager->is_any_friendly_competition(disliked_club_3) == 0) {
                losing_margin = goals_against - goals_for;
                if (losing_margin > 10) {
                    fivefold_points = result_points * 5;
                    compared_points = fivefold_points;
                    result_points = fivefold_points;
                    if ((s16)fivefold_points < 1250) {
                        result_points = 1250;
                        result_flags = 0x1000;
                        goto go_on_10;
                    }
                } else {
                    compared_points = unscaled_points;
                    if (losing_margin > 5) {
                        doubled_points = result_points * 2;
                        compared_points = doubled_points;
                        result_points = doubled_points;
                    }
                }
            }
        }
        result_flags = 0x1000;
        if (compared_points < -50) {
            result_flags = 0x1000;
            if (club != 0) {
                manager_3 = club->manager;
                result_flags = 0x1000;
                if (manager_3 != 0) {
                    result_flags = 0x1000;
                    if (manager_3->non_player != 0) {
                        result_flags = 0x1000;
                        if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                            manager_2 = club->manager;
                            result_flags = 0x1000;
                            if (manager_2->temperament < (s8)(random_below(6) + 6)) {
                                result_flags = 0x1000;
                                if (((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement < 0) {
                                    result_flags = 0x1000;
                                    if (random_below(manager_2->non_player->patience + 1) == 0) {
                                        answer_association_request(club, 1);
                                        result_flags = 0x1000;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        result_flags = 1024;
        result_points = rating_points;
        if (match->fixture_category == 8) {
            match_stage_name_id = *(s16 *)((s32)match + 50);
            if (match_stage_name_id >= 1055 && match_stage_name_id <= 1062 && is_away == 0) {
                rating_points += 15;
            }
            stage_case = *(s16 *)&match->stage_code - 123;
            result_flags = 1024;
            result_points = rating_points;
            if (stage_case <= 31) {
                result_flags = 1024;
                result_points = rating_points;
                switch ((s32)stage_case) {
                case 0:
                case 1:
                case 10:
                case 11:
                case 30:
                case 31:
                    if (is_away == 0) {
                        result_points = rating_points + goals_for * 10;
                        result_flags = 1024;
                        break;
                    }
                    result_points = rating_points - goals_against * 5;
                    result_flags = 1024;
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                    break;
                }
            }
        }
    }
    go_on_10:;
    adjusted_points = result_points;
    reaction_flags = result_flags;
    home_aggregate_goals_2 = match->home_aggregate_goals;
    if (home_aggregate_goals_2 != -1) {
        away_aggregate_goals_2 = match->away_aggregate_goals;
        if (home_aggregate_goals_2 > away_aggregate_goals_2) {
            if (is_away == 0) {
                reaction_flags = result_flags | 256;
                adjusted_points = result_points - 20;
            } else {
                reaction_flags = result_flags | 512;
                adjusted_points = result_points + 20;
            }
        } else if (home_aggregate_goals_2 == away_aggregate_goals_2) {
            first_tiebreak_score = match->field_49;
            second_tiebreak_score = match->field_4a;
            if (first_tiebreak_score > second_tiebreak_score) {
                if (is_away == 0) {
                    reaction_flags = result_flags | 256;
                    adjusted_points = result_points - 10;
                } else {
                    reaction_flags = result_flags | 512;
                    adjusted_points = result_points + 10;
                }
            } else if (first_tiebreak_score < second_tiebreak_score) {
                if (is_away != 0) {
                    reaction_flags = result_flags | 256;
                    adjusted_points = result_points - 10;
                } else {
                    reaction_flags = result_flags | 512;
                    adjusted_points = result_points + 10;
                }
            } else if ((s8)(*(s8 *)((s32)match + 56) & 4) == 0) {
                if (home_aggregate_goals_2 - match->field_43 > match->field_44) {
                    if (is_away == 0) {
                        reaction_flags = result_flags | 512;
                        adjusted_points = result_points + 15;
                    } else {
                        reaction_flags = result_flags | 256;
                        adjusted_points = result_points - 15;
                    }
                } else if (is_away != 0) {
                    reaction_flags = result_flags | 512;
                    adjusted_points = result_points + 15;
                } else {
                    reaction_flags = result_flags | 256;
                    adjusted_points = result_points - 15;
                }
            }
        } else if (is_away != 0) {
            reaction_flags = result_flags | 256;
            adjusted_points = result_points - 20;
        } else {
            reaction_flags = result_flags | 512;
            adjusted_points = result_points + 20;
        }
    }
    club_stadium = club->stadium;
    if (club_stadium != 0) {
        opponent_stadium = opponent->stadium;
        if (opponent_stadium != 0) {
            if (club_stadium->city == opponent_stadium->city) {
                if (club->rivals[0] != opponent && club->rivals[1] != opponent && club->rivals[2] != opponent) {
                    reaction_flags = reaction_flags | 128;
                    goto go_on_13;
                }
                reaction_flags = reaction_flags | 64;
                goto go_on_13;
            }
        }
    }
    if (club->rivals[0] != opponent && club->rivals[1] != opponent && club->rivals[2] != opponent) {
        if (get_table_clash_type(club, opponent) != 0) {
            reaction_flags = reaction_flags | 128;
        }
    } else {
        reaction_flags = reaction_flags | 128;
        if (club_stadium != 0) {
            club_city = club_stadium->city;
            if (club_city != 0) {
                stadium = opponent->stadium;
                if (stadium != 0) {
                    city = stadium->city;
                    if (city != 0) {
                        second_axis_gap = *(double *)&club_city->name[39] - *(double *)&city->name[39];
                        first_axis_gap = *(double *)&club_city->name[31] - *(double *)&city->name[31];
                        if (sqrt(first_axis_gap * first_axis_gap + second_axis_gap * second_axis_gap) * 55.0 <= 25.0) {
                            reaction_flags = reaction_flags | 64;
                        }
                    }
                }
            }
        }
    }
    go_on_13:;
    if ((s8)(reaction_flags & 64) != 0) {
        match_weight = match_weight * 2.25;
        if ((s16)(reaction_flags & 2048) != 0) {
            adjusted_points += 12;
        } else if ((s16)(reaction_flags & 0x1000) != 0) {
            adjusted_points -= 12;
        }
    } else if ((s8)(reaction_flags & 128) != 0) {
        match_weight = match_weight * 1.5;
        if ((s16)(reaction_flags & 2048) != 0) {
            adjusted_points += 5;
        } else if ((s16)(reaction_flags & 0x1000) != 0) {
            adjusted_points -= 5;
        }
    }
    if (is_youth_national_team(club) != 0) {
        match_weight = match_weight * 0.5;
    } else if (is_national_team(club) != 0) {
        match_weight += match_weight;
    }
    if (match->fixture_category == 8) {
        if ((s16)(*(s16 *)(club->id * 73 + (s32)this->club_records + 14) & 1024) != 0) {
            match_weight += match_weight;
            if (adjusted_points < 0) {
                adjusted_points = (s32)((double)adjusted_points * 1.5);
            }
        } else {
            match_weight = match_weight * 1.5;
        }
    }
    confidence_change = (s32)((double)adjusted_points * match_weight);
    if ((s16)(reaction_flags & 2048) != 0 && confidence_change < 0) {
        confidence_change = confidence_change / 3;
    }
    if ((s16)(reaction_flags & 0x1000) != 0 && confidence_change > 0) {
        confidence_change = confidence_change / 3;
    }
    if ((s16)(reaction_flags & 512) != 0 && confidence_change < 0) {
        confidence_change = confidence_change / 2;
    }
    if ((s16)(reaction_flags & 256) != 0 && confidence_change > 0) {
        confidence_change = confidence_change / 2;
    }
    if (goals_for + 5 < goals_against) {
        if (club == 0 || this->club_records[club->id].confidence_rating < 0x10b3) {
            reaction_flags = reaction_flags | 1;
        } else {
            reaction_flags = reaction_flags | 2;
        }
    } else if (goals_for - 5 > goals_against) {
        reaction_flags = reaction_flags | 8;
    } else if (confidence_change < -120 && (club == 0 || this->club_records[club->id].confidence_rating < 0x10b3)) {
        reaction_flags = reaction_flags | 1;
    } else if (confidence_change >= -75 || club != 0 && this->club_records[club->id].confidence_rating >= 0x1964) {
        if (confidence_change < -30) {
            reaction_flags = reaction_flags | 4;
        } else if (confidence_change > 120 && club != 0 && this->club_records[club->id].confidence_rating > 0x1964) {
            reaction_flags = reaction_flags | 8;
        } else if (confidence_change > 75) {
            reaction_flags = reaction_flags | 32;
        } else if (confidence_change > 30) {
            reaction_flags = reaction_flags | 16;
        }
    } else {
        reaction_flags = reaction_flags | 2;
    }
    match_flags = match->field_38;
    if ((s8)(match_flags & 16) == 0 && (s16)(match_flags & 2048) == 0 && (s16)(match_flags & 0x2000) == 0 && write_match_reaction_text(club, opponent, match->competition, reaction_flags, empty_text, -1, -1, 0, 0, 0, 0, 0, 0, 0, 0) != 0 && ((T *)news_manager)->does_club_have_human_manager((s32)club) != 0) {
        confidence_rating_2 = this->club_records[club->id].confidence_rating;
        if (confidence_rating_2 > 0x1a5e) {
            if ((s8)(reaction_flags & 1) != 0) {
                reaction_flags = reaction_flags ^ 5;
            } else if ((s8)(reaction_flags & 2) != 0) {
                reaction_flags = reaction_flags ^ 6;
            }
        } else if (confidence_rating_2 > 0x1482) {
            if ((s8)(reaction_flags & 1) != 0) {
                reaction_flags = reaction_flags ^ 3;
            }
        } else if (confidence_rating_2 < 0x1482 && (s8)(reaction_flags & 8) != 0) {
            reaction_flags = reaction_flags ^ 40;
        }
        if ((s8)(reaction_flags & 7) == 0 || club->reputation >= (s16)((is_away == 0) * 1250 + opponent->reputation + 500) || match->field_43 != match->field_44) {
            this->post_derby_reaction_news(club, opponent, (MatchFixture *)match, reaction_flags, goals_for, goals_against, extra_a, extra_b);
        }
    }
    if ((s16)(reaction_flags & 2048) == 0 && (s16)(reaction_flags & 512) == 0) {
        later_match_flags = match->field_38;
        if ((s8)(later_match_flags & 16) == 0 && (s16)(later_match_flags & 2048) == 0 && (s16)(later_match_flags & 0x2000) == 0 && is_in_running_competition(club) != 0 && (confidence_change < -random_below(90) - 90 && this->club_records[club->id].short_term_confidence + confidence_change * 10 < -random_below(2000) + 4000 || confidence_change < -random_below(120) - 30 && this->club_records[club->id].short_term_confidence + confidence_change * 10 < 2200)) {
            media_manager->ask_manager_for_comment(club, 61, 0, match, 0, -1);
            this->club_records[club->id].field_16 -= 250;
        }
    }
    competition_id_2 = match->competition_id;
    if (competition_id_2 > -1) {
        euro_flag = club->euro_flag;
        if (competition_id_2 == euro_flag && competition_id_2 != INTER_TOTO_CUP && match->fixture_category == 8 && *(s16 *)&match->stage_code / 10 * 10 != 150) {
            competition_object = *(s32 *)((s32)competition_objects + euro_flag * 4);
            if (competition_object != 0) {
                comp_stats = (CompStats *)*(s32 *)(competition_object + 8);
                if (comp_stats != 0) {
                    club_record = comp_stats->find_club_record(club);
                    if ((s16)(reaction_flags & 256) == 0) {
                        expected_place = *(u8 *)(club_record + 114);
                        if (expected_place < 9 && expected_place > 0 && club_record[116] == 1 && confidence_change > expected_place * expected_place / 2 + 50) {
                            media_manager->ask_manager_for_comment(club, 92, 0, match, 0, -1);
                        }
                    }
                }
            }
        }
    }
    if (confidence_change < 0) {
        manager = club->manager;
        if (manager != 0 && player_regen->get_retirement_flags(manager) != 0) {
            confidence_change = (s32)((double)confidence_change * 0.5);
        }
    }
    change_amount = (double)confidence_change;
    this->club_records[club->id].confidence_rating += (s32)(change_amount * 0.7);
    this->club_records[club->id].medium_term_confidence += (s32)(change_amount * 0.5);
    this->club_records[club->id].short_term_confidence += (s32)(change_amount * 1.15);
    this->club_records[club->id].long_term_confidence += (s32)(change_amount * 0.2);
    confidence_address = (s32)&this->club_records[club->id].confidence_rating;
    confidence_value = *(s16 *)confidence_address;
    if (confidence_value > 0x2710) {
        *(s16 *)confidence_address = 0x2710;
    } else if (confidence_value < 1) {
        *(s16 *)confidence_address = 1;
    }
    second_rating_address = (s32)&this->club_records[club->id].medium_term_confidence;
    second_rating_value = *(s16 *)second_rating_address;
    if (second_rating_value > 0x2710) {
        *(s16 *)second_rating_address = 0x2710;
    } else if (second_rating_value < 1) {
        *(s16 *)second_rating_address = 1;
    }
    third_rating_address = (s32)&this->club_records[club->id].short_term_confidence;
    third_rating_value = *(s16 *)third_rating_address;
    if (third_rating_value > 0x2710) {
        *(s16 *)third_rating_address = 0x2710;
    } else if (third_rating_value < 1) {
        *(s16 *)third_rating_address = 1;
    }
    fourth_rating_address = (s32)&this->club_records[club->id].long_term_confidence;
    fourth_rating_value = *(s16 *)fourth_rating_address;
    if (fourth_rating_value > 0x2710) {
        *(s16 *)fourth_rating_address = 0x2710;
    } else if (fourth_rating_value < 1) {
        *(s16 *)fourth_rating_address = 1;
    }
    if (confidence_change > 0 && club->manager != 0) {
        played_competition = match->competition;
        if (played_competition != 0) {
            competition_reputation = played_competition->reputation;
            if (competition_reputation > 5) {
                reputation = club->reputation;
                stage_code_address = (s32)&match->stage_code;
                if (competition_reputation * 500 > reputation) {
                    if (*(s16 *)stage_code_address != 130 && *(s16 *)stage_code_address != 120) {
                        if (*(s16 *)stage_code_address == 150) {
                            top_confidence_row_offset = club->id * 73;
                            top_confidence_records = (char *)this->club_records;
                            top_confidence_slot = top_confidence_row_offset + (s32)top_confidence_records + 6;
                            if (((ClubBoardStanding *)(top_confidence_row_offset + (s32)top_confidence_records))->confidence_rating < 0x2134) {
                                *(s16 *)top_confidence_slot = 0x2134;
                            }
                            top_second_row_offset = club->id * 73;
                            top_second_records = (char *)this->club_records;
                            top_second_slot = top_second_row_offset + (s32)top_second_records + 8;
                            if (((ClubBoardStanding *)(top_second_row_offset + (s32)top_second_records))->short_term_confidence < 0x2134) {
                                *(s16 *)top_second_slot = 0x2134;
                            }
                        } else if (played_competition != club->division && (reputation < 3750 || match->fixture_category == 8)) {
                            lower_confidence_row_offset = club->id * 73;
                            lower_confidence_records = (char *)this->club_records;
                            lower_confidence_slot = lower_confidence_row_offset + (s32)lower_confidence_records + 6;
                            if (((ClubBoardStanding *)(lower_confidence_row_offset + (s32)lower_confidence_records))->confidence_rating < 0x10b3) {
                                *(s16 *)lower_confidence_slot = 0x10b3;
                            }
                            lower_second_row_offset = club->id * 73;
                            lower_second_records = (char *)this->club_records;
                            lower_second_slot = lower_second_row_offset + (s32)lower_second_records + 8;
                            if (((ClubBoardStanding *)(lower_second_row_offset + (s32)lower_second_records))->short_term_confidence < 0x1964) {
                                *(s16 *)lower_second_slot = 0x1964;
                            }
                        }
                    } else {
                        major_confidence_row_offset = club->id * 73;
                        major_confidence_records = (char *)this->club_records;
                        major_confidence_slot = major_confidence_row_offset + (s32)major_confidence_records + 6;
                        if (((ClubBoardStanding *)(major_confidence_row_offset + (s32)major_confidence_records))->confidence_rating < 0x1964) {
                            *(s16 *)major_confidence_slot = 0x1964;
                        }
                        major_second_row_offset = club->id * 73;
                        major_second_records = (char *)this->club_records;
                        major_second_slot = major_second_row_offset + (s32)major_second_records + 8;
                        if (((ClubBoardStanding *)(major_second_row_offset + (s32)major_second_records))->short_term_confidence < 0x1964) {
                            *(s16 *)major_second_slot = 0x1964;
                        }
                    }
                } else if (*(s16 *)stage_code_address != 130 && *(s16 *)stage_code_address != 150) {
                    if (played_competition != club->division && (*(s16 *)stage_code_address == 120 || match->fixture_category == 8)) {
                        minor_confidence_row_offset = club->id * 73;
                        minor_confidence_records = (char *)this->club_records;
                        minor_confidence_slot = minor_confidence_row_offset + (s32)minor_confidence_records + 6;
                        if (((ClubBoardStanding *)(minor_confidence_row_offset + (s32)minor_confidence_records))->confidence_rating < 0x10b3) {
                            *(s16 *)minor_confidence_slot = 0x10b3;
                        }
                        minor_second_row_offset = club->id * 73;
                        minor_second_records = (char *)this->club_records;
                        minor_second_slot = minor_second_row_offset + (s32)minor_second_records + 8;
                        if (((ClubBoardStanding *)(minor_second_row_offset + (s32)minor_second_records))->short_term_confidence < 0x10b3) {
                            *(s16 *)minor_second_slot = 0x10b3;
                        }
                    }
                } else {
                    other_confidence_row_offset = club->id * 73;
                    other_confidence_records = (char *)this->club_records;
                    other_confidence_slot = other_confidence_row_offset + (s32)other_confidence_records + 6;
                    if (((ClubBoardStanding *)(other_confidence_row_offset + (s32)other_confidence_records))->confidence_rating < 0x1964) {
                        *(s16 *)other_confidence_slot = 0x1964;
                    }
                    other_second_row_offset = club->id * 73;
                    other_second_records = (char *)this->club_records;
                    other_second_slot = other_second_row_offset + (s32)other_second_records + 8;
                    if (((ClubBoardStanding *)(other_second_row_offset + (s32)other_second_records))->short_term_confidence < 0x1964) {
                        *(s16 *)other_second_slot = 0x1964;
                    }
                }
            }
            goto go_on_15;
        }
    }
    if (confidence_change < 0 && match->competition != 0 && *(s16 *)&match->stage_code == 150 && match->fixture_category == 5) {
        club_standing = (ClubBoardStanding *)((s32)&this->club_records[club->id]);
        if ((s8)(club_standing->expectation_flags & 4) != 0) {
            if (club_standing->confidence_rating > 0x10b3) {
                club_standing->confidence_rating = 0x10b3;
            } else if (club_standing->short_term_confidence > 3500) {
                club_standing->confidence_rating = 3500;
            }
            standing_second_address = (s32)&this->club_records[club->id].short_term_confidence;
            standing_second_value = *(s16 *)standing_second_address;
            if (standing_second_value > 0x10b3) {
                *(s16 *)standing_second_address = 0x10b3;
            } else if (standing_second_value > 3500) {
                *(s16 *)standing_second_address = 3500;
            }
        }
    }
    go_on_15:;
    if (club->manager != 0 && confidence_change < -75 && this->club_records[club->id].short_term_confidence < 3000) {
        post_manager_names_news(club);
    }
    division = club->division;
    if ((s32)match->competition != (s32)division && confidence_change >= 0) {
        job_offers = this->job_offers;
        if (job_offers->item_count != 0) {
            count = 0;
            job_offers->current_node = job_offers->head_node;
            if (this->job_offers->item_count > 0) {
                do {
                    item = this->job_offers->next_item();
                    if (item != 0 && club->id == *(s32 *)item) {
                        return (Competition *)this->job_offers->remove_matching_item((char *)item);
                    }
                    count++;
                    job_offers_2 = this->job_offers->item_count;
                } while (count < job_offers_2);
                return (Competition *)job_offers_2;
            }
        }
        return (Competition *)job_offers;
    }
    if (*(s16 *)&match->stage_code != 160) {
        if (goals_for < goals_against) {
            return (Competition *)((T *)this)->consider_sacking((s32)club, 1);
        }
        return (Competition *)((T *)this)->consider_sacking((s32)club, 0);
    }
    return division;
}

// fn_00696570 plays alone
#include "game.h"
#pragma optimize("p", on)

void ManagerManager::rate_transfer_reaction(TransferOffer *offer, s32 buyer_flags, s32 seller_flags)
{
    Club *club;
    Person *person;
    Person *person_2;
    Person *person_3;
    double number;
    s32 player_value;
    s32 total_value;
    double reputation_threshold;
    s32 own_club_address;
    s32 is_managed_by_human_2;
    Club *club_2;
    double value_ratio;
    s32 player_value_2;
    double number_4;
    s32 person_club_address;
    s32 is_managed_by_human_3;
    if (offer->loan_flag != 1) {
        *(s16 *)seller_flags = 0;
        *(s16 *)buyer_flags = 0;
        person_3 = persons;
        person_2 = &person_3[(s32)offer->person_id];
        person = person_2;
        if (person_2->player != 0) {
            club_2 = &clubs[(s32)offer->buying_club_id];
            is_managed_by_human_3 = is_managed_by_human(club_2, 0, 1, 0, 0);
            person_club_address = (s32)&person->club;
            if (is_managed_by_human_3 != 0) {
                if (*(s32 *)person_club_address != 0) {
                    player_value_2 = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)person_club_address, 0, -1, 1);
                } else {
                    player_value_2 = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 1);
                }
            } else if (*(s32 *)person_club_address != 0) {
                player_value_2 = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)person_club_address, 0, -1, 1);
            } else {
                player_value_2 = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 0);
            }
            if (player_value_2 == 0) {
                player_value_2 = 1;
            }
            total_value = ((TransferOffer2 *)offer)->get_total_value(0, 0, 0, 1);
            if (club_2 != 0) {
                this->club_records[club_2->id].transfer_balance = (double)player_value_2 + this->club_records[club_2->id].transfer_balance;
                number_4 = (double)club_2->reputation * 0.2;
                if (player_value_2 == 0) {
                    value_ratio = 0.5;
                } else {
                    value_ratio = (double)total_value / (double)player_value_2;
                }
                if (total_value > (s32)(number_4 * number_4)) {
                    if (player_value_2 > 0x3d090) {
                        if (value_ratio < 0.2) {
                            *(s8 *)buyer_flags = *(s8 *)buyer_flags | 16;
                        } else if (value_ratio < 0.5) {
                            *(s8 *)buyer_flags = *(s8 *)buyer_flags | 8;
                        } else if (value_ratio >= 2.0) {
                            if (value_ratio < 6.0) {
                                *(s8 *)buyer_flags = *(s8 *)buyer_flags | 2;
                            } else {
                                *(s8 *)buyer_flags = *(s8 *)buyer_flags | 1;
                            }
                        } else {
                            *(s8 *)buyer_flags = *(s8 *)buyer_flags | 4;
                        }
                    } else if (value_ratio < 0.125) {
                        *(s8 *)buyer_flags = *(s8 *)buyer_flags | 8;
                    } else if (value_ratio >= 8.0) {
                        *(s8 *)buyer_flags = *(s8 *)buyer_flags | 2;
                    } else {
                        *(s8 *)buyer_flags = *(s8 *)buyer_flags | 4;
                    }
                } else {
                    *(s8 *)buyer_flags = *(s8 *)buyer_flags | 4;
                }
                if (does_club_favour_person(person, club_2) != 0) {
                    *(s8 *)buyer_flags = *(s8 *)buyer_flags | 64;
                } else if (does_club_dislike_person(person, club_2) != 0) {
                    *(s8 *)(buyer_flags + 1) = *(s8 *)(buyer_flags + 1) | 1;
                }
                if (is_favourite_person_of(person, club_2->chairman) != 0) {
                    *(s8 *)buyer_flags = *(s8 *)buyer_flags | 64;
                } else if (is_disliked_person_of(person, club_2->chairman) != 0) {
                    *(s8 *)(buyer_flags + 1) = *(s8 *)(buyer_flags + 1) | 1;
                }
            }
            club = person->club;
            if (club != 0) {
                is_managed_by_human_2 = is_managed_by_human(club, 0, 1, 0, 0);
                own_club_address = (s32)&person->club;
                if (is_managed_by_human_2 != 0) {
                    if (*(s32 *)own_club_address != 0) {
                        player_value = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)own_club_address, 0, -1, 1);
                    } else {
                        player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 1);
                    }
                } else if (*(s32 *)own_club_address != 0) {
                    player_value = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)own_club_address, 0, -1, 1);
                } else {
                    player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
                }
                this->club_records[club->id].transfer_balance -= (double)player_value;
                reputation_threshold = (double)club->reputation * 0.2;
                if (player_value == 0) {
                    number = 0.5;
                } else {
                    number = (double)total_value / (double)player_value;
                }
                if (total_value > (s32)(reputation_threshold * reputation_threshold)) {
                    if (player_value > 0x3d090) {
                        if (number < 0.25) {
                            *(s8 *)seller_flags = *(s8 *)seller_flags | 1;
                        } else if (number < 0.5) {
                            *(s8 *)seller_flags = *(s8 *)seller_flags | 2;
                        } else if (number >= 2.0) {
                            if (number < 4.0) {
                                *(s8 *)seller_flags = *(s8 *)seller_flags | 8;
                            } else {
                                *(s8 *)seller_flags = *(s8 *)seller_flags | 16;
                            }
                        } else {
                            *(s8 *)seller_flags = *(s8 *)seller_flags | 4;
                        }
                    } else if (number < 0.125) {
                        *(s8 *)seller_flags = *(s8 *)seller_flags | 2;
                    } else if (number >= 8.0) {
                        *(s8 *)seller_flags = *(s8 *)seller_flags | 8;
                    } else {
                        *(s8 *)seller_flags = *(s8 *)seller_flags | 4;
                    }
                } else {
                    *(s8 *)seller_flags = *(s8 *)seller_flags | 4;
                }
                if (does_club_favour_person(person, club) != 0) {
                    *(s8 *)seller_flags = *(s8 *)seller_flags | 32;
                    return;
                }
                if (does_club_dislike_person(person, club) == 0) {
                    if (is_favourite_person_of(person, club->chairman) != 0) {
                        *(s8 *)seller_flags = *(s8 *)seller_flags | 32;
                        return;
                    }
                    if (is_disliked_person_of(person, club->chairman) == 0) {
                        return;
                    }
                }
                *(s8 *)seller_flags = *(s8 *)seller_flags | 128;
            }
        }
    }
}

// fn_00696940 plays alone
#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)

u32 ManagerManager::judge_player_departure(Person *person, Club *club)
{
    Club *contract;
    s32 confidence_address;
    char *standings_address;
    s32 standing_offset;
    s32 happiness_address;
    s32 confidence_slot_address;
    char *standings_base_address;
    s32 standing_row_offset;
    s8 squad_size;
    double value_threshold_root;
    s32 player_value;
    Dispute *disputes;
    s8 contract_type;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (contract != 0) {
        contract_type = ((Bits0_6 *)&contract->name[49])->field;
        if (contract_type != 1 && contract_type != 3) {
            disputes = dispute_manager;
            if (disputes == 0 || disputes->is_in_dispute(person, 0) == 0) {
                value_threshold_root = (double)club->reputation * 0.2;
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 1);
                } else {
                    player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
                }
                if (player_value > (s32)(value_threshold_root * value_threshold_root)) {
                    squad_size = count_club_squad(club, 0, 0);
                    happiness_address = (s32)&contract->short_name[5];
                    if (squad_size < 15) {
                        if (*(s8 *)happiness_address <= 0) {
                            return 0;
                        }
                    } else {
                        if (*(s8 *)happiness_address > 0) {
                            this->club_records[club->id].confidence_rating -= 1250;
                            this->club_records[club->id].transfer_dealings_score -= 1250;
                            this->club_records[club->id].field_16 -= 750;
                            standings_address = (char *)this->club_records;
                            standing_offset = club->id * 73;
                            confidence_address = standing_offset + (s32)standings_address + 6;
                            if (((ClubBoardStanding *)(standing_offset + (s32)standings_address))->confidence_rating < 1) {
                                *(s16 *)confidence_address = 1;
                            }
                            return 2048;
                        }
                        return 0;
                    }
                } else if (contract->short_name[5] <= 0 || count_club_squad(club, 0, 0) >= 15) {
                    return 0;
                }
                this->club_records[club->id].confidence_rating -= 1250;
                this->club_records[club->id].transfer_dealings_score -= 1250;
                this->club_records[club->id].field_16 -= 750;
                standings_base_address = (char *)this->club_records;
                standing_row_offset = club->id * 73;
                confidence_slot_address = standing_row_offset + (s32)standings_base_address + 6;
                if (((ClubBoardStanding *)(standing_row_offset + (s32)standings_base_address))->confidence_rating < 1) {
                    *(s16 *)confidence_slot_address = 1;
                }
                return 512;
            }
        }
    }
    return 0;
}

// fn_00696b10 plays
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}

u32 ManagerManager::judge_player_loss(Person *person, Club *club, s32 fee, s8 check_injury)
{
    s32 seed_time;
    s32 rating_address;
    char *records_base;
    s32 record_offset;
    double weighted_worth;
    double base_worth;
    s32 player_value;
    s32 club_player_value;
    s32 big_fee_threshold;
    double scaled_reputation;
    s8 wealth_rating;
    Finance *club_finances;
    Club *current_club;
    s32 confidence_address;
    char *club_records_base;
    s32 board_record_offset;
    double fee_exact;
    double asking_price_exact;
    s32 asking_price;
    Club *player_value_3;
    Person *contract;
    s32 value_at_own_club;
    Club *owning_club;
    s32 squad_confidence_address;
    char *squad_records_base;
    s32 squad_record_offset;
    Competition *division;
    Nation *nation;
    s8 contract_type_code;
    s32 has_reseeded;
    s32 physio_index;
    s32 proneness_roll;
    s32 skill_roll;
    Person *current_physio;
    Person *physio;
    s32 *physio_entry;
    s32 recurring_roll;
    s8 physio_rating;
    s32 severity_roll;
    PlayerInjury *current_injury;
    s8 severe_physio_rating;
    s32 retirement_roll;
    if (check_injury != 0) {
        current_injury = injury_manager->get_current_injury(person);
        if (current_injury != 0 && current_injury->duration_days > 20) {
            physio_entry = (s32 *)club->physios;
            physio_index = 0;
            has_reseeded = 0;
            while (physio_index < 3) {
                physio = (Person *)(*physio_entry);
                if (physio != 0 && (s32)physio->non_player != 0) {
                    set_runtime_random_seed((person->id + 1) * (physio->id + 1));
                    has_reseeded = 1;
                    if (player_regen->find_retirement(person, 1) != 0) {
                        retirement_roll = random_below(here::scale_staff_attribute((s32)physio->non_player, physio->non_player->physiotherapy));
                        if (retirement_roll != 0 || player_regen->find_retirement(person, retirement_roll) != 0) {
                            return 0x2000;
                        }
                    }
                    current_physio = physio;
                    if (current_injury->duration_days > random_below(200) + 25) {
                        severe_physio_rating = here::scale_staff_attribute((s32)physio->non_player, physio->non_player->physiotherapy);
                        severity_roll = random_below(-(severe_physio_rating * 5) + 205);
                        if (severity_roll >= random_below(current_injury->duration_days)) {
                            current_physio = physio;
                        } else {
                            return 0x2000;
                        }
                    }
                    if (injury_manager->get_recurring_level(person) != 0) {
                        physio_rating = here::scale_staff_attribute((s32)current_physio->non_player, current_physio->non_player->physiotherapy);
                        recurring_roll = random_below(physio_rating + injury_manager->get_recurring_level(person));
                        if (recurring_roll <= random_below(10)) {
                            current_physio = physio;
                        } else {
                            return 0x2000;
                        }
                    }
                    if (random_below((s32)(pow((double)here::scale_staff_attribute((s32)current_physio->non_player, current_physio->non_player->physiotherapy), 3.0) + 100.0)) != 0) {
                        skill_roll = random_below(here::scale_staff_attribute((s32)current_physio->non_player, current_physio->non_player->physiotherapy));
                        if (skill_roll > random_below(200)) {
                            proneness_roll = random_below(person->player->injury_proneness);
                            if (proneness_roll > random_below(200)) {
                                return 0x2000;
                            }
                        }
                    } else {
                        return 0x2000;
                    }
                }
                physio_index++;
                physio_entry++;
            }
            if (has_reseeded != 0) {
                set_runtime_random_seed(get_current_time_seconds((u32)&seed_time));
            }
        }
    }
    contract = (Person *)contract_manager_2->find_contract(person);
    if (contract != 0) {
        contract_type_code = ((Bits0_6 *)&contract->nation_contract_expires.leap)->field;
        if (contract_type_code != 1 && contract_type_code != 3 && person->club != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            scaled_reputation = (double)club->reputation * 0.2;
            big_fee_threshold = (s32)(scaled_reputation * scaled_reputation);
            if (big_fee_threshold < 0x249f0) {
                big_fee_threshold = 0x249f0;
            } else if (big_fee_threshold > 0x1e8480) {
                big_fee_threshold = 0x1e8480;
            }
            if (check_injury == 0) {
                nation = club->nation;
                if (nation != 0 && nation->league_selected != 0) {
                    division = club->division;
                    if (division != 0 && division->id != A_LOWER_DIVISION && count_club_squad(club, 0, 0) < 15) {
                        this->club_records[club->id].confidence_rating -= 1250;
                        this->club_records[club->id].transfer_dealings_score -= 1250;
                        this->club_records[club->id].field_16 -= 500;
                        squad_records_base = (char *)this->club_records;
                        squad_record_offset = club->id * 73;
                        squad_confidence_address = squad_record_offset + (s32)squad_records_base + 6;
                        if (((ClubBoardStanding *)(squad_record_offset + (s32)squad_records_base))->confidence_rating < 1) {
                            *(s16 *)squad_confidence_address = 1;
                        }
                        return 512;
                    }
                }
                asking_price = (s32)contract_manager_2->calculate_asking_price(person->club, club, person, 0, 0, 1);
                owning_club = club_of(person);
                player_value_3 = (Club *)contract_manager_2->calculate_player_value(person, owning_club, 0, -1, 1);
                if (asking_price > (s32)player_value_3) {
                    asking_price = (s32)player_value_3;
                }
                value_at_own_club = contract_manager_2->calculate_player_value(person, person->club, 0, -1, 0);
                if (asking_price > big_fee_threshold && value_at_own_club >= fee) {
                    asking_price_exact = (double)asking_price;
                    fee_exact = (double)fee;
                    if (asking_price_exact > fee_exact + fee_exact && contract->club_job > 25) {
                        this->club_records[club->id].confidence_rating -= 1250;
                        this->club_records[club->id].transfer_dealings_score -= 1250;
                    } else {
                        if (asking_price > 0x4c4b40 && contract->club_job > 0 && asking_price_exact > fee_exact * 2.5) {
                            this->club_records[club->id].confidence_rating -= 1250;
                            this->club_records[club->id].transfer_dealings_score -= 1250;
                            this->club_records[club->id].field_16 -= 500;
                        } else if (asking_price_exact > fee_exact * 6.0) {
                            this->club_records[club->id].confidence_rating -= 500;
                            this->club_records[club->id].transfer_dealings_score -= 500;
                            this->club_records[club->id].field_16 -= 250;
                        } else {
                            return 0;
                        }
                        club_records_base = (char *)this->club_records;
                        board_record_offset = club->id * 73;
                        confidence_address = board_record_offset + (s32)club_records_base + 6;
                        if (((ClubBoardStanding *)(board_record_offset + (s32)club_records_base))->confidence_rating < 1) {
                            *(s16 *)confidence_address = 1;
                            return 2048;
                        }
                        return 2048;
                    }
                } else {
                    return 0;
                }
            } else {
                if (fee > ((Finance3 *)finance_manager->get_club_finances(club))->get_transfer_funds(person, 0, 0, 1, 0) * 12 / 10) {
                    return 2048;
                }
                if (fee > big_fee_threshold) {
                    player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
                    current_club = club_of(person);
                    club_player_value = contract_manager_2->calculate_player_value(person, current_club, 0, -1, 1);
                    if (player_value > club_player_value) {
                        player_value = club_player_value;
                    }
                    club_finances = (Finance *)finance_manager->get_club_finances(club);
                    if (club_finances != 0) {
                        wealth_rating = club_finances->get_wealth_rating();
                        if (wealth_rating == 2) {
                            weighted_worth = (double)big_fee_threshold * 0.65 + (double)player_value + 1250000.0;
                        } else {
                            base_worth = (double)big_fee_threshold * 0.65 + (double)player_value;
                            if (wealth_rating == 1) {
                                weighted_worth = base_worth + 650000.0;
                            } else {
                                weighted_worth = base_worth + 65000.0;
                            }
                        }
                        if ((double)(s32)weighted_worth < (double)fee * 0.275) {
                            this->club_records[club->id].confidence_rating -= 250;
                            this->club_records[club->id].transfer_dealings_score -= 500;
                        } else {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                } else {
                    return 0;
                }
            }
            this->club_records[club->id].field_16 -= 500;
            records_base = (char *)this->club_records;
            record_offset = club->id * 73;
            rating_address = record_offset + (s32)records_base + 6;
            if (((ClubBoardStanding *)(record_offset + (s32)records_base))->confidence_rating < 1) {
                *(s16 *)rating_address = 1;
            }
            return 2048;
        }
    }
    return 0;
}

// fn_00697240 plays alone
#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)

u32 ManagerManager::rate_player_release(Person *person, Club *club)
{
    Player *player;
    Club *contract;
    s32 contract_byte_address;
    s8 club_squad_count;
    double number;
    s32 player_value;
    Preferences *preferences_2;
    Person *chairman;
    s8 contract_status_code;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    contract_status_code = ((Bits0_6 *)&contract->name[49])->field;
    if (contract_status_code != 1 && contract_status_code != 5) {
        number = (double)club->reputation * 0.2;
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 1);
        } else {
            player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
        }
        if (player_value < 0x2625a0) {
            chairman = club->chairman;
            if (chairman != 0 && chairman->non_player != 0) {
                preferences_2 = chairman->preferences;
                if (preferences_2 != 0 && (preferences_2->disliked_staff[0] == person || preferences_2->disliked_staff[1] == person || preferences_2->disliked_staff[2] == person)) {
                    return 4;
                }
            }
        }
        if (player_value > (s32)(number * number)) {
            club_squad_count = count_club_squad(club, 0, 0);
            contract_byte_address = (s32)&contract->short_name[5];
            if (club_squad_count < 15) {
                if (*(s8 *)contract_byte_address <= 0) {
                    send_player_exit_news(person, club, 50);
                    return 1024;
                }
            } else if (*(s8 *)contract_byte_address <= 0) {
                send_player_exit_news(person, club, 1);
                return 1;
            }
            send_player_exit_news(person, club, 2048);
            return 2048;
        }
        if (contract->short_name[5] > 0) {
            if (count_club_squad(club, 0, 0) < 15) {
                send_player_exit_news(person, club, 50);
                return 2048;
            }
            send_player_exit_news(person, club, 1);
            return 1;
        } else {
            player = person->player;
            if (player != 0 && (double)player->home_reputation > (double)club->reputation * 0.8) {
                if (count_club_squad(club, 0, 0) < 15) {
                    send_player_exit_news(person, club, 50);
                    return 1;
                }
                send_player_exit_news(person, club, 2);
                return 2;
            }
            if (count_club_squad(club, 0, 0) < 15) {
                send_player_exit_news(person, club, 50);
                return 2;
            }
            return 4;
        }
    }
    return 4;
}

// fn_00697430 plays alone
#include "game.h"
struct T {

};

void ManagerManager::apply_release_penalty(Person *person, Club *club)
{
    char unused[512];
    char *second_standing_records_base;
    char *standing_records_base;
    char *confidence_records_base;
    s8 low_category_happiness;
    Club *contract;
    PlayerInjury *current_injury;
    s32 confidence_address;
    s8 middle_category_happiness;
    s32 confidence_slot;
    s8 high_category_happiness;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (contract == 0) {
        REPORT_ERROR(manager_manager_source, 0x20c5);
        return;
    }
    if (club == 0) {
        REPORT_ERROR(manager_manager_source, 0x20cc);
        return;
    }
    if (person == 0) {
        REPORT_ERROR(manager_manager_source, 0x20d1);
        return;
    }
    s32 release_category = rate_player_release(person, club);
    s8 age = *(s8 *)&person->age;
    current_injury = injury_manager->get_current_injury(person);
    switch (release_category) {
    case 1024:
        if (age > 31 && current_injury != 0 && current_injury->duration_days > 90) {
            this->club_records[club->id].confidence_rating -= 125;
            this->club_records[club->id].transfer_dealings_score -= 250;
            this->club_records[club->id].field_16 -= 200;
        }
        high_category_happiness = contract->short_name[5];
        if (high_category_happiness > 50) {
            this->club_records[club->id].confidence_rating -= 500;
            this->club_records[club->id].transfer_dealings_score -= 1000;
            this->club_records[club->id].field_16 -= 1000;
            break;
        }
        confidence_slot = (s32)&this->club_records[club->id].confidence_rating;
        if (high_category_happiness <= 0) {
            *(s16 *)confidence_slot -= 125;
            this->club_records[club->id].transfer_dealings_score -= 250;
            break;
        }
        *(s16 *)confidence_slot -= 250;
        this->club_records[club->id].transfer_dealings_score -= 500;
        this->club_records[club->id].field_16 -= 500;
        break;
    case 2:
        if (age > 31 && current_injury != 0 && current_injury->duration_days > 90) {
            this->club_records[club->id].confidence_rating -= 25;
            this->club_records[club->id].transfer_dealings_score -= 50;
            this->club_records[club->id].field_16 -= 50;
            break;
        }
        middle_category_happiness = contract->short_name[5];
        if (middle_category_happiness > 50) {
            this->club_records[club->id].confidence_rating -= 125;
            this->club_records[club->id].transfer_dealings_score -= 250;
            this->club_records[club->id].field_16 -= 250;
            break;
        }
        confidence_address = (s32)&this->club_records[club->id].confidence_rating;
        if (middle_category_happiness > 0) {
            *(s16 *)confidence_address -= 25;
            this->club_records[club->id].transfer_dealings_score -= 50;
            this->club_records[club->id].field_16 -= 50;
            break;
        }
        *(s16 *)confidence_address -= 10;
        this->club_records[club->id].transfer_dealings_score -= 10;
        break;
    case 1:
        if (age > 31 && current_injury != 0 && current_injury->duration_days > 90) {
            this->club_records[club->id].confidence_rating -= 25;
            this->club_records[club->id].transfer_dealings_score -= 25;
            this->club_records[club->id].field_16 -= 150;
        }
        low_category_happiness = contract->short_name[5];
        if (low_category_happiness > 50) {
            confidence_slot = (s32)&this->club_records[club->id].confidence_rating;
            *(s16 *)confidence_slot -= 250;
            this->club_records[club->id].transfer_dealings_score -= 500;
            this->club_records[club->id].field_16 -= 500;
        } else {
            s32 confidence_field = (s32)&this->club_records[club->id].confidence_rating;
            if (low_category_happiness > 0) {
                *(s16 *)confidence_field -= 125;
                this->club_records[club->id].transfer_dealings_score -= 250;
                this->club_records[club->id].field_16 -= 250;
            } else {
                *(s16 *)confidence_field -= 50;
                this->club_records[club->id].transfer_dealings_score -= 100;
            }
        }
        break;
    default:
        break;
    }
    if (does_club_favour_person(person, club) != 0) {
        this->club_records[club->id].field_16 -= 500;
    }
    if (is_favourite_person_of(person, club->chairman) != 0) {
        this->club_records[club->id].field_16 -= 500;
    }
    s32 confidence_row_offset = club->id * 73;
    confidence_records_base = (char *)this->club_records;
    s32 floored_confidence_address = confidence_row_offset + (s32)confidence_records_base + 6;
    if (((ClubBoardStanding *)(confidence_row_offset + (s32)confidence_records_base))->confidence_rating < 1) {
        *(s16 *)floored_confidence_address = 1;
    }
    s32 standing_row_offset = club->id * 73;
    standing_records_base = (char *)this->club_records;
    s32 floored_standing_address = standing_row_offset + (s32)standing_records_base + 20;
    if (((ClubBoardStanding *)(standing_row_offset + (s32)standing_records_base))->transfer_dealings_score <= -0x2710) {
        *(s16 *)floored_standing_address = -0x2710;
    }
    second_standing_records_base = (char *)this->club_records;
    s32 second_standing_row_offset = club->id * 73;
    s32 floored_second_standing_address = second_standing_row_offset + (s32)second_standing_records_base + 22;
    if (((ClubBoardStanding *)(second_standing_row_offset + (s32)second_standing_records_base))->field_16 <= -0x2710) {
        *(s16 *)floored_second_standing_address = -0x2710;
    }
}

// fn_006978f0 exact
struct Bits { u32 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1, b8:1; };

void ManagerManager::apply_transfer_reaction(TransferOffer *offer)
{
    Bits flags;
    Bits other;
    Person *man;
    man = &persons[(s32)offer->person_id];
    rate_transfer_reaction(offer, (u32)&flags, (u32)&other);
    s32 buying_club_id = (s32)offer->buying_club_id;
    if (flags.b0 != 0) {
        this->club_records[buying_club_id].confidence_rating -= 125;
        this->club_records[buying_club_id].transfer_dealings_score -= 500;
    } else {
        if (flags.b1 != 0) {
            this->club_records[buying_club_id].confidence_rating -= 25;
            this->club_records[buying_club_id].transfer_dealings_score -= 250;
        } else {
            if (flags.b2 == 0) {
                if (flags.b3 != 0) {
                    this->club_records[buying_club_id].confidence_rating += 25;
                    this->club_records[buying_club_id].transfer_dealings_score += 25;
                } else {
                    if (flags.b4 != 0) {
                        this->club_records[buying_club_id].confidence_rating += 75;
                        this->club_records[buying_club_id].transfer_dealings_score += 75;
                    }
                }
            }
        }
    }
    if (flags.b5 != 0) {
        this->club_records[buying_club_id].transfer_dealings_score -= 100;
        this->club_records[buying_club_id].field_16 -= 100;
    } else {
        if (flags.b6 != 0) {
            this->club_records[buying_club_id].field_16 += 50;
        } else {
            if (flags.b7 != 0) {
                this->club_records[buying_club_id].field_16 += 10;
            } else {
                if ((s16)(*(s32 *)&flags & 256) != 0) {
                    this->club_records[buying_club_id].field_16 -= 100;
                    this->club_records[buying_club_id].transfer_dealings_score -= 50;
                }
            }
        }
    }
    if (this->club_records[buying_club_id].confidence_rating < 1) {
        this->club_records[buying_club_id].confidence_rating = 1;
    }
    if (this->club_records[buying_club_id].confidence_rating > 0x2710) {
        this->club_records[buying_club_id].confidence_rating = 0x2710;
    }
    if (this->club_records[buying_club_id].field_16 <= -0x2710) {
        this->club_records[buying_club_id].field_16 = -0x2710;
    }
    if (man->club != 0) {
        s32 club = man->club->id;
        if (is_national_team(man->club) == 0) {
            Row80 *club_finances = finance_manager->get_club_finances(man->club);
            if (club_finances == 0 || *(s8 *)((s32)club_finances + 357) != 1) {
                if (other.b0 != 0) {
                    this->club_records[club].confidence_rating -= 125;
                    this->club_records[club].transfer_dealings_score -= 500;
                } else {
                    if (other.b1 != 0) {
                        this->club_records[club].confidence_rating -= 25;
                        this->club_records[club].transfer_dealings_score -= 250;
                    } else {
                        if (other.b2 == 0) {
                            if (other.b3 != 0) {
                                this->club_records[club].confidence_rating += 25;
                                this->club_records[club].transfer_dealings_score += 25;
                            } else {
                                if (other.b4 != 0) {
                                    this->club_records[club].confidence_rating += 75;
                                    this->club_records[club].transfer_dealings_score += 75;
                                }
                            }
                        }
                    }
                }
                if (other.b5 != 0) {
                    this->club_records[club].field_16 -= 100;
                    this->club_records[club].transfer_dealings_score -= 25;
                } else {
                    if (other.b6 != 0) {
                        this->club_records[club].field_16 += 50;
                        this->club_records[club].transfer_dealings_score += 25;
                    } else {
                        if (other.b7 != 0) {
                            this->club_records[club].field_16 += 10;
                        } else {
                            if ((s16)(*(s32 *)&other & 256) != 0) {
                                this->club_records[club].field_16 -= 100;
                            }
                        }
                    }
                }
                if (this->club_records[club].confidence_rating < 1) {
                    this->club_records[club].confidence_rating = 1;
                }
                if (this->club_records[club].confidence_rating > 0x2710) {
                    this->club_records[club].confidence_rating = 0x2710;
                }
                if (this->club_records[club].field_16 <= -0x2710) {
                    this->club_records[club].field_16 = -0x2710;
                }
                remove_favourite_person(man->club->chairman, man);
            }
        }
    }
}

// fn_00697c40 plays alone
#include "match.h"
#include "records.h"
#include "never_set.h"
#include "classes.h"
void before() {}
// number 0x00989680

struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" s32 REPUBLIC_OF_IRELAND;
extern "C" s32 NORTHERN_IRELAND;
extern "C" s32 WALES;
extern "C" s32 INTER_TOTO_CUP;
extern "C" u8 manager_manager_source[];
extern "C" s32 competition_objects;
extern "C" u8 club_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" s32 finance_manager;
extern "C" u8 game_date[];
extern "C" s16 game_year;
extern "C" u8 left_button_down[];
extern "C" s32 media_manager;
extern "C" s32 competition_manager;
extern "C" s32 all_transfers;
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_national_team(s32);  // fn_0053b900
s8 is_in_running_competition(s32);  // fn_00544820
s32 does_club_favour_person(s32, s32);  // fn_00547790
s32 fn_005477d0(s32, s32);  // does_club_dislike_person
s32 is_favourite_person_of(s32, s32);  // fn_00547810
s32 is_disliked_person_of(s32, s32);  // fn_00547840
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" double pow(double, double);
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 get_first_match_date(s32);  // fn_0048f340
    s32 find_club_record(s32);  // fn_004a4850
    void get_club_status_values(s32, s32, s32, s32);  // fn_004ae300
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 month_index();  // fn_0054cfb0
    s8 get_wealth_rating();  // fn_005986b0
    s32 get_club_finances(s32);  // fn_005a0590
    void update_board_confidence();  // fn_00697c40
    s32 pick_random_pundit(s32, s32);  // fn_0072b810
    s32 pick_rival_manager(s32);  // fn_0072b940
    s32 ask_manager_for_comment(s32, s8, s32, s32, s8, s32);  // fn_0074b060
    s32 is_major_international_tournament(s32);  // fn_0076d940
    s32 get_nation_competition(s32);  // fn_007751e0
    void get_past_transfers(s32, s32, s32, s32, s32, s32);  // fn_008cc030
};
struct V9c_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual s64 call();
};

#pragma optimize("p", on)
void T::update_board_confidence()
{
    u8 whole_frame[680];
    ManagerManager *self = (ManagerManager *)((s32)this);
    s32 index;
    s32 final_confidence_address;
    s32 final_records_base;
    s32 standing_offset;
    s16 final_confidence;
    s32 bottom_wealth_records_base;
    s32 club;
    s32 low_wealth_records_base;
    s32 middle_wealth_records_base;
    s8 stored_wealth_rating;
    s32 high_wealth_records_base;
    s32 top_wealth_records_base;
    u32 wealth_level;
    s32 club_finances;
    s16 target_world_reputation;
    s16 world_ceiling;
    s16 reread_world_reputation;
    NonPlayer *manager_record;
    Person *managing_person;
    double number;
    s32 ceiling_basis;
    s32 division_ceiling;
    Competition *ceiling_division;
    s16 own_reputation;
    s32 signed_home_weight;
    s32 home_weight;
    s8 home_weight_base;
    s32 changed_home_reputation;
    s32 home_before_change;
    NonPlayer *manager_ratings;
    s32 records_scratch;
    double number_2;
    s32 reputation_change;
    s16 limit_confidence;
    s32 limit_records_base;
    ClubBoardStanding *final_standing;
    s32 rating_scratch;
    s16 big_club_reputation;
    Club *club_2;
    s32 weighted_home_sum;
    s32 reputation_limit;
    s32 reputation_anchor;
    s16 old_home_reputation;
    double number_3;
    float number_4;
    s32 signed_world_weight;
    s32 world_weight;
    s32 world_weight_base_floored;
    s8 world_weight_base;
    s32 weighted_world_sum;
    s32 bounded_world_reputation;
    s32 world_floor;
    s32 changed_world_reputation;
    s32 world_before_change;
    s32 old_world_reputation;
    float number_5;
    float number_6;
    s32 world_for_drift;
    s16 target_home_reputation;
    s16 home_ceiling;
    s16 ceiling_basis_copy;
    double number_7;
    float number_8;
    float number_9;
    float number_10;
    s32 target_current_reputation;
    s32 current_ceiling;
    s32 unsigned_current_reputation;
    s16 reread_current_reputation;
    double number_11;
    float number_12;
    s32 signed_current_weight;
    s32 current_weight;
    s8 current_weight_base;
    s16 current_before_change;
    s32 weighted_current_sum;
    s32 changed_current_reputation;
    s32 current_floor;
    s32 favour_records_base;
    s32 dislike_records_base;
    s32 old_current_reputation;
    float number_13;
    float number_14;
    s32 signed_world_reputation;
    s32 signed_home_reputation;
    s32 signed_current_reputation;
    s32 person_limited_rating;
    s16 favoured_second_rating;
    s16 disliked_second_rating;
    s32 second_rating_address;
    s32 second_records_base;
    s16 second_rating;
    s32 person_limited_confidence;
    s16 favourite_confidence;
    s32 favourite_records_base;
    s16 disliked_confidence;
    s32 disliked_records_base;
    s32 person_confidence_address;
    s32 limit_confidence_address;
    s32 clubs_base;
    s16 standing_flag_bit;
    s16 confidence_change;
    double number_15;
    s8 scaled_chairman_patience;
    double number_16;
    s32 confidence_division_reputation;
    s32 season_confidence_change;
    u8 target_place;
    s32 club_record;
    u8 league_place;
    s32 performance_margin;
    s32 raw_performance_margin;
    u8 closing_expected_place;
    s32 matches_played;
    s32 places_above_expected;
    u8 closing_present_place;
    s32 value_96;
    s32 result;
    s32 result_2;
    s32 does_club_dislike_person;
    s32 value_97;
    s8 eighth_check_league_selected;
    Nation *eighth_check_nation;
    s32 season_record;
    u8 seventh_check_expected_place;
    u8 sixth_check_expected_place;
    s32 result_3;
    s8 sixth_check_league_selected;
    Nation *sixth_check_nation;
    s8 seventh_check_league_selected;
    Nation *seventh_check_nation;
    u8 late_expected_place;
    s8 teams_in_division;
    s32 weighting_division_object;
    Competition *weighting_division;
    s64 eighth_call_result;
    s32 result_4;
    s64 losing_run_call_result;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    s8 fifth_check_league_selected;
    Nation *fifth_check_nation;
    s32 result_9;
    s32 fourth_check_division_object;
    Competition *fourth_check_division;
    s8 fourth_check_league_selected;
    Nation *fourth_check_nation;
    s32 result_10;
    s32 result_11;
    s8 third_check_league_selected;
    Nation *third_check_nation;
    s32 result_12;
    s32 result_13;
    s8 second_check_league_selected;
    Nation *second_check_nation;
    s32 result_14;
    s32 result_15;
    s8 first_check_league_selected;
    Nation *first_check_nation;
    s32 random_pundit;
    s32 result_16;
    s64 drop_call_result;
    s32 result_17;
    s32 result_18;
    s32 result_19;
    s32 result_20;
    s32 zone_division_object;
    s32 result_21;
    s32 rival_manager;
    s32 drop_places;
    s32 rival_manager_2;
    s32 rival_manager_3;
    s32 rival_manager_4;
    s32 rival_manager_5;
    s32 rival_manager_6;
    s32 rival_manager_7;
    s32 rival_manager_8;
    s32 rival_manager_9;
    double number_17;
    double number_18;
    double number_19;
    ClubBoardStanding *balance_standing;
    s32 balance_records_base;
    s16 reduced_penalty;
    s32 nation_id;
    Nation *club_nation;
    NonPlayer *scaling_chairman_details;
    Person *scaling_chairman;
    s8 stored_patience;
    double number_20;
    double number_21;
    s16 confidence_club_reputation;
    s32 result_22;
    NonPlayer *severe_low_chairman_details;
    Person *severe_low_chairman;
    s16 severe_confidence;
    ClubBoardStanding *margin_standing;
    s32 margin_records_base;
    NonPlayer *severe_high_chairman_details;
    Person *severe_high_chairman;
    NonPlayer *medium_low_chairman_details;
    Person *medium_low_chairman;
    s16 medium_confidence;
    NonPlayer *cap_chairman_details;
    Person *cap_chairman;
    NonPlayer *medium_high_chairman_details;
    Person *medium_high_chairman;
    NonPlayer *mild_low_chairman_details;
    Person *mild_low_chairman;
    s16 mild_confidence;
    NonPlayer *mild_high_chairman_details;
    Person *mild_high_chairman;
    NonPlayer *held_low_chairman_details;
    Person *held_low_chairman;
    s16 held_confidence;
    s32 held_records_base;
    s32 held_confidence_address;
    s16 held_margin;
    NonPlayer *held_high_chairman_details;
    Person *held_high_chairman;
    s8 floor_place_limit;
    s32 floor_place_competition;
    Competition *floor_place_division;
    s16 standing_flags;
    s8 safe_place_limit;
    s32 safe_place_competition;
    Competition *safe_place_division;
    NonPlayer *rise_chairman_details;
    Person *forgiving_chairman;
    s32 small_rise_rating_address;
    s32 small_rise_standings_base;
    s32 big_rise_rating_address;
    s32 big_rise_standings_base;
    s32 bottom_places;
    s32 bottom_line;
    s32 result_23;
    s32 result_24;
    s32 losing_run_drop_line;
    s32 losing_run;
    s32 winning_run;
    u8 sixth_check_present_place;
    s32 result_25;
    s8 season_status;
    s32 top_zone_places;
    u8 fourth_check_present_place;
    s32 result_26;
    u8 third_check_games_played;
    Competition *third_check_division;
    u8 second_check_present_place;
    s32 result_27;
    Competition *second_check_division;
    u8 first_check_expected_place;
    u8 first_check_present_place;
    s32 result_28;
    Competition *first_check_division;
    s32 result_29;
    s32 jittered_status_place;
    s32 result_30;
    s32 jittered_midtable_place;
    s32 result_31;
    s32 result_32;
    Nation *midtable_nation;
    s32 drop_line;
    s32 jittered_drop_place;
    Nation *drop_nation;
    s32 result_33;
    s32 result_34;
    Nation *run_club_nation;
    s16 rating_to_lower;
    ClubBoardStanding *season_standing;
    s32 season_standings_base;
    s8 season_standing_flags;
    s16 rating_to_raise;
    u8 worst_possible_place;
    s32 weighting_club_reputation;
    s32 reputation_threshold;
    s16 weighting_division_reputation;
    s16 result_confidence_change;
    float number_22;
    double number_23;
    double number_24;
    s16 run_length;
    s16 signed_run_weight;
    s16 run_weight_copy;
    s32 run_weight;
    double number_25;
    double number_26;
    ClubBoardStanding *spending_standing;
    double number_27;
    s16 club_reputation;
    s16 division_reputation;
    Competition *result_division;
    double number_28;
    double number_29;
    s8 chairman_patience;
    s32 manager_address;
    NonPlayer *chairman_record;
    Person *club_chairman;
    s32 random_pundit_2;
    s32 rival_manager_10;
    s32 detail;
    s32 person;
    s32 rival_manager_11;
    Competition *nation_competition;
    u8 praise_expected_place;
    Competition *praise_division;
    Nation *praise_nation;
    Competition *news_division;
    Nation *news_division_nation;
    s32 detail_2;
    s32 transfer_cursor;
    s32 person_2;
    s32 big_buy_total;
    s32 count;
    s32 transfer_list;
    s32 next_transfer_index;
    s32 club_id;
    s16 last_year;
    s32 result_35;
    s32 first_year;
    s32 manager_date_address;
    Nation *transfer_nation;
    u8 predicted_place;
    u8 present_place;
    s32 division_stage;
    s32 club_division_object;
    Competition *club_division;
    s32 random_pundit_3;
    s32 rival_manager_12;
    s32 title_expected_place;
    s32 club_record_2;
    s32 expectation_comment_asked;
    s32 random_pundit_4;
    s32 rival_manager_13;
    s32 title_comment_asked;
    s32 national_stage;
    s32 first_match_near;
    s32 later_competition_object;
    s32 later_date_address;
    s32 before_first_match;
    s32 soon_competition_object;
    s32 soon_date_address;
    s16 present_rating;
    s32 drift_standings_base;
    s16 smoothed_rating;
    ClubBoardStanding *drift_standing;
    s32 bounded_confidence;
    s32 double_rating;
    s32 standings_base;
    s16 bounded_smoothed_rating;
    s16 old_smoothed_rating;
    ClubBoardStanding *bounded_standing;
    s32 half_rating;
    Person *club_manager;
    Nation *human_club_nation;
    NEVER_SET(teams_in_division, 0x41);
    club = *(s32 *)&clubs;
    if (*(s32 *)club_count > 0) {
        index = 0;
        expectation_comment_asked = 0;
        title_comment_asked = 0;
        do {
            if (is_national_team(club) != 0) {
                human_club_nation = (Nation *)((s32)((Club *)club)->nation);
                if (human_club_nation == 0 || (s32)human_club_nation->continent == 0) {
                    goto next_round;
                }
            }
            club_manager = (Person *)((s32)((Club *)club)->manager);
            if (club_manager != 0 && (s32)club_manager->non_player != 0 && is_in_running_competition(club) != 0) {
                managing_person = (Person *)((s32)((Club *)club)->manager);
                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) = (s32)managing_person;
                manager_record = (NonPlayer *)((s32)managing_person->non_player);
                manager_ratings = (NonPlayer *)((s32)managing_person->non_player);
                standings_base = (s32)self->club_records;
                standing_offset = index * 73;
                bounded_confidence = ((ClubBoardStanding *)(standing_offset + standings_base))->confidence_rating;
                bounded_standing = (ClubBoardStanding *)(standing_offset + standings_base);
                old_smoothed_rating = bounded_standing->short_term_confidence;
                half_rating = bounded_confidence / 2;
                bounded_smoothed_rating = half_rating;
                if (half_rating <= old_smoothed_rating) {
                    double_rating = bounded_confidence * 2;
                    bounded_smoothed_rating = double_rating;
                    bounded_confidence = double_rating;
                    if (double_rating >= old_smoothed_rating) {
                        bounded_smoothed_rating = old_smoothed_rating;
                        bounded_confidence = double_rating;
                    }
                }
                bounded_standing->short_term_confidence = bounded_smoothed_rating;
                drift_standings_base = (s32)self->club_records;
                smoothed_rating = ((ClubBoardStanding *)(standing_offset + drift_standings_base))->short_term_confidence;
                present_rating = ((ClubBoardStanding *)(standing_offset + drift_standings_base))->confidence_rating;
                drift_standing = (ClubBoardStanding *)(standing_offset + drift_standings_base);
                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = (u16)present_rating;
                drift_standing->confidence_rating = present_rating - (s32)(((double)smoothed_rating - (double)present_rating) * -0.1);
                *(s16 *)(standing_offset + (s32)self->club_records + 22) += *(s16 *)(standing_offset + (s32)self->club_records + 6) - *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                if (club == get_national_team((s32)((Club *)club)->nation) && random_below(10) == 0) {
                    nation_competition = (Competition *)(((T *)competition_manager)->get_nation_competition((s32)((Club *)club)->nation));
                    if (((T *)competition_manager)->is_major_international_tournament((s32)nation_competition) != 0 && *(s32 *)(competition_objects + nation_competition->id * 4) != 0) {
                        {
                            Date result_36 = ((T *)(u32)game_date)->add_days_to_date(10);
                            soon_date_address = (u32)&result_36;
                            soon_competition_object = *(s32 *)(competition_objects + nation_competition->id * 4);
                            before_first_match = ((((((((((((((((((((((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 100)) = *(Words2 *)soon_date_address))))))))))))))))))))))))))))), date_earlier((u32)(*(u8 (*)[8])(whole_frame + 100)), ((T *)soon_competition_object)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 124)))));
                        }
                        if (before_first_match != 0) {
                            {
                                Date result_37 = ((T *)(u32)game_date)->add_days_to_date(100);
                                later_date_address = (u32)&result_37;
                                later_competition_object = *(s32 *)(competition_objects + nation_competition->id * 4);
                                first_match_near = ((((((((((((((((((((((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 92)) = *(Words2 *)later_date_address))))))))))))))))))))))))))))), date_later((u32)(*(u8 (*)[8])(whole_frame + 92)), ((T *)later_competition_object)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 140)))));
                            }
                            if (first_match_near != 0) {
                                national_stage = *(s32 *)(*(s32 *)(competition_objects + nation_competition->id * 4) + 8);
                                club_2 = (Club *)club;
                                if (national_stage != 0) {
                                    club_record_2 = ((T *)national_stage)->find_club_record(club);
                                    club_2 = (Club *)club;
                                    if (club_record_2 != 0) {
                                        club_2 = (Club *)club;
                                        if (*(s8 *)(club_record_2 + 4) == 0) {
                                            teams_in_division = *(s8 *)(*(s32 *)(competition_objects + nation_competition->id * 4) + 54);
                                            if (title_comment_asked == 0 && *(s8 *)(club_record_2 + 116) == 1 && *(u8 *)(club_record_2 + 114) < teams_in_division / 5 - random_below(3) + 2) {
                                                if (random_below(4) != 0) {
                                                    random_pundit_4 = ((T *)media_manager)->pick_random_pundit(club, 0);
                                                } else {
                                                    random_pundit_4 = 0;
                                                    rival_manager_13 = ((T *)media_manager)->pick_rival_manager(club);
                                                    if (rival_manager_13 > -1) {
                                                        random_pundit_4 = *(s32 *)persons + rival_manager_13 * 110;
                                                    }
                                                }
                                                ((T *)media_manager)->ask_manager_for_comment(club, 90, random_pundit_4, 0, 0, -1);
                                                title_comment_asked = 1;
                                                club_2 = (Club *)club;
                                            } else {
                                                club_2 = (Club *)club;
                                                if (expectation_comment_asked == 0) {
                                                    title_expected_place = *(u8 *)(club_record_2 + 114);
                                                    club_2 = (Club *)club;
                                                    if (title_expected_place > random_below(teams_in_division * teams_in_division / 200 + 1) + 1) {
                                                        club_2 = (Club *)club;
                                                        if (title_expected_place < teams_in_division / 5 + teams_in_division / 10 + 2) {
                                                            club_2 = (Club *)club;
                                                            if (((Club *)club)->reputation > nation_competition->reputation * 350) {
                                                                if (random_below(4) != 0) {
                                                                    random_pundit_3 = ((T *)media_manager)->pick_random_pundit(club, 0);
                                                                } else {
                                                                    random_pundit_3 = 0;
                                                                    rival_manager_12 = ((T *)media_manager)->pick_rival_manager(club);
                                                                    if (rival_manager_12 > -1) {
                                                                        random_pundit_3 = *(s32 *)persons + rival_manager_12 * 110;
                                                                    }
                                                                }
                                                                ((T *)media_manager)->ask_manager_for_comment(club, 68, random_pundit_3, 0, 0, -1);
                                                                expectation_comment_asked = 1;
                                                                club_2 = (Club *)club;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                goto go_on_23;
                            }
                        }
                    }
                }
                club_division = (Competition *)((s32)((Club *)club)->division);
                club_2 = (Club *)club;
                if (club_division != 0) {
                    club_division_object = *(s32 *)(competition_objects + club_division->id * 4);
                    club_2 = (Club *)club;
                    if (club_division_object != 0) {
                        division_stage = *(s32 *)(club_division_object + 8);
                        club_2 = (Club *)club;
                        if (division_stage != 0) {
                            club_record = ((T *)division_stage)->find_club_record(club);
                            club_2 = (Club *)club;
                            if (club_record != 0) {
                                ((T *)*(s32 *)(*(s32 *)(competition_objects + *(s32 *)(s32)((Club *)club)->division * 4) + 8))->get_club_status_values(club, (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[8])(whole_frame + 76)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                                if (*(s32 *)(club_record + 25) > 1 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 37), *(s32 *)(club_record + 41)) < 7) {
                                    run_length = *(s16 *)(club_record + 25);
                                    run_weight = 25;
                                } else if (*(s32 *)(club_record + 45) > 1 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 57), *(s32 *)(club_record + 61)) < 7) {
                                    run_length = *(s16 *)(club_record + 45);
                                    run_weight = -30;
                                } else if (*(s32 *)(club_record + 85) > 2 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 97), *(s32 *)(club_record + 101)) < 7) {
                                    run_length = *(s16 *)(club_record + 85);
                                    run_weight = -5;
                                } else if (*(s32 *)(club_record + 65) > 2 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 77), *(s32 *)(club_record + 81)) < 7) {
                                    run_length = *(s16 *)(club_record + 65);
                                    run_weight = 5;
                                } else {
                                    signed_run_weight = 0;
                                    run_length = 0;
                                    goto go_on;
                                }
                                run_weight_copy = run_weight;
                                signed_run_weight = run_weight;
                                if (run_length >= 4) {
                                    if (run_length > 5) {
                                        run_length = 5;
                                    }
                                    number_24 = (double)(run_length * run_length) * 0.2 + 9.0;
                                    signed_run_weight = run_weight_copy;
                                } else {
                                    go_on:;
                                    number_24 = (double)(run_length * run_length);
                                }
                                number_22 = (double)signed_run_weight * number_24;
                                if (number_22 < 0.0) {
                                    number_25 = (double)((Club *)club)->division->reputation * 0.1;
                                    if (number_25 > 2.0) {
                                        number_25 = 2.0;
                                    } else if (number_25 < 0.25) {
                                        number_25 = 0.25;
                                    }
                                    number_22 = number_25 * number_22;
                                    if (is_national_team(club) == 0) {
                                        spending_standing = (ClubBoardStanding *)((s32)self->club_records + standing_offset);
                                        if (spending_standing->transfer_balance > spending_standing->transfer_spend_threshold) {
                                            number_26 = spending_standing->transfer_balance / spending_standing->transfer_spend_threshold;
                                            if (number_26 > 2.5) {
                                                number_26 = 2.5;
                                            }
                                            spending_standing->transfer_dealings_score -= 150;
                                            number_22 = number_26 * number_22;
                                        }
                                    }
                                }
                                result_division = (Competition *)((s32)((Club *)club)->division);
                                division_reputation = result_division->reputation;
                                if (division_reputation != 0) {
                                    club_reputation = ((Club *)club)->reputation;
                                    if (club_reputation != 0) {
                                        if (division_reputation > 7) {
                                            number_27 = (double)(division_reputation * 500 + 500) / (double)club_reputation;
                                            if (number_27 > 1.25) {
                                                number_27 = 1.25;
                                            } else if (number_27 < 0.25) {
                                                number_27 = 0.25;
                                            }
                                            if (number_22 < 0.0) {
                                                if (number_27 < 1.0) {
                                                    number_22 = number_22 / number_27;
                                                } else if (number_27 > 1.0) {
                                                    number_22 = number_22 / number_27;
                                                } else {
                                                    number_22 = number_27 * number_22;
                                                }
                                            } else {
                                                number_22 = number_27 * number_22;
                                            }
                                        }
                                        if (number_22 < 0.0 && ((Club *)club)->professional_status != 1) {
                                            number_22 = number_22 * 0.75;
                                        }
                                        if (*(s8 *)(club_record + 116) != *(s8 *)(club_record + 117)) {
                                            present_place = *(u8 *)(club_record + 115);
                                            predicted_place = *(u8 *)(club_record + 114);
                                            if (present_place < predicted_place) {
                                                if (number_22 < 0.0) {
                                                    number_28 = number_22 * 0.05;
                                                    number_22 = number_28;
                                                    if (!(present_place <= predicted_place)) {
                                                        if (number_22 > 0.0) {
                                                            number_22 = number_22 * 0.25;
                                                        }
                                                    }
                                                    goto go_on_8;
                                                }
                                            }
                                            if (*(s8 *)(club_record + 115) == *(s8 *)(club_record + 114)) {
                                                if (number_22 < 0.0) {
                                                    number_28 = number_22 * 0.1;
                                                    number_22 = number_28;
                                                    if (!(present_place <= predicted_place)) {
                                                        if (number_22 > 0.0) {
                                                            number_22 = number_22 * 0.25;
                                                        }
                                                    }
                                                } else if (!(present_place <= predicted_place)) {
                                                    if (number_22 > 0.0) {
                                                        number_22 = number_22 * 0.25;
                                                    }
                                                }
                                            } else if (*(u8 *)(club_record + 115) > *(u8 *)(club_record + 114)) {
                                                if (number_22 > 0.0) {
                                                    number_22 = number_22 * 0.25;
                                                }
                                            }
                                        } else if (*(s8 *)(club_record + 4) == 0) {
                                            if (result_division != 0) {
                                                transfer_nation = (Nation *)((s32)((Club *)club)->nation);
                                                if (transfer_nation != 0 && transfer_nation->league_selected != 0 && (s32)((Club *)club)->manager != 0) {
                                                    detail = -1;
                                                    detail = -1;
                                                    if (*(s32 *)(*(s32 *)(competition_objects + result_division->id * 4) + 28) == -1 && (*(u8 *)(club_record + 114) < teams_in_division / 4 || ((Club *)club)->reputation > random_below(2000) + 0x1964)) {
                                                        {
                                                            Date date = *(Date *)(s32 *)(u32)&(((T *)(u32)game_date)->subtract_days_from_date(100));
                                                            first_year = *(s32 *)((u8 *)&date + 2);
                                                            manager_date_address = (s32)((Club *)club)->manager + 62;
                                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 84)) = *(Words2 *)manager_date_address;
                                                            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 84)), (u32)(u8 *)&date) != 0) {
                                                                ((T *)(u32)(u8 *)&date)->copy_date(manager_date_address);
                                                                first_year = *(s32 *)((u8 *)&date + 2);
                                                            }
                                                            *(s16 *)((*(u8 (*)[8])(whole_frame + 76)) + 4) = game_year;
                                                            last_year = *(s16 *)(s32 *)((*(u8 (*)[8])(whole_frame + 76)) + 4);
                                                            detail_2 = 0;
                                                            *&(*(s32 *)(whole_frame + 52)) = 0;
                                                            result_35 = ((T *)(u32)game_date)->month_index();
                                                            ((T *)all_transfers)->get_past_transfers(((T *)(u32)(u8 *)&date)->month_index(), first_year, result_35, last_year, (u32)&(*(s32 *)(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 56)));
                                                            person_2 = 0;
                                                            count = 0;
                                                            big_buy_total = 0;
                                                            *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = 0;
                                                            detail_2 = 0;
                                                            person_2 = 0;
                                                            if (*&(*(s32 *)(whole_frame + 56)) > 0) {
                                                                transfer_cursor = *&(*(s32 *)(whole_frame + 52)) + 24;
                                                                do {
                                                                    club_id = ((Club *)club)->id;
                                                                    if (*(s32 *)(transfer_cursor - 8) == club_id) {
                                                                        detail_2 += *(s32 *)transfer_cursor;
                                                                        if (*(s32 *)transfer_cursor > random_below(0x4c4b40) + 0x2625a0) {
                                                                            count++;
                                                                        }
                                                                        if (*(s32 *)transfer_cursor > random_below(0x4c4b40) + 0x7270e0) {
                                                                            person_2 = *(s32 *)persons + *(s32 *)(transfer_cursor - 24) * 110;
                                                                        }
                                                                    } else if (*(s32 *)(transfer_cursor - 4) == club_id) {
                                                                        detail_2 -= *(s32 *)transfer_cursor;
                                                                    }
                                                                    next_transfer_index = *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) + 1;
                                                                    transfer_cursor += 37;
                                                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = next_transfer_index;
                                                                    big_buy_total = count;
                                                                } while (next_transfer_index < *&(*(s32 *)(whole_frame + 56)));
                                                            }
                                                            transfer_list = *&(*(s32 *)(whole_frame + 52));
                                                            if (transfer_list != 0) {
                                                                free_memory(transfer_list);
                                                            }
                                                            if (big_buy_total > random_below(2) + 1 && detail_2 > random_below(10000000) + 0xe4e1c0) {
                                                                if (big_buy_total < random_below(2) + 2) {
                                                                    person_2 = 0;
                                                                }
                                                                ((T *)media_manager)->ask_manager_for_comment(club, 91, person_2, 0, 0, detail_2);
                                                            }
                                                        }
                                                        goto go_on_8;
                                                    }
                                                } else {
                                                    detail = -1;
                                                }
                                            } else {
                                                detail = -1;
                                            }
                                            news_division = (Competition *)((s32)((Club *)club)->division);
                                            if (news_division != 0) {
                                                news_division_nation = (Nation *)((s32)((Club *)club)->nation);
                                                if (news_division_nation != 0 && news_division_nation->league_selected != 0 && (s32)((Club *)club)->manager != 0 && *(s32 *)(*(s32 *)(competition_objects + news_division->id * 4) + 28) == detail && *(u8 *)(club_record + 114) < teams_in_division / 5 - random_below(3) + 1) {
                                                    if (random_below(2) != 0) {
                                                        ((T *)media_manager)->ask_manager_for_comment(club, 93, ((T *)media_manager)->pick_random_pundit(club, 0), 0, 0, detail);
                                                        goto go_on_8;
                                                    }
                                                    person = 0;
                                                    rival_manager_11 = ((T *)media_manager)->pick_rival_manager(club);
                                                    if (rival_manager_11 > detail) {
                                                        person = *(s32 *)persons + rival_manager_11 * 110;
                                                    }
                                                    ((T *)media_manager)->ask_manager_for_comment(club, 93, person, 0, 0, detail);
                                                    goto go_on_8;
                                                }
                                            }
                                            praise_division = (Competition *)((s32)((Club *)club)->division);
                                            if (praise_division != 0) {
                                                praise_nation = (Nation *)((s32)((Club *)club)->nation);
                                                if (praise_nation != 0 && praise_nation->league_selected != 0 && (s32)((Club *)club)->manager != 0 && *(s32 *)(*(s32 *)(competition_objects + praise_division->id * 4) + 28) == detail) {
                                                    praise_expected_place = *(u8 *)(club_record + 114);
                                                    if (praise_expected_place > 1 && praise_expected_place < teams_in_division / 5 + teams_in_division / 10) {
                                                        if (random_below(2) != 0) {
                                                            random_pundit_2 = ((T *)media_manager)->pick_random_pundit(club, 0);
                                                        } else {
                                                            random_pundit_2 = 0;
                                                            rival_manager_10 = ((T *)media_manager)->pick_rival_manager(club);
                                                            if (rival_manager_10 > -1) {
                                                                random_pundit_2 = *(s32 *)persons + rival_manager_10 * 110;
                                                            }
                                                        }
                                                        ((T *)media_manager)->ask_manager_for_comment(club, 66, random_pundit_2, 0, 0, -1);
                                                    }
                                                }
                                            }
                                        }
                                        go_on_8:;
                                        club_chairman = (Person *)((s32)((Club *)club)->chairman);
                                        if (club_chairman != 0) {
                                            chairman_record = (NonPlayer *)((s32)club_chairman->non_player);
                                            if (chairman_record != 0) {
                                                if (number_22 < 0.0) {
                                                    if (chairman_record->patience < 1) {
                                                        chairman_record->patience = 10;
                                                    }
                                                    chairman_patience = ((Person *)(*(s32 *)(club + 191)))->non_player->patience;
                                                    if (chairman_patience == 1) {
                                                        number_29 = 4.0;
                                                    } else if (chairman_patience == 20) {
                                                        number_29 = 0.25;
                                                    } else {
                                                        number_29 = (double)(-chairman_patience + 21) * 0.1;
                                                        if (number_29 > 2.0) {
                                                            number_29 = 2.0;
                                                        } else if (number_29 < 0.5) {
                                                            number_29 = 0.5;
                                                        }
                                                    }
                                                    number_22 = number_29 * number_22;
                                                } else {
                                                    goto go_on_9;
                                                }
                                            }
                                        }
                                        if (number_22 < 0.0) {
                                            manager_address = (s32)((Club *)club)->manager;
                                            if (manager_address != 0 && ((Bits0_1 *)(standing_offset + (s32)self->club_records + 2))->field != 0) {
                                                if (((T *)(u32)game_date)->get_days_since(*(s32 *)(manager_address + 62), *(s32 *)(manager_address + 66)) < 180) {
                                                    number_23 = number_22 * 0.2;
                                                } else {
                                                    number_23 = number_22 * 0.75;
                                                }
                                                number_22 = number_23;
                                            }
                                        }
                                    }
                                }
                                go_on_9:;
                                result_confidence_change = (s32)number_22;
                                *(s16 *)(standing_offset + (s32)self->club_records + 6) += result_confidence_change;
                                *(s16 *)(standing_offset + (s32)self->club_records + 8) += result_confidence_change;
                                *(s16 *)(standing_offset + (s32)self->club_records + 22) += (s32)(number_22 * 1.25);
                                *(s16 *)(standing_offset + (s32)self->club_records + 18) += result_confidence_change;
                                weighting_division = (Competition *)((s32)((Club *)club)->division);
                                weighting_division_object = *(s32 *)(competition_objects + weighting_division->id * 4);
                                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = weighting_division_object;
                                teams_in_division = *(s8 *)(weighting_division_object + 62);
                                if (teams_in_division > 0) {
                                    *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = 22.0 / (double)teams_in_division;
                                } else {
                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = 0;
                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 28) = 0x3ff00000;
                                }
                                weighting_division_reputation = weighting_division->reputation;
                                if (weighting_division_reputation >= 10) {
                                    weighting_club_reputation = ((Club *)club)->reputation;
                                    reputation_threshold = weighting_division_reputation * 500;
                                    if (weighting_club_reputation > reputation_threshold) {
                                        *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = (((double)(weighting_club_reputation - reputation_threshold) + (double)(weighting_club_reputation - 0x1388)) * 0.0002 + 1.0) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24);
                                    }
                                }
                                *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = pow(*(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24), 1.5);
                                worst_possible_place = *(u8 *)(club_record + 117);
                                club_2 = (Club *)club;
                                if (*(s8 *)(club_record + 116) != (s8)worst_possible_place) {
                                    season_standings_base = (s32)self->club_records;
                                    season_standing = (ClubBoardStanding *)(standing_offset + season_standings_base);
                                    season_standing_flags = ((ClubBoardStanding *)(standing_offset + season_standings_base))->status_flags;
                                    club_2 = (Club *)club;
                                    if ((s8)(season_standing_flags & 1) == 0) {
                                        random_pundit = 0;
                                        target_place = *(u8 *)(club_record + 114);
                                        if (worst_possible_place < target_place) {
                                            if ((s8)(season_standing_flags & 4) == 0) {
                                                season_confidence_change = 750;
                                                season_standing->status_flags = season_standing_flags | 4;
                                                club_2 = (Club *)club;
                                            } else {
                                                rating_to_raise = season_standing->confidence_rating;
                                                season_confidence_change = 0;
                                                club_2 = (Club *)club;
                                                if (rating_to_raise < 4000) {
                                                    season_standing->confidence_rating = rating_to_raise + 750;
                                                    season_confidence_change = 0;
                                                    club_2 = (Club *)club;
                                                }
                                            }
                                        } else if (*(u8 *)(club_record + 116) > target_place) {
                                            if ((s8)(season_standing_flags & 8) == 0) {
                                                season_confidence_change = -750;
                                                season_standing->status_flags = season_standing_flags | 8;
                                                club_2 = (Club *)club;
                                            } else {
                                                rating_to_lower = season_standing->confidence_rating;
                                                season_confidence_change = 0;
                                                club_2 = (Club *)club;
                                                if (rating_to_lower > 0x1964) {
                                                    season_standing->confidence_rating = rating_to_lower - 750;
                                                    season_confidence_change = 0;
                                                    club_2 = (Club *)club;
                                                }
                                            }
                                        } else if (*(u8 *)(club_record + 4) > 4) {
                                            value_96 = club_record;
                                            if (weighting_division != 0) {
                                                run_club_nation = (Nation *)((s32)((Club *)club)->nation);
                                                value_96 = club_record;
                                                if (run_club_nation != 0) {
                                                    value_96 = club_record;
                                                    if (run_club_nation->league_selected != 0) {
                                                        value_96 = club_record;
                                                        if ((s32)((Club *)club)->manager != 0) {
                                                            value_96 = club_record;
                                                            if (*(s32 *)(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) + 28) != -1) {
                                                                result_21 = random_below(10);
                                                                if (*(u8 *)(club_record + 4) >= (s32)result_21 + 10) {
                                                                    result_34 = random_below(5);
                                                                    value_96 = *(u8 *)(club_record + 4);
                                                                    if (value_96 < result_34 + 25 && *(u8 *)(club_record + 115) < 4) {
                                                                        result_33 = random_below(3);
                                                                        value_96 = *(u8 *)(club_record + 114);
                                                                        if (value_96 < -result_33 + 6) {
                                                                            zone_division_object = *(s32 *)(competition_objects + *(s32 *)(s32)((Club *)club)->division * 4);
                                                                            value_96 = *(s8 *)(zone_division_object + 190);
                                                                            if ((u8)*&(*(s32 *)(whole_frame + 0)) <= *(s8 *)(zone_division_object + 191) + value_96 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                                if (*(s32 *)(club_record + 25) <= random_below(5) + 2) {
                                                                                    result_20 = random_below(5);
                                                                                    if (*(s32 *)(club_record + 65) <= (s32)result_20 + 4) {
                                                                                        goto go_on_10;
                                                                                    }
                                                                                }
                                                                                result_19 = random_below(3);
                                                                                if ((s32)result_19 == 0) {
                                                                                    if (random_below(2) != 0) {
                                                                                        random_pundit = ((T *)media_manager)->pick_random_pundit(club, 0);
                                                                                    } else {
                                                                                        random_pundit = 0;
                                                                                        rival_manager_9 = ((T *)media_manager)->pick_rival_manager(club);
                                                                                        if (rival_manager_9 > -1) {
                                                                                            random_pundit = *(s32 *)persons + rival_manager_9 * 110;
                                                                                        }
                                                                                    }
                                                                                    ((T *)media_manager)->ask_manager_for_comment(club, 95, random_pundit, 0, 0, -1);
                                                                                    club_2 = (Club *)club;
                                                                                    goto go_on_18;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_10:;
                                            club_2 = (Club *)club;
                                            season_record = club_record;
                                            if ((s32)((Club *)club)->division != 0) {
                                                drop_nation = (Nation *)((s32)((Club *)club)->nation);
                                                club_2 = (Club *)club;
                                                season_record = club_record;
                                                if (drop_nation != 0) {
                                                    club_2 = (Club *)club;
                                                    season_record = club_record;
                                                    if (drop_nation->league_selected != 0) {
                                                        club_2 = (Club *)club;
                                                        season_record = club_record;
                                                        if ((s32)((Club *)club)->manager != 0) {
                                                            result_18 = random_below(10);
                                                            club_2 = (Club *)club;
                                                            if (*(u8 *)(club_record + 4) > (s32)result_18 + 20) {
                                                                if (*(s32 *)(club_record + 25) <= 1) {
                                                                    result_17 = random_below(3);
                                                                    club_2 = (Club *)club;
                                                                    if (*(s32 *)(club_record + 65) <= (s32)result_17 + 2) {
                                                                        goto go_on_11;
                                                                    }
                                                                }
                                                                drop_call_result = ((V9c_0 *)*(s32 *)(competition_objects + *(s32 *)(s32)((Club *)club)->division * 4))->call();
                                                                club_2 = (Club *)club;
                                                                if ((s32)drop_call_result != 0) {
                                                                    random_pundit = teams_in_division;
                                                                    drop_places = *(s8 *)(*(s32 *)(competition_objects + *(s32 *)(s32)((Club *)club)->division * 4) + 193);
                                                                    drop_line = random_pundit - drop_places;
                                                                    jittered_drop_place = *(u8 *)(club_record + 115) - random_below(3);
                                                                    result_16 = random_below(3);
                                                                    if (jittered_drop_place + (s32)result_16 > drop_line) {
                                                                        value_96 = random_pundit >> 31;
                                                                        random_pundit = random_pundit - random_pundit / 2 - drop_places;
                                                                        if ((u8)*&(*(s32 *)(whole_frame + 0)) < random_pundit && (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16)) >= drop_line) {
                                                                            if (random_below(2) != 0) {
                                                                                random_pundit = ((T *)media_manager)->pick_random_pundit(club, 0);
                                                                            } else {
                                                                                random_pundit = 0;
                                                                                rival_manager_8 = ((T *)media_manager)->pick_rival_manager(club);
                                                                                if (rival_manager_8 > -1) {
                                                                                    random_pundit = *(s32 *)persons + rival_manager_8 * 110;
                                                                                }
                                                                            }
                                                                            ((T *)media_manager)->ask_manager_for_comment(club, 96, random_pundit, 0, 0, -1);
                                                                            club_2 = (Club *)club;
                                                                            goto go_on_18;
                                                                        }
                                                                    }
                                                                    club_2 = (Club *)club;
                                                                }
                                                            }
                                                            go_on_11:;
                                                            season_record = club_record;
                                                        }
                                                    }
                                                }
                                                if ((s32)club_2->division != 0) {
                                                    midtable_nation = (Nation *)((s32)club_2->nation);
                                                    if (midtable_nation != 0 && midtable_nation->league_selected != 0 && (s32)club_2->manager != 0) {
                                                        result_32 = random_below(200);
                                                        value_96 = *(u8 *)(season_record + 4);
                                                        if (value_96 > result_32 + 10 && *(s32 *)(season_record + 65) < 3 && *(s32 *)(season_record + 85) < 3) {
                                                            *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = (double)(*(u8 *)(season_record + 106) + *(u8 *)(season_record + 105));
                                                            result_31 = random_below(6);
                                                            value_96 = *(u8 *)(season_record + 4);
                                                            if (((double)result_31 * 0.1 + 1.6) * (double)value_96 > *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8)) {
                                                                random_pundit = teams_in_division;
                                                                jittered_midtable_place = *(u8 *)(season_record + 115) - random_below(4);
                                                                result_30 = random_below(4);
                                                                value_96 = random_pundit >> 31;
                                                                if (jittered_midtable_place + result_30 == random_pundit / 2) {
                                                                    value_96 = random_pundit / 5;
                                                                    if ((u8)*&(*(s32 *)(whole_frame + 0)) > value_96) {
                                                                        jittered_status_place = (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16)) - random_below(2);
                                                                        result_29 = random_below(2);
                                                                        value_96 = *(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4);
                                                                        random_pundit -= *(s8 *)(value_96 + 193);
                                                                        if (jittered_status_place + result_29 < random_pundit) {
                                                                            if (random_below(2) != 0) {
                                                                                random_pundit = ((T *)media_manager)->pick_random_pundit((s32)club_2, 0);
                                                                            } else {
                                                                                random_pundit = 0;
                                                                                rival_manager_7 = ((T *)media_manager)->pick_rival_manager((s32)club_2);
                                                                                if (rival_manager_7 > -1) {
                                                                                    random_pundit = *(s32 *)persons + rival_manager_7 * 110;
                                                                                }
                                                                            }
                                                                            ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 67, random_pundit, 0, 0, -1);
                                                                            goto go_on_18;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            first_check_division = (Competition *)((s32)club_2->division);
                                            if (first_check_division != 0) {
                                                first_check_nation = (Nation *)((s32)club_2->nation);
                                                if (first_check_nation != 0) {
                                                    first_check_league_selected = first_check_nation->league_selected;
                                                    value_96 = (u8)first_check_league_selected;
                                                    if (first_check_league_selected != 0 && (s32)club_2->manager != 0) {
                                                        value_96 = competition_objects;
                                                        if (*(s32 *)(*(s32 *)(value_96 + first_check_division->id * 4) + 28) == -1) {
                                                            result_15 = random_below(10);
                                                            if (*(u8 *)(season_record + 4) >= (s32)result_15 + 10) {
                                                                result_28 = random_below(5);
                                                                value_96 = *(u8 *)(season_record + 4);
                                                                if (value_96 < result_28 + 25) {
                                                                    first_check_present_place = *(u8 *)(season_record + 115);
                                                                    if (first_check_present_place < 4 && first_check_present_place > 1) {
                                                                        first_check_expected_place = *(u8 *)(season_record + 114);
                                                                        if (first_check_expected_place > 3 && first_check_expected_place < 6 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                            if (*(s32 *)(season_record + 25) <= random_below(5) + 2) {
                                                                                result_14 = random_below(5);
                                                                                if (*(s32 *)(season_record + 65) <= (s32)result_14 + 4) {
                                                                                    goto go_on_12;
                                                                                }
                                                                            }
                                                                            if (random_below(2) != 0) {
                                                                                random_pundit = ((T *)media_manager)->pick_random_pundit((s32)club_2, 0);
                                                                            } else {
                                                                                random_pundit = 0;
                                                                                rival_manager_6 = ((T *)media_manager)->pick_rival_manager((s32)club_2);
                                                                                if (rival_manager_6 > -1) {
                                                                                    random_pundit = *(s32 *)persons + rival_manager_6 * 110;
                                                                                }
                                                                            }
                                                                            ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 99, random_pundit, 0, 0, -1);
                                                                            goto go_on_18;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_12:;
                                            second_check_division = (Competition *)((s32)club_2->division);
                                            if (second_check_division != 0) {
                                                second_check_nation = (Nation *)((s32)club_2->nation);
                                                if (second_check_nation != 0) {
                                                    second_check_league_selected = second_check_nation->league_selected;
                                                    value_96 = (u8)second_check_league_selected;
                                                    if (second_check_league_selected != 0 && (s32)club_2->manager != 0) {
                                                        value_96 = competition_objects;
                                                        if (*(s32 *)(*(s32 *)(value_96 + second_check_division->id * 4) + 28) == -1) {
                                                            result_13 = random_below(10);
                                                            if (*(u8 *)(season_record + 4) >= (s32)result_13 + 10) {
                                                                result_27 = random_below(5);
                                                                value_96 = *(u8 *)(season_record + 4);
                                                                if (value_96 < result_27 + 25) {
                                                                    second_check_present_place = *(u8 *)(season_record + 115);
                                                                    if (second_check_present_place < 4 && second_check_present_place > 1 && *(u8 *)(season_record + 114) > 5 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                        if (*(s32 *)(season_record + 25) <= random_below(5) + 2) {
                                                                            result_12 = random_below(5);
                                                                            if (*(s32 *)(season_record + 65) <= (s32)result_12 + 4) {
                                                                                goto go_on_13;
                                                                            }
                                                                        }
                                                                        if (random_below(2) != 0) {
                                                                            random_pundit = ((T *)media_manager)->pick_random_pundit((s32)club_2, 0);
                                                                        } else {
                                                                            random_pundit = 0;
                                                                            rival_manager_5 = ((T *)media_manager)->pick_rival_manager((s32)club_2);
                                                                            if (rival_manager_5 > -1) {
                                                                                random_pundit = *(s32 *)persons + rival_manager_5 * 110;
                                                                            }
                                                                        }
                                                                        ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 97, random_pundit, 0, 0, -1);
                                                                        goto go_on_18;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_13:;
                                            third_check_division = (Competition *)((s32)club_2->division);
                                            if (third_check_division != 0) {
                                                third_check_nation = (Nation *)((s32)club_2->nation);
                                                if (third_check_nation != 0) {
                                                    third_check_league_selected = third_check_nation->league_selected;
                                                    value_96 = (u8)third_check_league_selected;
                                                    if (third_check_league_selected != 0 && (s32)club_2->manager != 0) {
                                                        value_96 = competition_objects;
                                                        if (*(s32 *)(*(s32 *)(value_96 + third_check_division->id * 4) + 28) == -1) {
                                                            third_check_games_played = *(u8 *)(season_record + 4);
                                                            result_11 = random_below(10);
                                                            if (third_check_games_played >= (s32)result_11 + 10 && third_check_games_played < 30 && *(s8 *)(season_record + 115) == 1 && *(s8 *)(season_record + 114) == 1 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                if (*(s32 *)(season_record + 25) <= random_below(3) + 2) {
                                                                    result_10 = random_below(4);
                                                                    if (*(s32 *)(season_record + 65) <= (s32)result_10 + 4) {
                                                                        goto go_on_14;
                                                                    }
                                                                }
                                                                if (random_below(2) != 0) {
                                                                    random_pundit = ((T *)media_manager)->pick_random_pundit((s32)club_2, 0);
                                                                } else {
                                                                    random_pundit = 0;
                                                                    rival_manager_4 = ((T *)media_manager)->pick_rival_manager((s32)club_2);
                                                                    if (rival_manager_4 > -1) {
                                                                        random_pundit = *(s32 *)persons + rival_manager_4 * 110;
                                                                    }
                                                                }
                                                                ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 98, random_pundit, 0, 0, -1);
                                                                goto go_on_18;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_14:;
                                            fourth_check_division = (Competition *)((s32)club_2->division);
                                            if (fourth_check_division != 0) {
                                                fourth_check_nation = (Nation *)((s32)club_2->nation);
                                                if (fourth_check_nation != 0) {
                                                    fourth_check_league_selected = fourth_check_nation->league_selected;
                                                    value_96 = (u8)fourth_check_league_selected;
                                                    if (fourth_check_league_selected != 0 && (s32)club_2->manager != 0) {
                                                        value_96 = fourth_check_division->id;
                                                        if (*(s32 *)(*(s32 *)(competition_objects + value_96 * 4) + 28) != -1) {
                                                            result_26 = random_below(10);
                                                            value_96 = *(u8 *)(season_record + 4);
                                                            if (value_96 >= result_26 + 25) {
                                                                fourth_check_present_place = *(u8 *)(season_record + 115);
                                                                if (fourth_check_present_place < 9 && fourth_check_present_place > 1 && *(u8 *)(season_record + 114) < 7) {
                                                                    fourth_check_division_object = *(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4);
                                                                    value_96 = *(s8 *)(fourth_check_division_object + 190);
                                                                    top_zone_places = *(s8 *)(fourth_check_division_object + 191) + value_96;
                                                                    if ((u8)*&(*(s32 *)(whole_frame + 0)) <= top_zone_places) {
                                                                        value_96 = (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16));
                                                                        if (value_96 > top_zone_places) {
                                                                            if (*(s32 *)(season_record + 45) <= random_below(3) + 2) {
                                                                                result_9 = random_below(4);
                                                                                if (*(s32 *)(season_record + 85) <= (s32)result_9 + 4) {
                                                                                    goto go_on_15;
                                                                                }
                                                                            }
                                                                            if (random_below(2) != 0) {
                                                                                random_pundit = ((T *)media_manager)->pick_random_pundit((s32)club_2, 0);
                                                                            } else {
                                                                                random_pundit = 0;
                                                                                rival_manager_3 = ((T *)media_manager)->pick_rival_manager((s32)club_2);
                                                                                if (rival_manager_3 > -1) {
                                                                                    random_pundit = *(s32 *)persons + rival_manager_3 * 110;
                                                                                }
                                                                            }
                                                                            ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 64, random_pundit, 0, 0, -1);
                                                                            goto go_on_18;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_15:;
                                            value_97 = (s32)club_2->division;
                                            if (value_97 != 0) {
                                                fifth_check_nation = (Nation *)((s32)club_2->nation);
                                                if (fifth_check_nation != 0) {
                                                    fifth_check_league_selected = fifth_check_nation->league_selected;
                                                    value_96 = (u8)fifth_check_league_selected;
                                                    if (fifth_check_league_selected != 0 && (s32)club_2->manager != 0) {
                                                        value_97 = *(s32 *)value_97;
                                                        value_96 = competition_objects;
                                                        if (*(s32 *)(*(s32 *)(value_96 + value_97 * 4) + 28) == -1) {
                                                            result_8 = random_below(10);
                                                            value_97 = *(u8 *)(season_record + 4);
                                                            if (value_97 >= (s32)result_8 + 25 && *(u8 *)(season_record + 115) < 6 && *(u8 *)(season_record + 114) < 5) {
                                                                season_status = *(s8 *)(*(u8 (*)[8])(whole_frame + 76));
                                                                if ((season_status == 2 || season_status == 3) && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                    if (*(s32 *)(season_record + 45) <= random_below(3) + 2) {
                                                                        result_7 = random_below(4);
                                                                        value_97 = *(s32 *)(season_record + 85);
                                                                        if (value_97 <= (s32)result_7 + 4) {
                                                                            goto go_on_16;
                                                                        }
                                                                    }
                                                                    if (random_below(2) != 0) {
                                                                        random_pundit = ((T *)media_manager)->pick_random_pundit((s32)club_2, 0);
                                                                    } else {
                                                                        random_pundit = 0;
                                                                        rival_manager_2 = ((T *)media_manager)->pick_rival_manager((s32)club_2);
                                                                        if (rival_manager_2 > -1) {
                                                                            random_pundit = *(s32 *)persons + rival_manager_2 * 110;
                                                                        }
                                                                    }
                                                                    ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 65, random_pundit, 0, 0, -1);
                                                                    goto go_on_18;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_16:;
                                            if ((s32)club_2->division != 0) {
                                                sixth_check_nation = (Nation *)((s32)club_2->nation);
                                                if (sixth_check_nation != 0) {
                                                    sixth_check_league_selected = sixth_check_nation->league_selected;
                                                    value_97 = (u8)sixth_check_league_selected;
                                                    if (sixth_check_league_selected != 0 && (s32)club_2->manager != 0) {
                                                        result_6 = random_below(2000);
                                                        if (club_2->reputation < (s16)((s16)result_6 + 0x1c52)) {
                                                            result_25 = random_below(10);
                                                            value_96 = *(u8 *)(season_record + 4);
                                                            if (value_96 > result_25 + 5) {
                                                                result_3 = random_below(5);
                                                                value_96 = *(u8 *)(season_record + 4);
                                                                value_97 = -result_3 + 25;
                                                                if (value_96 < value_97) {
                                                                    sixth_check_present_place = *(u8 *)(season_record + 115);
                                                                    sixth_check_expected_place = *(u8 *)(season_record + 114);
                                                                    value_97 = sixth_check_expected_place;
                                                                    if (sixth_check_present_place < sixth_check_expected_place && sixth_check_present_place < 5 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                        winning_run = *(s32 *)(season_record + 25);
                                                                        if (winning_run != 0 && (winning_run > 4 || *(s32 *)(season_record + 65) > 7)) {
                                                                            ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 94, 0, 0, 0, -1);
                                                                            goto go_on_18;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if ((s32)club_2->division != 0) {
                                                    seventh_check_nation = (Nation *)((s32)club_2->nation);
                                                    if (seventh_check_nation != 0) {
                                                        seventh_check_league_selected = seventh_check_nation->league_selected;
                                                        value_97 = (u8)seventh_check_league_selected;
                                                        if (seventh_check_league_selected != 0 && (s32)club_2->manager != 0) {
                                                            seventh_check_expected_place = *(u8 *)(season_record + 114);
                                                            value_97 = seventh_check_expected_place;
                                                            if (*(u8 *)(season_record + 115) > seventh_check_expected_place) {
                                                                result_5 = random_below(10);
                                                                value_97 = *(u8 *)(season_record + 4);
                                                                if (value_97 > (s32)result_5 + 5) {
                                                                    value_96 = -random_below(5) + 25;
                                                                    if (*(u8 *)(season_record + 4) < value_96) {
                                                                        losing_run = *(s32 *)(season_record + 45);
                                                                        if (losing_run != 0 && (losing_run > 4 || *(s32 *)(season_record + 85) > 7)) {
                                                                            losing_run_call_result = ((V9c_0 *)*(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4))->call();
                                                                            if ((s32)losing_run_call_result != 0) {
                                                                                value_96 = *(u8 *)(season_record + 115);
                                                                                value_97 = *(s8 *)(*(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4) + 193);
                                                                                losing_run_drop_line = teams_in_division - value_97;
                                                                                if (value_96 >= losing_run_drop_line) {
                                                                                    value_97 = (u8)*&(*(s32 *)(whole_frame + 0));
                                                                                    if (value_97 < losing_run_drop_line) {
                                                                                        ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 62, 0, 0, 0, -1);
                                                                                        goto go_on_18;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if ((s32)club_2->division != 0) {
                                                        eighth_check_nation = (Nation *)((s32)club_2->nation);
                                                        if (eighth_check_nation != 0) {
                                                            eighth_check_league_selected = eighth_check_nation->league_selected;
                                                            value_97 = (u8)eighth_check_league_selected;
                                                            if (eighth_check_league_selected != 0 && (s32)club_2->manager != 0) {
                                                                result_24 = random_below(15);
                                                                value_96 = *(u8 *)(club_record + 4);
                                                                value_97 = club_record;
                                                                if (value_96 > result_24 + 15) {
                                                                    if (*(s32 *)(club_record + 45) <= 1) {
                                                                        result_4 = random_below(3);
                                                                        value_97 = *(s32 *)(club_record + 85);
                                                                        if (value_97 <= (s32)result_4 + 2) {
                                                                            goto go_on_17;
                                                                        }
                                                                    }
                                                                    eighth_call_result = ((V9c_0 *)*(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4))->call();
                                                                    if ((s32)eighth_call_result != 0) {
                                                                        bottom_places = *(s8 *)(*(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4) + 193);
                                                                        bottom_line = teams_in_division - bottom_places;
                                                                        result_23 = random_below(2);
                                                                        value_97 = *(u8 *)(club_record + 115);
                                                                        value_96 = club_record;
                                                                        if (result_23 + value_97 > bottom_line) {
                                                                            value_96 = club_record;
                                                                            if ((u8)*(s32 *)(*(u8 (*)[8])(whole_frame + 76)) >= bottom_line) {
                                                                                value_97 = (u8)*&(*(s32 *)(whole_frame + 0));
                                                                                value_96 = club_record;
                                                                                if (value_97 < bottom_line) {
                                                                                    value_96 = teams_in_division >> 31;
                                                                                    if (value_97 > teams_in_division / 2 + teams_in_division - bottom_places) {
                                                                                        if (random_below(2) != 0) {
                                                                                            random_pundit = ((T *)media_manager)->pick_random_pundit((s32)club_2, 0);
                                                                                        } else {
                                                                                            random_pundit = 0;
                                                                                            rival_manager = ((T *)media_manager)->pick_rival_manager((s32)club_2);
                                                                                            if (rival_manager > -1) {
                                                                                                random_pundit = *(s32 *)persons + rival_manager * 110;
                                                                                            }
                                                                                        }
                                                                                        ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 63, random_pundit, 0, 0, -1);
                                                                                        goto go_on_18;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_17:;
                                            random_pundit = club_record;
                                            if (*(u8 *)(club_record + 4) > 20) {
                                                late_expected_place = *(u8 *)(club_record + 114);
                                                value_96 = late_expected_place - *(u8 *)(club_record + 115);
                                                random_pundit = club_record;
                                                if ((s16)value_96 < -5) {
                                                    random_pundit = club_record;
                                                    if (*(u8 *)&(*(s32 *)(whole_frame + 0)) > late_expected_place) {
                                                        does_club_dislike_person = fn_005477d0((s32)club_2->manager, (s32)club_2);
                                                        if ((s32)does_club_dislike_person == 0) {
                                                            result_2 = random_below(4);
                                                            random_pundit = club_record;
                                                            if ((s32)result_2 != 0) {
                                                                goto go_on_18;
                                                            }
                                                        }
                                                        if (club_2 != 0) {
                                                            value_96 = club_2->id * 73;
                                                            random_pundit = club_record;
                                                            if (*(s16 *)(value_96 + (s32)self->club_records + 8) >= 0x10b3) {
                                                                goto go_on_18;
                                                            }
                                                        }
                                                        random_pundit = club_record;
                                                        if (club_2->euro_flag == -1) {
                                                            if (*(s32 *)(club_record + 45) <= random_below(4) + 2) {
                                                                result = random_below(7);
                                                                random_pundit = club_record;
                                                                if (*(s32 *)(club_record + 85) <= (s32)result + 3) {
                                                                    goto go_on_18;
                                                                }
                                                            }
                                                            ((T *)media_manager)->ask_manager_for_comment((s32)club_2, 60, 0, 0, 0, -1);
                                                            *(s16 *)(standing_offset + (s32)self->club_records + 22) -= 250;
                                                            value_96 = (s32)self;
                                                            random_pundit = club_record;
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_18:;
                                            closing_present_place = *(u8 *)(club_record + 115);
                                            closing_expected_place = *(u8 *)(club_record + 114);
                                            if (closing_present_place < closing_expected_place) {
                                                places_above_expected = closing_expected_place - closing_present_place;
                                                if ((s16)places_above_expected > 4) {
                                                    big_rise_standings_base = (s32)self->club_records;
                                                    season_confidence_change = places_above_expected * 15 + 40;
                                                    big_rise_rating_address = standing_offset + big_rise_standings_base + 6;
                                                    if (((ClubBoardStanding *)(standing_offset + big_rise_standings_base))->confidence_rating < 0x1964) {
                                                        *(s16 *)big_rise_rating_address = 0x1964;
                                                        season_confidence_change = 0;
                                                    }
                                                } else {
                                                    small_rise_standings_base = (s32)self->club_records;
                                                    season_confidence_change = places_above_expected * 10;
                                                    small_rise_rating_address = standing_offset + small_rise_standings_base + 6;
                                                    if (((ClubBoardStanding *)(standing_offset + small_rise_standings_base))->confidence_rating < 0x10b3) {
                                                        *(s16 *)small_rise_rating_address = 0x10b3;
                                                        season_confidence_change = 0;
                                                    }
                                                }
                                            } else if (closing_present_place == closing_expected_place) {
                                                season_confidence_change = 5;
                                                if (*(s16 *)(standing_offset + (s32)self->club_records + 6) < 0x10b3) {
                                                    forgiving_chairman = (Person *)((s32)club_2->chairman);
                                                    if (forgiving_chairman != 0) {
                                                        rise_chairman_details = (NonPlayer *)((s32)forgiving_chairman->non_player);
                                                        if (rise_chairman_details != 0) {
                                                            season_confidence_change = 5;
                                                            if (random_below(rise_chairman_details->patience) != 0) {
                                                                season_confidence_change = 0;
                                                                *(s16 *)(standing_offset + (s32)self->club_records + 6) = 0x10b3;
                                                            }
                                                            goto go_on_22;
                                                        }
                                                    }
                                                    season_confidence_change = 5;
                                                    if (random_below(10) != 0) {
                                                        season_confidence_change = 0;
                                                        *(s16 *)(standing_offset + (s32)self->club_records + 6) = 0x10b3;
                                                    }
                                                }
                                            } else {
                                                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = closing_present_place;
                                                matches_played = *(u8 *)(club_record + 4);
                                                raw_performance_margin = (s16)(s32)((double)closing_expected_place * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24));
                                                performance_margin = -(matches_played * 2) + 4;
                                                if (performance_margin <= raw_performance_margin) {
                                                    performance_margin = raw_performance_margin;
                                                }
                                                held_margin = performance_margin;
                                                margin_records_base = (s32)self->club_records;
                                                margin_standing = (ClubBoardStanding *)(standing_offset + margin_records_base);
                                                standing_flags = *(s16 *)(standing_offset + margin_records_base + 14);
                                                if ((s8)(standing_flags & 6) != 0 && (s16)performance_margin < 0) {
                                                    safe_place_division = (Competition *)((s32)club_2->division);
                                                    if (safe_place_division != 0) {
                                                        safe_place_competition = *(s32 *)(competition_objects + safe_place_division->id * 4);
                                                        if (safe_place_competition != 0) {
                                                            safe_place_limit = *(s8 *)(safe_place_competition + 191);
                                                            if (safe_place_limit != 0 && closing_present_place <= safe_place_limit) {
                                                                held_margin = 0;
                                                                goto go_on_21;
                                                            }
                                                        }
                                                        goto go_on_19;
                                                    }
                                                }
                                                if ((s8)(standing_flags & 8) != 0 && (s16)performance_margin < 0) {
                                                    floor_place_division = (Competition *)((s32)club_2->division);
                                                    if (floor_place_division != 0) {
                                                        floor_place_competition = *(s32 *)(competition_objects + floor_place_division->id * 4);
                                                        if (floor_place_competition != 0) {
                                                            floor_place_limit = *(s8 *)(floor_place_competition + 191);
                                                            if (floor_place_limit != 0 && closing_present_place <= floor_place_limit) {
                                                                held_margin = 0;
                                                                held_margin = 0;
                                                                if (margin_standing->confidence_rating < 0x1964) {
                                                                    margin_standing->confidence_rating = 0x1964;
                                                                }
                                                                goto go_on_21;
                                                            }
                                                        }
                                                    }
                                                }
                                                go_on_19:;
                                                if ((s16)performance_margin <= -3) {
                                                    if ((s16)performance_margin > -5) {
                                                        season_confidence_change = performance_margin * 10 - 25;
                                                        mild_confidence = margin_standing->confidence_rating;
                                                        if (mild_confidence > 0x1964) {
                                                            mild_high_chairman = (Person *)((s32)club_2->chairman);
                                                            if (mild_high_chairman != 0) {
                                                                mild_high_chairman_details = (NonPlayer *)((s32)mild_high_chairman->non_player);
                                                                if (mild_high_chairman_details != 0 && matches_played >= mild_high_chairman_details->patience / 2 + (s16)performance_margin + 12) {
                                                                    margin_standing->confidence_rating = 0x1964;
                                                                    season_confidence_change = 0;
                                                                }
                                                            }
                                                            goto go_on_22;
                                                        }
                                                        if (mild_confidence < 3500) {
                                                            mild_low_chairman = (Person *)((s32)club_2->chairman);
                                                            if (mild_low_chairman != 0) {
                                                                mild_low_chairman_details = (NonPlayer *)((s32)mild_low_chairman->non_player);
                                                                if (mild_low_chairman_details != 0) {
                                                                    if (random_below(mild_low_chairman_details->patience) != 0) {
                                                                        season_confidence_change = 0;
                                                                        *(s16 *)(standing_offset + (s32)self->club_records + 6) = 3500;
                                                                    }
                                                                    goto go_on_22;
                                                                }
                                                            }
                                                            if (random_below(10) != 0) {
                                                                season_confidence_change = 0;
                                                                *(s16 *)(standing_offset + (s32)self->club_records + 6) = 3500;
                                                            }
                                                        }
                                                        goto go_on_22;
                                                    }
                                                    if ((s16)performance_margin > -10) {
                                                        season_confidence_change = performance_margin * 25 + 60;
                                                        medium_confidence = margin_standing->confidence_rating;
                                                        if (medium_confidence > 0x1964) {
                                                            medium_high_chairman = (Person *)((s32)club_2->chairman);
                                                            if (medium_high_chairman != 0) {
                                                                medium_high_chairman_details = (NonPlayer *)((s32)medium_high_chairman->non_player);
                                                                if (medium_high_chairman_details != 0 && matches_played >= medium_high_chairman_details->patience / 2 + 10) {
                                                                    margin_standing->confidence_rating = 0x1964;
                                                                    season_confidence_change = 0;
                                                                    goto go_on_22;
                                                                }
                                                            }
                                                        }
                                                        if (medium_confidence <= 0x10b3) {
                                                            if (medium_confidence < 3000) {
                                                                medium_low_chairman = (Person *)((s32)club_2->chairman);
                                                                if (medium_low_chairman != 0) {
                                                                    medium_low_chairman_details = (NonPlayer *)((s32)medium_low_chairman->non_player);
                                                                    if (medium_low_chairman_details != 0) {
                                                                        if (random_below(medium_low_chairman_details->patience) != 0) {
                                                                            season_confidence_change = 0;
                                                                            *(s16 *)(standing_offset + (s32)self->club_records + 6) = 3000;
                                                                        }
                                                                        goto go_on_22;
                                                                    }
                                                                }
                                                                if (random_below(10) != 0) {
                                                                    season_confidence_change = 0;
                                                                    *(s16 *)(standing_offset + (s32)self->club_records + 6) = 3000;
                                                                }
                                                            }
                                                            goto go_on_22;
                                                        }
                                                    } else {
                                                        season_confidence_change = performance_margin * 30 + 105;
                                                        severe_confidence = margin_standing->confidence_rating;
                                                        if (severe_confidence > 0x1964) {
                                                            severe_high_chairman = (Person *)((s32)club_2->chairman);
                                                            if (severe_high_chairman != 0) {
                                                                severe_high_chairman_details = (NonPlayer *)((s32)severe_high_chairman->non_player);
                                                                if (severe_high_chairman_details != 0 && matches_played >= severe_high_chairman_details->patience / 2 + 10) {
                                                                    margin_standing->confidence_rating = 0x1964;
                                                                    season_confidence_change = 0;
                                                                    goto go_on_22;
                                                                }
                                                            }
                                                        }
                                                        if (severe_confidence <= 0x10b3) {
                                                            if (severe_confidence < 3500) {
                                                                severe_low_chairman = (Person *)((s32)club_2->chairman);
                                                                if (severe_low_chairman != 0) {
                                                                    severe_low_chairman_details = (NonPlayer *)((s32)severe_low_chairman->non_player);
                                                                    if (severe_low_chairman_details != 0) {
                                                                        result_22 = random_below(severe_low_chairman_details->patience);
                                                                        if (result_22 > random_below(30) + 1) {
                                                                            season_confidence_change = 0;
                                                                            *(s16 *)(standing_offset + (s32)self->club_records + 6) = 3500;
                                                                        }
                                                                        goto go_on_22;
                                                                    }
                                                                }
                                                                if (random_below(5) == 0) {
                                                                    season_confidence_change = 0;
                                                                    *(s16 *)(standing_offset + (s32)self->club_records + 6) = 3500;
                                                                }
                                                            }
                                                            goto go_on_22;
                                                        }
                                                    }
                                                    cap_chairman = (Person *)((s32)club_2->chairman);
                                                    if (cap_chairman != 0) {
                                                        cap_chairman_details = (NonPlayer *)((s32)cap_chairman->non_player);
                                                        if (cap_chairman_details != 0 && matches_played >= cap_chairman_details->patience / 2 + 15) {
                                                            margin_standing->confidence_rating = 0x10b3;
                                                            season_confidence_change = 0;
                                                        }
                                                    }
                                                    goto go_on_22;
                                                }
                                                go_on_21:;
                                                held_records_base = (s32)self->club_records;
                                                held_confidence_address = standing_offset + held_records_base + 6;
                                                held_confidence = ((ClubBoardStanding *)(standing_offset + held_records_base))->confidence_rating;
                                                if (held_confidence > 0x251c) {
                                                    held_high_chairman = (Person *)((s32)club_2->chairman);
                                                    season_confidence_change = -5;
                                                    if (held_high_chairman != 0) {
                                                        held_high_chairman_details = (NonPlayer *)((s32)held_high_chairman->non_player);
                                                        season_confidence_change = -5;
                                                        if (held_high_chairman_details != 0) {
                                                            season_confidence_change = -5;
                                                            if (*(u8 *)(club_record + 4) >= held_high_chairman_details->patience / 2 + held_margin * 2 + 10) {
                                                                *(s16 *)held_confidence_address = 0x251c;
                                                                season_confidence_change = 0;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    season_confidence_change = -5;
                                                    if (held_confidence < 0x10b3) {
                                                        held_low_chairman = (Person *)((s32)club_2->chairman);
                                                        if (held_low_chairman != 0) {
                                                            held_low_chairman_details = (NonPlayer *)((s32)held_low_chairman->non_player);
                                                            if (held_low_chairman_details != 0) {
                                                                season_confidence_change = -5;
                                                                if (random_below(held_low_chairman_details->patience) != 0) {
                                                                    season_confidence_change = 0;
                                                                    *(s16 *)(standing_offset + (s32)self->club_records + 6) = 0x10b3;
                                                                }
                                                                goto go_on_22;
                                                            }
                                                        }
                                                        season_confidence_change = -5;
                                                        if (random_below(10) != 0) {
                                                            season_confidence_change = 0;
                                                            *(s16 *)(standing_offset + (s32)self->club_records + 6) = 0x10b3;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            league_place = *(u8 *)(club_record + 115);
                                            if (league_place < target_place) {
                                                season_confidence_change = 5;
                                                club_2 = (Club *)club;
                                            } else {
                                                season_confidence_change = (s8)(league_place - target_place) != 0 ? -5 : 1;
                                                club_2 = (Club *)club;
                                            }
                                        }
                                        go_on_22:;
                                        confidence_division_reputation = club_2->division->reputation;
                                        number_16 = (double)confidence_division_reputation * 0.1;
                                        if (number_16 > 2.0) {
                                            number_16 = 2.0;
                                        } else if (number_16 < 0.5) {
                                            number_16 = 0.5;
                                        }
                                        confidence_change = (s32)((double)(s16)season_confidence_change * number_16);
                                        confidence_club_reputation = club_2->reputation;
                                        if (confidence_club_reputation > 0x1388 && confidence_club_reputation > confidence_division_reputation * 400) {
                                            number_20 = (double)*(u8 *)(club_record + 114);
                                            number_21 = number_20 * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) - (double)*(u8 *)(club_record + 115) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24);
                                            *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = number_21;
                                            if (number_21 < -4.0) {
                                                if (number_20 < 5.0 / *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) && confidence_change < 0) {
                                                    number_17 = (double)(confidence_change * 2);
                                                    number_18 = (double)*(u8 *)(club_record + 4) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) * 1.5;
                                                    if (number_17 >= number_18) {
                                                        number_17 = number_18;
                                                    }
                                                    confidence_change = (s32)number_17;
                                                }
                                            }
                                        }
                                        scaling_chairman = (Person *)((s32)club_2->chairman);
                                        if (scaling_chairman != 0) {
                                            scaling_chairman_details = (NonPlayer *)((s32)scaling_chairman->non_player);
                                            if (scaling_chairman_details != 0 && confidence_change < 0) {
                                                stored_patience = scaling_chairman_details->patience;
                                                if (stored_patience < 1 || stored_patience > 20) {
                                                    scaling_chairman_details->patience = 10;
                                                }
                                                scaled_chairman_patience = ((Person *)(*(s32 *)((s32)club_2 + 191)))->non_player->patience;
                                                if (scaled_chairman_patience == 1) {
                                                    number_15 = 3.0;
                                                } else if (scaled_chairman_patience == 20) {
                                                    number_15 = 0.25;
                                                } else {
                                                    number_15 = (double)(-scaled_chairman_patience + 21) * 0.1;
                                                    if (number_15 > 2.0) {
                                                        number_15 = 2.0;
                                                    } else if (number_15 < 0.5) {
                                                        number_15 = 0.5;
                                                    }
                                                }
                                                confidence_change = (s32)((double)confidence_change * number_15);
                                            }
                                        }
                                        if (is_national_team((s32)club_2) == 0) {
                                            balance_records_base = (s32)self->club_records;
                                            balance_standing = (ClubBoardStanding *)(standing_offset + balance_records_base);
                                            if (((ClubBoardStanding *)(standing_offset + balance_records_base))->transfer_balance > ((ClubBoardStanding *)(standing_offset + balance_records_base))->transfer_spend_threshold) {
                                                if (confidence_change < 0) {
                                                    number_19 = balance_standing->transfer_balance / balance_standing->transfer_spend_threshold;
                                                    if (number_19 > 3.0) {
                                                        number_19 = 3.0;
                                                    }
                                                    confidence_change = (s32)((double)confidence_change * number_19);
                                                }
                                                balance_standing->transfer_dealings_score -= 75;
                                            } else if (confidence_change > 0) {
                                                confidence_change = (s32)((double)confidence_change * 1.05);
                                                balance_standing->transfer_dealings_score += 5;
                                            }
                                        }
                                        if (confidence_change < 0) {
                                            if (club_2->professional_status != 1) {
                                                confidence_change = (s32)((double)confidence_change * 0.75);
                                            }
                                            if (confidence_change < 0) {
                                                club_nation = (Nation *)((s32)club_2->nation);
                                                if (club_nation != 0) {
                                                    nation_id = club_nation->id;
                                                    if (nation_id == WALES || nation_id == REPUBLIC_OF_IRELAND || nation_id == NORTHERN_IRELAND) {
                                                        confidence_change = (s32)((double)confidence_change * 0.75);
                                                    }
                                                }
                                            }
                                        }
                                        if (club_2->euro_flag != -1 && confidence_change < 0) {
                                            reduced_penalty = (s32)((double)confidence_change * -0.25);
                                            *(s16 *)(standing_offset + (s32)self->club_records + 6) -= reduced_penalty;
                                            *(s16 *)(standing_offset + (s32)self->club_records + 8) -= reduced_penalty;
                                        } else {
                                            *(s16 *)(standing_offset + (s32)self->club_records + 6) += confidence_change;
                                            *(s16 *)(standing_offset + (s32)self->club_records + 8) += (s32)((double)confidence_change * 1.05);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                go_on_23:;
                clubs_base = *(s32 *)&clubs;
                final_standing = (ClubBoardStanding *)((s32)self->club_records + standing_offset);
                standing_flag_bit = *(s16 *)((s32)final_standing + 14) & 1024;
                if (standing_flag_bit == 0) {
                    if (((Club *)(clubs_base + index * 581))->euro_flag != -1 && club_2->euro_flag != INTER_TOTO_CUP) {
                        if (final_standing->confidence_rating < 0x1964) {
                            final_standing->confidence_rating = 0x1964;
                        }
                    } else {
                        goto otherwise;
                    }
                } else {
                    goto otherwise;
                }
                again:;
                limit_records_base = (s32)self->club_records;
                limit_confidence = ((ClubBoardStanding *)(standing_offset + limit_records_base))->confidence_rating;
                limit_confidence_address = standing_offset + limit_records_base + 6;
                reputation_change = (u16)limit_confidence - *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                if (limit_confidence > 0x2710) {
                    *(s16 *)limit_confidence_address = 0x2710;
                } else if (limit_confidence < 0) {
                    *(s16 *)limit_confidence_address = 0;
                }
                if (is_disliked_person_of(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), (s32)club_2->chairman) != 0) {
                    disliked_records_base = (s32)self->club_records;
                    disliked_confidence = ((ClubBoardStanding *)(standing_offset + disliked_records_base))->confidence_rating;
                    person_confidence_address = standing_offset + disliked_records_base + 6;
                    person_limited_confidence = disliked_confidence;
                    if (disliked_confidence >= 0x1482) {
                        person_limited_confidence = 0x1482;
                        *(s16 *)person_confidence_address = person_limited_confidence;
                    } else {
                        *(s16 *)person_confidence_address = person_limited_confidence;
                    }
                } else if (is_favourite_person_of(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), (s32)club_2->chairman) != 0) {
                    favourite_records_base = (s32)self->club_records;
                    favourite_confidence = ((ClubBoardStanding *)(standing_offset + favourite_records_base))->confidence_rating;
                    person_confidence_address = standing_offset + favourite_records_base + 6;
                    person_limited_confidence = favourite_confidence;
                    if (favourite_confidence <= 0x109a) {
                        person_limited_confidence = 0x109a;
                        *(s16 *)person_confidence_address = person_limited_confidence;
                    } else {
                        *(s16 *)person_confidence_address = person_limited_confidence;
                    }
                }
                second_records_base = (s32)self->club_records;
                second_rating = ((ClubBoardStanding *)(standing_offset + second_records_base))->short_term_confidence;
                second_rating_address = standing_offset + second_records_base + 8;
                if (second_rating > 0x2710) {
                    *(s16 *)second_rating_address = 0x2710;
                } else if (second_rating < 0) {
                    *(s16 *)second_rating_address = 0;
                }
                if (fn_005477d0(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), (s32)club_2) != 0) {
                    dislike_records_base = (s32)self->club_records;
                    disliked_second_rating = ((ClubBoardStanding *)(standing_offset + dislike_records_base))->short_term_confidence;
                    rating_scratch = standing_offset + dislike_records_base + 8;
                    person_limited_rating = disliked_second_rating;
                    if (disliked_second_rating >= 3000) {
                        person_limited_rating = 3000;
                        *(s16 *)rating_scratch = person_limited_rating;
                    } else {
                        *(s16 *)rating_scratch = person_limited_rating;
                    }
                } else if (does_club_favour_person(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), (s32)club_2) != 0) {
                    favour_records_base = (s32)self->club_records;
                    favoured_second_rating = ((ClubBoardStanding *)(standing_offset + favour_records_base))->short_term_confidence;
                    rating_scratch = standing_offset + favour_records_base + 8;
                    person_limited_rating = favoured_second_rating;
                    if (favoured_second_rating <= 0x1b58) {
                        person_limited_rating = 0x1b58;
                        *(s16 *)rating_scratch = person_limited_rating;
                    } else {
                        *(s16 *)rating_scratch = person_limited_rating;
                    }
                }
                records_scratch = (s32)self->club_records;
                if ((s8)(*(s8 *)(standing_offset + records_scratch + 2) & 13) == 0) {
                    if ((s16)reputation_change < 0) {
                        big_club_reputation = club_2->reputation;
                        if (big_club_reputation > 0x1388) {
                            rating_scratch = (s16)reputation_change;
                            number_2 = 2500.0 / (double)big_club_reputation * (double)rating_scratch;
                        } else {
                            number_2 = (double)(s16)reputation_change * 0.5;
                        }
                        reputation_change = (s32)(s64)number_2;
                        records_scratch = (s32)((s64)number_2 >> 32);
                    }
                    home_before_change = (u16)manager_ratings->home_reputation;
                    current_before_change = manager_ratings->current_reputation;
                    world_before_change = (u16)manager_ratings->world_reputation;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = home_before_change;
                    changed_home_reputation = reputation_change + home_before_change;
                    reputation_anchor = club_2->reputation;
                    changed_current_reputation = (u16)current_before_change + reputation_change;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = world_before_change;
                    changed_world_reputation = reputation_change + world_before_change;
                    signed_current_reputation = (s16)changed_current_reputation;
                    reputation_limit = reputation_anchor + 3000;
                    if (signed_current_reputation > reputation_limit) {
                        if (reputation_limit > 0x2710) {
                            changed_current_reputation = 0x2710;
                        } else {
                            changed_current_reputation = reputation_limit;
                        }
                    } else {
                        current_floor = reputation_anchor - 3000;
                        if (signed_current_reputation < current_floor) {
                            changed_current_reputation = 1;
                            if (current_floor >= 1) {
                                changed_current_reputation = current_floor;
                            }
                        }
                    }
                    signed_home_reputation = (s16)changed_home_reputation;
                    if (signed_home_reputation > reputation_limit) {
                        if (reputation_limit > 0x2710) {
                            changed_home_reputation = 0x2710;
                        } else {
                            changed_home_reputation = reputation_limit;
                        }
                    } else {
                        reputation_limit = reputation_anchor - 3000;
                        if (signed_home_reputation < reputation_limit) {
                            changed_home_reputation = 1;
                            if (!(reputation_limit < 1)) {
                                changed_home_reputation = reputation_limit;
                            }
                        }
                    }
                    signed_world_reputation = (s16)changed_world_reputation;
                    bounded_world_reputation = reputation_anchor + 1000;
                    if (signed_world_reputation > bounded_world_reputation) {
                        if (bounded_world_reputation > 0x2710) {
                            bounded_world_reputation = 0x2710;
                        }
                    } else {
                        world_floor = reputation_anchor - 0x1388;
                        bounded_world_reputation = changed_world_reputation;
                        if (signed_world_reputation < world_floor) {
                            bounded_world_reputation = 1;
                            if (world_floor >= 1) {
                                bounded_world_reputation = world_floor;
                            }
                        }
                    }
                    current_weight_base = current_before_change / 1000 + 16;
                    if (current_weight_base < 22) {
                        current_weight_base = 22;
                    }
                    home_weight_base = *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) / 1000 + 16;
                    if (home_weight_base < 22) {
                        home_weight_base = 22;
                    }
                    world_weight_base = *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) / 1000 + 16;
                    world_weight_base_floored = (u8)world_weight_base;
                    if (world_weight_base < 22) {
                        world_weight_base_floored = 22;
                    }
                    current_weight = (u16)current_weight_base - 19;
                    if ((s16)current_weight == 0) {
                        current_weight = 1;
                    }
                    if (is_national_team(club) == 0 && (s32)((Club *)club)->nation != *(s32 *)(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) + 26)) {
                        home_weight = -(((Club *)club)->reputation / 500) + 23;
                    } else {
                        home_weight = (u16)home_weight_base - 19;
                    }
                    if ((s16)home_weight == 0) {
                        home_weight = 1;
                    }
                    if (is_national_team(club) != 0) {
                        world_weight = (u16)(s8)world_weight_base_floored - 19;
                    } else {
                        world_weight = -(((Club *)club)->reputation / 500) + 23;
                    }
                    if ((s16)world_weight == 0) {
                        world_weight = 1;
                    }
                    signed_current_weight = (s16)current_weight;
                    old_current_reputation = manager_record->current_reputation;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) = old_current_reputation;
                    number_14 = 2.0 - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) * 0.0001;
                    weighted_current_sum = (signed_current_weight - 1) * old_current_reputation + (s16)changed_current_reputation;
                    signed_home_weight = (s16)home_weight;
                    old_home_reputation = manager_record->home_reputation;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = old_home_reputation;
                    number_10 = 2.0 - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) * 0.0001;
                    weighted_home_sum = (signed_home_weight - 1) * old_home_reputation + (s16)changed_home_reputation;
                    old_world_reputation = manager_record->world_reputation;
                    signed_world_weight = (s16)world_weight;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = old_world_reputation;
                    world_for_drift = *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8);
                    number_13 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4);
                    number_11 = number_13 - number_14 * 250.0;
                    weighted_world_sum = (signed_world_weight - 1) * old_world_reputation + (s16)bounded_world_reputation;
                    number_12 = (double)(s16)(weighted_current_sum / signed_current_weight);
                    if (number_11 <= number_12) {
                        number_11 = number_14 * 300.0 + number_13;
                        if (number_11 >= number_12) {
                            number_11 = number_12;
                        }
                    }
                    target_current_reputation = (s32)number_11;
                    number_9 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                    number_7 = number_9 - number_10 * 250.0;
                    number_8 = (double)(s16)(weighted_home_sum / signed_home_weight);
                    if (number_7 <= number_8) {
                        number_7 = number_10 * 375.0 + number_9;
                        if (number_7 >= number_8) {
                            number_7 = number_8;
                        }
                    }
                    target_home_reputation = (s32)number_7;
                    number_5 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8);
                    number_6 = (2.0 - (double)world_for_drift * 0.0001) * 500.0;
                    number_3 = (double)number_5 - number_6;
                    number_4 = (double)(s16)(weighted_world_sum / signed_world_weight);
                    if (number_3 <= number_4) {
                        number_3 = (double)number_6 + number_5;
                        if (number_3 >= number_4) {
                            number_3 = number_4;
                        }
                    }
                    target_world_reputation = (s32)(s64)number_3;
                    own_reputation = ((Club *)club)->reputation;
                    ceiling_basis = (u16)own_reputation;
                    ceiling_division = (Competition *)((s32)((Club *)club)->division);
                    if (ceiling_division != 0) {
                        ceiling_basis = own_reputation;
                        division_ceiling = ceiling_division->reputation * 50;
                        if (division_ceiling > ceiling_basis) {
                            ceiling_basis = division_ceiling;
                        }
                    }
                    ceiling_basis_copy = ceiling_basis;
                    if ((s16)ceiling_basis < 0x1388) {
                        home_ceiling = 0x1388;
                    } else {
                        home_ceiling = 0x2710;
                        if ((s16)ceiling_basis <= 0x2710) {
                            home_ceiling = ceiling_basis_copy;
                        }
                    }
                    if (home_ceiling <= old_home_reputation) {
                        home_ceiling = old_home_reputation;
                    }
                    if (target_home_reputation > home_ceiling) {
                        target_home_reputation = home_ceiling;
                    }
                    if (target_home_reputation < 1) {
                        target_home_reputation = 1;
                    }
                    if ((s16)ceiling_basis < 0x1388) {
                        current_ceiling = 0x1388;
                    } else {
                        current_ceiling = 0x2710;
                        if ((s16)ceiling_basis <= 0x2710) {
                            current_ceiling = ceiling_basis;
                        }
                    }
                    reread_current_reputation = manager_record->current_reputation;
                    unsigned_current_reputation = (u16)reread_current_reputation;
                    if ((s16)current_ceiling <= reread_current_reputation) {
                        current_ceiling = unsigned_current_reputation;
                    }
                    if ((s16)target_current_reputation > (s16)current_ceiling) {
                        target_current_reputation = current_ceiling;
                    }
                    if ((s16)target_current_reputation < 1) {
                        target_current_reputation = 1;
                    }
                    number = (double)(s16)ceiling_basis * 0.6666666666666666;
                    if (number < 3000.0) {
                        number = 3000.0;
                    } else if (number > 10000.0) {
                        number = 10000.0;
                    }
                    world_ceiling = (s32)number;
                    reread_world_reputation = manager_record->world_reputation;
                    if (world_ceiling <= reread_world_reputation) {
                        world_ceiling = reread_world_reputation;
                    }
                    if (target_world_reputation > world_ceiling) {
                        target_world_reputation = world_ceiling;
                    }
                    if (target_world_reputation < 1) {
                        target_world_reputation = 1;
                    }
                    manager_record->current_reputation = (s16)target_current_reputation / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) / 2;
                    manager_record->home_reputation = target_home_reputation / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) / 2;
                    manager_record->world_reputation = target_world_reputation / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) / 2;
                    if (is_national_team(club) == 0) {
                        club_finances = ((T *)finance_manager)->get_club_finances(club);
                        if (club_finances != 0) {
                            wealth_level = ((T *)club_finances)->get_wealth_rating() + 2;
                            switch ((s32)wealth_level) {
                            case 4:
                                top_wealth_records_base = (s32)self->club_records;
                                if (((ClubBoardStanding *)(((Club *)club)->id * 73 + top_wealth_records_base))->wealth_rating < 2) {
                                    if (((Club *)club)->reputation < 3500) {
                                        ((ClubBoardStanding *)(top_wealth_records_base + standing_offset))->confidence_rating += 35;
                                        *(s16 *)(standing_offset + (s32)self->club_records + 16) += 35;
                                    } else {
                                        ((ClubBoardStanding *)(top_wealth_records_base + standing_offset))->confidence_rating += 15;
                                        *(s16 *)(standing_offset + (s32)self->club_records + 16) += 15;
                                    }
                                }
                                goto go_on_29;
                            case 3:
                                high_wealth_records_base = (s32)self->club_records;
                                if (((ClubBoardStanding *)(((Club *)club)->id * 73 + high_wealth_records_base))->wealth_rating < 1) {
                                    if (((Club *)club)->reputation < 3500) {
                                        ((ClubBoardStanding *)(high_wealth_records_base + standing_offset))->confidence_rating += 30;
                                        *(s16 *)(standing_offset + (s32)self->club_records + 16) += 30;
                                    } else {
                                        ((ClubBoardStanding *)(high_wealth_records_base + standing_offset))->confidence_rating += 10;
                                        *(s16 *)(standing_offset + (s32)self->club_records + 16) += 10;
                                    }
                                }
                                goto go_on_29;
                            case 2:
                                middle_wealth_records_base = (s32)self->club_records;
                                stored_wealth_rating = ((ClubBoardStanding *)(((Club *)club)->id * 73 + middle_wealth_records_base))->wealth_rating;
                                if (stored_wealth_rating < 0) {
                                    if (((Club *)club)->reputation < 3500) {
                                        ((ClubBoardStanding *)(middle_wealth_records_base + standing_offset))->confidence_rating += 25;
                                        *(s16 *)(standing_offset + (s32)self->club_records + 16) += 25;
                                        goto go_on_29;
                                    }
                                    ((ClubBoardStanding *)(middle_wealth_records_base + standing_offset))->confidence_rating += 5;
                                    *(s16 *)(standing_offset + (s32)self->club_records + 16) += 5;
                                    goto go_on_29;
                                }
                                if (stored_wealth_rating > 0) {
                                    ((ClubBoardStanding *)(middle_wealth_records_base + standing_offset))->confidence_rating -= 5;
                                    *(s16 *)(standing_offset + (s32)self->club_records + 16) -= 5;
                                }
                                goto go_on_29;
                            case 1:
                                low_wealth_records_base = (s32)self->club_records;
                                if (((ClubBoardStanding *)(((Club *)club)->id * 73 + low_wealth_records_base))->wealth_rating >= 0) {
                                    if (((Club *)club)->is_plc != 0) {
                                        ((ClubBoardStanding *)(low_wealth_records_base + standing_offset))->confidence_rating -= 50;
                                        *(s16 *)(standing_offset + (s32)self->club_records + 16) -= 125;
                                        goto go_on_29;
                                    }
                                    ((ClubBoardStanding *)(low_wealth_records_base + standing_offset))->confidence_rating -= 25;
                                    *(s16 *)(standing_offset + (s32)self->club_records + 16) -= 50;
                                    goto go_on_29;
                                }
                                break;
                            case 0:
                                bottom_wealth_records_base = (s32)self->club_records;
                                if (((ClubBoardStanding *)(((Club *)club)->id * 73 + bottom_wealth_records_base))->wealth_rating != -2) {
                                    if (((Club *)club)->is_plc != 0) {
                                        ((ClubBoardStanding *)(bottom_wealth_records_base + standing_offset))->confidence_rating -= 75;
                                        *(s16 *)(standing_offset + (s32)self->club_records + 16) -= 175;
                                        goto go_on_29;
                                    }
                                    ((ClubBoardStanding *)(bottom_wealth_records_base + standing_offset))->confidence_rating -= 50;
                                    *(s16 *)(standing_offset + (s32)self->club_records + 16) -= 75;
                                    goto go_on_29;
                                }
                                break;
                            default:
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((u32)manager_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x28aa);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                goto go_on_29;
                            }
                            middle_wealth_records_base = (s32)self->club_records;
                            ((ClubBoardStanding *)(middle_wealth_records_base + standing_offset))->confidence_rating += 5;
                            *(s16 *)(standing_offset + (s32)self->club_records + 16) += 5;
                        }
                        go_on_29:;
                        final_records_base = (s32)self->club_records;
                        final_confidence_address = standing_offset + final_records_base + 6;
                        final_confidence = ((ClubBoardStanding *)(standing_offset + final_records_base))->confidence_rating;
                        if (final_confidence > 0x2710) {
                            *(s16 *)final_confidence_address = 0x2710;
                        } else if (final_confidence < 0) {
                            *(s16 *)final_confidence_address = 0;
                        }
                    }
                }
                goto next_round;
                otherwise:;
                if (standing_flag_bit != 0 && ((Club *)(clubs_base + index * 581))->euro_flag != -1 && club_2->euro_flag != INTER_TOTO_CUP) {
                    if ((s8)(final_standing->status_flags & 8) == 0) {
                        if (final_standing->confidence_rating < 0x1964) {
                            final_standing->confidence_rating = 0x1964;
                        }
                    } else if (final_standing->confidence_rating < 0x10b3) {
                        final_standing->confidence_rating = 0x10b3;
                    }
                }
                goto again;
            }
            next_round:;
            index++;
            club += 581;
        } while (index < *(s32 *)club_count);
    }
}

// fn_0069aba0 plays alone
#include "game.h"
SLOT(38, V98_0, s32, ());
#pragma optimize("p", on)
struct T {
    s32 is_date_before(s32, s32);  // fn_00456770
};

void ManagerManager::consider_sacking(Club *club, s8 extra_check)
{
    u8 pending_entry[8];
    LinkedList *pending_sackings;
    s8 sacking_reason;
    s32 club_id;
    s32 reputation_floor;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    Person *manager;
    s32 low_rating_address;
    char *records_base;
    s32 club_offset;
    s32 manager_score;
    Person *manager_2;
    NonPlayer *non_player_3;
    Person *manager_3;
    s32 low_confidence_address;
    char *standing_records_base;
    s32 club_offset_2;
    s32 candidate_score;
    Person *manager_4;
    Person *chairman;
    LinkedList *pending_sackings_2;
    s8 sacking_reason_2;
    s32 club_id_2;
    NonPlayer *non_player_4;
    Person *chairman_2;
    s16 sacking_chance;
    s32 sacking_chance_base;
    s16 confidence;
    NonPlayer *non_player_5;
    Person *chairman_3;
    ClubForm *club_record;
    s32 unbeaten_run_length;
    s32 winning_run_length;
    s16 counted_results;
    s16 recent_result_points;
    s8 *result_pointer;
    s32 loop_bound_offset;
    s8 recent_result;
    s8 board_patience_margin;
    NonPlayer *non_player_6;
    Person *chairman_4;
    s32 current_division_object;
    s8 safe_position_limit;
    CompStats *comp_stats;
    s32 division_object;
    Competition *division;
    s32 random_roll;
    NonPlayer *non_player_7;
    Person *chairman_5;
    ManagerPerson *appointed_manager;
    s16 appointed_reputation;
    NonPlayer *manager_attributes;
    if (((T *)&game_date)->is_date_before(*(s32 *)&game_start_date, (s32)game_start_date_second_word) == 0 && (s8)(this->club_records[club->id].status_flags & 2) == 0 && (extra_check == 0 || remove_pending_job_offer(club) == 0) && this->club_records[club->id].confidence_rating <= 0x10b3 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&club->manager->joined_club, (Person *)club->manager->joined_club.leap) >= 150) {
        appointed_manager = (ManagerPerson *)club->manager;
        if (appointed_manager != 0) {
            manager_attributes = appointed_manager->attributes;
            if (manager_attributes != 0) {
                appointed_reputation = manager_attributes->current_reputation;
                if (appointed_reputation > 0x1388 && (s16)(club->reputation - 750) < appointed_reputation && ((DbFiles *)&game_date)->get_days_since(appointed_manager->appointment_date, appointed_manager->appointment_date_high) < 400) {
                    if ((chairman_5 = club->chairman) != 0 && (non_player_7 = chairman_5->non_player) != 0) {
                        random_roll = random_below(non_player_7->patience);
                    } else {
                        random_roll = random_below(10);
                    }
                    if (random_roll != 0) {
                        this->club_records[club->id].confidence_rating = 0x10b3;
                        return;
                    }
                }
            }
        }
        confidence = this->club_records[club->id].confidence_rating;
        if (confidence > 3500) {
            sacking_chance_base = 10;
        } else {
            sacking_chance_base = confidence > 3000 ? 200 : 500;
        }
        division = club->division;
        if (division != 0) {
            division_object = *(s32 *)((s32)competition_objects + division->id * 4);
            if (division_object != 0) {
                comp_stats = (CompStats *)*(s32 *)(division_object + 8);
                if (comp_stats != 0) {
                    club_record = (ClubForm *)comp_stats->find_club_record(club);
                    if (club_record != 0) {
                        if ((chairman_4 = club->chairman) != 0 && (non_player_6 = chairman_4->non_player) != 0) {
                            board_patience_margin = non_player_6->patience >> 1;
                        } else {
                            board_patience_margin = 5;
                        }
                        current_division_object = *(s32 *)((s32)competition_objects + club->division->id * 4);
                        safe_position_limit = *(s8 *)(current_division_object + 191);
                        if ((safe_position_limit == 0 || (u8)club_record->league_position > safe_position_limit || club_record->matches_played <= -board_patience_margin + 30) && (((V98_0 *)current_division_object)->call() == 0 || (u8)club_record->league_position > *(s8 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 190) || club_record->matches_played <= -board_patience_margin + 30)) {
                            recent_result_points = 0;
                            counted_results = 0;
                            loop_bound_offset = -(s32)club_record - 20;
                            result_pointer = (s8 *)((s32)club_record + 24);
                            do {
                                recent_result = *result_pointer;
                                if (recent_result == 3) {
                                    recent_result_points += 3;
                                } else if (recent_result == 2) {
                                    recent_result_points++;
                                } else if (recent_result == 1) {
                                    recent_result_points++;
                                } else if (recent_result != -3) {
                                    continue;
                                }
                                counted_results++;
                            } while (loop_bound_offset + (s32)--result_pointer >= 0);
                            if (counted_results > 0 && (double)(recent_result_points / counted_results) > 2.0) {
                                return;
                            }
                            winning_run_length = club_record->field_19;
                            if (winning_run_length > 1) {
                                if ((s16)sacking_chance_base != 10 && winning_run_length <= 2) {
                                    if ((s16)sacking_chance_base == 200) {
                                        sacking_chance_base = 50;
                                    }
                                } else {
                                    return;
                                }
                            } else {
                                unbeaten_run_length = club_record->unbeaten_run;
                                if (unbeaten_run_length > 1) {
                                    if ((s16)sacking_chance_base != 10 && unbeaten_run_length <= 3) {
                                        if ((s16)sacking_chance_base == 200) {
                                            sacking_chance_base = 100;
                                        }
                                    } else {
                                        return;
                                    }
                                } else if (club_record->winless_run > 1) {
                                    sacking_chance_base = (s32)((double)(s16)sacking_chance_base * 1.5);
                                } else if (club_record->field_2d > 1) {
                                    if ((s16)sacking_chance_base == 10) {
                                        sacking_chance_base = 200;
                                    } else if ((s16)sacking_chance_base == 200) {
                                        sacking_chance_base = 300;
                                    }
                                }
                            }
                        } else {
                            return;
                        }
                    }
                }
            }
        }
        sacking_chance = sacking_chance_base;
        if (player_regen->get_retirement_flags(club->manager) != 0) {
            sacking_chance = (s32)((double)(s16)sacking_chance_base * 0.25);
        }
        if ((chairman_3 = club->chairman) != 0 && (non_player_5 = chairman_3->non_player) != 0) {
            if (random_below((s16)(non_player_5->patience * 50)) > sacking_chance) {
                return;
            }
        } else if (random_below(500) > sacking_chance) {
            return;
        }
        if ((chairman_2 = club->chairman) != 0 && (non_player_4 = chairman_2->non_player) != 0) {
            if (random_below(non_player_4->patience + 1) == 0 && bring_forward_board_match(club) != 0) {
                return;
            }
        } else if (random_below(11) == 0 && bring_forward_board_match(club) != 0) {
            return;
        }
        if (club->manager != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && player_regen->get_retirement_flags(club->manager) == 0 && random_below(club->manager->pressure) == 0 && random_below(4) == 0) {
            club_id_2 = club->id;
            *(s32 *)&pending_entry[2] = club_id_2;
            *(s8 *)pending_entry = 2;
            sacking_reason_2 = pick_sacking_reason(club_id_2);
            pending_sackings_2 = this->pending_sackings;
            *(s8 *)&pending_entry[1] = sacking_reason_2;
            pending_sackings_2->append_item((u32)pending_entry, 6);
            this->club_records[club->id].status_flags = this->club_records[club->id].status_flags | 2;
            return;
        }
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            if ((is_national_team(club) != 0 || club->division != 0) && random_below(club->chairman->non_player->patience) < 5 && random_below(20) != 0) {
                manager_4 = club->manager;
                if (manager_4 != 0 && manager_4->non_player != 0) {
                    candidate_score = rate_manager_candidate(manager_4, club, 0, 5);
                } else {
                    candidate_score = 0;
                }
                if (candidate_score > find_best_candidate_score(club, club->manager) + 450) {
                    this->club_records[club->id].confidence_rating = (s32)((double)this->club_records[club->id].confidence_rating * 0.9);
                    standing_records_base = (char *)this->club_records;
                    club_offset_2 = club->id * 73;
                    low_confidence_address = club_offset_2 + (s32)standing_records_base + 6;
                    if (((ClubBoardStanding *)(club_offset_2 + (s32)standing_records_base))->confidence_rating < 1) {
                        *(s16 *)low_confidence_address = 1;
                    }
                    if (((DbFiles *)&game_date)->get_days_since(this->club_records[club->id].last_statement_date, this->club_records[club->id].field_1c) > 30) {
                        announce_board_statement(club, 1);
                    }
                    return;
                }
                manager_3 = club->manager;
                if (manager_3 != 0) {
                    non_player_3 = manager_3->non_player;
                    if (non_player_3 != 0) {
                        non_player_3->current_reputation -= 250;
                        non_player = club->manager->non_player;
                        reputation_floor = 1500;
                        if (non_player->current_reputation < 1500) {
                            non_player->current_reputation = reputation_floor;
                        }
                    }
                }
            } else {
                if (((DbFiles *)&game_date)->get_days_since(this->club_records[club->id].last_statement_date, this->club_records[club->id].field_1c) > 14) {
                    announce_board_statement(club, 2);
                }
                return;
            }
        } else {
            if ((is_national_team(club) != 0 || club->division != 0) && random_below(3) == 0) {
                manager_2 = club->manager;
                if (manager_2 != 0 && manager_2->non_player != 0) {
                    manager_score = rate_manager_candidate(manager_2, club, 0, 5);
                } else {
                    manager_score = 0;
                }
                if (manager_score > find_best_candidate_score(club, club->manager) + 450) {
                    this->club_records[club->id].confidence_rating = (s32)((double)this->club_records[club->id].confidence_rating * 0.9);
                    records_base = (char *)this->club_records;
                    club_offset = club->id * 73;
                    low_rating_address = club_offset + (s32)records_base + 6;
                    if (((ClubBoardStanding *)(club_offset + (s32)records_base))->confidence_rating < 1) {
                        *(s16 *)low_rating_address = 1;
                    }
                    if (((DbFiles *)&game_date)->get_days_since(this->club_records[club->id].last_statement_date, this->club_records[club->id].field_1c) > 30) {
                        announce_board_statement(club, 1);
                    }
                    return;
                }
            }
            manager = club->manager;
            if (manager != 0) {
                non_player_2 = manager->non_player;
                if (non_player_2 != 0) {
                    non_player_2->current_reputation -= 250;
                    non_player = club->manager->non_player;
                    reputation_floor = 1;
                    if (non_player->current_reputation < 1) {
                        non_player->current_reputation = reputation_floor;
                    }
                }
            }
        }
        club_id = club->id;
        *(s32 *)&pending_entry[2] = club_id;
        *(s8 *)pending_entry = 1;
        sacking_reason = pick_sacking_reason(club_id);
        pending_sackings = this->pending_sackings;
        *(s8 *)&pending_entry[1] = sacking_reason;
        pending_sackings->append_item((u32)pending_entry, 6);
        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags | 2;
    }
}

// fn_0069b350 plays
struct T {
    void get_club_recent_streak(s32, s32, s32);  // fn_00690c30
};
SLOT(39, V9c_0, s32, ());
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 get_club_default_lookup(s32, s32);  // fn_00547770
}

u8 ManagerManager::pick_sacking_reason(s32 club_id)
{
    struct Frame {
        u8 unused[4];
        s8 value;
        s8 value_2;
        s8 value_3;
        s8 value_4;
        u8 unused_2[8];
        s32 status_position;
        u8 unused_3[4];
    } frame;
    s16 *standing_words;
    char *standings_base;
    Club *club;
    Competition *division;
    Nation *nation;
    Person *person;
    Person **squad;
    s32 club_offset = club_id * 581;
    club = (Club *)(club_offset + (s32)clubs);
    if (is_national_team(club) == 0) {
        s32 value_7 = here::get_club_default_lookup((s32)club, (u32)&game_date);
        ((T *)this)->get_club_recent_streak((s32)club, (u32)&frame.value, (u32)&frame.value_2);
        s8 count = 0;
        squad = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person = *squad;
            if (person != 0 && person->player != 0) {
                StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                if (contract != 0 && (contract->complaint_flags & 0x10000000) != 0) {
                    count++;
                }
            }
            squad++;
        }
        if (count > 2) {
            return 9;
        }
        if (value_7 != 0) {
            division = club->division;
            if (division != 0) {
                nation = club->nation;
                if (nation != 0 && nation->league_selected != 0) {
                    s32 division_object = *(s32 *)((s32)competition_objects + division->id * 4);
                    if (division_object != 0) {
                        ClubForm *club_record = (ClubForm *)((CompStats *)*(s32 *)(division_object + 8))->find_club_record(club);
                        ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 8))->get_club_status_values(club, (u32)&frame.status_position, (u32)&frame.value_4, (u32)&frame.value_3);
                        if (club_record->matches_played > 25 && club_record->winless_run > 1 && ((V9c_0 *)*(s32 *)((s32)competition_objects + club->division->id * 4))->call() != 0) {
                            s32 position_limit = *(s16 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 62) - *(s8 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 193);
                            if (club_record->best_possible_position >= position_limit && (u8)frame.status_position < position_limit) {
                                return 11;
                            }
                        }
                    }
                }
            }
            ClubBoardStanding *standing_address = (ClubBoardStanding *)((s32)&this->club_records[club_id]);
            if (standing_address->transfer_spend_threshold < standing_address->transfer_balance && standing_address->fan_mood < -300) {
                return 10;
            }
        }
        s32 standing_offset = club_id * 73;
        if (*(s16 *)(standing_offset + (s32)this->club_records + 18) < -750 && frame.value != 1 && random_below(3) == 0) {
            return 2;
        }
        if (value_7 != 0 && (s8)(*(s8 *)(standing_offset + (s32)this->club_records + 2) & 8) != 0) {
            return 7;
        }
        standings_base = (char *)this->club_records;
        standing_words = (s16 *)(standing_offset + (s32)standings_base);
        if (((ClubBoardStanding *)(standing_offset + (s32)standings_base))->field_10 < -350) {
            return 3;
        }
        if (standing_words[10] < -750) {
            return 5;
        }
        s16 limit = standing_words[5];
        if (limit < standing_words[3]) {
            s32 random_roll = random_below(*(s16 *)(standing_offset + (s32)this->club_records + 6));
            if (random_below(limit) < random_roll) {
                return 8;
            }
        }
        if (*(s16 *)(standing_offset + (s32)this->club_records + 22) < -750 && random_below(3) != 0) {
            return 4;
        }
        s32 manager_address = (s32)((Club *)(club_offset + (s32)clubs))->manager;
        if (manager_address != 0) {
            s32 days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(manager_address + 62), (Person *)*(s32 *)(manager_address + 66));
            if (days_since > random_below(2000) + 1000) {
                return 6;
            }
        }
    }
    return 0;
}

// fn_0069b650 exact

void ManagerManager::carry_out_sackings()
{
    char file_type[256];
    char file_name[256];
    LinkedList *pending_sackings;
    LinkedList *pending_sackings_2;
    Person *manager;
    Club *club;
    pending_sackings = this->pending_sackings;
    if (pending_sackings != 0) {
        s32 count = 0;
        pending_sackings->current_node = pending_sackings->head_node;
        pending_sackings_2 = this->pending_sackings;
        if (pending_sackings_2->item_count > 0) {
            do {
                s32 item = pending_sackings_2->next_item();
                if (item != 0) {
                    club = &clubs[*(s32 *)(item + 2)];
                    manager = club->manager;
                    if (manager == 0) {
                        this->pending_sackings->remove_matching_item((char *)item);
                    } else {
                        this->remove_manager(club, *(s8 *)item, *(s8 *)(item + 1), 0);
                        if (is_in_running_competition(club) != 0) {
                            open_manager_vacancy(club, manager);
                        }
                        this->pending_sackings->remove_matching_item((char *)item);
                    }
                } else {
                    split_path(manager_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2b70);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                pending_sackings_2 = this->pending_sackings;
                count++;
            } while (count < pending_sackings_2->item_count);
            return;
        }
    }
    return;
}

// fn_0069b780 exact
void __stdcall forward_to_job_application_screen(u32 value)  // fn_0069b780
{
    open_job_apply_confirm_manager_screens(value);
}

// fn_0069b790 exact alone
#include "match.h"
#include "records.h"

// number 0x00800000
extern "C" u8 fine_manager[];
extern "C" u8 game_date[];
extern "C" u8 news_manager[];
extern "C" u8 staff_records[];
s32 is_national_team(s32);  // fn_0053b900
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    void clear_first_contract(s32);  // fn_004d0b50
    void clear_fine_flag(s32);  // fn_005a5960
    void remove_from_playing_squad(s32, s32);  // fn_00690730
    void remove_from_staff(s32, s32);  // fn_00690890
    void remove_manager(Club *, s8, s8, s32);  // fn_0069b790
    void announce_manager_exit(s32, s8, s8, s32, s8);  // fn_006a1b00
    void answer_all_news(s32, s32);  // fn_007874b0
    void clear_complaint(s32);  // fn_008674e0
    void clear_concern(s32);  // fn_008676d0
    s32 get_concerns();  // fn_008676f0
    void record_manager_change(s32, s32, s32);  // fn_00869aa0
};

void T::remove_manager(Club *club, s8 reason, s8 detail, s32 keep_confidence)
{
    s32 self = (s32)this;
    s8 manager_job;
    s32 person = (s32)club->manager;
    if (person != 0) {
        if ((s32)((Person *)person)->club == (s32)club) {
            manager_job = ((Person *)person)->club_job;
        } else {
            if ((s32)((Person *)person)->national_job_nation != (s32)club) {
                return;
            }
            manager_job = ((Person *)person)->national_job;
        }
        if (is_managed_by_human((s32)club, 1, 1, 0, 0) != 0) {
            ((T *)*(s32 *)news_manager)->answer_all_news(person, (s32)club);
        }
        if (is_national_team((s32)club) != 0) {
            {
                u8 text[8];
                ((T *)(person + 41))->copy_date((u32)text, (u32)game_date);
            }
        } else {
            {
                u8 text_2[8];
                ((T *)(person + 62))->copy_date((u32)text_2, (u32)game_date);
            }
        }
        if (manager_job >= 12 && (manager_job <= 13 || manager_job == 15)) {
            ((T *)self)->remove_from_playing_squad(person, (s32)club);
            ((T *)self)->remove_from_staff(person, (s32)club);
            if (is_national_team((s32)club) == 0) {
                ((T *)*(s32 *)&contract_manager_2)->clear_first_contract(person);
            }
            if (reason != 3) {
                ((T *)self)->announce_manager_exit(person, reason, detail, (s32)club, 2);
            }
            if (keep_confidence == 0) {
                ((ClubBoardStanding *)(club->id * 73 + (s32)((ManagerManager *)self)->club_records))->confidence_rating = 3500;
            }
        } else {
            ((T *)self)->remove_from_staff(person, (s32)club);
            if (is_national_team((s32)club) == 0) {
                ((T *)*(s32 *)&contract_manager_2)->clear_first_contract(person);
            }
            if (reason != 3) {
                ((T *)self)->announce_manager_exit(person, reason, detail, (s32)club, 3);
            }
            if (keep_confidence == 0) {
                ((ClubBoardStanding *)(club->id * 73 + (s32)((ManagerManager *)self)->club_records))->confidence_rating = 3500;
            }
        }
        if (reason == 2) {
            ((T *)*(s32 *)staff_records)->record_manager_change(person, (s32)club, 0);
        } else {
            ((T *)*(s32 *)staff_records)->record_manager_change(person, (s32)club, 2);
        }
        s32 fine_manager_object = *(s32 *)fine_manager;
        if (fine_manager_object != 0) {
            ((T *)fine_manager_object)->clear_fine_flag((s32)club);
        }
        if (is_national_team((s32)club) == 0) {
            s32 squad_slot = (s32)club + 215;
            s32 count = 50;
            do {
                s32 person_2 = *(s32 *)squad_slot;
                if (person_2 != 0 && *(s32 *)(person_2 + 97) != 0) {
                    s32 contract = ((T *)*(s32 *)&contract_manager_2)->find_contract(person_2);
                    if (contract != 0) {
                        if ((((T *)contract)->get_concerns() & 0x10000000) != 0) {
                            ((T *)contract)->clear_complaint(0x10000000);
                        }
                        if ((s8)(((T *)contract)->get_concerns() & 128) != 0) {
                            ((T *)contract)->clear_concern(128);
                        }
                        if ((((T *)contract)->get_concerns() & 256) != 0) {
                            ((T *)contract)->clear_concern(256);
                        }
                        if ((((StaffContracts *)contract)->complaint_flags & 0x8000000) != 0) {
                            ((T *)contract)->clear_complaint(0x8000000);
                        }
                        if ((s8)(*(s8 *)(contract + 69) & 8) != 0) {
                            ((T *)contract)->clear_complaint(8);
                        }
                        if ((((StaffContracts *)contract)->complaint_flags & 512) != 0) {
                            ((T *)contract)->clear_complaint(512);
                        }
                        if ((((StaffContracts *)contract)->complaint_flags & 1024) != 0) {
                            ((T *)contract)->clear_complaint(1024);
                        }
                        if ((((StaffContracts *)contract)->complaint_flags & 0x2000) != 0) {
                            ((T *)contract)->clear_complaint(0x2000);
                        }
                        if ((((StaffContracts *)contract)->complaint_flags & 0x10000) != 0) {
                            ((T *)contract)->clear_complaint(0x10000);
                        }
                        if ((((StaffContracts *)contract)->complaint_flags & 0x80000) != 0) {
                            ((T *)contract)->clear_complaint(0x80000);
                        }
                        if ((((StaffContracts *)contract)->complaint_flags & 0x800000) != 0) {
                            ((T *)contract)->clear_complaint(0x800000);
                        }
                    }
                }
                squad_slot += 4;
                count--;
            } while (count != 0);
        }
    }
}

// fn_0069ba50 plays alone
#include "game.h"
struct T {
    s8 would_accept_job(s32, s32, s32, s32);  // fn_0069f810
    s8 is_person_in_vacancy_list(s32);  // fn_0069fc60
};
struct Held16x1e {
    u8 gap[0x16];
    Date date;
    Date date_1e;
    Held16x1e() {}
    ~Held16x1e() {}
};
struct Bits0_3 {
    u8 field : 3;
};
struct Bits0_7 {
    u8 field : 7;
};
struct Words2 {
    u32 at[2];
};
void before() {}

s8 ManagerManager::open_manager_vacancy(Club *club, Person *previous_manager)
{
    u8 text[8];
    s8 result;
    s32 person_total_now;
    s32 person_total_after;
    s32 acting_national_team_flag;
    Person *acting_manager;
    s32 youth_team_flag;
    Nation *nation;
    s32 national_team_flag;
    s32 human_index;
    Person *human_manager;
    Club *human_manager_club;
    ListNode *saved_current_node;
    LinkedList *vacancies;
    s16 wrapped_appointment_day;
    s32 zero_value;
    Person *appointee;
    Person *appointee_slot;
    Person *appointee_list;
    Club *appointee_club;
    s16 wrapped_opening_day;
    s16 opening_day_of_year;
    Person *stand_in_again;
    Club *stand_in_club;
    Competition *stand_in_division;
    Nation *stand_in_club_nation;
    Person *chosen_stand_in;
    Person *stand_in;
    Person *stand_in_slot;
    s32 candidate_index;
    Person *stand_in_list;
    s8 stand_in_job;
    s8 is_first_candidate;
    Person *first_coach;
    s16 preseason_wrapped_day;
    s16 preseason_opening_day;
    s32 start_date_bits;
    u16 current_year;
    u16 start_date_year;
    s32 first_human_id;
    s32 random_search_total;
    s32 attempt_count;
    Person *random_person;
    Person *random_person_slot;
    s32 random_person_index;
    Person *random_person_list;
    s32 best_random_search_score;
    s32 random_search_score;
    s32 contract_index_offset;
    Person *assistant_manager;
    s32 no_candidate_id;
    s32 person_total;
    s32 search_index;
    s32 best_full_search_score;
    s32 full_search_score;
    Person *candidate;
    s8 *candidate_contract;
    s8 candidate_job;
    Nation *candidate_nation;
    Nation *club_nation;
    s32 human_slot_start;
    s32 club_id;
    Held16x1e vacancy_record;
    zero_value = 0;
    best_full_search_score = -0xf4240;
    national_team_flag = is_national_team(club);
    result = national_team_flag;
    if (national_team_flag != 0 || club->division != 0 || club->reputation >= 0x1388) {
        if (is_national_team(club) != 0) {
            if (is_youth_national_team(club) != 0) {
                nation = club->nation;
                result = (s32)nation;
                if (nation->number_of_staff <= 1000) {
                    return result;
                }
            }
            youth_team_flag = is_youth_national_team(club);
            result = youth_team_flag;
            if (youth_team_flag == 0 && club->nation->number_of_staff <= 100) {
                return result;
            }
        }
        club_id = club->id;
        no_candidate_id = -1;
        *(s32 *)((u8 *)&vacancy_record + 14) = club_id;
        *(s32 *)((u8 *)&vacancy_record + 6) = -1;
        this->club_records[club_id].confidence_rating = 0x1388;
        this->club_records[club->id].short_term_confidence = 0x1388;
        this->club_records[club->id].medium_term_confidence = 0x1388;
        this->club_records[club->id].long_term_confidence = 0x1388;
        this->club_records[club->id].association_request_count = 0;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 14) = 16;
        this->club_records[club->id].field_10 = 0;
        this->club_records[club->id].fan_mood = 0;
        this->club_records[club->id].transfer_dealings_score = 0;
        this->club_records[club->id].field_16 = 0;
        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags & 254;
        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags & 253;
        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags & 251;
        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags & 247;
        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags & 239;
        this->club_records[club->id].board_request_count = 0;
        this->club_records[club->id].request_flags = this->club_records[club->id].request_flags & 225;
        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags & 223;
        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags & 191;
        this->club_records[club->id].status_flags = ((Bits0_7 *)&this->club_records[club->id].status_flags)->field;
        this->club_records[club->id].granted_transfer_funds = 0;
        this->club_records[club->id].wage_budget_increase = 0;
        this->club_records[club->id].request_flags = this->club_records[club->id].request_flags & 254;
        this->club_records[club->id].discipline_counters = ((Bits0_3 *)&this->club_records[club->id].discipline_counters)->field;
        if (previous_manager != 0) {
            *(s32 *)((u8 *)&vacancy_record + 10) = previous_manager->id;
        } else {
            *(s32 *)((u8 *)&vacancy_record + 10) = -1;
        }
        person_total = person_count;
        candidate = persons;
        if (person_total > 0) {
            *(s32 *)text = 0;
            search_index = 0;
            do {
                if (candidate->non_player != 0) {
                    human_slot_start = person_total - 16;
                    if ((search_index < human_slot_start || candidate->classification != 0) && previous_manager != candidate && (search_index < human_slot_start || is_national_team(club) == 0 || candidate->nation == club->nation || candidate->non_player->world_reputation >= 4000) && (search_index < person_count - 16 || is_in_running_competition(club) != 0) && (s8)(*(s8 *)(*(s32 *)text + (s32)person_contract_index + 11) & 48) == 0 && contract_manager_2->find_second_contract(candidate) == 0 && ((T *)this)->is_person_in_vacancy_list((s32)candidate) == 0) {
                        club_nation = club->nation;
                        if (club_nation != 0) {
                            candidate_nation = candidate->nation;
                            if (candidate_nation != 0 && (club_nation == candidate_nation || candidate->non_player->current_reputation >= 3750) && (club_nation->region == candidate_nation->region || candidate->non_player->world_reputation >= 0x109a && club->reputation >= 0x128e) && ((T *)this)->would_accept_job((s32)candidate, (s32)club, 0, 0x400c0000) != 0) {
                                if (!(candidate->player != 0 && candidate->club != 0 && ((candidate_job = candidate->club_job) == 11 || candidate_job == 12 || candidate_job == 13 || candidate_job == 15) && (candidate_contract = (s8 *)contract_manager_2->find_contract(candidate)) != 0 && (candidate_contract[73] != 0 || candidate_contract[32] == 0))) {
                                    if (is_national_team(club) == 0 || candidate->club_job == 5) {
                                        full_search_score = rate_manager_candidate(candidate, club, 0, 5);
                                        if (full_search_score > best_full_search_score) {
                                            *(s32 *)((u8 *)&vacancy_record + 6) = search_index;
                                            *(s32 *)((u8 *)&vacancy_record + 18) = best_full_search_score;
                                            best_full_search_score = full_search_score;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                person_total = person_count;
                search_index++;
                candidate++;
                *(s32 *)text += 79;
            } while (search_index < person_total);
            no_candidate_id = -1;
        }
        if (*(s32 *)((u8 *)&vacancy_record + 6) == no_candidate_id) {
            assistant_manager = club->assistant_manager;
            is_first_candidate = 1;
            if (assistant_manager != 0) {
                *(s32 *)((u8 *)&vacancy_record + 6) = assistant_manager->id;
            } else {
                first_coach = club->coaches[0];
                if (first_coach != 0) {
                    *(s32 *)((u8 *)&vacancy_record + 6) = first_coach->id;
                } else {
                    candidate_index = (s32)previous_manager;
                    while (1) {
                        while (1) {
                            if (is_first_candidate != 0) {
                                candidate_index = person_count - 17;
                                is_first_candidate = 0;
                                *(s32 *)text = candidate_index;
                                *(s32 *)((u8 *)&vacancy_record + 6) = candidate_index;
                            } else {
                                candidate_index--;
                                if (candidate_index < 0) {
                                    candidate_index = person_count - 16;
                                }
                                if (candidate_index != *(s32 *)text) {
                                    *(s32 *)((u8 *)&vacancy_record + 6) = candidate_index;
                                } else {
                                    if (is_youth_national_team(club) != 0) {
                                        result = print_to_text(text_buffer, open_manager_vacancy_text_1, club->name);
                                        return result;
                                    }
                                    result = print_to_text(text_buffer, open_manager_vacancy_text_2, club->name);
                                    return result;
                                }
                            }
                            if ((s8)(((PersonContractIndex *)person_contract_index)[candidate_index].retirement_flags & 48) != 0) {
                                *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                            } else if (candidate_index >= person_count - 16) {
                                *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                            } else {
                                stand_in_list = persons;
                                stand_in_slot = &stand_in_list[candidate_index];
                                stand_in = stand_in_slot;
                                if (stand_in_slot->non_player != 0) {
                                    stand_in_job = stand_in->club_job;
                                    if (stand_in_job == 0 || stand_in_job == 11 || stand_in_job == 12 || stand_in_job == 5 || stand_in_job == 8 || stand_in_job == 15 || stand_in_job == 7 || stand_in_job == 6) {
                                        if (contract_manager_2->find_second_contract(stand_in) != 0) {
                                            *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                                            continue;
                                        }
                                        if (((T *)this)->is_person_in_vacancy_list((s32)&persons[*(s32 *)((u8 *)&vacancy_record + 6)]) != 0) {
                                            *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                                            continue;
                                        }
                                        chosen_stand_in = &persons[*(s32 *)((u8 *)&vacancy_record + 6)];
                                        if (chosen_stand_in->national_job_nation == 0 || chosen_stand_in->national_job != 5) {
                                            break;
                                        }
                                    }
                                }
                                *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                            }
                        }
                        if (is_national_team(club) == 0) {
                            stand_in_again = &persons[*(s32 *)((u8 *)&vacancy_record + 6)];
                            stand_in_club = stand_in_again->club;
                            if (stand_in_club != 0 && (((stand_in_club_nation = stand_in_club->nation) != 0 && stand_in_club_nation->league_selected != 0 && (stand_in_division = stand_in_club->division) != 0 && *(s32 *)((s32)competition_objects + stand_in_division->id * 4) != 0) || stand_in_club->reputation > 0x1964) && stand_in_again->club_job == 5) {
                                *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                                continue;
                            }
                        }
                        *(s32 *)((u8 *)&vacancy_record + 18) = 100;
                        if (*(s32 *)((u8 *)&vacancy_record + 6) != -1) {
                            break;
                        }
                    }
                    zero_value = 0;
                }
            }
        }
        *(s8 *)((u8 *)&vacancy_record + 1) = 0;
        *(s8 *)&vacancy_record = 0;
        *(s32 *)((u8 *)&vacancy_record + 2) = -1;
        if (is_national_team(club) != 0 || club->reputation > 0x1194 && club->reputation > random_below(2000) + 0x1194) {
            random_search_total = person_count;
            best_random_search_score = -0xf4240;
            *(s32 *)text = 0;
            if (random_search_total > 0) {
                contract_index_offset = 0;
                do {
                    random_person_index = random_below(random_search_total);
                    random_person_list = persons;
                    random_person_slot = &random_person_list[random_person_index];
                    random_person = random_person_slot;
                    if (random_person_slot->non_player != 0 && previous_manager != random_person && (s8)(*(s8 *)(contract_index_offset + (s32)person_contract_index + 11) & 48) == 0 && ((T *)this)->would_accept_job((s32)random_person, (s32)club, 0x33333333, 0x40093333) != 0 && (random_person->id < person_count - 16 || random_person->classification != 0) && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&random_person->joined_club, (Person *)random_person->joined_club.leap) >= 150 && ((T *)this)->is_person_in_vacancy_list((s32)random_person) == 0) {
                        random_search_score = rate_manager_candidate(random_person, club, 0, 5);
                        if (random_search_score > best_random_search_score) {
                            *(s8 *)&vacancy_record = 1;
                            *(s32 *)((u8 *)&vacancy_record + 2) = random_person->id;
                            best_random_search_score = random_search_score;
                        }
                    }
                    random_search_total = person_count;
                    attempt_count = *(s32 *)text + 1;
                    contract_index_offset += 79;
                    *(s32 *)text = attempt_count;
                } while (attempt_count < random_search_total);
            }
            zero_value = 0;
        }
        first_human_id = person_count - 16;
        if (persons[*(s32 *)((u8 *)&vacancy_record + 6)].id >= first_human_id && (s32)previous_manager != zero_value && previous_manager->id < first_human_id) {
            add_disliked_club(previous_manager, club, 1);
        }
        *(Words2 *)text = *(Words2 *)&game_start_date;
        start_date_bits = *(s32 *)text;
        start_date_year = *(u16 *)&text[2];
        current_year = game_year;
        if ((start_date_year > current_year || start_date_year >= current_year && (s16)start_date_bits > game_date.day != zero_value) && is_youth_national_team(club) == 0) {
            *(s16 *)((u8 *)&vacancy_record + 32) = game_start_year;
            preseason_opening_day = random_below(7) + *(s32 *)&game_start_date + 1;
            *(s16 *)((u8 *)&vacancy_record + 30) = preseason_opening_day;
            if (preseason_opening_day > 364) {
                preseason_wrapped_day = random_below(5);
                *(s16 *)((u8 *)&vacancy_record + 32) += 1;
                *(s16 *)((u8 *)&vacancy_record + 30) = preseason_wrapped_day;
            }
            *(s16 *)((u8 *)&vacancy_record + 24) = *(s16 *)((u8 *)&vacancy_record + 32);
            *(s16 *)((u8 *)&vacancy_record + 22) = random_below(7) + *(s32 *)((u8 *)&vacancy_record + 30) + 1;
            if (random_below(200) == 0) {
                *(s16 *)((u8 *)&vacancy_record + 22) += random_below(20);
            }
        } else {
            *(s16 *)((u8 *)&vacancy_record + 32) = game_year;
            opening_day_of_year = random_below(3) + *(s32 *)&game_date + 1;
            *(s16 *)((u8 *)&vacancy_record + 30) = opening_day_of_year;
            if (opening_day_of_year > 364) {
                wrapped_opening_day = random_below(5);
                *(s16 *)((u8 *)&vacancy_record + 32) += 1;
                *(s16 *)((u8 *)&vacancy_record + 30) = wrapped_opening_day;
            }
            *(s16 *)((u8 *)&vacancy_record + 24) = *(s16 *)((u8 *)&vacancy_record + 32);
            appointee_club = persons[*(s32 *)((u8 *)&vacancy_record + 6)].club;
            if ((s32)appointee_club != zero_value && is_managed_by_human(appointee_club, zero_value, 1, (Person *)zero_value, zero_value) != 0) {
                appointee_list = persons;
                appointee_slot = &appointee_list[*(s32 *)((u8 *)&vacancy_record + 6)];
                appointee = appointee_slot;
                if (appointee_slot->club_job != 5) {
                    announce_job_change(appointee, club);
                    *(s16 *)((u8 *)&vacancy_record + 22) = random_below(5) + *(s32 *)((u8 *)&vacancy_record + 30) + 10;
                }
            }
            if ((s32)previous_manager != zero_value && previous_manager->id >= person_count - 16) {
                *(s16 *)((u8 *)&vacancy_record + 22) = random_below(5) + *(s32 *)((u8 *)&vacancy_record + 30) + 7;
            } else {
                *(s16 *)((u8 *)&vacancy_record + 22) = random_below(5) + *(s32 *)((u8 *)&vacancy_record + 30) + 4;
            }
            if (random_below(500) == 0) {
                *(s16 *)((u8 *)&vacancy_record + 22) += random_below(20);
            }
        }
        if (*(s16 *)((u8 *)&vacancy_record + 22) > 364) {
            wrapped_appointment_day = random_below(5) + 4;
            *(s16 *)((u8 *)&vacancy_record + 24) += 1;
            *(s16 *)((u8 *)&vacancy_record + 22) = wrapped_appointment_day;
        }
        vacancies = this->vacancies;
        saved_current_node = vacancies->current_node;
        vacancies->append_item((u32)&vacancy_record, 38);
        this->vacancies->current_node = saved_current_node;
        acting_manager = get_acting_manager(club);
        result = (s32)acting_manager;
        if (acting_manager == 0) {
            result = is_in_running_competition(club);
            if (result != 0) {
                acting_national_team_flag = is_national_team(club);
                result = acting_national_team_flag;
                if (acting_national_team_flag == 0) {
                    person_total_after = person_count;
                    result = person_total_after;
                    human_index = person_total_after - 16;
                    if (human_index < person_total_after) {
                        do {
                            human_manager = &persons[human_index];
                            if (human_manager->classification != 0 && human_managers->get_holiday_value(human_manager) != 0 && human_managers->get_match_option(1, human_manager) != 0) {
                                human_manager_club = human_manager->club;
                                if (human_manager_club == 0 || human_manager_club->reputation < club->reputation) {
                                    apply_for_vacancy(club, human_manager);
                                }
                            }
                            person_total_now = person_count;
                            result = person_total_now;
                            human_index++;
                        } while (human_index < person_total_now);
                    }
                }
            }
        }
    }
    return result;
}

// fn_0069c540 exact
struct T {
    s8 would_accept_job(s32, s32, s32, s32);  // fn_0069f810
    s8 is_person_in_vacancy_list(s32);  // fn_0069fc60
};

s32 ManagerManager::find_best_candidate_score(Club *club, Person *excluded)
{
    s32 best_score;
    s32 result;
    s32 index;
    Person *person;
    Club *contract;
    s8 club_job;
    Nation *nation;
    Nation *nation_2;
    index = 0;
    best_score = -0x2710;
    person = persons;
    best_score = -0x2710;
    for (; index < person_count; index++, person++) {
        if (person->non_player != 0 && (index < person_count - 16 || person->classification != 0) && excluded != person && (s8)(((PersonContractIndex *)person_contract_index)[index].retirement_flags & 48) == 0 && contract_manager_2->find_second_contract(person) == 0 && ((T *)this)->is_person_in_vacancy_list((s32)person) == 0) {
            nation_2 = club->nation;
            nation = person->nation;
            if ((nation_2 == nation || person->non_player->current_reputation >= 3750) && nation_2 != 0 && nation != 0 && (nation_2->region == nation->region || person->non_player->world_reputation >= 0x109a && club->reputation >= 0x128e)) {
                if (person->player != 0 && person->club != 0) {
                    club_job = person->club_job;
                    if (club_job == 11 || club_job == 12 || club_job == 13 || club_job == 15) {
                        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
                        if (contract != 0 && contract->short_name[17] != 0) {
                            continue;
                        }
                    }
                }
                if (((T *)this)->would_accept_job((s32)person, (s32)club, 0, 0x400c0000) != 0) {
                    result = rate_manager_candidate(person, club, 0, 5);
                    if (result > best_score) {
                        best_score = result;
                    }
                }
            }
        }
    }
    return best_score;
}

// fn_0069c6b0 exact
u32 ManagerManager::format_board_reply_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char out[5000];
    Club *club;
    if (full_text == 0) {
        s32 club_index = news->get_value(0);
        if ((s8)news->get_value(1) != 0) {
            {
                format_text(out, board_reply_news_text_1, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
            }
        } else {
            {
                format_text(out, board_reply_news_text_2, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
            }
        }
        club = &clubs[club_index];
    } else {
        s32 club_index_2 = news->get_value(0);
        if ((s8)news->get_value(1) != 0) {
            {
                format_text(out, board_reply_news_text_3, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[club_index_2].name);
            }
        } else {
            {
                format_text(out, board_reply_news_text_4, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[club_index_2].name);
            }
        }
        club = &clubs[club_index_2];
    }
    comp_text->add_replacement(club->name, 2005, (s32)club);
    {
        return comp_text->set_text(out);
    }
}

// fn_0069c7e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

void ManagerManager::send_job_approach_news(u32 *person, u32 *current_club, u32 *target_club)
{
    ManagerManager *unused_this = this;
    u8 scratch__0[4];
    Message o_scratch_4(0x1390u, 0u);
    Club *v = (Club *)*person;
    ((NewsObject *)&o_scratch_4)->set_value(0u, (s32)v);
    v = (Club *)*current_club;
    ((NewsObject *)&o_scratch_4)->set_value(1u, (s32)v);
    v = (Club *)*target_club;
    ((NewsObject *)&o_scratch_4)->set_value(2u, (s32)v);
    PersonName *p = (PersonName *)*(person + 1);
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch_4)->set_value(3u, (s32)v);
    p = (PersonName *)*(person + 2);
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch_4)->set_value(4u, (s32)v);
    p = (PersonName *)*(person + 3);
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch_4)->set_value(5u, (s32)v);
    s32 g = person_count;
    v = (Club *)*person;
    if ((s32)v >= g - 0x10) {
        p = (PersonName *)*(person + 1);
        *(u8 *)&scratch__0 = 7u;
        ((NewsObject *)&o_scratch_4)->set_text_value((s8)7, p, (s32)&scratch__0);
        ((NewsObject *)&o_scratch_4)->set_value(6u, (u32)(s32)(s8)*(u8 *)&scratch__0);
        p = (PersonName *)*(person + 2);
        ((NewsObject *)&o_scratch_4)->set_text_value((s8)*(u8 *)&scratch__0, p, (s32)&scratch__0);
    }
    news_manager->deliver_news((char *)&o_scratch_4, (Person *)person, 0u);
}

// fn_0069c910 exact
char *ManagerManager::format_board_rumour_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    Club *club;
    s8 short_name_gender;
    s32 person_index = news->get_value(0);
    s32 club_index = news->get_value(1);
    s32 rumour_kind = news->get_value(2);
    club = &clubs[club_index];
    if (full_text != 0) {
        switch ((rumour_kind + person_index) % 3) {
        case 0:
            format_text(text_buffer, board_rumour_news_text_1, club->short_name_gender, club->short_name_gender, club->short_name);
            break;
        case 1:
            short_name_gender = club->short_name_gender;
            format_text(text_buffer, board_rumour_news_text_2, short_name_gender, short_name_gender, club->short_name);
            break;
        default:
            short_name_gender = club->short_name_gender;
            format_text(text_buffer, board_rumour_news_text_3, short_name_gender, short_name_gender, club->short_name);
            break;
        }
    } else {
        format_text(text_buffer, board_rumour_news_text_4);
    }
    comp_text->set_text(text_buffer);
    return comp_text->add_replacement(club->short_name, 2005, (s32)club);
}

// fn_0069ca00 plays
struct T {

};
struct Held16x1e { u8 gap[0x16]; Date date; Date date_1e; Held16x1e() {} ~Held16x1e() {} };
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
void before() {}

void ManagerManager::apply_for_vacancy(Club *club, Person *person)
{
    s32 confidence_for_large_cut;
    s32 second_rating_large_cut;
    s32 third_rating_large_cut;
    s32 confidence_for_small_cut;
    s32 second_rating_small_cut;
    s32 third_rating_small_cut;
    s32 fourth_rating_large_cut;
    s32 fourth_rating_small_cut;
    s32 application_rating;
    LinkedList *vacancies;
    s32 item;
    s32 compared_rating;
    s32 person_id;
    s32 recent_history_match;
    s32 club_history_3;
    s32 history_item;
    s32 second_scan_count;
    s32 first_scan_count;
    NonPlayer *non_player;
    NonPlayer *current_reputation_record;
    NonPlayer *home_reputation_record;
    double reduced_rating;
    s32 fourth_rating_address;
    char *fourth_records_small;
    s32 fourth_offset_small;
    char *fourth_records_large;
    s32 fourth_offset_large;
    s32 third_address_small;
    char *third_records_small;
    s32 third_offset_small;
    s32 second_address_small;
    char *second_records_small;
    s32 second_offset_small;
    s32 confidence_address;
    char *confidence_records;
    s32 confidence_row_offset;
    Club *person_club;
    s32 board_confidence;
    s32 third_address_large;
    char *third_records_large;
    s32 third_offset_large;
    s32 second_address_large;
    char *second_records_large;
    s32 second_offset_large;
    s8 loyalty;
    Held16x1e vacancy_copy;
    if (person->club != 0 && random_below(4) != 0) {
        if (is_national_team(club) == 0) {
            if (person->club != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 180) {
                loyalty = person->loyalty;
                if (loyalty > 1) {
                    person->loyalty = loyalty - 1;
                }
                if (random_below(person->loyalty / 3) == 0) {
                    send_job_approach_news((u32 *)person, (u32 *)person->club, (u32 *)club);
                }
            } else if (random_below(person->loyalty + 5) == 0) {
                send_job_approach_news((u32 *)person, (u32 *)person->club, (u32 *)club);
            }
            person_club = person->club;
            confidence_records = (char *)this->club_records;
            confidence_row_offset = person_club->id * 73;
            board_confidence = ((ClubBoardStanding *)(confidence_row_offset + (s32)confidence_records))->confidence_rating;
            confidence_address = confidence_row_offset + (s32)confidence_records + 6;
            if (person_club->reputation > club->reputation) {
                confidence_for_large_cut = board_confidence;
                *(s16 *)confidence_address = (s32)((double)confidence_for_large_cut * 0.9);
                second_offset_large = person->club->id * 73;
                second_records_large = (char *)this->club_records;
                second_address_large = second_offset_large + (s32)second_records_large + 8;
                second_rating_large_cut = ((ClubBoardStanding *)(second_offset_large + (s32)second_records_large))->short_term_confidence;
                *(s16 *)second_address_large = (s32)((double)second_rating_large_cut * 0.75);
                third_offset_large = person->club->id * 73;
                third_records_large = (char *)this->club_records;
                third_address_large = third_offset_large + (s32)third_records_large + 10;
                third_rating_large_cut = ((ClubBoardStanding *)(third_offset_large + (s32)third_records_large))->medium_term_confidence;
                *(s16 *)third_address_large = (s32)((double)third_rating_large_cut * 0.9);
                fourth_offset_large = person->club->id * 73;
                fourth_records_large = (char *)this->club_records;
                fourth_rating_address = fourth_offset_large + (s32)fourth_records_large + 12;
                fourth_rating_large_cut = ((ClubBoardStanding *)(fourth_offset_large + (s32)fourth_records_large))->long_term_confidence;
                reduced_rating = (double)fourth_rating_large_cut * 0.9;
            } else {
                confidence_for_small_cut = board_confidence;
                *(s16 *)confidence_address = (s32)((double)confidence_for_small_cut * 0.975);
                second_offset_small = person->club->id * 73;
                second_records_small = (char *)this->club_records;
                second_address_small = second_offset_small + (s32)second_records_small + 8;
                second_rating_small_cut = ((ClubBoardStanding *)(second_offset_small + (s32)second_records_small))->short_term_confidence;
                *(s16 *)second_address_small = (s32)((double)second_rating_small_cut * 0.95);
                third_offset_small = person->club->id * 73;
                third_records_small = (char *)this->club_records;
                third_address_small = third_offset_small + (s32)third_records_small + 10;
                third_rating_small_cut = ((ClubBoardStanding *)(third_offset_small + (s32)third_records_small))->medium_term_confidence;
                *(s16 *)third_address_small = (s32)((double)third_rating_small_cut * 0.975);
                fourth_offset_small = person->club->id * 73;
                fourth_records_small = (char *)this->club_records;
                fourth_rating_address = fourth_offset_small + (s32)fourth_records_small + 12;
                fourth_rating_small_cut = ((ClubBoardStanding *)(fourth_offset_small + (s32)fourth_records_small))->long_term_confidence;
                reduced_rating = (double)fourth_rating_small_cut * 0.975;
            }
            *(s16 *)fourth_rating_address = (s32)reduced_rating;
            *(s32 *)((u8 *)&vacancy_copy + 2) = *(s32 *)((u8 *)&vacancy_copy + 6);
            if (*(s8 *)&vacancy_copy == 0) {
                *(s8 *)&vacancy_copy = 1;
            }
            ((ClubRecords2 *)((s32)&this->club_records[person->club->id] + 32))->copy_date(&game_date);
        }
    }
    if (person->id >= person_count - 16) {
        home_reputation_record = person->non_player;
        if (home_reputation_record->home_reputation < 1500) {
            home_reputation_record->home_reputation = 1500;
        }
        current_reputation_record = person->non_player;
        if (current_reputation_record->current_reputation < 1250) {
            current_reputation_record->current_reputation = 1250;
        }
        non_player = person->non_player;
        if (non_player->world_reputation < 250) {
            non_player->world_reputation = 250;
        }
    }
    if (person->non_player != 0) {
        application_rating = rate_manager_candidate(person, club, 0, 5);
    } else {
        application_rating = -0x3d090;
    }
    first_scan_count = 0;
    this->vacancies->current_node = this->vacancies->head_node;
    if (this->vacancies->item_count > 0) {
        while (1) {
            item = this->vacancies->next_item();
            if (item == 0) {
                REPORT_ERROR(manager_manager_source, 0x307e);
                return;
            }
            if (*(s32 *)(item + 14) != club->id) {
                first_scan_count++;
                if (first_scan_count >= this->vacancies->item_count) {
                    break;
                }
            } else {
                memcpy((s32 *)&vacancy_copy, (s32 *)item, 38);
                goto otherwise;
            }
        }
    }
    open_manager_vacancy(club, 0);
    second_scan_count = 0;
    this->vacancies->current_node = this->vacancies->head_node;
    if (this->vacancies->item_count > 0) {
        while (1) {
            item = this->vacancies->next_item();
            if (item == 0) {
                REPORT_ERROR(manager_manager_source, 0x3099);
                return;
            }
            if (*(s32 *)(item + 14) != club->id) {
                second_scan_count++;
                if (second_scan_count >= this->vacancies->item_count) {
                    break;
                }
            } else {
                memcpy((s32 *)&vacancy_copy, (s32 *)item, 38);
                goto otherwise;
            }
        }
    }
    REPORT_ERROR(manager_manager_source, 0x30a8);
    return;
otherwise:;
    if (*(s32 *)(item + 10) == person->id) {
        club_history_3 = (s32)staff_records->get_club_history(club, 0);
        if (club_history_3 != 0) {
            *(s32 *)(club_history_3 + 10) = (s32)((LinkedList *)club_history_3)->tail_node;
            history_item = (s32)((LinkedList *)club_history_3)->previous_item();
            recent_history_match = 0;
            if (history_item != 0) {
                do {
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)history_item, (Person *)((Date *)history_item)->leap) < 180 && *(s8 *)(history_item + 8) == -106 && *(s32 *)(history_item + 9) == person->id) {
                        recent_history_match = 1;
                        goto go_on;
                    }
                    history_item = (s32)((LinkedList *)club_history_3)->previous_item();
                } while (history_item != 0);
                recent_history_match = 0;
            }
        go_on:;
            ((CompScreens *)club_history_3)->delete_all_items();
            delete_object(club_history_3);
            if ((s8)recent_history_match != 0) {
                Message message(0x1773, 0);
                ((NewsObject *)&message)->set_value(0, club->id);
                ((NewsObject *)&message)->set_value(1, 1);
                news_manager->deliver_news((char *)&message, person, 0);
                return;
            }
        }
        Message o_frame_1f4(0x1773, 0);
        ((NewsObject *)&o_frame_1f4)->set_value(0, club->id);
        ((NewsObject *)&o_frame_1f4)->set_value(1, 0);
        news_manager->deliver_news((char *)&o_frame_1f4, person, 0);
    } else {
        Message message_2(0x1773, 0);
        ((NewsObject *)&message_2)->set_value(0, club->id);
        ((NewsObject *)&message_2)->set_value(1, 0);
        news_manager->deliver_news((char *)&message_2, person, 0);
    }
    compared_rating = application_rating;
    if (compared_rating > *(s32 *)((u8 *)&vacancy_copy + 18)) {
        person_id = person->id;
        if (person_id == 0 != *(s32 *)(item + 6)) {
            vacancies = this->vacancies;
            *(s32 *)((u8 *)&vacancy_copy + 6) = person_id;
            *(s32 *)((u8 *)&vacancy_copy + 18) = compared_rating;
            vacancies->remove_matching_item((char *)item);
            this->vacancies->append_item((u32)&vacancy_copy, 38);
        }
    }
}

// fn_0069d060 plays alone
#include "game.h"
#pragma pack(1)

void ManagerManager::fix_missing_jobs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 count;
    Club *club;
    Club *name;
    s32 vacancies;
    s32 item;
    s32 club_count_2;
    club = clubs;
    club_count_2 = club_count;
    frame.out_info = 0;
    if (club_count_2 > 0) {
        name = (Club *)club->name;
        count = 0;
        do {
            if (get_acting_manager(club) == 0 && is_in_running_competition(club) != 0 && (get_linked_club(club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                vacancies = 0;
                this->vacancies->current_node = this->vacancies->head_node;
                if (this->vacancies->item_count > 0) {
                    while (1) {
                        item = this->vacancies->next_item();
                        if (item == 0) {
                            REPORT_ERROR(manager_manager_source, 0x311e);
                            return;
                        }
                        if (*(s32 *)(item + 14) == club->id) {
                            break;
                        }
                        vacancies++;
                        if (vacancies >= this->vacancies->item_count) {
                            break;
                        }
                    }
                }
                if (this->vacancies->item_count <= 0 || vacancies >= this->vacancies->item_count) {
                    print_to_text(text_buffer, fix_missing_jobs_text_1, name);
                    open_manager_vacancy(club, 0);
                }
            }
            count++;
            club++;
            name++;
        } while (count < club_count);
    }
}

// fn_0069d1b0 plays
struct T {
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
    s32 rate_manager_candidate(Person *, Club *, Person *, s8);  // fn_0069d1b0
};
struct Held0tc { Date date; u8 rest[0x4]; Held0tc() {} ~Held0tc() {} };
struct Held10t29 { u8 gap[0x10]; Date date; u8 rest[0x5d]; Held10t29() {} ~Held10t29() {} };
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)
void before() {}

s32 T::rate_manager_candidate(Person *person, Club *club, Person *chairman, s8 job)
{
    char unused_4[32];
    double club_favour_base[1];
    double chairman_favour_base[1];
    s32 language_level;
    s32 own_world_reputation;
    s32 world_reputation_2;
    s32 world_reputation_3;
    s32 foreigner_club_reputation;
    s32 local_coach_world_reputation;
    s32 other_role_world_reputation;
    s32 world_reputation_6;
    s32 abroad_world_reputation;
    double wide_style_tolerance[1];
    double chairman_favour_floor[1];
    double club_favour_floor[1];
    s32 standard_shortfall;
    s32 home_floor_score;
    Nation *nation;
    s8 club_development;
    Nation *nation_2;
    s32 candidate_development;
    Nation *professionalism_or_nation;
    Nation *candidate_nation;
    s32 national_team_address;
    Club *current_club;
    Nation *language_nation;
    s32 role_code;
    u8 national_role;
    u8 club_role;
    Competition *division;
    Club *candidate_employer;
    NonPlayer *modest_staff;
    s16 top_club_reputation;
    NonPlayer *clubless_staff;
    Club *candidate_club;
    Nation *top_club_nation;
    s16 chairman_view_reputation;
    Nation *human_club_nation;
    double home_floor;
    double human_adjusted_score;
    s32 candidate_score;
    double standard_penalty;
    double professionalism_bonus;
    double professionalism_margin;
    double attribute_score;
    double chairman_boosted_score;
    double club_boosted_score;
    NonPlayer *candidate_staff;
    double club_favour_score;
    double chairman_favour_score;
    s8 motivating;
    NonPlayer *candidate_attributes;
    s8 man_handling;
    s8 judging_potential;
    s8 judgement;
    s8 coaching;
    NonPlayer *candidate_style;
    NonPlayer *chairman_style;
    double style_tolerance;
    double style_tolerance_hundred;
    s32 chairman_patience;
    s32 capped_ability_gap;
    s32 ability_gap;
    double age_adjusted_score;
    s8 candidate_age;
    double age_base_score;
    s32 attacking_difference;
    s8 coaching_goalkeepers;
    double tactics_bonus;
    s32 hiring_standard_address;
    s8 best_league_standard;
    s8 league_standard;
    Nation *current_club_nation;
    Club *foreign_current_club;
    Nation *hiring_nation;
    s16 hiring_reputation;
    double scaled_score;
    s32 reputation_gap;
    double reputation_factor;
    double reputation_share;
    double world_reputation_value;
    double world_reputation_factor;
    u32 role_case;
    u32 job_case;
    if (person->non_player != 0) {
        if (chairman == 0 || chairman->non_player == 0) {
            chairman = (Person *)((s32)club->chairman);
            if (chairman == 0 || chairman->non_player == 0) {
                chairman = 0;
            }
        }
        candidate_age = *(s8 *)&person->age;
        club_role = person->club_job;
        if (club_role != 0) {
            role_code = club_role;
        } else {
            national_role = person->national_job;
            role_code = national_role;
            if (national_role == 0) {
                role_code = 11;
            }
        }
        if (chairman != 0) {
            candidate_score = get_reputation_seen_by(person, chairman, 1);
        } else {
            Held10t29 placeholder_chairman;
            {
                Date unused;
                {
                    Held0tc unused_2;
                    {
                        Date o_frame_4e;
                        Date unused_3;
                    }
                }
            }
            *(s32 *)((u8 *)&placeholder_chairman + 26) = (s32)club->nation;
            *(s32 *)((u8 *)&placeholder_chairman + 105) = 0;
            *(s32 *)((u8 *)&placeholder_chairman + 97) = 0;
            *(s32 *)((u8 *)&placeholder_chairman + 30) = 0;
            *(s32 *)((u8 *)&placeholder_chairman + 57) = (s32)club;
            *(s32 *)&placeholder_chairman = 0;
            candidate_score = get_reputation_seen_by(person, (Person *)&placeholder_chairman, 1);
        }
        candidate_staff = person->non_player;
        if (candidate_staff != 0 && ((s8)role_code == 12 || (s8)role_code == 5) && club->reputation > 0x109a) {
            candidate_score = candidate_staff->current_ability * 25 + candidate_score;
            if (candidate_staff->world_reputation > 3250) {
                candidate_score = candidate_staff->potential_ability * 5 + candidate_score;
            }
        }
        if ((s32)person->club == (s32)club) {
            if (person->id >= person_count - 16) {
                candidate_score += 100;
            } else {
                candidate_score += person->loyalty * person->loyalty;
            }
        }
        if (does_club_favour_person(person, club) != 0) {
            club_favour_score = (double)candidate_score;
            club_favour_base[0] = club_favour_score;
            club_boosted_score = club_favour_score * 1.1;
            club_favour_floor[0] = club_favour_base[0] + 2000.0;
            if (club_boosted_score <= club_favour_floor[0]) {
                club_boosted_score = club_favour_floor[0];
                candidate_score = (s32)club_boosted_score;
            } else {
                candidate_score = (s32)club_boosted_score;
            }
        } else if (does_club_dislike_person(person, club) != 0) {
            club_boosted_score = (double)candidate_score * 0.25;
            candidate_score = (s32)club_boosted_score;
        }
        if (is_favourite_person_of(person, chairman) != 0) {
            chairman_favour_score = (double)candidate_score;
            chairman_favour_base[0] = chairman_favour_score;
            chairman_boosted_score = chairman_favour_score * 1.1;
            chairman_favour_floor[0] = chairman_favour_base[0] + 2000.0;
            if (chairman_boosted_score <= chairman_favour_floor[0]) {
                chairman_boosted_score = chairman_favour_floor[0];
                candidate_score = (s32)chairman_boosted_score;
            } else {
                candidate_score = (s32)chairman_boosted_score;
            }
        } else if (is_disliked_person_of(person, chairman) != 0) {
            chairman_boosted_score = (double)candidate_score * 0.25;
            candidate_score = (s32)chairman_boosted_score;
        }
        job_case = job - 5;
        switch ((s32)job_case) {
        case 0:
        case 7:
            if (person->id < person_count - 16) {
                role_case = (s8)role_code - 5;
                switch ((s32)role_case) {
                case 7:
                    break;
                case 11:
                    candidate_score = (s32)((double)candidate_score * 0.75);
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        if (club->reputation > 0x1676) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                    }
                    goto go_on_4;
                case 8:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        candidate_score = (s32)((double)candidate_score * 0.6);
                        if (club->reputation > 0x1676) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                        goto go_on_4;
                    }
                    candidate_score = (s32)((double)candidate_score * 0.75);
                    goto go_on_4;
                case 1:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        candidate_score = (s32)((double)candidate_score * 0.6);
                        if (club->reputation > 0x1676) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                        goto go_on_4;
                    }
                    candidate_score = (s32)((double)candidate_score * 0.75);
                    goto go_on_4;
                case 2:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        candidate_score = (s32)((double)candidate_score * 0.3);
                        if (club->reputation > 0x1482) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                        goto go_on_4;
                    }
                    candidate_score = (s32)((double)candidate_score * 0.5);
                    goto go_on_4;
                case 10:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        candidate_score = (s32)((double)candidate_score * 0.4);
                        if (club->reputation > 0x1676) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                        goto go_on_4;
                    }
                    goto otherwise_4;
                case 3:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        candidate_score = (s32)((double)candidate_score * 0.475);
                        if (club->reputation > 0x1482) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                        goto go_on_4;
                    }
                    goto otherwise_4;
                case 6:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        candidate_score = (s32)((double)candidate_score * 0.75);
                        if (club->reputation > 0x1482) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                        goto go_on_4;
                    }
                    break;
                case 4:
                    candidate_score = (s32)((double)candidate_score * 0.2);
                    if (club->reputation > 3250) {
                        candidate_score = -0x2710;
                        return candidate_score;
                    }
                    goto go_on_4;
                default:
                    candidate_score = (s32)((double)candidate_score * 0.001);
                    if (club->reputation <= 0x1676) {
                        goto go_on_4;
                    }
                    candidate_score = -0x2710;
                    return candidate_score;
                case 0:
                    goto go_on_4;
                }
                candidate_score = (s32)((double)candidate_score * 0.95);
                goto go_on_4;
                otherwise_4:;
                candidate_score = (s32)((double)candidate_score * 0.6);
                go_on_4:;
                if (candidate_age > 59) {
                    if (is_national_team(club) != 0 && club->reputation > 0x1b58) {
                        age_adjusted_score = (double)candidate_score * 0.875;
                        candidate_score = (s32)age_adjusted_score;
                    } else {
                        age_base_score = (double)candidate_score;
                        if (club->reputation > 0x1c52) {
                            age_adjusted_score = age_base_score * 0.9;
                            candidate_score = (s32)age_adjusted_score;
                        } else {
                            age_adjusted_score = age_base_score * 0.95;
                            candidate_score = (s32)age_adjusted_score;
                        }
                    }
                } else if (candidate_age < 38 && person->non_player->world_reputation < 0x109a) {
                    age_adjusted_score = ((double)candidate_age * 0.05 - 0.95) * (double)candidate_score;
                    candidate_score = (s32)age_adjusted_score;
                }
                if (candidate_age < 45 && club->reputation < 0x1b58) {
                    capped_ability_gap = 50;
                    ability_gap = person->non_player->potential_ability - person->non_player->current_ability;
                    if (ability_gap <= 50) {
                        capped_ability_gap = ability_gap;
                    }
                    if (chairman != 0) {
                        chairman_patience = chairman->non_player->patience;
                    } else {
                        chairman_patience = 10;
                    }
                    candidate_score += (s32)(pow((double)capped_ability_gap, 2.0) * (double)chairman_patience * 0.1);
                }
                if (chairman != 0) {
                    candidate_style = person->non_player;
                    chairman_style = chairman->non_player;
                    attacking_difference = chairman_style->attacking - candidate_style->attacking;
                    style_tolerance = 1.25 - (double)chairman_style->interference * 0.025;
                    style_tolerance_hundred = style_tolerance * 100.0;
                    wide_style_tolerance[0] = style_tolerance * 150.0;
                    candidate_score = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)attacking_difference) / style_tolerance_hundred) * (double)(s32)((double)candidate_score * 1.5)) * (1.0 - fabs((double)(chairman_style->coaching_technique - candidate_style->coaching_technique)) / (style_tolerance * 250.0))) * (1.0 - fabs((double)(chairman_style->directness - candidate_style->directness)) / style_tolerance_hundred)) * (1.0 - fabs((double)(chairman_style->discipline - candidate_style->discipline)) / wide_style_tolerance[0])) * (1.0 - fabs((double)(chairman_style->free_roles - candidate_style->free_roles)) / wide_style_tolerance[0])) * (1.0 - fabs((double)(chairman_style->marking - candidate_style->marking)) / (style_tolerance * 300.0))) * (1.0 - fabs((double)(chairman_style->offside - candidate_style->offside)) / (style_tolerance * 300.0))) * (1.0 - fabs((double)(chairman_style->pressing - candidate_style->pressing)) / (style_tolerance * 200.0))) * (1.0 - fabs((double)(chairman_style->youngsters - candidate_style->youngsters)) / wide_style_tolerance[0]));
                }
                candidate_attributes = person->non_player;
                coaching_goalkeepers = candidate_attributes->coaching_goalkeepers;
                coaching = candidate_attributes->coaching;
                judgement = candidate_attributes->judgement;
                judging_potential = candidate_attributes->judging_potential;
                man_handling = candidate_attributes->man_handling;
                motivating = candidate_attributes->motivating;
                hiring_reputation = club->reputation;
                if (hiring_reputation > 0x1c52) {
                    tactics_bonus = (double)candidate_attributes->tactics * 0.008;
                } else if (hiring_reputation > 0x1676) {
                    tactics_bonus = (double)candidate_attributes->tactics * 0.004;
                } else {
                    tactics_bonus = (double)candidate_attributes->tactics * 0.002;
                }
                professionalism_or_nation = (Nation *)(person->professionalism - 10);
                attribute_score = (double)(s32)((double)(s32)((double)(s32)(((double)(person->loyalty - 10) * 0.005 + 1.0) * (double)(s32)((tactics_bonus + 1.0) * (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)coaching_goalkeepers * 0.0008333333333333334 + 1.0) * (double)candidate_score) * ((double)coaching * 0.0008333333333333334 + 1.0)) * ((double)judgement * 0.002 + 1.0)) * ((double)judging_potential * 0.002 + 1.0)) * ((double)man_handling * 0.002 + 1.0)) * ((double)motivating * 0.002 + 1.0)))) * ((double)(person->determination - 10) * 0.005 + 1.0)) * ((double)(person->pressure - 10) * 0.005 + 1.0));
                professionalism_bonus = (double)(s32)professionalism_or_nation * 0.005;
                goto go_on_6;
            }
            goto go_on_7;
        default:
            candidate_score = -0x2710;
            return candidate_score;
        case 1:
        case 2:
        case 8:
        case 9:
            if (chairman != 0) {
                candidate_score = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(chairman->non_player->attacking - person->non_player->attacking)) * 0.006666666666666667) * (double)(s32)((double)candidate_score * 1.5)) * (1.0 - fabs((double)(chairman->non_player->coaching_technique - person->non_player->coaching_technique)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->directness - person->non_player->directness)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->discipline - person->non_player->discipline)) * 0.0044444444444444444)) * (1.0 - fabs((double)(chairman->non_player->free_roles - person->non_player->free_roles)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->marking - person->non_player->marking)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->offside - person->non_player->offside)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->pressing - person->non_player->pressing)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->youngsters - person->non_player->youngsters)) * 0.004));
            }
            professionalism_or_nation = (Nation *)(person->professionalism - 10);
            attribute_score = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)person->non_player->coaching_goalkeepers * 0.002 + 1.0) * (double)candidate_score) * ((double)person->non_player->coaching * 0.002 + 1.0)) * ((double)person->non_player->judgement * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->judging_potential * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->man_handling * 0.0006666666666666666 + 1.0)) * ((double)person->non_player->motivating * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->tactics * 0.002 + 1.0)) * ((double)(person->loyalty - 10) * 0.005 + 1.0)) * ((double)(person->determination - 10) * 0.005 + 1.0)) * ((double)(person->pressure - 10) * 0.005 + 1.0));
            professionalism_bonus = (double)(s32)professionalism_or_nation * 0.005;
            goto go_on_6;
        case 3:
        case 10:
            if (chairman != 0) {
                candidate_score = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(chairman->non_player->attacking - person->non_player->attacking)) * 0.006666666666666667) * (double)(s32)((double)candidate_score * 1.5)) * (1.0 - fabs((double)(chairman->non_player->coaching_technique - person->non_player->coaching_technique)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->directness - person->non_player->directness)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->discipline - person->non_player->discipline)) * 0.0044444444444444444)) * (1.0 - fabs((double)(chairman->non_player->free_roles - person->non_player->free_roles)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->marking - person->non_player->marking)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->offside - person->non_player->offside)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->pressing - person->non_player->pressing)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->youngsters - person->non_player->youngsters)) * 0.004));
            }
            professionalism_or_nation = (Nation *)(person->professionalism - 10);
            attribute_score = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)person->non_player->coaching_goalkeepers * 0.005 + 1.0) * (double)candidate_score) * ((double)person->non_player->coaching * 0.005 + 1.0)) * ((double)person->non_player->judgement * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->judging_potential * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->man_handling * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->motivating * 0.0008333333333333334 + 1.0)) * ((double)person->non_player->tactics * 0.004 + 1.0)) * ((double)(person->loyalty - 10) * 0.02 + 1.0)) * ((double)(person->determination - 10) * 0.02 + 1.0)) * ((double)(person->pressure - 10) * 0.02 + 1.0));
            professionalism_margin = (double)(s32)professionalism_or_nation;
            break;
        case 4:
            if (chairman != 0) {
                candidate_score = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(chairman->non_player->attacking - person->non_player->attacking)) * 0.002) * (double)(s32)((double)candidate_score * 1.5)) * (1.0 - fabs((double)(chairman->non_player->coaching_technique - person->non_player->coaching_technique)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->directness - person->non_player->directness)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->discipline - person->non_player->discipline)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->free_roles - person->non_player->free_roles)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->marking - person->non_player->marking)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->offside - person->non_player->offside)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->pressing - person->non_player->pressing)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->youngsters - person->non_player->youngsters)) * 0.002));
            }
            professionalism_or_nation = (Nation *)(person->professionalism - 10);
            attribute_score = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)person->non_player->judgement * 0.005 + 1.0) * (double)candidate_score) * ((double)person->non_player->judging_potential * 0.005 + 1.0)) * ((double)(person->loyalty - 10) * 0.002 + 1.0)) * ((double)(person->determination - 10) * 0.002 + 1.0)) * ((double)(person->pressure - 10) * 0.002 + 1.0));
            professionalism_bonus = (double)(s32)professionalism_or_nation * 0.002;
            goto go_on_6;
        case 5:
            professionalism_or_nation = (Nation *)(person->professionalism - 10);
            attribute_score = (double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)person->non_player->physiotherapy * 0.01 + 1.0) * (double)candidate_score) * ((double)(person->loyalty - 10) * 0.02 + 1.0)) * ((double)(person->determination - 10) * 0.02 + 1.0)) * ((double)(person->pressure - 10) * 0.02 + 1.0));
            professionalism_margin = (double)(s32)professionalism_or_nation;
            break;
        }
        professionalism_bonus = professionalism_margin * 0.02;
        go_on_6:;
        candidate_score = (s32)(attribute_score * (professionalism_bonus + 1.0));
        go_on_7:;
        current_club = person->club;
        if (current_club != 0) {
            candidate_nation = current_club->nation;
            if (candidate_nation == club->nation) {
                goto go_on_8;
            }
        }
        national_team_address = (s32)person->national_job_nation;
        if (national_team_address != 0) {
            candidate_nation = (Nation *)*(s32 *)(national_team_address + 83);
            if (candidate_nation == club->nation) {
                goto go_on_8;
            }
        }
        candidate_nation = person->nation;
        if (candidate_nation != 0) {
            go_on_8:;
            professionalism_or_nation = candidate_nation;
        }
        if (club->reputation > 0x128e) {
            hiring_nation = club->nation;
            if (hiring_nation != 0 && person->nation != 0 && is_foreign_player(person, hiring_nation, 1) != 0) {
                foreign_current_club = person->club;
                if (foreign_current_club == 0 || foreign_current_club->nation != club->nation) {
                    hiring_standard_address = (s32)&club->nation->league_standard;
                    best_league_standard = person->nation->league_standard;
                    if (foreign_current_club != 0) {
                        current_club_nation = foreign_current_club->nation;
                        if (current_club_nation != 0) {
                            league_standard = current_club_nation->league_standard;
                            if (league_standard > best_league_standard) {
                                best_league_standard = league_standard;
                            }
                        }
                        if (foreign_current_club != 0 && foreign_current_club->reputation >= 0x1a5e) {
                            goto go_on_10;
                        }
                    }
                    if (best_league_standard < *(s8 *)hiring_standard_address) {
                        standard_shortfall = best_league_standard - *(s8 *)hiring_standard_address;
                        standard_penalty = (double)standard_shortfall * 0.025 + 1.0;
                        if (standard_penalty < 0.75) {
                            standard_penalty = 0.75;
                        }
                        if ((s8)role_code != 12 && (s8)role_code != 5) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                        candidate_score = (s32)((double)candidate_score * standard_penalty);
                    }
                }
            }
        }
        go_on_10:;
        if (is_national_team(club) != 0) {
            human_club_nation = club->nation;
            if (person->nation == human_club_nation) {
                home_floor_score = candidate_score + 2000;
                human_adjusted_score = (double)candidate_score * 1.2;
                home_floor = (double)home_floor_score;
                if (human_adjusted_score <= home_floor) {
                    human_adjusted_score = home_floor;
                }
            } else if (is_foreign_player(person, human_club_nation, 1) == 0) {
                foreigner_club_reputation = club->reputation;
                human_adjusted_score = (0.75 - (double)foreigner_club_reputation * 2.5e-05) * (double)candidate_score;
            } else {
                human_adjusted_score = (double)candidate_score * 0.35;
            }
            candidate_score = (s32)human_adjusted_score;
            if (club->reputation > 0x186a) {
                if ((s8)role_code != 12 && (s8)role_code != 5) {
                    own_world_reputation = person->non_player->world_reputation;
                    world_reputation_factor = (double)own_world_reputation * 2.5e-05 + 0.5;
                } else if (is_foreign_player(person, club->nation, 1) != 0) {
                    world_reputation_2 = person->non_player->world_reputation;
                    world_reputation_factor = (double)world_reputation_2 * 5e-05 + 0.5;
                } else {
                    world_reputation_3 = person->non_player->world_reputation;
                    world_reputation_factor = (double)world_reputation_3 * 2.5e-05 + 0.75;
                }
                candidate_score = (s32)(world_reputation_factor * (double)candidate_score);
            }
            if (person->id >= person_count - 16) {
                chairman_view_reputation = get_reputation_seen_by(person, chairman, 1);
                if (chairman_view_reputation < 0x109a) {
                    candidate_score = 0;
                } else if (chairman_view_reputation < 0x1a5e) {
                    candidate_score = (s32)((double)candidate_score * 0.75);
                }
                if (chairman_view_reputation < 0x1c52 && date_later((u32)&Date(23, 6, 2003, -1), (u32)&game_date) != 0) {
                    scaled_score = (double)candidate_score * 0.75;
                    candidate_score = (s32)scaled_score;
                }
            }
        } else {
            top_club_reputation = club->reputation;
            if (top_club_reputation > 0x1c52 && club->division != 0) {
                top_club_nation = club->nation;
                if (top_club_nation != 0 && top_club_nation->league_standard > 10) {
                    candidate_club = person->club;
                    if (candidate_club != 0) {
                        reputation_gap = candidate_club->reputation - top_club_reputation;
                    } else {
                        clubless_staff = person->non_player;
                        if (clubless_staff == 0) {
                            candidate_score = -0x2710;
                            return candidate_score;
                        }
                        reputation_gap = clubless_staff->world_reputation - top_club_reputation;
                    }
                    candidate_score += (s16)(s32)((double)reputation_gap * 0.15);
                    if (top_club_reputation > 0x203a) {
                        modest_staff = person->non_player;
                        if (modest_staff != 0 && modest_staff->world_reputation < 0x109a) {
                            if (is_foreign_player(person, club->nation, 1) != 0) {
                                candidate_score = -0x2710;
                                return candidate_score;
                            }
                            candidate_employer = person->club;
                            if (candidate_employer == 0) {
                                candidate_score = -0x2710;
                                return candidate_score;
                            }
                            division = candidate_employer->division;
                            if (division == 0 || division->reputation < club->division->reputation) {
                                candidate_score = -0x2710;
                                return candidate_score;
                            }
                        }
                    }
                    if (job != 9) {
                        if ((s8)role_code != 12 && (s8)role_code != 5) {
                            other_role_world_reputation = person->non_player->world_reputation;
                            reputation_share = (double)other_role_world_reputation * 2.5e-05;
                            reputation_factor = reputation_share + 0.5;
                            scaled_score = reputation_factor * (double)candidate_score;
                            candidate_score = (s32)scaled_score;
                        } else if (is_foreign_player(person, club->nation, 1) != 0) {
                            world_reputation_6 = person->non_player->world_reputation;
                            world_reputation_value = (double)world_reputation_6;
                            reputation_share = world_reputation_value * 5e-05;
                            reputation_factor = reputation_share + 0.5;
                            scaled_score = reputation_factor * (double)candidate_score;
                            candidate_score = (s32)scaled_score;
                        } else {
                            local_coach_world_reputation = person->non_player->world_reputation;
                            reputation_factor = (double)local_coach_world_reputation * 2.5e-05 + 0.75;
                            scaled_score = reputation_factor * (double)candidate_score;
                            candidate_score = (s32)scaled_score;
                        }
                    }
                    goto go_on_14;
                }
            }
            if (is_foreign_player(person, club->nation, 1) != 0 && job != 9) {
                abroad_world_reputation = person->non_player->world_reputation;
                world_reputation_value = (double)abroad_world_reputation;
                reputation_share = world_reputation_value * 5e-05;
                reputation_factor = reputation_share + 0.5;
                scaled_score = reputation_factor * (double)candidate_score;
                candidate_score = (s32)scaled_score;
            }
        }
        go_on_14:;
        language_nation = club->nation;
        if (language_nation != 0) {
            language_level = ((T *)player_stats)->get_language_level((s32)person, (s32)club, language_nation->first_language, 1);
            candidate_score = (s32)(((double)language_level * 0.05 + 0.5) * (double)candidate_score);
        }
        if (professionalism_or_nation != 0) {
            candidate_development = professionalism_or_nation->state_of_development;
            switch (candidate_development) {
            default:
                candidate_score = (s32)((double)candidate_score * 0.05);
                return candidate_score;
            case 3:
                nation_2 = club->nation;
                if (nation_2 != 0) {
                    club_development = nation_2->state_of_development;
                    if (club_development != 1 && club_development != 2) {
                        return candidate_score;
                    }
                } else {
                    return candidate_score;
                }
                break;
            case 1:
                return candidate_score;
            case 2:
                nation = club->nation;
                if (nation != 0 && nation->state_of_development == 1) {
                    candidate_score = (s32)((double)candidate_score * 0.75);
                    return candidate_score;
                }
                return candidate_score;
            }
        }
        candidate_score = (s32)((double)candidate_score * 0.25);
        return candidate_score;
    }
    candidate_score = -0x2710;
    return candidate_score;
}

// fn_0069eb50 exact
u8 ManagerManager::is_club_in_crisis(Club *club)
{
    if (club != 0 && is_in_running_competition(club) != 0 && is_national_team(club) == 0) {
        s32 club_finances = (s32)finance_manager->get_club_finances(club);
        if (this->club_records[club->id].short_term_confidence < 3000 && club_finances != 0 && *(s64 *)club_finances < 0) {
            return 1;
        }
    }
    return 0;
}

// fn_0069ebc0 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_1 {
    u8 field : 1;
};
#pragma pack(1)
// number 0x00800000

void ManagerManager::appoint_manager(Club *club, Person *person)
{
    struct Frame {
        char text[8];
        char text_2[8];
        char file_type[256];
        char file_name[256];
    } frame;
    StaffContracts *contract;
    Person *person_2;
    Person **squad;
    Club *club_2;
    s32 *squad_2;
    Player *player;
    Nation *nation;
    Nation *nation_2;
    s8 national_job;
    Competition *division;
    Nation *nation_3;
    s8 club_job_2;
    s8 national_job_2;
    if ((is_national_team(club) != 0 && (club_2 = (Club *)person->national_job_nation) != 0 && ((national_job_2 = person->national_job) == 5 || national_job_2 == 12)) || (is_national_team(club) == 0 && (club_2 = person->club) != 0)) {
        if (is_national_team(club) == 0 && ((club_job_2 = person->club_job) == 5 || club_job_2 == 12) && club_2 == person->club) {
            if ((nation_3 = club_2->nation) != 0 && nation_3->league_selected != 0 && (division = club_2->division) != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0) {
                open_manager_vacancy(club_2, person);
            }
        } else if (is_national_team(club) != 0 && !((national_job = person->national_job) != 5 && national_job != 12 || (s32)club_2 != (s32)person->national_job_nation || club_2->reputation <= 3500 || club_2->nation->continent != 0)) {
            open_manager_vacancy(club_2, person);
        }
        if (is_national_team(club) == 0) {
            s8 club_job = person->club_job;
            if ((club_job == 15 || club_job == 12) && (club_job == 12 || club_job == 15)) {
                contract_manager_2->clear_first_contract(person);
            }
        }
    } else {
        club_2 = 0;
    }
    ((T *)((s32)&this->club_records[club->id] + 32))->copy_date((u32)frame.text, (s32)((Date *)frame.text_2)->set_date(23, 7, 1971, -1));
    if (person->non_player == 0) {
        {
            {
                split_path(manager_manager_source, 0, 0, frame.file_name, frame.file_type);
                print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 0x3480);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    if (is_national_team(club) == 0) {
        if (club_2 != 0 && club_2 == person->club) {
            u32 club_job_case = person->club_job - 5;
            switch ((s32)club_job_case) {
            case 10:
                if (person->player != 0) {
                    remove_from_playing_squad(person, club_2);
                } else {
                    REPORT_ERROR(manager_manager_source, 0x3491);
                }
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 2);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x3497);
                announce_manager_appointment(person, club_2, club, 2);
                break;
            case 6:
                if (person->player != 0) {
                    remove_from_playing_squad(person, club_2);
                    announce_manager_appointment(person, club_2, club, 1);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x34a0);
                announce_manager_appointment(person, club_2, club, 1);
                break;
            case 7:
                if (person->player == 0) {
                    REPORT_ERROR(manager_manager_source, 0x34a9);
                } else {
                    remove_from_playing_squad(person, club_2);
                }
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 3);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x34af);
                announce_manager_appointment(person, club_2, club, 3);
                break;
            case 1:
            case 3:
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 2);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x34b9);
                announce_manager_appointment(person, club_2, club, 2);
                break;
            case 0:
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 3);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x34c2);
                announce_manager_appointment(person, club_2, club, 3);
                break;
            default:
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                }
                if (person->player != 0) {
                    remove_from_playing_squad(person, club_2);
                }
                announce_manager_appointment(person, club_2, club, 2);
                break;
            }
        } else {
            announce_manager_appointment(person, 0, club, 2);
        }
    } else {
        if (club_2 != 0 && (s32)club_2 == (s32)person->national_job_nation) {
            u32 national_job_case = person->national_job - 5;
            switch ((s32)national_job_case) {
            case 10:
                if (person->player != 0) {
                    remove_from_playing_squad(person, club_2);
                } else {
                    REPORT_ERROR(manager_manager_source, 0x34f5);
                }
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 2);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x34fb);
                announce_manager_appointment(person, club_2, club, 2);
                break;
            case 6:
                if (person->player != 0) {
                    remove_from_playing_squad(person, club_2);
                    announce_manager_appointment(person, club_2, club, 1);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x3504);
                announce_manager_appointment(person, club_2, club, 1);
                break;
            case 7:
                if (person->player == 0) {
                    REPORT_ERROR(manager_manager_source, 0x350d);
                } else {
                    remove_from_playing_squad(person, club_2);
                }
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 2);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x3513);
                announce_manager_appointment(person, club_2, club, 2);
                break;
            case 1:
            case 3:
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 2);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x351d);
                announce_manager_appointment(person, club_2, club, 2);
                break;
            case 0:
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 3);
                    break;
                }
                REPORT_ERROR(manager_manager_source, 0x3526);
                announce_manager_appointment(person, club_2, club, 3);
                break;
            default:
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                }
                if (person->player != 0) {
                    remove_from_playing_squad(person, club_2);
                }
                announce_manager_appointment(person, club_2, club, 2);
                break;
            }
        } else {
            announce_manager_appointment(person, 0, club, 2);
        }
        if (person->national_job != 5) {
            person->national_job = 5;
        }
    }
    if (person->id >= person_count - 16) {
        news_manager->answer_all_news(person, club_2);
        nation_2 = club->nation;
        if (nation_2 != 0 && ((Bits0_1 *)&nation_2->league_selected)->field != 0) {
            if (club_2 != 0) {
                nation = club_2->nation;
                if (nation != 0) {
                    s32 person_count_2 = person_count;
                    s32 count_2 = person_count_2 - 16;
                    if (count_2 < person_count_2) {
                        s32 person_slot = (s32)&persons[count_2].club;
                        do {
                            if (*(s8 *)(person_slot + 38) != 0 && person_slot - 57 != (s32)person) {
                                s32 club_entry = *(s32 *)person_slot;
                                if (club_entry != 0) {
                                    s32 club_division = *(s32 *)(club_entry + 87);
                                    if (club_division != 0 && *(s32 *)(club_division + 93) == (s32)nation) {
                                        break;
                                    }
                                }
                            }
                            count_2++;
                            person_slot += 110;
                        } while (count_2 < person_count_2);
                    }
                    if (count_2 >= person_count_2) {
                        nation->league_selected = nation->league_selected & 253;
                        club_2->nation->league_selected = club_2->nation->league_selected | 1;
                    }
                }
            }
            club->nation->league_selected = club->nation->league_selected & 254;
            club->nation->league_selected = club->nation->league_selected | 2;
        }
    }
    if (is_national_team(club) != 0) {
        ((T *)&person->joined_nation)->copy_date((u32)frame.text, (u32)&game_date);
    } else {
        ((T *)&person->joined_club)->copy_date((u32)frame.text, (u32)&game_date);
    }
    club->manager = person;
    if (is_national_team(club) == 0) {
        player = person->player;
        person->club = club;
        if (player != 0 && player->current_reputation + 750 > club->reputation) {
            s32 count = 0;
            squad_2 = (s32 *)club->squad;
            while (count < 50 && *squad_2 != 0) {
                count++;
                squad_2++;
            }
            if (count < 50) {
                club->squad[count] = person;
                person->club_job = 12;
            } else {
                person->club_job = 5;
            }
        } else {
            person->club_job = 5;
        }
    } else {
        person->national_job_nation = (Nation *)club;
        person->national_job = 5;
    }
    if (person->id >= person_count - 16) {
        ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(person);
        training_manager->assign_squad_schedules((s32 *)person, club_2, club);
    }
    reset_board_confidence(club);
    if (is_national_team(club) == 0) {
        squad = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person_2 = *squad;
            if (person_2 != 0 && person_2->player != 0) {
                contract = contract_manager_2->find_contract(person_2);
                if (contract != 0) {
                    if ((s8)(*(s8 *)((s32)contract + 69) & 8) != 0) {
                        contract->clear_complaint(8);
                    }
                    if ((contract->complaint_flags & 512) != 0) {
                        contract->clear_complaint(512);
                    }
                    if ((contract->complaint_flags & 1024) != 0) {
                        contract->clear_complaint(1024);
                    }
                    if ((contract->complaint_flags & 0x2000) != 0) {
                        contract->clear_complaint(0x2000);
                    }
                    if ((contract->complaint_flags & 0x10000) != 0) {
                        contract->clear_complaint(0x10000);
                    }
                    if ((contract->complaint_flags & 0x80000) != 0) {
                        contract->clear_complaint(0x80000);
                    }
                    if ((contract->complaint_flags & 0x800000) != 0) {
                        contract->clear_complaint(0x800000);
                    }
                }
            }
            squad++;
        }
    }
}

// fn_0069f7c0 exact
u32 ManagerManager::set_club_confidence(u32 *index, s16 value)
{
    u32 *self = (u32 *)this;
    char *base;
    base = (char *)*self;
    u32 n = *index;
    ((ClubBoardStanding *)base)[n].confidence_rating = (u16)value;
    n = *index;
    base = (char *)*self;
    ((ClubBoardStanding *)base)[n].short_term_confidence = (u16)value;
    n = *index;
    base = (char *)*self;
    ((ClubBoardStanding *)base)[n].long_term_confidence = (u16)value;
    n = *index;
    base = (char *)*self;
    ((ClubBoardStanding *)base)[n].medium_term_confidence = (u16)value;
    return n * 73;
}

// fn_0069f810 exact
u8 ManagerManager::would_accept_job(Person *person, Club *club, double min_interest)
{
    double number;
    Club *club_2;
    Nation *nation;
    s16 offered_club_appeal;
    double interest;
    Nation *nation_2;
    NonPlayer *non_player;
    Club *club_3;
    Competition *division;
    Competition *division_2;
    Player *player;
    Preferences *preferences_2;
    NonPlayer *non_player_2;
    Nation *nation_3;
    Nation *nation_4;
    non_player_2 = person->non_player;
    if (non_player_2 != 0 && club != 0) {
        if (non_player_2->world_reputation > 0x109a) {
            nation_4 = person->nation;
            if (nation_4 != 0) {
                nation_3 = club->nation;
                if (nation_3 != 0 && nation_4 != nation_3 && nation_3->league_standard < 10) {
                    return 0;
                }
            }
        }
        if (non_player_2->home_reputation <= 0x186a || person->nation == club->nation || person->club_job != 5 || club->reputation >= 0x1676) {
            if (is_national_team(club) != 0) {
                preferences_2 = person->preferences;
                if (preferences_2 != 0 && (preferences_2->disliked_clubs[0] == club || preferences_2->disliked_clubs[1] == club || preferences_2->disliked_clubs[2] == club)) {
                    return 0;
                }
            }
            if (person->club_job == 11) {
                player = person->player;
                if (player != 0 && player->current_reputation > 0x128e && club->reputation < 0x1a5e) {
                    StaffContracts *contract = contract_manager_2->find_contract(person);
                    if (contract != 0) {
                        s8 squad_level = (u8)contract->squad_status >> 4;
                        if (squad_level > 0 && squad_level <= 3 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)contract + 37), contract->start_date_leap) < 180 || contract->consecutive_matches_played > 1 || contract->consecutive_matches_missed == 0 || *(s8 *)&person->age < 35 && contract->happiness > 0 || person->nation != club->nation && club->reputation < 0x1c52 && person->club != club) {
                            return 0;
                        }
                    }
                }
            }
            if (person->club_job == 5) {
                division_2 = club->division;
                if (division_2 != 0) {
                    club_3 = person->club;
                    if (club_3 != 0) {
                        division = club_3->division;
                        if (division != 0 && (division_2->reputation < division->reputation || division_2 == division && club->reputation - 1250 < club_3->reputation || club_3->reputation > club->reputation || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < person->loyalty * 10 + 210 && person->club->reputation > 0x1482)) {
                            return 0;
                        }
                    }
                }
            }
            if (person->national_job_nation == 0 || person->national_job != 5) {
                non_player = person->non_player;
                if ((non_player != 0 && non_player->current_reputation <= 0x128e || club->reputation >= 2250) && ((u8)person->international_caps <= 75 || club->reputation >= 3250) && (person->player != 0 || player_regen->is_retiring(person) == 0)) {
                    if (club->reputation < 2500 && person->nation == club->nation && person->non_player->home_reputation < 1500 && person->club == 0 && person->national_job_nation == 0) {
                        return 1;
                    }
                    if (is_national_team(club) != 0 && person->nation == club->nation) {
                        if (person->non_player->current_reputation < 0x1a5e) {
                            return 1;
                        }
                        if (person->club == 0) {
                            return 1;
                        }
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > person->loyalty * 10 + 210) {
                            s16 reputation = person->club->reputation;
                            if (reputation < 0x1e46 && reputation + 750 < club->reputation) {
                                return 1;
                            }
                        }
                    }
                    s16 reputation_2 = club->reputation;
                    if (reputation_2 > 0x1e46) {
                        nation_2 = club->nation;
                        if (nation_2 != 0) {
                            interest = (float)(nation_2->league_standard * reputation_2) * 0.05;
                            offered_club_appeal = (s32)interest;
                        } else {
                            interest = (float)reputation_2 * 0.65;
                            offered_club_appeal = (s32)interest;
                        }
                        if (offered_club_appeal > 0x203a) {
                            offered_club_appeal = 0x203a - (s32)((float)(offered_club_appeal - 0x203a) * -1.1);
                        }
                        club_2 = person->club;
                        if (club_2 != 0) {
                            nation = club_2->nation;
                            if (nation != 0) {
                                number = (float)(nation->league_standard * club_2->reputation) * 0.05;
                            } else {
                                number = (float)club_2->reputation * 0.65;
                            }
                            s16 current_club_appeal = (s32)number;
                            if (current_club_appeal > 0x203a) {
                                current_club_appeal = 0x203a - (s32)((float)(current_club_appeal - 0x203a) * -1.1);
                            }
                            if (offered_club_appeal > (s16)(person->loyalty * 25) + current_club_appeal + 250) {
                                return 1;
                            }
                        }
                    }
                    if (all_transfers->player_search->rate_staff_job_interest(person, club, 0, 5, 0) >= min_interest) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// fn_0069fc60 exact
struct T {
    bool is_person_in_vacancy_list(s32);  // fn_0069fc60
};

bool T::is_person_in_vacancy_list(s32 person)  // fn_0069fc60
{
    char unused[256];
    char unused_2[256];
    ListNode *current_node_2;
    LinkedList *linked_list;
    LinkedList *linked_list_2;
    linked_list = (LinkedList *)*(s32 *)((s32)this + 8);
    current_node_2 = linked_list->current_node;
    linked_list->current_node = linked_list->head_node;
    linked_list_2 = (LinkedList *)*(s32 *)((s32)this + 8);
    for (s32 i = 0; i < linked_list_2->item_count; i++) {
        s32 item = linked_list_2->next_item();
        if (item == 0) {
            ((LinkedList *)*(s32 *)((s32)this + 8))->current_node = current_node_2;
            REPORT_ERROR(manager_manager_source, 0x3724);
            return false;
        }
        if (*(s32 *)(item + 6) == ((Person *)person)->id) {
            ((LinkedList *)*(s32 *)((s32)this + 8))->current_node = current_node_2;
            return true;
        }
        linked_list_2 = (LinkedList *)*(s32 *)((s32)this + 8);
    }
    ((LinkedList *)*(s32 *)((s32)this + 8))->current_node = current_node_2;
    return false;
}

// fn_0069fd50 exact
struct Words2 {
    u32 at[2];
};

void ManagerManager::announce_manager_interest(Person *person, Club *club)
{
    char text[8];
    char out_clubs[120];
    s8 result;
    TransferManager *transfer_manager;
    if (person != 0 && person->club != 0 && random_below(4) != 0) {
        *(Words2 *)text = *(Words2 *)&game_start_date;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(0x1776, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, person->club_job);
            ((NewsObject *)&message)->set_value(5, person->club->id);
            ((NewsObject *)&message)->set_value(6, club->id);
            ((NewsObject *)&message)->set_value(7, (s16)random_below(4));
            transfer_manager = all_transfers;
            if (transfer_manager != 0) {
                result = transfer_manager->collect_clubs_for_person(person, 82, (u32)out_clubs, 30);
            } else {
                result = 0;
            }
            for (s8 i = 0; i < result; i++) {
                news_manager->send_to_club((char *)&message, (Club *)((s32 *)out_clubs)[i]);
            }
        }
    }
}

// fn_0069fef0 exact
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
}

void ManagerManager::format_job_link_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *wv;
    s8 bb;
    s8 flag[2];
    char *name_index;
    Club *second_club;
    Club *first_club;
    char *result;
    char *job_title;
    Club *second_index;
    Club *first_index;
    if (full_text == 0) {
        s32 person_index = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        wv = (char *)news->get_value(3);
        s32 club_index = news->get_value(6);
        {
            char text[400];
            format_name_by_indexes(first_index, second_index, wv, text, 400, 5, person_index);
            format_text(text_buffer, job_link_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index, second_index, wv, 0) != 0) {
                comp_text->add_replacement(text, 2010, (s32)&persons[person_index]);
            }
        }
        comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        return;
    }
    s32 person_index_2 = news->get_value(0);
    first_club = (Club *)news->get_value(1);
    second_club = (Club *)news->get_value(2);
    name_index = (char *)news->get_value(3);
    flag[0] = news->get_value(4);
    s32 club_index_2 = news->get_value(5);
    s32 other_club_index = news->get_value(6);
    s16 job_kind = news->get_value(7);
    {
        char text_2[400];
        format_name_by_indexes(first_club, second_club, name_index, text_2, 400, 1, person_index_2);
        switch (job_kind) {
        default:
            if (flag[0] != 0) {
                wv = format_job_title((s32)wv, 0, 0, (u32)&bb);
                format_text(text_buffer, job_link_news_text_2, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, bb, bb, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, clubs[club_index_2].name, wv, text_2, clubs[other_club_index].name);
            } else {
                format_text(text_buffer, job_link_news_text_3, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, text_2, clubs[other_club_index].name);
            }
            break;
        case 2:
            if (flag[0] != 0) {
                wv = format_job_title((s32)wv, 0, 0, (u32)&bb);
                format_text(text_buffer, job_link_news_text_4, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, bb, bb, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, clubs[club_index_2].name, wv, text_2, clubs[other_club_index].name);
            } else {
                format_text(text_buffer, job_link_news_text_5, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, text_2, clubs[other_club_index].name);
            }
            break;
        case 1:
            if (flag[0] != 0) {
                wv = format_job_title((s32)wv, 0, 0, (u32)&bb);
                format_text(text_buffer, job_link_news_text_6, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, bb, bb, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, clubs[club_index_2].name, wv, text_2, clubs[other_club_index].name);
            } else {
                format_text(text_buffer, job_link_news_text_7, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, text_2, clubs[other_club_index].name);
            }
            break;
        case 0:
            if (flag[0] != 0) {
                if (club_index_2 == other_club_index) {
                    job_title = format_job_title((s32)wv, 0, 0, (u32)&bb);
                    format_text(text_buffer, job_link_news_text_8, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, bb, bb, clubs[club_index_2].name, job_title, text_2);
                } else {
                    wv = format_job_title((s32)wv, 0, 0, (u32)&bb);
                    format_text(text_buffer, job_link_news_text_9, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, bb, bb, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, clubs[club_index_2].name, wv, text_2, clubs[other_club_index].name);
                }
            } else {
                if (club_index_2 == other_club_index) {
                    result = format_job_title(0, 0, 0, (u32)&bb);
                    format_text(text_buffer, job_link_news_text_8, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, bb, bb, clubs[club_index_2].name, result, text_2);
                } else {
                    format_text(text_buffer, job_link_news_text_10, 100, 100, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, text_2, clubs[other_club_index].name);
                }
            }
            break;
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_index_2], first_club, second_club, name_index, 0) != 0) {
            comp_text->add_replacement(text_2, 2010, (s32)&persons[person_index_2]);
        }
    }
    if (here::find_substring((u32)text_buffer, (s32)clubs[club_index_2].name) != 0) {
        comp_text->add_replacement(clubs[club_index_2].name, 2005, (s32)&clubs[club_index_2]);
    }
    comp_text->add_replacement(clubs[other_club_index].name, 2005, (s32)&clubs[other_club_index]);
}

// fn_006a0540 exact
struct Words2 {
    u32 at[2];
};

void ManagerManager::announce_job_change(Person *person, Club *club)
{
    char text[8];
    if (person != 0 && person->club != 0 && club != 0) {
        *(Words2 *)text = *(Words2 *)&game_start_date;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(0x1775, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, person->club->id);
            ((NewsObject *)&message)->set_value(5, club->id);
            ((NewsObject *)&message)->set_value(6, person->club_job);
            news_manager->send_to_club((char *)&message, person->club);
        }
    }
}

// fn_006a0690 exact
char *ManagerManager::format_job_offer_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *name_key;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (full_text == 0) {
        s32 person_index = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 club_index = news->get_value(5);
        {
            char text[400];
            format_name_by_indexes(first_index_2, second_index_2, common_index, text, 400, 5, person_index);
            format_text(text_buffer, job_offer_news_text_1, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].short_name, text);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(text, 2010, (s32)&persons[person_index]);
            }
        }
        return comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    }
    s32 person_index_2 = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_key = (char *)news->get_value(3);
    s32 other_club_index = news->get_value(4);
    s32 club_index_2 = news->get_value(5);
    s32 news_kind = news->get_value(6);
    {
        char text_2[400];
        format_name_by_indexes(first_index, second_index, name_key, text_2, 400, 1, person_index_2);
        if (news_kind != 11 && news_kind != 15 && news_kind != 13) {
            format_text(text_buffer, job_offer_news_text_2, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, clubs[club_index_2].name, clubs[other_club_index].name, text_2);
        } else {
            format_text(text_buffer, job_offer_news_text_3, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, clubs[club_index_2].name, clubs[other_club_index].name, text_2);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_index_2], first_index, second_index, name_key, 0) != 0) {
            comp_text->add_replacement(text_2, 2010, (s32)&persons[person_index_2]);
        }
    }
    comp_text->add_replacement(clubs[other_club_index].name, 2005, (s32)&clubs[other_club_index]);
    return comp_text->add_replacement(clubs[club_index_2].name, 2005, (s32)&clubs[club_index_2]);
}

// fn_006a0990 exact
struct Words2 {
    u32 at[2];
};
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

void ManagerManager::send_player_exit_news(Person *person, Club *club, s16 flags)
{
    char text[8];
    if (person != 0 && club != 0 && ((T *)news_manager)->does_club_have_human_manager((s32)club) != 0) {
        *(Words2 *)text = *(Words2 *)&game_start_date;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(0x1778, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, club->id);
            ((NewsObject *)&message)->set_value(5, flags);
            news_manager->send_to_club((char *)&message, club);
        }
    }
}

// fn_006a0ad0 exact
void ManagerManager::format_player_exit_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *common_name_index;
    Club *second_club;
    Club *first_club;
    char *common_index;
    Club *second_index;
    Club *first_index;
    if (full_text == 0) {
        s32 player_index = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s16 flags = news->get_value(5);
        {
            char text[400];
            format_name_by_indexes(first_index, second_index, common_index, text, 400, 5, player_index);
            if ((s16)(flags & 2048) != 0) {
                format_text(text_buffer, player_exit_news_text_1, 100, text);
            } else {
                if ((s16)(flags & 1024) != 0) {
                    format_text(text_buffer, player_exit_news_text_2, 100, text);
                } else {
                    if ((s8)(flags & 1) != 0) {
                        format_text(text_buffer, player_exit_news_text_3, 100, text);
                    } else {
                        format_text(text_buffer, player_exit_news_text_4, 100, text);
                    }
                }
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[player_index], first_index, second_index, common_index, 0) != 0) {
                comp_text->add_replacement(text, 2010, (s32)&persons[player_index]);
                return;
            }
        }
    } else {
        s32 person_index = news->get_value(0);
        first_club = (Club *)news->get_value(1);
        second_club = (Club *)news->get_value(2);
        common_name_index = (char *)news->get_value(3);
        s32 club_index = news->get_value(4);
        s16 exit_flags = news->get_value(5);
        {
            char player_text[400];
            format_name_by_indexes(first_club, second_club, common_name_index, player_text, 400, 1, person_index);
            if ((s16)(exit_flags & 2048) != 0) {
                if ((s16)(exit_flags & 512) != 0) {
                    format_text(text_buffer, player_exit_news_text_5, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                } else {
                    format_text(text_buffer, player_exit_news_text_6, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                }
            } else {
                if ((s16)(exit_flags & 1024) != 0) {
                    format_text(text_buffer, player_exit_news_text_7, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                } else {
                    if ((s8)(exit_flags & 1) != 0) {
                        format_text(text_buffer, player_exit_news_text_8, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                    } else {
                        if ((s16)(exit_flags & 512) != 0) {
                            format_text(text_buffer, player_exit_news_text_9, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                        } else {
                            format_text(text_buffer, player_exit_news_text_10, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                        }
                    }
                }
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_club, second_club, common_name_index, 0) != 0) {
                comp_text->add_replacement(player_text, 2010, (s32)&persons[person_index]);
            }
        }
        comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    }
}

// fn_006a0e70 exact
struct OwnDay { s16 day; u16 year; s32 more; };
namespace here {
    s8 scale_staff_attribute(s32, s8);  // fn_00544410
}
inline s32 operator>(const OwnDay &a, const OwnDay &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}

void ManagerManager::announce_board_statement(Club *club, s8 is_second_kind)
{
    Competition *division;
    Person *manager;
    NonPlayer *non_player;
    s8 statement_kind;
    Person *chairman;
    if (club != 0) {
        manager = club->manager;
        if (manager != 0) {
            OwnDay when = *(OwnDay *)&game_start_date;
            if (!(when > *(OwnDay *)&game_date)) {
                Message news(0x1777, 0);
                ((NewsObject *)&news)->set_value(0, manager->id);
                ((NewsObject *)&news)->set_value(1, manager->first_name->id);
                ((NewsObject *)&news)->set_value(2, manager->second_name->id);
                ((NewsObject *)&news)->set_value(3, manager->common_name->id);
                ((NewsObject *)&news)->set_value(4, club->id);
                chairman = club->chairman;
                if (chairman != 0) {
                    ((NewsObject *)&news)->set_value(5, chairman->first_name->id);
                    ((NewsObject *)&news)->set_value(6, club->chairman->second_name->id);
                    ((NewsObject *)&news)->set_value(7, club->chairman->common_name->id);
                    ((NewsObject *)&news)->set_value(10, club->chairman->id);
                } else {
                    ((NewsObject *)&news)->set_value(5, -1);
                    ((NewsObject *)&news)->set_value(6, -1);
                    ((NewsObject *)&news)->set_value(7, -1);
                    ((NewsObject *)&news)->set_value(10, -1);
                }
                if (this->club_records[club->id].short_term_confidence < this->club_records[club->id].confidence_rating - 500 && random_below(3) == 0) {
                    statement_kind = 2;
                } else {
                    if (this->club_records[club->id].medium_term_confidence < this->club_records[club->id].confidence_rating - 500 && random_below(3) == 0) {
                        statement_kind = 1;
                    } else {
                        if (this->club_records[club->id].long_term_confidence < this->club_records[club->id].confidence_rating - 500 && random_below(3) == 0) {
                            statement_kind = random_below(5) != 0 ? 4 : 3;
                        } else {
                            statement_kind = 0;
                        }
                    }
                }
                ((NewsObject *)&news)->set_value(8, statement_kind);
                ((NewsObject *)&news)->set_value(9, is_second_kind);
                s32 result = random_below(10);
                non_player = manager->non_player;
                if (non_player != 0 && here::scale_staff_attribute((s32)non_player, non_player->motivating) > 10) {
                    result = 1;
                }
                ((NewsObject *)&news)->set_value(11, result);
                if (manager->id >= person_count - 16) {
                    news_manager->send_to_all((char *)&news);
                } else {
                    if (club->reputation > 0x1388) {
                        news_manager->send_to_nation((char *)&news, club->nation);
                    } else {
                        division = club->division;
                        if (division != 0 && division->id != A_LOWER_DIVISION) {
                            news_manager->send_to_division((char *)&news, division);
                        }
                    }
                }
                ;
                ((ClubRecords2 *)&this->club_records[club->id].last_statement_date)->copy_date(&game_date);
            }
        }
    }
}

// fn_006a1190 exact
char *ManagerManager::format_board_statement_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char text[400];
    char text_2[400];
    char *common_index_2;
    Club *second_index_2;
    Club *first_index_2;
    char *related_common_name;
    Club *other_club_index;
    char *common_index;
    Club *second_index;
    Club *first_index;
    char *brief_related_common_name;
    Club *other_club_index_2;
    {
        char out[400];
        if (full_text == 0) {
            s32 person_index_2 = news->get_value(0);
            first_index = (Club *)news->get_value(1);
            second_index = (Club *)news->get_value(2);
            common_index = (char *)news->get_value(3);
            s32 club_index_2 = news->get_value(4);
            s32 club_index_3 = news->get_value(5);
            other_club_index_2 = (Club *)news->get_value(6);
            brief_related_common_name = (char *)news->get_value(7);
            s8 brief_statement_kind = news->get_value(8);
            s8 brief_second_kind = news->get_value(9);
            s32 brief_related_person = news->get_value(10);
            s32 brief_statement_detail = news->get_value(11);
            {
                format_name_by_indexes(first_index, second_index, common_index, text, 400, 5, person_index_2);
                if (club_index_3 != -1) {
                    format_name_by_indexes((Club *)club_index_3, other_club_index_2, brief_related_common_name, text_2, 400, 5, brief_related_person);
                } else {
                    text_2[0] = 0;
                }
                {
                    print_to_text(out, string_format, clubs[club_index_2].short_name);
                    {
                        char out_2[100];
                        get_nation_adjective(clubs[club_index_2].nation, out_2, 100, 9);
                        if (brief_second_kind == 1) {
                            if (is_national_team(&clubs[club_index_2]) != 0 && clubs[club_index_2].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_1, 100, 100, 100, out_2, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_2, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, 100, out, text);
                            }
                        } else {
                            if (brief_statement_kind == 0 && club_index_3 != 0 && brief_statement_detail == 0) {
                                format_text(text_buffer, board_statement_news_text_3, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, out, text);
                            }
                            if (is_national_team(&clubs[club_index_2]) != 0 && clubs[club_index_2].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_4, 100, 100, out_2, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_5, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, out, text);
                            }
                        }
                    }
                }
                comp_text->set_text(text_buffer);
                if (matches_person_identity(&persons[person_index_2], first_index, second_index, common_index, 0) != 0) {
                    comp_text->add_replacement(text, 2007, (s32)&persons[person_index_2]);
                }
            }
            {
                return comp_text->add_replacement(out, 2005, (s32)&clubs[club_index_2]);
            }
        }
        s32 person_index = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index_2 = (char *)news->get_value(3);
        s32 subject_club_index = news->get_value(4);
        s32 club_index = news->get_value(5);
        other_club_index = (Club *)news->get_value(6);
        related_common_name = (char *)news->get_value(7);
        s8 full_statement_kind = news->get_value(8);
        s8 full_second_kind = news->get_value(9);
        s32 related_person_index = news->get_value(10);
        s32 full_statement_detail = news->get_value(11);
        {
            format_name_by_indexes(first_index_2, second_index_2, common_index_2, text, 400, 1, person_index);
            {
                print_to_text(out, string_format, clubs[subject_club_index].name);
                {
                    char out_3[100];
                    get_nation_adjective(clubs[subject_club_index].nation, out_3, 100, 9);
                    if (club_index != -1) {
                        format_name_by_indexes((Club *)club_index, other_club_index, related_common_name, text_2, 400, 1, related_person_index);
                    } else {
                        text_2[0] = 0;
                    }
                    if (full_second_kind == 1) {
                        if (is_national_team(&clubs[subject_club_index]) != 0 && clubs[subject_club_index].nation != 0) {
                            format_text(text_buffer, board_statement_news_text_6, 100, 100, out_3, text);
                        } else {
                            switch (full_statement_detail) {
                            default:
                                format_text(text_buffer, board_statement_news_text_7, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, out, text);
                                break;
                            case 1:
                                format_text(text_buffer, board_statement_news_text_8, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, out, text);
                                break;
                            case 0:
                                format_text(text_buffer, board_statement_news_text_9, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, out, text, text);
                                break;
                            }
                        }
                    } else {
                        switch (full_statement_kind) {
                        case 4:
                            if (club_index != -1) {
                                format_text(text_buffer, board_statement_news_text_10, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_national_team(&clubs[subject_club_index]) != 0 && clubs[subject_club_index].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_11, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_12, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text);
                            }
                            break;
                        case 3:
                            if (club_index != -1) {
                                format_text(text_buffer, board_statement_news_text_13, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_national_team(&clubs[subject_club_index]) != 0 && clubs[subject_club_index].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_14, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_15, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text);
                            }
                            break;
                        case 1:
                            if (club_index != -1) {
                                format_text(text_buffer, board_statement_news_text_16, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_national_team(&clubs[subject_club_index]) != 0 && clubs[subject_club_index].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_17, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_18, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text);
                            }
                            break;
                        case 2:
                            if (club_index != -1) {
                                format_text(text_buffer, board_statement_news_text_19, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_national_team(&clubs[subject_club_index]) != 0 && clubs[subject_club_index].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_20, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_21, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text);
                            }
                            break;
                        default:
                            if (club_index != -1) {
                                if (full_statement_detail == 0) {
                                    format_text(text_buffer, board_statement_news_text_22, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, text, out, text_2);
                                } else {
                                    format_text(text_buffer, board_statement_news_text_23, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text_2, text);
                                }
                            } else {
                                if (is_national_team(&clubs[subject_club_index]) != 0 && clubs[subject_club_index].nation != 0) {
                                    format_text(text_buffer, board_statement_news_text_24, 100, 100, 100, out_3, text);
                                } else {
                                    format_text(text_buffer, board_statement_news_text_25, clubs[subject_club_index].name_gender, clubs[subject_club_index].name_gender, 100, out, text);
                                }
                            }
                            break;
                        }
                    }
                    comp_text->set_text(text_buffer);
                    if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index_2, 0) != 0) {
                        comp_text->add_replacement(text, 2007, (s32)&persons[person_index]);
                    }
                    if (is_national_team(&clubs[subject_club_index]) != 0 && clubs[subject_club_index].nation != 0) {
                        return comp_text->add_replacement(out_3, 2005, (s32)&clubs[subject_club_index]);
                    }
                }
            }
        }
        {
            return comp_text->add_replacement(out, 2005, (s32)&clubs[subject_club_index]);
        }
    }
}

// fn_006a1b00 exact
struct Words2 {
    u32 at[2];
};
struct Day { s16 day; u16 year; s32 more; };
extern "C" Day g_today;
inline s32 later(const DayOfYear *x, u16 year, s16 day)
{
    if (x->year > year) return 1;
    if (x->year < year) return 0;
    return x->day > day;
}
inline s32 earlier(u16 year, s16 day, const DayOfYear *y)
{
    if (year < y->year) return 1;
    if (year > y->year) return 0;
    return day < y->day;
}
inline s32 operator>(const Day &a, const Day &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}

void ManagerManager::announce_manager_exit(Person *person, s8 reason, s8 detail, Club *club, s8 kind)
{
    u8 next_slot[8];
    Nation *nation;
    Person *chairman;
    if (person != 0 && club != 0) {
        Day when = *(Day *)&game_start_date;
        if (!(when > *(Day *)&game_date) && reason != 5) {
            Message news(0x1770, 0);
            ((NewsObject *)&news)->set_value(0, person->id);
            ((NewsObject *)&news)->set_value(1, person->first_name->id);
            ((NewsObject *)&news)->set_value(2, person->second_name->id);
            ((NewsObject *)&news)->set_value(3, person->common_name->id);
            ((NewsObject *)&news)->set_value(4, reason);
            ((NewsObject *)&news)->set_value(5, club->id);
            ((NewsObject *)&news)->set_value(7, kind);
            chairman = club->chairman;
            if (chairman != 0) {
                ((NewsObject *)&news)->set_value(8, chairman->first_name->id);
                ((NewsObject *)&news)->set_value(9, club->chairman->second_name->id);
                ((NewsObject *)&news)->set_value(10, club->chairman->common_name->id);
            } else {
                ((NewsObject *)&news)->set_value(8, -1);
                ((NewsObject *)&news)->set_value(9, -1);
                ((NewsObject *)&news)->set_value(10, -1);
            }
            ((NewsObject *)&news)->set_value(11, detail);
            if (person->id >= person_count - 16) {
                *(s8 *)next_slot = 13;
                ((NewsObject *)&news)->set_text_value(13, person->first_name, (u32)next_slot);
                ((NewsObject *)&news)->set_value(12, *(s8 *)next_slot);
                ((NewsObject *)&news)->set_text_value(*(s32 *)next_slot, person->second_name, (u32)next_slot);
                news_manager->send_to_all((char *)&news);
            } else {
                if (is_in_running_competition(club) != 0) {
                    if (is_national_team(club) == 0 && club->reputation <= 0x1c52) {
                        nation = club->nation;
                        if (nation != 0) {
                            news_manager->send_to_nation((char *)&news, nation);
                        }
                    } else {
                        news_manager->send_to_all((char *)&news);
                    }
                }
            }
        }
    }
}

// fn_006a1d60 plays
#pragma pack(1)
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
}

void ManagerManager::format_manager_exit_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    struct Frame {
        char out[400];
        char manager_name[400];
        char output[52];
        char output_2[52];
        char other_person_name[400];
        char nation_adjective[400];
    } frame;
    char *common_name_index;
    Club *second_name_index;
    Club *first_name_index;
    s32 club_gender;
    s32 repeated_gender;
    char *other_common_name_index;
    Club *other_second_name_index;
    Nation *nation;
    char *brief_common_name_index;
    Club *brief_second_name_index;
    Club *brief_first_name_index;
    s32 short_gender;
    char *brief_other_common_name_index;
    Club *brief_other_second_name_index;
    if (full_text == 0) {
        s32 brief_person_index = ((NewsObject *)news)->get_value(0);
        brief_first_name_index = (Club *)((NewsObject *)news)->get_value(1);
        brief_second_name_index = (Club *)((NewsObject *)news)->get_value(2);
        brief_common_name_index = (char *)((NewsObject *)news)->get_value(3);
        s8 brief_exit_kind = ((NewsObject *)news)->get_value(4);
        s32 brief_club_index = ((NewsObject *)news)->get_value(5);
        s8 brief_exit_detail = ((NewsObject *)news)->get_value(7);
        s32 brief_other_first_name_index = ((NewsObject *)news)->get_value(8);
        brief_other_second_name_index = (Club *)((NewsObject *)news)->get_value(9);
        brief_other_common_name_index = (char *)((NewsObject *)news)->get_value(10);
        if (brief_person_index >= person_count - 16) {
            {
                news->get_text_value(13, (char *)frame.output, 51);
                {
                    news->get_text_value((s8)((NewsObject *)news)->get_value(12), (char *)frame.output_2, 51);
                    compose_person_name((PersonName *)(u32)frame.output, (PersonName *)(u32)frame.output_2, 0, frame.manager_name, 400, 1, -1);
                }
            }
        } else {
            format_name_by_indexes(brief_first_name_index, brief_second_name_index, brief_common_name_index, frame.manager_name, 400, 5, brief_person_index);
        }
        if (brief_other_first_name_index != -1) {
            format_name_by_indexes((Club *)brief_other_first_name_index, brief_other_second_name_index, brief_other_common_name_index, frame.other_person_name, 400, 5, -1);
        } else {
            frame.other_person_name[0] = 0;
        }
        s32 club_offset = brief_club_index * 581;
        {
            print_to_text(frame.out, string_format, &clubs->short_name[club_offset]);
            switch (brief_exit_kind) {
            default:
                short_gender = ((Club *)((s32)clubs + club_offset))->short_name_gender;
                format_text(text_buffer, manager_exit_news_text_1, short_gender, short_gender, frame.manager_name, frame.out);
                break;
            case 3:
                format_text(text_buffer, manager_exit_news_text_2, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.manager_name);
                break;
            case 2:
                switch (brief_exit_detail) {
                case 3:
                    short_gender = ((Club *)((s32)clubs + club_offset))->short_name_gender;
                    format_text(text_buffer, manager_exit_news_text_1, short_gender, short_gender, frame.manager_name, frame.out);
                    break;
                case 2:
                    format_text(text_buffer, manager_exit_news_text_3, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.manager_name);
                    break;
                case 1:
                    format_text(text_buffer, manager_exit_news_text_4, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.manager_name);
                    break;
                default:
                    break;
                }
                break;
            case 1:
                switch (brief_exit_detail) {
                case 3:
                    format_text(text_buffer, manager_exit_news_text_5, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.manager_name);
                    break;
                case 2:
                    format_text(text_buffer, manager_exit_news_text_6, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.manager_name);
                    break;
                case 1:
                    format_text(text_buffer, manager_exit_news_text_7, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.manager_name);
                    break;
                default:
                    break;
                }
                break;
            }
            comp_text->set_text(text_buffer);
            s32 person_offset_2 = brief_person_index * 110;
            if (matches_person_identity((Person *)(person_offset_2 + (s32)persons), brief_first_name_index, brief_second_name_index, brief_common_name_index, 0) != 0) {
                comp_text->add_replacement(frame.manager_name, 2007, person_offset_2 + (s32)persons);
            }
            comp_text->add_replacement(frame.out, 2005, club_offset + (s32)clubs);
        }
        return;
    }
    s32 person_index = ((NewsObject *)news)->get_value(0);
    first_name_index = (Club *)((NewsObject *)news)->get_value(1);
    second_name_index = (Club *)((NewsObject *)news)->get_value(2);
    common_name_index = (char *)((NewsObject *)news)->get_value(3);
    s8 exit_kind = ((NewsObject *)news)->get_value(4);
    s32 club_index = ((NewsObject *)news)->get_value(5);
    s8 exit_detail = ((NewsObject *)news)->get_value(7);
    s32 other_first_name_index = ((NewsObject *)news)->get_value(8);
    other_second_name_index = (Club *)((NewsObject *)news)->get_value(9);
    other_common_name_index = (char *)((NewsObject *)news)->get_value(10);
    s8 exit_reason = ((NewsObject *)news)->get_value(11);
    if (person_index >= person_count - 16) {
        {
            char output_3[52];
            news->get_text_value(13, (char *)output_3, 51);
            {
                char output_4[52];
                news->get_text_value((s8)((NewsObject *)news)->get_value(12), (char *)output_4, 51);
                compose_person_name((PersonName *)output_3, (PersonName *)output_4, 0, frame.manager_name, 400, 1, -1);
            }
        }
    } else {
        format_name_by_indexes(first_name_index, second_name_index, common_name_index, frame.manager_name, 400, 1, person_index);
    }
    s32 club_record_offset = club_index * 581;
    {
        char club_name[400];
        print_to_text(club_name, string_format, &clubs->name[club_record_offset]);
        nation = (Nation *)(s32)((Club *)(club_record_offset + (s32)clubs))->nation;
        if (nation != 0) {
            get_nation_adjective(nation, frame.nation_adjective, 400, 9);
        } else {
            print_to_text(frame.nation_adjective, string_format, manager_exit_news_text_8);
        }
        if (other_first_name_index != -1) {
            format_name_by_indexes((Club *)other_first_name_index, other_second_name_index, other_common_name_index, frame.other_person_name, 400, 1, -1);
        } else {
            frame.other_person_name[0] = 0;
        }
        if (is_national_team((Club *)(club_record_offset + (s32)clubs)) != 0) {
            if (is_youth_national_team((Club *)(club_record_offset + (s32)clubs)) != 0) {
                switch (exit_kind) {
                default:
                    format_text(text_buffer, manager_exit_news_text_9, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, 100, frame.manager_name, club_name, frame.nation_adjective);
                    break;
                case 3:
                    format_text(text_buffer, manager_exit_news_text_10, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, 100, frame.manager_name, club_name, frame.nation_adjective);
                    break;
                case 1:
                    switch (exit_reason) {
                    default:
                        format_text(text_buffer, manager_exit_news_text_11, 100, 100, frame.manager_name, frame.nation_adjective);
                        break;
                    case 6:
                        format_text(text_buffer, manager_exit_news_text_12, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, 100, frame.manager_name, club_name, frame.nation_adjective);
                        break;
                    case 4:
                        format_text(text_buffer, manager_exit_news_text_13, 100, 100, frame.manager_name, frame.nation_adjective);
                        break;
                    case 2:
                        format_text(text_buffer, manager_exit_news_text_14, 100, 100, frame.manager_name, frame.nation_adjective);
                        break;
                    }
                    break;
                }
            } else {
                switch (exit_kind) {
                default:
                    format_text(text_buffer, manager_exit_news_text_15, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, 100, frame.manager_name, club_name, frame.nation_adjective);
                    break;
                case 3:
                    format_text(text_buffer, manager_exit_news_text_16, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, 100, frame.manager_name, club_name, frame.nation_adjective);
                    break;
                case 1:
                    switch (exit_reason) {
                    default:
                        format_text(text_buffer, manager_exit_news_text_17, 100, 100, frame.manager_name, frame.nation_adjective);
                        break;
                    case 6:
                        format_text(text_buffer, manager_exit_news_text_18, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, 100, frame.manager_name, club_name, frame.nation_adjective);
                        break;
                    case 4:
                        format_text(text_buffer, manager_exit_news_text_19, 100, 100, frame.manager_name, frame.nation_adjective);
                        break;
                    case 2:
                        format_text(text_buffer, manager_exit_news_text_20, 100, 100, frame.manager_name, frame.nation_adjective);
                        break;
                    }
                    break;
                }
            }
        } else {
            switch (exit_kind) {
            default:
                format_text(text_buffer, manager_exit_news_text_21, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name);
                break;
            case 3:
                format_text(text_buffer, manager_exit_news_text_21, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name);
                break;
            case 2:
                switch (exit_detail) {
                default:
                    format_text(text_buffer, manager_exit_news_text_22, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                    break;
                case 2:
                    format_text(text_buffer, manager_exit_news_text_23, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                    break;
                case 1:
                    format_text(text_buffer, manager_exit_news_text_24, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                    break;
                }
                break;
            case 1:
                switch (exit_detail) {
                case 3:
                    if (frame.other_person_name[0] != 0) {
                        switch (exit_reason) {
                        case 15:
                            format_text(text_buffer, manager_exit_news_text_25, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, frame.manager_name);
                            break;
                        case 12:
                            format_text(text_buffer, manager_exit_news_text_26, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, club_name, frame.other_person_name, frame.manager_name, frame.manager_name);
                            break;
                        case 13:
                            format_text(text_buffer, manager_exit_news_text_27, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, club_name, frame.other_person_name, frame.manager_name, frame.manager_name);
                            break;
                        case 14:
                            format_text(text_buffer, manager_exit_news_text_28, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, club_name, frame.other_person_name, frame.manager_name, frame.manager_name);
                            break;
                        case 9:
                            format_text(text_buffer, manager_exit_news_text_29, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, frame.manager_name, club_name, frame.other_person_name, frame.manager_name);
                            break;
                        case 11:
                            format_text(text_buffer, manager_exit_news_text_30, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        case 0:
                        case 1:
                        case 3:
                            format_text(text_buffer, manager_exit_news_text_31, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        case 7:
                            format_text(text_buffer, manager_exit_news_text_32, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        case 2:
                            format_text(text_buffer, manager_exit_news_text_33, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        case 4:
                            format_text(text_buffer, manager_exit_news_text_34, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        case 10:
                            repeated_gender = ((Club *)(club_record_offset + (s32)clubs))->name_gender;
                            format_text(text_buffer, manager_exit_news_text_35, repeated_gender, repeated_gender, repeated_gender, repeated_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        case 5:
                            format_text(text_buffer, manager_exit_news_text_31, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        case 8:
                            format_text(text_buffer, manager_exit_news_text_36, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, club_name, frame.other_person_name, frame.manager_name, club_name);
                            break;
                        default:
                            format_text(text_buffer, manager_exit_news_text_37, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        }
                    } else {
                        switch (exit_reason) {
                        case 15:
                            format_text(text_buffer, manager_exit_news_text_38, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.manager_name);
                            break;
                        case 12:
                            format_text(text_buffer, manager_exit_news_text_39, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, club_name, frame.manager_name);
                            break;
                        case 14:
                            format_text(text_buffer, manager_exit_news_text_40, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, club_name, frame.manager_name, frame.manager_name);
                            break;
                        case 9:
                            format_text(text_buffer, manager_exit_news_text_41, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, 100, frame.manager_name, club_name, frame.manager_name);
                            break;
                        case 11:
                            format_text(text_buffer, manager_exit_news_text_42, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                            break;
                        case 0:
                        case 1:
                        case 5:
                            club_gender = ((Club *)(club_record_offset + (s32)clubs))->name_gender;
                            format_text(text_buffer, manager_exit_news_text_43, club_gender, club_gender, club_gender, club_gender, frame.manager_name, club_name, club_name);
                            break;
                        case 7:
                            format_text(text_buffer, manager_exit_news_text_44, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                            break;
                        case 2:
                            format_text(text_buffer, manager_exit_news_text_45, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                            break;
                        case 10:
                            repeated_gender = ((Club *)(club_record_offset + (s32)clubs))->name_gender;
                            format_text(text_buffer, manager_exit_news_text_35, repeated_gender, repeated_gender, repeated_gender, repeated_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                            break;
                        case 3:
                            club_gender = ((Club *)(club_record_offset + (s32)clubs))->name_gender;
                            format_text(text_buffer, manager_exit_news_text_43, club_gender, club_gender, club_gender, club_gender, frame.manager_name, club_name, club_name);
                            break;
                        case 4:
                            format_text(text_buffer, manager_exit_news_text_46, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                            break;
                        case 8:
                            format_text(text_buffer, manager_exit_news_text_47, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, club_name, frame.manager_name, club_name);
                            break;
                        default:
                            format_text(text_buffer, manager_exit_news_text_48, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                            break;
                        case 13:
                            break;
                        }
                    }
                    break;
                case 2:
                    if (frame.other_person_name[0] != 0) {
                        format_text(text_buffer, manager_exit_news_text_49, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                        break;
                    }
                    format_text(text_buffer, manager_exit_news_text_50, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                    break;
                case 1:
                    if (frame.other_person_name[0] != 0) {
                        format_text(text_buffer, manager_exit_news_text_51, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, frame.other_person_name, club_name);
                        break;
                    }
                    format_text(text_buffer, manager_exit_news_text_52, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, ((Club *)(club_record_offset + (s32)clubs))->name_gender, frame.manager_name, club_name, club_name);
                    break;
                default:
                    break;
                }
                break;
            }
        }
        comp_text->set_text(text_buffer);
        s32 person_offset = person_index * 110;
        if (matches_person_identity((Person *)(person_offset + (s32)persons), first_name_index, second_name_index, common_name_index, 0) != 0) {
            comp_text->add_replacement(frame.manager_name, 2007, person_offset + (s32)persons);
        }
        if (here::find_substring((u32)text_buffer, (u32)club_name) != 0) {
            comp_text->add_replacement(club_name, 2005, club_record_offset + (s32)clubs);
        }
    }
    if (here::find_substring((u32)text_buffer, (u32)frame.nation_adjective) != 0) {
        comp_text->add_replacement(frame.nation_adjective, 2005, club_record_offset + (s32)clubs);
    }
}

// fn_006a2e00 exact
struct Words2 {
    u32 at[2];
};
struct Day { s16 day; u16 year; s32 more; };
inline s32 operator>(const Day &a, const Day &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}

void ManagerManager::announce_manager_appointment(Person *person, Club *old_club, Club *new_club, s8 kind)
{
    u8 next_slot[8];
    Day when;
    Nation *nation;
    Competition *division;
    Nation *nation_2;
    if (person != 0 && new_club != 0) {
        when = *(Day *)&game_start_date;
        if (!(when > *(Day *)&game_date) && kind != 5) {
            nation_2 = new_club->nation;
            if (!(nation_2 != 0 && nation_2->league_selected != 0 && (division = new_club->division) != 0 && ((s32 *)competition_objects)[division->id] != 0) && (is_national_team(new_club) == 0 || new_club->nation->league_selected == 0)) {
                return;
            }
            Message news(0x1787, 0);
            ((NewsObject *)&news)->set_value(0, person->id);
            ((NewsObject *)&news)->set_value(1, person->first_name->id);
            ((NewsObject *)&news)->set_value(2, person->second_name->id);
            ((NewsObject *)&news)->set_value(3, person->common_name->id);
            if (old_club != 0) {
                ((NewsObject *)&news)->set_value(4, old_club->id);
            } else {
                ((NewsObject *)&news)->set_value(4, -1);
            }
            ((NewsObject *)&news)->set_value(5, new_club->id);
            ((NewsObject *)&news)->set_value(6, kind);
            if (old_club != 0) {
                if (is_national_team(old_club) != 0) {
                    ((NewsObject *)&news)->set_value(7, person->national_job);
                } else {
                    ((NewsObject *)&news)->set_value(7, person->club_job);
                }
            } else {
                ((NewsObject *)&news)->set_value(7, -1);
            }
            if (person->id >= person_count - 16) {
                *(s8 *)next_slot = 8;
                ((NewsObject *)&news)->set_text_value(8, person->first_name, (u32)next_slot);
                ((NewsObject *)&news)->set_value(7, *(s8 *)next_slot);
                ((NewsObject *)&news)->set_text_value(*(s32 *)next_slot, person->second_name, (u32)next_slot);
                news_manager->send_to_all((char *)&news);
            } else {
                if (is_in_running_competition(new_club) != 0) {
                    if (is_national_team(new_club) == 0 && new_club->reputation <= 0x1c52) {
                        nation = new_club->nation;
                        if (nation != 0) {
                            news_manager->send_to_nation((char *)&news, nation);
                        }
                    } else {
                        news_manager->send_to_all((char *)&news);
                    }
                }
            }
        }
    }
}

// fn_006a3060 plays
#pragma pack(1)

char *ManagerManager::describe_manager_appointment(NewsObject2 *news, s32 want_body, CompText *comp_text)
{
    struct Frame {
        u8 unused[7];
        u8 out_flag[5];
        u8 unused_2[20];
        char output[52];
        char output_2[52];
        char out_name[400];
    } frame;
    char *result;
    char *extra_text;
    Club *club_b;
    Club *club_a;
    char *job_title;
    Club *club;
    Club *clubs_2;
    Club *club_2;
    Club *clubs_3;
    Club *club_3;
    char *job_title_2;
    Club *from_club;
    Club *to_club;
    if (want_body == 0) {
        s32 manager_index = ((NewsObject *)news)->get_value(0);
        to_club = (Club *)((NewsObject *)news)->get_value(1);
        from_club = (Club *)((NewsObject *)news)->get_value(2);
        *(s32 *)&frame.out_flag[1] = ((NewsObject *)news)->get_value(3);
        s32 appoint_club = ((NewsObject *)news)->get_value(5);
        *(s8 *)frame.out_flag = ((NewsObject *)news)->get_value(6);
        if (manager_index >= person_count - 16) {
            {
                news->get_text_value(8, (char *)frame.output_2, 51);
                {
                    news->get_text_value((s8)((NewsObject *)news)->get_value(7), (char *)frame.output, 51);
                    compose_person_name((PersonName *)(u32)frame.output_2, (PersonName *)(u32)frame.output, 0, frame.out_name, 400, 1, -1);
                }
            }
        } else {
            format_name_by_indexes(to_club, from_club, (char *)*(s32 *)&frame.out_flag[1], frame.out_name, 400, 5, manager_index);
        }
        s32 club_offset = appoint_club * 581;
        format_text(text_buffer, manager_appointment_text_1, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, &clubs->short_name[club_offset], frame.out_name);
        comp_text->set_text(text_buffer);
        s32 person_offset = manager_index * 110;
        if (matches_person_identity((Person *)(person_offset + (s32)persons), to_club, from_club, (char *)*(s32 *)&frame.out_flag[1], 0) != 0) {
            comp_text->add_replacement(frame.out_name, 2010, person_offset + (s32)persons);
        }
        return comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
    }
    s32 club_index = ((NewsObject *)news)->get_value(0);
    club_a = (Club *)((NewsObject *)news)->get_value(1);
    club_b = (Club *)((NewsObject *)news)->get_value(2);
    extra_text = (char *)((NewsObject *)news)->get_value(3);
    s32 old_club_index = ((NewsObject *)news)->get_value(4);
    s32 new_club_index = ((NewsObject *)news)->get_value(5);
    *(s8 *)frame.out_flag = ((NewsObject *)news)->get_value(6);
    s8 reason = ((NewsObject *)news)->get_value(7);
    s32 people = person_count;
    *(s8 *)&frame.out_flag[1] = reason;
    if (club_index >= people - 16) {
        {
            char output_3[52];
            news->get_text_value(8, (char *)output_3, 51);
            {
                char output_4[52];
                news->get_text_value((s8)((NewsObject *)news)->get_value(7), (char *)output_4, 51);
                compose_person_name((PersonName *)output_3, (PersonName *)output_4, 0, frame.out_name, 400, 1, -1);
            }
        }
    } else {
        format_name_by_indexes(club_a, club_b, extra_text, frame.out_name, 400, 1, club_index);
    }
    if (old_club_index != -1) {
        s32 appointment_kind = *(s8 *)frame.out_flag;
        switch (appointment_kind) {
        case 3:
            format_text(text_buffer, manager_appointment_text_2, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[old_club_index].name_gender, clubs[old_club_index].name_gender, clubs[new_club_index].name, frame.out_name, clubs[old_club_index].name);
            break;
        case 2:
            if (persons[club_index].club_job != 0) {
                if (new_club_index == old_club_index) {
                    s8 role_code = *(s8 *)&frame.out_flag[1];
                    if (role_code != 0) {
                        if (role_code != 11) {
                            job_title_2 = format_job_title(*(s32 *)&frame.out_flag[1], 0, 0, (u32)frame.out_flag);
                            format_text(text_buffer, manager_appointment_text_3, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, clubs[new_club_index].name, job_title_2, frame.out_name);
                            break;
                        }
                        format_text(text_buffer, manager_appointment_text_4, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
                    } else {
                        format_text(text_buffer, manager_appointment_text_5, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
                    }
                } else {
                    job_title = format_job_title(*(s32 *)&frame.out_flag[1], 0, 0, (u32)frame.out_flag);
                    if (*(s8 *)&frame.out_flag[1] == 11) {
                        clubs_3 = clubs;
                        s32 name = (s32)clubs_3[old_club_index].name;
                        club_3 = &clubs_3[new_club_index];
                        s8 old_club_gender = *(s8 *)(name + 51);
                        *(s32 *)&frame.out_flag[1] = club_3->name_gender;
                        format_text(text_buffer, manager_appointment_text_6, *(s32 *)&frame.out_flag[1], *(s32 *)&frame.out_flag[1], old_club_gender, old_club_gender, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, club_3->name, name, job_title, frame.out_name);
                        break;
                    }
                    clubs_2 = clubs;
                    club = &clubs_2[old_club_index];
                    s32 name_2 = (s32)club->name;
                    s8 name_gender = club->name_gender;
                    club_2 = &clubs_2[new_club_index];
                    *(s32 *)&frame.out_flag[1] = club_2->name_gender;
                    format_text(text_buffer, manager_appointment_text_7, *(s32 *)&frame.out_flag[1], *(s32 *)&frame.out_flag[1], name_gender, name_gender, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, name_gender, name_gender, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, club_2->name, name_2, job_title, frame.out_name, name_2, job_title);
                    break;
                }
            } else {
                format_text(text_buffer, manager_appointment_text_8, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
            }
            break;
        case 1:
            if (new_club_index == old_club_index) {
                format_text(text_buffer, manager_appointment_text_9, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
            } else {
                format_text(text_buffer, manager_appointment_text_10, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[old_club_index].name_gender, clubs[old_club_index].name_gender, clubs[new_club_index].name, clubs[old_club_index].name, frame.out_name);
                break;
            }
            break;
        default:
            ;
        }
    } else {
        format_text(text_buffer, manager_appointment_text_11, clubs[new_club_index].name_gender, clubs[new_club_index].name_gender, clubs[new_club_index].name, frame.out_name);
    }
    comp_text->set_text(text_buffer);
    s32 person_offset_body = club_index * 110;
    if (matches_person_identity((Person *)((s32)persons + person_offset_body), club_a, club_b, extra_text, 0) != 0) {
        if (new_club_index > -1 && new_club_index < club_count && is_national_team(&clubs[new_club_index]) != 0) {
            comp_text->add_replacement(frame.out_name, 2012, person_offset_body + (s32)persons);
        } else {
            comp_text->add_replacement(frame.out_name, 2007, person_offset_body + (s32)persons);
        }
    }
    result = comp_text->add_replacement(clubs[new_club_index].name, 2005, (s32)&clubs[new_club_index]);
    if (old_club_index != -1) {
        return comp_text->add_replacement(clubs[old_club_index].name, 2005, (s32)&clubs[old_club_index]);
    }
    return result;
}

// fn_006a3770 plays alone
#include "match.h"
#include "records.h"

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_3 {
    u8 field : 3;
};
extern "C" s32 AUSTRALIA;
extern "C" s32 INTER_TOTO_CUP;
extern "C" s32 competition_objects;
extern "C" u8 person_count[];
extern "C" s32 competitions;
extern "C" s32 finance_manager;
extern "C" s32 fine_manager;
extern "C" u8 game_date[];
extern "C" s32 competition_manager;
extern "C" s32 uefa_seeding_2;
s32 is_national_team(s32);  // fn_0053b900
s32 is_youth_national_team(s32);  // fn_005409b0
s32 random_below(s32);  // fn_0090cfc0
struct T {
    s32 find_club_record(s32);  // fn_004a4850
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s8 get_wealth_rating();  // fn_005986b0
    s64 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    s32 halve_club_fine(s32);  // fn_005a5930
    void append_item(s32, s32);  // fn_0068d0d0
    s32 reset_club_board_state(s32, s32);  // fn_006a3770
    void post_board_expectations_news(s32, s16, s32);  // fn_006a44a0
    s32 post_dated_board_news(s32, s16);  // fn_006a4a20
    s32 get_nation_competition(s32);  // fn_007751e0
    void get_nation_places(s32, s32, s32);  // fn_00905c60
};
struct V70_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual s16 call(s32); };
struct V98_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };
#pragma pack(1)

#pragma optimize("p", on)
s32 T::reset_club_board_state(s32 club, s32 unused_flag)
{
    struct Frame {
        u8 unused_0[3];
        s8 part_3;
        u8 unused_4[4];
        char text_8[8];
    } frame;
    ManagerManager *self = (ManagerManager *)((s32)this);
    s32 record_offset;
    Club *current_club;
    s32 fines;
    s8 loyalty;
    Person *loyal_manager;
    s16 record_reputation;
    NonPlayer *manager_record;
    Person *manager;
    s16 club_standing_reputation;
    NonPlayer *capped_world_record;
    s16 manager_world_reputation;
    NonPlayer *world_record;
    NonPlayer *capped_current_record;
    s16 manager_current_reputation;
    NonPlayer *manager_staff_record;
    Person *rated_manager;
    s16 club_reputation;
    s32 club_finances;
    s32 fourth_rating_address;
    s32 fourth_rating_records;
    s32 fourth_rating_offset;
    s32 third_rating_address;
    s32 third_rating_records;
    s32 third_rating_offset;
    s32 second_rating_address;
    s32 second_rating_records;
    s32 second_rating_offset;
    s32 confidence_address;
    s32 final_records;
    s32 final_offset;
    s16 confidence;
    s32 patience_position;
    s32 entry_position;
    s32 club_record;
    ClubBoardStanding *third_review_standing;
    ClubBoardStanding *second_review_standing;
    ClubBoardStanding *first_review_standing;
    Person *board_chairman;
    s32 answer_offset;
    s32 league_answer;
    ClubBoardStanding *bottom_flag_standing;
    s32 league;
    ClubBoardStanding *half_table_standing;
    ClubBoardStanding *limit_flag_standing;
    s8 league_position_limit;
    ClubBoardStanding *third_flag_standing;
    ClubBoardStanding *second_flag_standing;
    Nation *club_nation;
    ClubBoardStanding *first_flag_standing;
    s8 bounded_position;
    u8 position_bound;
    s32 league_entry;
    s32 unbounded_position;
    s32 bounded_address;
    ClubBoardStanding *club_standing;
    s32 board_records_base;
    s32 board_row_offset;
    s32 limited_position;
    s32 lowest_position;
    s32 limit_records;
    s32 limit_offset;
    s32 limit_address;
    s32 adjusted_position;
    s32 old_position;
    s32 veteran_reread_records;
    s32 veteran_reread_offset;
    s32 settled_records;
    s32 settled_offset;
    s32 new_manager_records;
    s32 new_manager_offset;
    s32 promoted_old_position;
    s32 promoted_records;
    s32 promoted_row_offset;
    s32 adjusted_address;
    s32 veteran_expected;
    s32 veteran_records;
    s32 veteran_offset;
    s32 veteran_address;
    s32 days_as_manager;
    s32 relegated_expected;
    s32 moved_offset;
    s32 relegated_address;
    s32 promoted_expected;
    s32 promoted_address;
    s32 previous_division;
    s32 current_division;
    s32 new_expected;
    s32 low_wealth_expected;
    s32 poorest_records;
    s32 poorest_offset;
    s32 lower_records;
    s32 lower_offset;
    s32 high_wealth_expected;
    s32 middle_records;
    s32 middle_offset;
    s32 upper_records;
    s32 upper_offset;
    s32 rich_records;
    s32 rich_offset;
    s32 expected_address;
    s32 finances;
    u32 wealth_case;
    s32 division_team_count;
    s32 target_address;
    u8 league_position;
    s32 standing;
    s32 euro_competition;
    s32 competition;
    Competition *division;
    Nation *nation;
    Competition *nation_league;
    s32 league_object;
    Person *chairman_after_five_years;
    Person *chairman;
    s32 club_index;
    current_club = (Club *)(*&club);
    days_as_manager = 0;
    *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14) = 0;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->expected_position = 0;
    club_index = current_club->id;
    *(s32 *)frame.text_8 = current_club->reputation * current_club->reputation;
    ((ClubBoardStanding *)(club_index * 73 + *(s32 *)(s32)self))->transfer_spend_threshold = (double)*(s32 *)frame.text_8 * 0.25;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->transfer_balance = ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->transfer_balance * 0.25;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->association_request_count = 0;
    days_as_manager = 0;
    if (((Bits0_1 *)(current_club->id * 73 + (s32)self->club_records + 2))->field == 0 && (s32)current_club->manager != 0 && is_national_team((s32)current_club) == 0) {
        days_as_manager = ((T *)(u32)game_date)->get_days_since(*(s32 *)((s32)current_club->manager + 62), *(s32 *)((s32)current_club->manager + 66));
        if (days_as_manager > 3650 && ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->confidence_rating < 3500) {
            chairman = (Person *)((s32)current_club->chairman);
            if (chairman != 0 && (s32)chairman->non_player != 0) {
                if (random_below(30) > ((NonPlayer *)(*(s32 *)(*(s32 *)((s32)current_club + 191) + 105)))->patience) {
                    *(s32 *)(frame.text_8 + 2) = current_club->id;
                    *(s8 *)frame.text_8 = 1;
                    *(s8 *)(frame.text_8 + 1) = 6;
                    ((T *)(s32)self->pending_sackings)->append_item((u32)frame.text_8, 6);
                }
                goto go_on;
            }
            if (random_below(30) <= 10) {
                goto go_on;
            }
        } else if (days_as_manager > 1825 && ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->confidence_rating < 3000) {
            chairman_after_five_years = (Person *)((s32)current_club->chairman);
            if (chairman_after_five_years != 0 && (s32)chairman_after_five_years->non_player != 0) {
                if (random_below(20) <= ((NonPlayer *)(*(s32 *)(*(s32 *)((s32)current_club + 191) + 105)))->patience) {
                    goto go_on;
                }
            } else {
                if (random_below(20) > 10) {
                    *(s32 *)(frame.text_8 + 2) = current_club->id;
                    *(s8 *)frame.text_8 = 1;
                    *(s8 *)(frame.text_8 + 1) = 6;
                    ((T *)(s32)self->pending_sackings)->append_item((u32)frame.text_8, 6);
                }
                goto go_on;
            }
        } else {
            goto go_on;
        }
        *(s32 *)(frame.text_8 + 2) = current_club->id;
        *(s8 *)frame.text_8 = 1;
        *(s8 *)(frame.text_8 + 1) = 6;
        ((T *)(s32)self->pending_sackings)->append_item((u32)frame.text_8, 6);
    }
    go_on:;
    if (is_national_team((s32)current_club) != 0) {
        if (is_youth_national_team((s32)current_club) == 0) {
            nation_league = (Competition *)(((T *)competition_manager)->get_nation_competition((s32)current_club->nation));
            if (nation_league != 0) {
                league_object = *(s32 *)(competition_objects + nation_league->id * 4);
                if (league_object != 0) {
                    *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14) = ((V70_0 *)league_object)->call((s32)current_club);
                    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->expected_position = nation_league->id;
                    if (*(s8 *)((u8 *)&club + 4) != 0) {
                        ((T *)(s32)self)->post_board_expectations_news((s32)current_club, *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14), ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->expected_position);
                    }
                    goto go_on_9;
                }
            }
            *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14) = 0;
            ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->expected_position = -1;
        }
        if (*(s8 *)((u8 *)&club + 4) != 0) {
            ((T *)(s32)self)->post_board_expectations_news((s32)current_club, 0, -1);
        }
    } else {
        ((T *)uefa_seeding_2)->get_nation_places((s32)current_club->nation, (u32)&club, (u32)&frame.part_3);
        if ((s32)current_club->manager != 0) {
            division = (Competition *)((s32)current_club->division);
            if (division != 0) {
                nation = (Nation *)((s32)current_club->nation);
                if (nation != 0 && nation->league_selected != 0) {
                    competition = *(s32 *)(competition_objects + division->id * 4);
                    if (competition != 0) {
                        standing = ((T *)*(s32 *)(competition + 8))->find_club_record((s32)current_club);
                        euro_competition = current_club->euro_flag;
                        *(s32 *)frame.text_8 = standing;
                        club_record = 0;
                        if (euro_competition > -1) {
                            club_record = 0;
                            if (euro_competition != INTER_TOTO_CUP) {
                                club_record = ((T *)*(s32 *)(*(s32 *)(competition_objects + ((Competition *)(euro_competition * 107 + competitions))->id * 4) + 8))->find_club_record((s32)current_club);
                            }
                        }
                        if (standing != 0) {
                            league_position = *(u8 *)(standing + 114);
                            if (league_position >= 1) {
                                ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->expected_position = league_position;
                                division_team_count = *(s16 *)(*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4) + 62);
                                target_address = current_club->id * 73 + (s32)self->club_records + 44;
                                if (*(s32 *)target_address == division_team_count) {
                                    *(s32 *)target_address = division_team_count - 1;
                                }
                                finances = ((T *)finance_manager)->get_club_finances((s32)current_club);
                                wealth_case = ((T *)finances)->get_wealth_rating() + 2;
                                switch ((s32)wealth_case) {
                                case 4:
                                    rich_offset = current_club->id * 73;
                                    rich_records = (s32)self->club_records;
                                    high_wealth_expected = ((ClubBoardStanding *)(rich_offset + rich_records))->expected_position;
                                    expected_address = rich_offset + rich_records + 44;
                                    if (high_wealth_expected > 5) {
                                        new_expected = high_wealth_expected - 3;
                                        goto go_on_2;
                                    }
                                    break;
                                case 3:
                                    upper_offset = current_club->id * 73;
                                    upper_records = (s32)self->club_records;
                                    high_wealth_expected = ((ClubBoardStanding *)(upper_offset + upper_records))->expected_position;
                                    expected_address = upper_offset + upper_records + 44;
                                    if (high_wealth_expected <= 5) {
                                        new_expected = high_wealth_expected - 1;
                                        goto go_on_2;
                                    }
                                    break;
                                case 2:
                                    if (((T *)finances)->get_transfer_funds(0, 0, 0, 1, 0) > current_club->reputation * 250) {
                                        middle_offset = current_club->id * 73;
                                        middle_records = (s32)self->club_records;
                                        high_wealth_expected = ((ClubBoardStanding *)(middle_offset + middle_records))->expected_position;
                                        expected_address = middle_offset + middle_records + 44;
                                        if (high_wealth_expected > 5) {
                                            new_expected = high_wealth_expected - 1;
                                            goto go_on_2;
                                        }
                                    }
                                    goto go_on_3;
                                case 1:
                                    lower_offset = current_club->id * 73;
                                    lower_records = (s32)self->club_records;
                                    low_wealth_expected = ((ClubBoardStanding *)(lower_offset + lower_records))->expected_position;
                                    expected_address = lower_offset + lower_records + 44;
                                    if (low_wealth_expected < 5) {
                                        goto otherwise_2;
                                    }
                                    goto go_on_3;
                                case 0:
                                    poorest_offset = current_club->id * 73;
                                    poorest_records = (s32)self->club_records;
                                    low_wealth_expected = ((ClubBoardStanding *)(poorest_offset + poorest_records))->expected_position;
                                    expected_address = poorest_offset + poorest_records + 44;
                                    goto otherwise_2;
                                default:
                                    goto go_on_3;
                                }
                                new_expected = high_wealth_expected - 2;
                                goto go_on_2;
                                otherwise_2:;
                                new_expected = low_wealth_expected + 1;
                                go_on_2:;
                                *(s32 *)expected_address = new_expected;
                                go_on_3:;
                                current_division = (s32)current_club->division;
                                if (current_division != 0) {
                                    previous_division = (s32)current_club->last_division;
                                    if (previous_division != 0 && current_division != previous_division) {
                                        moved_offset = current_club->id * 73;
                                        if (((Competition *)current_division)->reputation > ((Competition *)previous_division)->reputation) {
                                            promoted_expected = *(s32 *)(moved_offset + (s32)self->club_records + 44);
                                            promoted_address = moved_offset + (s32)self->club_records + 44;
                                            if (promoted_expected > 10) {
                                                *(s32 *)promoted_address = promoted_expected + 1;
                                            }
                                            promoted_row_offset = current_club->id * 73;
                                            promoted_records = (s32)self->club_records;
                                            promoted_old_position = ((ClubBoardStanding *)(promoted_row_offset + promoted_records))->expected_position;
                                            adjusted_address = promoted_row_offset + promoted_records + 44;
                                            if (promoted_old_position > 5) {
                                                adjusted_position = promoted_old_position + 2;
                                                goto go_on_4;
                                            }
                                            adjusted_position = promoted_old_position + 4;
                                            goto go_on_4;
                                        }
                                        relegated_address = moved_offset + (s32)self->club_records + 44;
                                        relegated_expected = *(s32 *)(moved_offset + (s32)self->club_records + 44);
                                        if (relegated_expected > 10) {
                                            *(s32 *)relegated_address = relegated_expected - 7;
                                            goto go_on_5;
                                        }
                                        if (relegated_expected > 5) {
                                            *(s32 *)relegated_address = relegated_expected - 3;
                                            goto go_on_5;
                                        }
                                        if (relegated_expected > 2) {
                                            *(s32 *)relegated_address = relegated_expected - 2;
                                        }
                                        goto go_on_5;
                                    }
                                }
                                if (days_as_manager < 365) {
                                    new_manager_offset = current_club->id * 73;
                                    new_manager_records = (s32)self->club_records;
                                    adjusted_address = new_manager_offset + new_manager_records + 44;
                                    adjusted_position = ((ClubBoardStanding *)(new_manager_offset + new_manager_records))->expected_position + 1;
                                } else {
                                    if (days_as_manager > 1095) {
                                        settled_offset = current_club->id * 73;
                                        settled_records = (s32)self->club_records;
                                        old_position = ((ClubBoardStanding *)(settled_offset + settled_records))->expected_position;
                                        adjusted_address = settled_offset + settled_records + 44;
                                        if (!(old_position > 10)) {
                                            goto go_on_5;
                                        }
                                    } else if (days_as_manager > 1825) {
                                        veteran_offset = current_club->id * 73;
                                        veteran_records = (s32)self->club_records;
                                        veteran_expected = ((ClubBoardStanding *)(veteran_offset + veteran_records))->expected_position;
                                        veteran_address = veteran_offset + veteran_records + 44;
                                        if (veteran_expected > 10) {
                                            *(s32 *)veteran_address = veteran_expected - 2;
                                        }
                                        veteran_reread_offset = current_club->id * 73;
                                        veteran_reread_records = (s32)self->club_records;
                                        old_position = ((ClubBoardStanding *)(veteran_reread_offset + veteran_reread_records))->expected_position;
                                        adjusted_address = veteran_reread_offset + veteran_reread_records + 44;
                                        if (old_position <= 5) {
                                            goto go_on_5;
                                        }
                                    } else {
                                        goto go_on_5;
                                    }
                                    adjusted_position = old_position - 1;
                                }
                                go_on_4:;
                                *(s32 *)adjusted_address = adjusted_position;
                                go_on_5:;
                                limit_offset = current_club->id * 73;
                                limit_records = (s32)self->club_records;
                                limit_address = limit_offset + limit_records + 44;
                                limited_position = ((ClubBoardStanding *)(limit_offset + limit_records))->expected_position;
                                if (limited_position < 1) {
                                    limited_position = 1;
                                } else {
                                    lowest_position = *(s16 *)(*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4) + 62) - 1;
                                    if (lowest_position < limited_position) {
                                        limited_position = lowest_position;
                                    }
                                }
                                *(s32 *)limit_address = (s8)limited_position;
                                board_row_offset = current_club->id * 73;
                                board_records_base = (s32)self->club_records;
                                club_standing = (ClubBoardStanding *)(board_row_offset + board_records_base);
                                if (((Bits0_1 *)(board_row_offset + board_records_base + 2))->field != 0) {
                                    league_entry = *(s32 *)frame.text_8;
                                    if (*(u8 *)(league_entry + 116) >= 1 && *(u8 *)(league_entry + 117) >= 1) {
                                        *(s32 *)frame.text_8 = *(u8 *)(league_entry + 115) + club_standing->expected_position;
                                        club_standing->expected_position = (s8)(s32)((double)*(s32 *)frame.text_8 * 0.5);
                                        position_bound = *(s8 *)(league_entry + 116);
                                        bounded_address = current_club->id * 73 + (s32)self->club_records + 44;
                                        unbounded_position = *(s32 *)bounded_address;
                                        bounded_position = unbounded_position;
                                        if (position_bound <= unbounded_position) {
                                            position_bound = *(s8 *)(league_entry + 117);
                                            if (!(position_bound >= unbounded_position)) {
                                                bounded_position = position_bound;
                                            }
                                        } else {
                                            bounded_position = position_bound;
                                        }
                                        *(s32 *)bounded_address = bounded_position;
                                    }
                                }
                                if (((V98_1 *)*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4))->call() == 0) {
                                    first_flag_standing = (ClubBoardStanding *)((s32)self->club_records + current_club->id * 73);
                                    if (first_flag_standing->expected_position <= *(s8 *)&club) {
                                        first_flag_standing->expectation_flags = first_flag_standing->expectation_flags | 2;
                                        goto go_on_7;
                                    }
                                }
                                club_nation = (Nation *)((s32)current_club->nation);
                                if (club_nation != 0 && club_nation->id != AUSTRALIA && ((V98_1 *)*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4))->call() == 0) {
                                    second_flag_standing = (ClubBoardStanding *)((s32)self->club_records + current_club->id * 73);
                                    if (second_flag_standing->expected_position <= *(s8 *)&club + *&frame.part_3) {
                                        second_flag_standing->expectation_flags = second_flag_standing->expectation_flags | 1;
                                        goto go_on_7;
                                    }
                                }
                                if (((V98_1 *)*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4))->call() != 0) {
                                    third_flag_standing = (ClubBoardStanding *)(current_club->id * 73 + (s32)self->club_records);
                                    if (third_flag_standing->expected_position <= *(s8 *)(*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4) + 190)) {
                                        third_flag_standing->expectation_flags = third_flag_standing->expectation_flags | 4;
                                        goto go_on_7;
                                    }
                                }
                                league = *(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4);
                                league_position_limit = *(s8 *)(league + 191);
                                if (league_position_limit != 0) {
                                    limit_flag_standing = (ClubBoardStanding *)(current_club->id * 73 + (s32)self->club_records);
                                    if (limit_flag_standing->expected_position <= league_position_limit) {
                                        limit_flag_standing->expectation_flags = limit_flag_standing->expectation_flags | 8;
                                        goto go_on_7;
                                    }
                                }
                                half_table_standing = (ClubBoardStanding *)(current_club->id * 73 + (s32)self->club_records);
                                if (half_table_standing->expected_position <= *(s16 *)(league + 62) / 2) {
                                    *(s16 *)((s32)half_table_standing + 14) = 64;
                                } else {
                                    if (((V9c_2 *)league)->call() != 0) {
                                        bottom_flag_standing = (ClubBoardStanding *)(current_club->id * 73 + (s32)self->club_records);
                                        if (bottom_flag_standing->expected_position >= *(s16 *)(*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4) + 62) - *(s8 *)(*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4) + 193)) {
                                            bottom_flag_standing->expectation_flags = bottom_flag_standing->expectation_flags | 32;
                                            goto go_on_7;
                                        }
                                    }
                                    league_answer = ((V9c_2 *)*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4))->call();
                                    answer_offset = current_club->id * 73;
                                    if (league_answer != 0) {
                                        *(s16 *)(answer_offset + (s32)self->club_records + 14) = 16;
                                    } else {
                                        *(s16 *)(answer_offset + (s32)self->club_records + 14) = 0;
                                    }
                                }
                                go_on_7:;
                                if (((Bits0_1 *)(current_club->id * 73 + (s32)self->club_records + 2))->field == 0 && ((V98_1 *)*(s32 *)(competition_objects + *(s32 *)(s32)current_club->division * 4))->call() == 0) {
                                    board_chairman = (Person *)((s32)current_club->chairman);
                                    if (board_chairman != 0 && (s32)board_chairman->non_player != 0) {
                                        first_review_standing = (ClubBoardStanding *)(current_club->id * 73 + (s32)self->club_records);
                                        if (random_below(50) > ((NonPlayer *)(*(s32 *)(*(s32 *)((s32)current_club + 191) + 105)))->patience + first_review_standing->expected_position * 5) {
                                            first_review_standing->expectation_flags = first_review_standing->expectation_flags | 128;
                                        } else {
                                            second_review_standing = (ClubBoardStanding *)(current_club->id * 73 + (s32)self->club_records);
                                            if (random_below(75) > ((NonPlayer *)(*(s32 *)(*(s32 *)((s32)current_club + 191) + 105)))->patience + second_review_standing->expected_position * 5) {
                                                second_review_standing->extra_expectation_flags = second_review_standing->extra_expectation_flags | 1;
                                            } else {
                                                third_review_standing = (ClubBoardStanding *)(current_club->id * 73 + (s32)self->club_records);
                                                if (random_below(100) > ((NonPlayer *)(*(s32 *)(*(s32 *)((s32)current_club + 191) + 105)))->patience + third_review_standing->expected_position * 5) {
                                                    third_review_standing->extra_expectation_flags = third_review_standing->extra_expectation_flags | 2;
                                                }
                                            }
                                        }
                                        if (club_record != 0 && *(u8 *)(club_record + 116) <= 1) {
                                            patience_position = (-((NonPlayer *)(*(s32 *)(*(s32 *)((s32)current_club + 191) + 105)))->patience + 29) / 5;
                                            entry_position = *(u8 *)(club_record + 114);
                                            if (entry_position <= patience_position) {
                                                ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->extra_expectation_flags = ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->extra_expectation_flags | 4;
                                            } else if (entry_position <= patience_position + 4) {
                                                *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14) = *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14) ^ 128;
                                                *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14) = *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14) ^ 512;
                                                ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->extra_expectation_flags = ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->extra_expectation_flags | 1;
                                            }
                                        }
                                    }
                                }
                                if (*(s8 *)((u8 *)&club + 4) != 0) {
                                    ((T *)(s32)self)->post_dated_board_news((s32)current_club, *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14));
                                }
                                goto go_on_9;
                            }
                        }
                        ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->expected_position = 8;
                        ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->expectation_flags = ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->expectation_flags | 64;
                        return ((T *)(s32)self)->post_dated_board_news((s32)current_club, *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14));
                    }
                }
            }
            *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14) = 16;
            if (*(s8 *)((u8 *)&club + 4) != 0) {
                ((T *)(s32)self)->post_dated_board_news((s32)current_club, *(s16 *)(current_club->id * 73 + (s32)self->club_records + 14));
            }
        }
    }
    go_on_9:;
    final_offset = current_club->id * 73;
    final_records = (s32)self->club_records;
    confidence_address = final_offset + final_records + 6;
    confidence = ((ClubBoardStanding *)(final_offset + final_records))->confidence_rating;
    if (confidence < 0x1964) {
        *(s32 *)((u8 *)&club + 4) = confidence;
        *(s16 *)confidence_address = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 27500.0) * 0.1);
        second_rating_records = (s32)self->club_records;
        second_rating_offset = current_club->id * 73;
        second_rating_address = second_rating_offset + second_rating_records + 8;
        *(s32 *)((u8 *)&club + 4) = ((ClubBoardStanding *)(second_rating_offset + second_rating_records))->short_term_confidence;
        *(s16 *)second_rating_address = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
        third_rating_offset = current_club->id * 73;
        third_rating_records = (s32)self->club_records;
        third_rating_address = third_rating_offset + third_rating_records + 10;
        *(s32 *)((u8 *)&club + 4) = ((ClubBoardStanding *)(third_rating_offset + third_rating_records))->medium_term_confidence;
        *(s16 *)third_rating_address = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
        fourth_rating_records = (s32)self->club_records;
        fourth_rating_offset = current_club->id * 73;
        fourth_rating_address = fourth_rating_offset + fourth_rating_records + 12;
        *(s32 *)((u8 *)&club + 4) = ((ClubBoardStanding *)(fourth_rating_offset + fourth_rating_records))->long_term_confidence;
        *(s16 *)fourth_rating_address = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
    }
    if (is_national_team((s32)current_club) == 0) {
        club_finances = ((T *)finance_manager)->get_club_finances((s32)current_club);
        if (club_finances != 0) {
            ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->wealth_rating = ((T *)club_finances)->get_wealth_rating();
        } else {
            ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->wealth_rating = 0;
        }
    } else {
        ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->wealth_rating = 0;
    }
    rated_manager = (Person *)((s32)current_club->manager);
    if (rated_manager != 0) {
        manager_staff_record = (NonPlayer *)((s32)rated_manager->non_player);
        if (manager_staff_record != 0) {
            manager_current_reputation = manager_staff_record->current_reputation;
            club_reputation = current_club->reputation;
            if (manager_current_reputation < club_reputation) {
                *(s32 *)((u8 *)&club + 4) = club_reputation - manager_current_reputation;
                manager_staff_record->current_reputation = manager_current_reputation - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.1);
                capped_current_record = (NonPlayer *)((s32)((Person *)(*(s32 *)((s32)current_club + 207)))->non_player);
                if (capped_current_record->current_reputation > 0x2710) {
                    capped_current_record->current_reputation = 0x2710;
                }
                world_record = (NonPlayer *)((s32)((Person *)(*(s32 *)((s32)current_club + 207)))->non_player);
                manager_world_reputation = world_record->world_reputation;
                *(s32 *)((u8 *)&club + 4) = current_club->reputation - manager_world_reputation;
                world_record->world_reputation = manager_world_reputation - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.05);
                capped_world_record = (NonPlayer *)((s32)((Person *)(*(s32 *)((s32)current_club + 207)))->non_player);
                if (capped_world_record->world_reputation > 0x2710) {
                    capped_world_record->world_reputation = 0x2710;
                }
            }
        }
    }
    manager = (Person *)((s32)current_club->manager);
    if (manager != 0) {
        manager_record = (NonPlayer *)((s32)manager->non_player);
        if (manager_record != 0) {
            club_standing_reputation = current_club->reputation;
            record_reputation = manager_record->current_reputation;
            if (club_standing_reputation > record_reputation) {
                *(s32 *)((u8 *)&club + 4) = club_standing_reputation - record_reputation;
                manager_record->current_reputation = record_reputation - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.1);
            }
        }
    }
    loyal_manager = (Person *)((s32)current_club->manager);
    if (loyal_manager != 0 && loyal_manager->id >= *(s32 *)person_count - 16) {
        loyalty = loyal_manager->loyalty;
        if (loyalty < 20) {
            loyal_manager->loyalty = loyalty + 1;
        }
    }
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->status_flags = ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->status_flags & 254;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->board_request_count = 0;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->request_flags = ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->request_flags & 225;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->status_flags = ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->status_flags & 223;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->granted_transfer_funds = 0;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->wage_budget_increase = 0;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->request_flags = ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->request_flags & 254;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->discipline_counters = ((Bits0_3 *)(current_club->id * 73 + (s32)self->club_records + 64))->field;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->fan_mood = 0;
    ((ClubBoardStanding *)(current_club->id * 73 + *(s32 *)(s32)self))->transfer_dealings_score = 0;
    record_offset = current_club->id * 73;
    *(s16 *)(record_offset + (s32)self->club_records + 22) = 0;
    fines = fine_manager;
    if (fines != 0) {
        return ((T *)fines)->halve_club_fine((s32)current_club);
    }
    return record_offset;
}

// fn_006a44a0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct T {

};

void ManagerManager::post_board_expectations_news(u32 *club, s16 expectations, u32 competition_id)
{
    ManagerManager *unused_this = this;
    Message o_local(0x177e, 0);
    ((NewsObject *)&o_local)->set_value(0, *club);
    ((NewsObject *)&o_local)->set_value(1, (u32)(s32)expectations);
    ((NewsObject *)&o_local)->set_value(2, competition_id);
    news_manager->send_to_scope((char *)&o_local, (Club *)club, 0, 0, 0, 0);
}

// fn_006a4550 plays alone
#include "game.h"
SLOT(30, V78_0, s32, ());
#pragma pack(1)

char *ManagerManager::describe_association_expectations(NewsObject *news, s32 want_body, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char out[500];
        char out_2[5000];
    } frame;
    Competition *competition;
    Club *club_table_2;
    s32 competition_object;
    Nation *nation;
    s32 club_index = news->get_value(0);
    if (want_body == 0) {
        {
            format_text(frame.out_2, association_expectations_text_1);
            return (char *)comp_text->set_text(frame.out_2);
        }
    }
    s16 expected_round = news->get_value(1);
    s32 competition_index = news->get_value(2);
    s32 club_offset = club_index * 581;
    nation = (Nation *)(s32)((Club *)((s32)clubs + club_offset))->nation;
    if (nation != 0) {
        get_nation_adjective(nation, frame.out, 500, 9);
    }
    club_table_2 = clubs;
    u32 round_kind = expected_round + 4;
    {
        char out_3[5000];
        switch ((s32)round_kind) {
        case 4:
        default:
            if (competition_index == -1) {
                if (is_youth_national_team((Club *)((s32)club_table_2 + club_offset)) != 0) {
                    format_text(out_3, association_expectations_text_2, 100, 100, frame.out);
                    break;
                }
                format_text(out_3, association_expectations_text_3, 100, 100, frame.out);
            } else {
                competition = &competitions[competition_index];
                format_text(out_3, association_expectations_text_4, 100, 100, competition->short_name_gender, competition->short_name_gender, frame.out, competition->short_name);
            }
            break;
        case 3:
            format_text(out_3, association_expectations_text_5, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            break;
        case 2:
            competition_object = *(s32 *)((s32)competition_objects + competition_index * 4);
            if (competition_object != 0) {
                s32 host = ((V78_0 *)competition_object)->call();
                if (host != 0) {
                    format_text(out_3, association_expectations_text_6, 100, 100, *(s8 *)(host + 82), *(s8 *)(host + 82), frame.out, host + 56);
                    break;
                }
            }
            format_text(out_3, association_expectations_text_7, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            break;
        case 1:
            format_text(out_3, association_expectations_text_8, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            break;
        case 0:
            format_text(out_3, association_expectations_text_9, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            break;
        case 24:
            format_text(out_3, association_expectations_text_10, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            break;
        case 124:
            format_text(out_3, association_expectations_text_11, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            break;
        case 134:
        case 144:
            format_text(out_3, association_expectations_text_12, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            break;
        case 154:
            format_text(out_3, association_expectations_text_13, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            break;
        }
        comp_text->set_text(out_3);
    }
    comp_text->add_replacement(frame.out, 2005, club_offset + (s32)clubs);
    return comp_text->add_replacement(competitions[competition_index].short_name, 2000, (s32)&competitions[competition_index]);
}

// fn_006a4a20 exact
struct Words2 {
    u32 at[2];
};

void ManagerManager::post_dated_board_news(Club *club, s16 value)
{
    char text[8];
    *(Words2 *)text = *(Words2 *)&game_start_date;
    if (date_later((u32)text, (u32)&game_date) == 0) {
        Message message(0x1771, 0);
        ((NewsObject *)&message)->set_value(0, club->id);
        ((NewsObject *)&message)->set_value(1, value);
        news_manager->send_to_club((char *)&message, club);
    }
}

// fn_006a4ae0 plays
char *ManagerManager::describe_board_expectations(NewsObject *news, s32 want_body, CompText *comp_text)
{
    s32 club_index = news->get_value(0);
    s32 expectation_flags = news->get_value(1);
    {
        char out[5000];
        if (want_body == 0) {
            if (club_index > club_count - nation_count * 2) {
                {
                    format_text(out, board_expectations_text_1);
                }
            } else if ((s16)(expectation_flags & 1024) != 0) {
                {
                    format_text(out, board_expectations_text_2);
                }
            } else if ((s8)(expectation_flags & 2) != 0) {
                {
                    format_text(out, board_expectations_text_3);
                }
            } else {
                if ((s8)(expectation_flags & 133) != 0) {
                    {
                        format_text(out, board_expectations_text_4);
                    }
                } else {
                    if ((s8)(expectation_flags & 48) != 0) {
                        {
                            format_text(out, board_expectations_text_5);
                        }
                    } else if ((s16)(expectation_flags & 776) != 0) {
                        {
                            format_text(out, board_expectations_text_6);
                        }
                    } else {
                        {
                            format_text(out, board_expectations_text_7);
                        }
                    }
                }
            }
        } else {
            {
                format_board_reaction(&clubs[club_index], expectation_flags, out, 0x1388);
            }
        }
        {
            comp_text->set_text(out);
        }
    }
    return comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
}

// fn_006a4c40 exact
struct Words2 {
    u32 at[2];
};

void ManagerManager::post_manager_tenure_news(Club *club)
{
    char text[8];
    s32 days_as_manager;
    Person *manager;
    *(Words2 *)text = *(Words2 *)&game_start_date;
    if (date_later((u32)text, (u32)&game_date) == 0) {
        Message message(0x1772, 0);
        ((NewsObject *)&message)->set_value(0, club->id);
        manager = club->manager;
        if (manager != 0) {
            days_as_manager = (u16)game_year * 365 + game_date.day - (u16)manager->joined_club.year * 365 - manager->joined_club.day;
        } else {
            days_as_manager = 100;
        }
        ((NewsObject *)&message)->set_value(1, days_as_manager);
        news_manager->send_to_scope((char *)&message, club, 0, 0, 0, 0);
    }
}

// fn_006a4d40 plays
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
}

char *ManagerManager::describe_board_confidence(NewsObject *news, s32 want_body, CompText *comp_text)
{
    s32 person_ids[15];
    char out[152];
    char out_2[1500];
    char verdict_text[3500];
    char *result;
    s32 club_offset;
    s32 *entry;
    Club *club;
    s32 remaining = 0;
    person_ids[0] = -1;
    person_ids[1] = -1;
    person_ids[2] = -1;
    person_ids[3] = -1;
    person_ids[4] = -1;
    person_ids[5] = -1;
    person_ids[6] = -1;
    person_ids[7] = -1;
    person_ids[8] = -1;
    person_ids[9] = -1;
    person_ids[10] = -1;
    person_ids[11] = -1;
    person_ids[12] = -1;
    person_ids[13] = -1;
    person_ids[14] = -1;
    s32 club_index = news->get_value(0);
    s32 confidence_data = news->get_value(1);
    {
        char out_3[5000];
        if (want_body == 0) {
            if (is_national_team(&clubs[club_index]) != 0) {
                {
                    format_text(out_3, board_confidence_text_1);
                }
            } else {
                {
                    format_text(out_3, board_confidence_text_2);
                }
            }
        } else {
            club = &clubs[club_index];
            format_board_verdict(club, confidence_data, verdict_text, 0x1388);
            s8 person_count_found = format_board_player_views(out_2, club, (u32)person_ids);
            remaining = person_count_found;
            if (person_count_found != 0) {
                {
                    print_to_text(out_3, two_string_format, verdict_text, out_2);
                }
            } else {
                {
                    print_to_text(out_3, string_format, verdict_text);
                }
            }
        }
        club_offset = club_index * 581;
        {
            comp_text->set_text(out_3);
            if (remaining != 0 && remaining > 0) {
                entry = person_ids;
                do {
                    s32 person_index = *entry;
                    if (person_index != -1) {
                        format_person_name(&persons[person_index], out, 150, 1);
                        if (here::find_substring((u32)out_3, (u32)out) != 0) {
                            comp_text->add_replacement(out, 2011, (s32)&persons[*entry]);
                        }
                    }
                    entry++;
                    remaining--;
                } while (remaining != 0);
            }
            result = (char *)here::find_substring((u32)out_3, (s32)&clubs->name[club_offset]);
        }
    }
    if (result != 0) {
        return comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
    }
    return result;
}

// fn_006a4f80 plays
struct T {

};
struct SBits0_1 {
    s8 field : 1;
};
void before() {}

u32 ManagerManager::post_job_offer_news(Club *club, Person *person)
{
    Person *old_manager;
    Finance3 *balance;
    char *text;
    Message message(0x1774, 0);
    ((NewsObject *)&message)->set_value(0, club->id);
    s32 result = ((NewsObject *)&message)->set_value(1, 0);
    if (club->manager == 0) {
        if (is_national_team(club) == 0) {
            balance = (Finance3 *)finance_manager->get_club_finances(club);
            s32 club_offset = club->id * 73;
            text = (char *)this->club_records;
            *(s32 *)(club_offset + (s32)text + 56) = 0;
            *(s32 *)(club_offset + (s32)text + 60) = 0;
            ((NewsObject *)&message)->set_value(2, balance->get_transfer_funds(0, 0, 0, 1, 0));
            old_manager = club->manager;
            s32 club_offset_b = club->id * 73;
            s8 old_flags = *(s8 *)(club_offset_b + (s32)this->club_records + 2);
            club->manager = person;
            *(s8 *)(club_offset_b + (s32)this->club_records + 2) = *(s8 *)(club_offset_b + (s32)this->club_records + 2) | 1;
            reset_club_board_state(club, 0);
            club->manager = old_manager;
            ((SBits0_1 *)&this->club_records[club->id].status_flags)->field = old_flags;
            ((NewsObject *)&message)->set_value(3, *(s16 *)(club->id * 73 + (s32)this->club_records + 14));
            ((NewsObject *)&message)->set_value(4, random_below(2));
        } else {
            ((NewsObject *)&message)->set_value(2, 0);
            ((NewsObject *)&message)->set_value(3, -1);
            ((NewsObject *)&message)->set_value(4, 0);
        }
        result = news_manager->deliver_news((char *)&message, person, 1);
    }
    return result;
}

// fn_006a5120 plays
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

s32 ManagerManager::describe_job_offer(NewsObject *a1, s32 a2, CompText *a3)
{
    struct Frame {
        char text_0[100];
        char text_64[500];
        char text_258[5000];
        char text_15e0[1500];
        u8 unused_1bbc[12];
    } frame;
    u8 saved_this[4];
    u8 reputation_squared[4];
    Club *clubs_4;
    Club *clubs_5;
    Club *clubs_6;
    Club *club;
    Club *clubs_2;
    Club *clubs_3;
    *(s32 *)&saved_this = (s32)this;
    if (a2 == 0) {
        s32 club_index_2 = a1->get_value(0);
        s32 club_offset_2 = club_index_2 * 581;
        format_text(frame.text_258, job_offer_text_1, ((Club *)(club_offset_2 + (s32)clubs))->short_name_gender, ((Club *)(club_offset_2 + (s32)clubs))->short_name_gender, &clubs->short_name[club_offset_2]);
        a3->add_replacement(&clubs->name[club_offset_2], 2005, club_offset_2 + (s32)clubs);
    } else {
        s32 club_index = a1->get_value(0);
        s8 offer_kind = a1->get_value(1);
        s32 v15 = a1->get_value(2);
        s32 board_reaction_code = a1->get_value(3);
        s32 budget_text_variant = a1->get_value(4);
        s32 club_offset = club_index * 581;
        get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)clubs))->nation, frame.text_0, 100, 9);
        if (offer_kind == 0) {
            if (is_national_team((Club *)(club_offset + (s32)clubs)) != 0) {
                s32 is_youth_national_team_now_2 = is_youth_national_team((Club *)(club_offset + (s32)clubs));
                clubs_6 = clubs;
                s32 appointment_nation_field = club_offset + (s32)clubs_6 + 83;
                if (is_youth_national_team_now_2 == 0) {
                    if (*(s32 *)appointment_nation_field != 0) {
                        format_text(frame.text_258, job_offer_text_2, 100, 100, frame.text_0);
                    } else {
                        format_text(frame.text_258, job_offer_text_2, 100, 100, &clubs_6->name[club_offset]);
                    }
                } else if (*(s32 *)appointment_nation_field != 0) {
                    format_text(frame.text_258, job_offer_text_3, 100, 100, ((Club *)(club_offset + (s32)clubs_6))->name_gender, ((Club *)(club_offset + (s32)clubs_6))->name_gender, frame.text_0, &clubs_6->name[club_offset]);
                } else {
                    format_text(frame.text_258, job_offer_text_3, 100, 100, ((Club *)(club_offset + (s32)clubs_6))->name_gender, ((Club *)(club_offset + (s32)clubs_6))->name_gender, &clubs_6->name[club_offset], &clubs_6->name[club_offset]);
                }
            } else {
                ((ManagerManager *)*(s32 *)&saved_this)->format_board_reaction((Club *)(club_offset + (s32)clubs), board_reaction_code, frame.text_15e0, 0x1388);
                clubs_2 = clubs;
                *(s32 *)&reputation_squared = ((Club *)(club_offset + (s32)clubs_2))->reputation * ((Club *)(club_offset + (s32)clubs_2))->reputation;
                if ((double)v15 > (double)*(s32 *)&reputation_squared * 0.05 + 500000.0) {
                    {
                        Money o_frame_4(v15);
                        format_money_amount(frame.text_64, 1000, ((Cash *)(u8 *)&o_frame_4)->get_converted_amount(4), 4);
                        clubs_3 = clubs;
                        s32 budget_name_gender = ((Club *)(club_offset + (s32)clubs_3))->name_gender;
                        s32 budget_club_name = (s32)&clubs_3->name[club_offset];
                        if (budget_text_variant != 0) {
                            format_text(frame.text_258, job_offer_text_4, budget_name_gender, budget_name_gender, budget_club_name, frame.text_15e0, frame.text_64);
                        } else {
                            format_text(frame.text_258, job_offer_text_5, budget_name_gender, budget_name_gender, budget_club_name, frame.text_15e0, frame.text_64);
                        }
                    }
                } else {
                    s32 modest_name_gender = ((Club *)(club_offset + (s32)clubs_2))->name_gender;
                    s32 modest_club_name = (s32)&clubs_2->name[club_offset];
                    if (v15 > 0xc350) {
                        format_text(frame.text_258, job_offer_text_6, modest_name_gender, modest_name_gender, modest_club_name, frame.text_15e0);
                    } else {
                        format_text(frame.text_258, job_offer_text_7, modest_name_gender, modest_name_gender, modest_club_name, frame.text_15e0);
                    }
                }
            }
        } else {
            club = (Club *)(club_offset + (s32)clubs);
            if (offer_kind == 1) {
                if (is_national_team(club) != 0) {
                    s32 is_youth_national_team_now = is_youth_national_team((Club *)(club_offset + (s32)clubs));
                    clubs_5 = clubs;
                    s32 second_kind_nation_field = club_offset + (s32)clubs_5 + 83;
                    if (is_youth_national_team_now == 0) {
                        if (*(s32 *)second_kind_nation_field != 0) {
                            format_text(frame.text_258, job_offer_text_8, 100, 100, frame.text_0);
                        } else {
                            format_text(frame.text_258, job_offer_text_8, 100, 100, &clubs_5->name[club_offset]);
                        }
                    } else if (*(s32 *)second_kind_nation_field != 0) {
                        format_text(frame.text_258, job_offer_text_9, 100, 100, ((Club *)(club_offset + (s32)clubs_5))->name_gender, ((Club *)(club_offset + (s32)clubs_5))->name_gender, frame.text_0, &clubs_5->name[club_offset]);
                    } else {
                        format_text(frame.text_258, job_offer_text_9, 100, 100, ((Club *)(club_offset + (s32)clubs_5))->name_gender, ((Club *)(club_offset + (s32)clubs_5))->name_gender, &clubs_5->name[club_offset], &clubs_5->name[club_offset]);
                    }
                } else {
                    format_text(frame.text_258, job_offer_text_10, ((Club *)(club_offset + (s32)clubs))->name_gender, ((Club *)(club_offset + (s32)clubs))->name_gender, &clubs->name[club_offset]);
                }
            } else if (is_national_team(club) != 0) {
                s32 is_youth_national_team_now_3 = is_youth_national_team((Club *)(club_offset + (s32)clubs));
                clubs_4 = clubs;
                s32 other_kind_nation_field = club_offset + (s32)clubs_4 + 83;
                if (is_youth_national_team_now_3 == 0) {
                    if (*(s32 *)other_kind_nation_field != 0) {
                        format_text(frame.text_258, job_offer_text_11, 100, 100, frame.text_0);
                    } else {
                        format_text(frame.text_258, job_offer_text_11, 100, 100, &clubs_4->name[club_offset]);
                    }
                } else if (*(s32 *)other_kind_nation_field != 0) {
                    format_text(frame.text_258, job_offer_text_12, 100, 100, ((Club *)(club_offset + (s32)clubs_4))->name_gender, ((Club *)(club_offset + (s32)clubs_4))->name_gender, frame.text_0, &clubs_4->name[club_offset]);
                } else {
                    format_text(frame.text_258, job_offer_text_12, 100, 100, ((Club *)(club_offset + (s32)clubs_4))->name_gender, ((Club *)(club_offset + (s32)clubs_4))->name_gender, &clubs_4->name[club_offset], &clubs_4->name[club_offset]);
                }
            } else {
                format_text(frame.text_258, job_offer_text_13, ((Club *)(club_offset + (s32)clubs))->name_gender, ((Club *)(club_offset + (s32)clubs))->name_gender, &clubs->name[club_offset]);
            }
        }
        a3->add_replacement(&clubs->name[club_offset], 2005, (s32)clubs + club_offset);
    }
    return a3->set_text(frame.text_258);
}

// fn_006a5610 plays alone
#include "game.h"
SLOT(29, V74_0, s8, (s32));

void ManagerManager::judge_competition_finish(Competition *competition, Club *club)
{
    u8 sacking_entry[8];
    s32 sacked_club_id;
    s32 entry_first_byte;
    s32 bottom_rating_address;
    char *bottom_records;
    s32 club_offset;
    s16 board_confidence;
    LinkedList *pending_sackings;
    s32 shared_first_byte;
    s32 poor_rating_address;
    char *poor_records;
    s32 club_offset_2;
    s16 board_confidence_2;
    s32 below_rating_address;
    char *below_records;
    s32 club_offset_3;
    s16 board_confidence_3;
    LinkedList *pending_sackings_2;
    s16 *standing_words;
    s32 good_floor_address;
    char *good_floor_records;
    s32 club_offset_4;
    s32 good_cap_address;
    char *good_cap_records;
    s32 club_offset_5;
    s32 best_floor_address;
    char *best_floor_records;
    s32 club_offset_6;
    s32 best_cap_address;
    char *best_cap_records;
    s32 club_offset_7;
    char *new_manager_records;
    ManagerPerson *manager;
    manager = (ManagerPerson *)club->manager;
    if (manager != 0 && *(s32 *)((s32)competition_objects + competition->id * 4) != 0) {
        s32 days_as_manager = ((DbFiles *)&game_date)->get_days_since(manager->appointment_date, manager->appointment_date_high);
        if (days_as_manager < 365) {
            s32 club_offset_8 = club->id * 73;
            new_manager_records = (char *)this->club_records;
            s32 new_manager_rating_address = club_offset_8 + (s32)new_manager_records + 6;
            if (((ClubBoardStanding *)(club_offset_8 + (s32)new_manager_records))->confidence_rating < 0x1964) {
                *(s16 *)new_manager_rating_address = 0x1964;
            }
        }
        u32 outcome = ((V74_0 *)*(s32 *)((s32)competition_objects + competition->id * 4))->call((s32)club) + 3;
        switch ((s32)outcome) {
        case 6:
            this->club_records[club->id].confidence_rating += 1250;
            club_offset_7 = club->id * 73;
            best_cap_records = (char *)this->club_records;
            best_cap_address = club_offset_7 + (s32)best_cap_records + 6;
            if (((ClubBoardStanding *)(club_offset_7 + (s32)best_cap_records))->confidence_rating > 0x2710) {
                *(s16 *)best_cap_address = 0x2710;
            }
            club_offset_6 = club->id * 73;
            best_floor_records = (char *)this->club_records;
            best_floor_address = club_offset_6 + (s32)best_floor_records + 6;
            if (((ClubBoardStanding *)(club_offset_6 + (s32)best_floor_records))->confidence_rating < 0x2134) {
                *(s16 *)best_floor_address = 0x2134;
            }
            post_competition_verdict_news(competition, club, 3);
            return;
        case 5:
            this->club_records[club->id].confidence_rating += 750;
            club_offset_5 = club->id * 73;
            good_cap_records = (char *)this->club_records;
            good_cap_address = club_offset_5 + (s32)good_cap_records + 6;
            if (((ClubBoardStanding *)(club_offset_5 + (s32)good_cap_records))->confidence_rating > 0x2710) {
                *(s16 *)good_cap_address = 0x2710;
            }
            club_offset_4 = club->id * 73;
            good_floor_records = (char *)this->club_records;
            good_floor_address = club_offset_4 + (s32)good_floor_records + 6;
            if (((ClubBoardStanding *)(club_offset_4 + (s32)good_floor_records))->confidence_rating < 0x1964) {
                *(s16 *)good_floor_address = 0x1964;
            }
            post_competition_verdict_news(competition, club, 2);
            if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && days_as_manager > 3650 && (s16)(random_below(0x3a98) + 3750) < club->reputation) {
                s32 club_id_3 = club->id;
                *(s8 *)sacking_entry = 1;
                *(s32 *)&sacking_entry[2] = club_id_3;
                *(s8 *)&sacking_entry[1] = 6;
                this->pending_sackings->append_item((u32)sacking_entry, 6);
                return;
            }
            return;
        case 3:
            this->club_records[club->id].confidence_rating -= 250;
            standing_words = (s16 *)&this->club_records[club->id];
            if (standing_words[7] == -3) {
                standing_words[3] = 3500;
                post_competition_verdict_news(competition, club, 0);
                if (days_as_manager > 3650) {
                    s32 club_id_2 = club->id;
                    *(s8 *)sacking_entry = 1;
                    *(s32 *)&sacking_entry[2] = club_id_2;
                    *(s8 *)&sacking_entry[1] = 6;
                    this->pending_sackings->append_item((u32)sacking_entry, 6);
                    return;
                }
                if (club->reputation > 0x1a5e && days_as_manager > 1460) {
                    if (random_below(0x3a98) < club->reputation) {
                        pending_sackings_2 = this->pending_sackings;
                        *(s32 *)&sacking_entry[2] = club->id;
                        *(s8 *)sacking_entry = 1;
                        *(s8 *)&sacking_entry[1] = 6;
                        pending_sackings_2->append_item((u32)sacking_entry, 6);
                        return;
                    }
                    consider_sacking(club, 0);
                    return;
                }
            }
            return;
        case 2:
            shared_first_byte = 1;
            this->club_records[club->id].confidence_rating -= 750;
            club_offset_3 = club->id * 73;
            below_records = (char *)this->club_records;
            board_confidence_3 = ((ClubBoardStanding *)(club_offset_3 + (s32)below_records))->confidence_rating;
            below_rating_address = club_offset_3 + (s32)below_records + 6;
            if (board_confidence_3 > 3500) {
                *(s16 *)below_rating_address = 3500;
            } else if (board_confidence_3 < 1) {
                *(s16 *)below_rating_address = 1;
            }
            post_competition_verdict_news(competition, club, -1);
            if (days_as_manager > 1460) {
                s32 club_id = club->id;
                *(s8 *)sacking_entry = 1;
                *(s32 *)&sacking_entry[2] = club_id;
                *(s8 *)&sacking_entry[1] = 6;
                this->pending_sackings->append_item((u32)sacking_entry, 6);
                return;
            }
            if (days_as_manager > 730) {
                if (random_below(0x4e20) >= club->reputation) {
                    consider_sacking(club, 0);
                    return;
                }
            } else {
                return;
            }
            break;
        case 1:
            entry_first_byte = 1;
            shared_first_byte = 1;
            this->club_records[club->id].confidence_rating -= 1250;
            club_offset_2 = club->id * 73;
            poor_records = (char *)this->club_records;
            board_confidence_2 = ((ClubBoardStanding *)(club_offset_2 + (s32)poor_records))->confidence_rating;
            poor_rating_address = club_offset_2 + (s32)poor_records + 6;
            if (board_confidence_2 > 3000) {
                *(s16 *)poor_rating_address = 3000;
            } else if (board_confidence_2 < 1) {
                *(s16 *)poor_rating_address = 1;
            }
            post_competition_verdict_news(competition, club, -2);
            if (days_as_manager <= 730) {
                if (random_below(0x3a98) + 1250 >= club->reputation) {
                    consider_sacking(club, 0);
                    return;
                }
            } else {
                sacked_club_id = club->id;
                *(s8 *)sacking_entry = entry_first_byte;
                *(s32 *)&sacking_entry[2] = sacked_club_id;
                *(s8 *)&sacking_entry[1] = 0;
                this->pending_sackings->append_item((u32)sacking_entry, 6);
                return;
            }
            break;
        case 0:
            entry_first_byte = 1;
            this->club_records[club->id].confidence_rating -= 1750;
            club_offset = club->id * 73;
            bottom_records = (char *)this->club_records;
            board_confidence = ((ClubBoardStanding *)(club_offset + (s32)bottom_records))->confidence_rating;
            bottom_rating_address = club_offset + (s32)bottom_records + 6;
            if (board_confidence > 3000) {
                *(s16 *)bottom_rating_address = 3000;
            } else if (board_confidence < 1) {
                *(s16 *)bottom_rating_address = 1;
            }
            post_competition_verdict_news(competition, club, -3);
            sacked_club_id = club->id;
            *(s8 *)sacking_entry = entry_first_byte;
            *(s32 *)&sacking_entry[2] = sacked_club_id;
            *(s8 *)&sacking_entry[1] = 0;
            this->pending_sackings->append_item((u32)sacking_entry, 6);
            return;
        default:
            return;
        }
        pending_sackings = this->pending_sackings;
        *(s32 *)&sacking_entry[2] = club->id;
        *(s8 *)sacking_entry = shared_first_byte;
        *(s8 *)&sacking_entry[1] = 0;
        pending_sackings->append_item((u32)sacking_entry, 6);
        return;
    }
}

// fn_006a5a60 exact
struct Words2 {
    u32 at[2];
};

void ManagerManager::post_competition_verdict_news(Competition *competition, Club *club, s8 verdict)
{
    char text[8];
    *(Words2 *)text = *(Words2 *)&game_start_date;
    if (date_later((u32)text, (u32)&game_date) == 0) {
        Message message(0x1781, 0);
        ((NewsObject *)&message)->set_value(0, club->id);
        ((NewsObject *)&message)->set_value(1, competition->id);
        ((NewsObject *)&message)->set_value(2, verdict);
        news_manager->send_to_scope((char *)&message, club, 0, 0, 0, 0);
    }
}

// fn_006a5b40 plays
void ManagerManager::describe_competition_verdict(NewsObject *news, s32 want_body, CompText *comp_text)
{
    char out[100];
    Nation *nation;
    s32 club_index = news->get_value(0);
    s32 competition_index = news->get_value(1);
    s8 verdict = news->get_value(2);
    s32 club_offset = club_index * 581;
    nation = (Nation *)(s32)((Club *)((s32)clubs + club_offset))->nation;
    s32 competition_offset = competition_index * 107;
    Competition *competition = (Competition *)(competition_offset + (s32)competitions);
    if (nation != 0) {
        get_nation_adjective(nation, out, 100, 9);
    } else {
        print_to_text(out, string_format, manager_exit_news_text_8);
    }
    {
        char out_2[500];
        if (want_body == 0) {
            {
                format_text(out_2, competition_verdict_text_1, 100, 100, out);
            }
        } else if (verdict == 3) {
            {
                format_text(out_2, competition_verdict_text_2, 100, 100, competition->name_gender, competition->name_gender, out, (s32)competition->name);
            }
        } else if (verdict == 2) {
            {
                format_text(out_2, competition_verdict_text_3, 100, 100, competition->name_gender, competition->name_gender, out, (s32)competition->name);
            }
        } else if (verdict == 0) {
            {
                format_text(out_2, competition_verdict_text_4, 100, 100, competition->name_gender, competition->name_gender, out, (s32)competition->name);
            }
        } else if (verdict == -1) {
            {
                format_text(out_2, competition_verdict_text_5, 100, 100, competition->name_gender, competition->name_gender, out, (s32)competition->name);
            }
        } else {
            s32 name_gender_2 = competition->name_gender;
            if (verdict == -2) {
                {
                    format_text(out_2, competition_verdict_text_6, 100, 100, name_gender_2, name_gender_2, out, (s32)competition->name);
                }
            } else {
                {
                    format_text(out_2, competition_verdict_text_7, 100, 100, name_gender_2, name_gender_2, out, (s32)competition->name);
                }
            }
        }
        {
            comp_text->set_text(out_2);
        }
    }
    comp_text->add_replacement(out, 2005, club_offset + (s32)clubs);
    comp_text->add_replacement(&competitions->name[competition_offset], 2000, (s32)competitions + competition_offset);
}

// fn_006a5d10 exact
struct Words2 {
    u32 at[2];
};

void ManagerManager::post_manager_names_news(Club *club)
{
    char text[8];
    *(Words2 *)text = *(Words2 *)&game_start_date;
    if (date_later((u32)text, (u32)&game_date) == 0) {
        Message message(0x1782, 0);
        ((NewsObject *)&message)->set_value(0, club->id);
        ((NewsObject *)&message)->set_value(1, club->manager->id);
        ((NewsObject *)&message)->set_value(2, club->manager->first_name->id);
        ((NewsObject *)&message)->set_value(3, club->manager->second_name->id);
        ((NewsObject *)&message)->set_value(4, club->manager->common_name->id);
        news_manager->send_to_scope((char *)&message, club, 0, 0, 0, 0);
    }
}

// fn_006a5e30 exact
void ManagerManager::describe_supporter_protest(NewsObject *news, s32 want_body, CompText *comp_text)
{
    char text[176];
    char *extra_text;
    Club *club_b;
    Club *club_a;
    if (want_body == 0) {
        {
            char out[500];
            format_text(out, supporter_protest_text_1);
            comp_text->set_text(out);
        }
        return;
    }
    s32 club_index = news->get_value(0);
    s32 person_index = news->get_value(1);
    club_a = (Club *)news->get_value(2);
    club_b = (Club *)news->get_value(3);
    extra_text = (char *)news->get_value(4);
    format_name_by_indexes(club_a, club_b, extra_text, text, 400, 1, person_index);
    {
        char out_2[500];
        format_text(out_2, supporter_protest_text_2, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, clubs[club_index].name, text);
        comp_text->set_text(out_2);
    }
    comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    if (matches_person_identity(&persons[person_index], club_a, club_b, extra_text, 0) != 0) {
        comp_text->add_replacement(text, 2011, (s32)&persons[person_index]);
    }
}

// fn_006a5fa0 exact
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };

void ManagerManager::post_derby_reaction_news(Club *club, Club *other_club, MatchFixture *derby_data, s16 date_value, s32 goals_for, s32 goals_against, s32 extra_a, s32 extra_b)
{
    ManagerManager *manager_manager_2;
    s32 person_ids[3];
    manager_manager_2 = this;
    s8 is_win_flag = 0;
    s8 streak_flag = 0;
    s8 position_flag = 0;
    s8 first_form_flag = 0;
    s8 value_5 = 0;
    s8 same_division_flag = 0;
    if (club != 0 && other_club != 0 && derby_data != 0 && derby_data->competition != 0) {
        Message message(0x138c, 0);
        s8 value_count = 0;
        Held0t20 match_record;
        person_ids[0] = -1;
        person_ids[1] = -1;
        person_ids[2] = -1;
        ((NewsObject *)&message)->set_value(value_count++, date_value);
        ((NewsObject *)&message)->set_value(value_count++, club->id);
        ((NewsObject *)&message)->set_value(value_count++, other_club->id);
        ((NewsObject *)&message)->set_value(value_count++, goals_for);
        ((NewsObject *)&message)->set_value(value_count++, goals_against);
        ((NewsObject *)&message)->set_value(value_count++, extra_a);
        ((NewsObject *)&message)->set_value(value_count++, extra_b);
        ((NewsObject *)&message)->set_value(value_count++, (s32)derby_data->match_record_index);
        if (goals_for > goals_against) {
            is_win_flag = 1;
            manager_manager_2->find_blamed_and_praised_players(derby_data, club, (u32)person_ids, derby_data->match_record_index, (u32)&is_win_flag, (u32)&streak_flag, (u32)&position_flag, (u32)&first_form_flag, (u32)&value_5, (u32)&same_division_flag);
        } else {
            is_win_flag = 0;
            manager_manager_2->find_blamed_and_praised_players(derby_data, club, (u32)person_ids, derby_data->match_record_index, (u32)&is_win_flag, (u32)&streak_flag, (u32)&position_flag, (u32)&first_form_flag, (u32)&value_5, (u32)&same_division_flag);
        }
        ((NewsObject *)&message)->set_value(value_count++, person_ids[0]);
        ((NewsObject *)&message)->set_value(value_count++, person_ids[1]);
        ((NewsObject *)&message)->set_value(value_count++, person_ids[2]);
        s32 result = random_below(4);
        ((NewsObject *)&message)->set_value(value_count++, result);
        ((NewsObject *)&message)->set_value(value_count++, is_win_flag);
        ((NewsObject *)&message)->set_value(value_count++, streak_flag);
        ((NewsObject *)&message)->set_value(value_count++, position_flag);
        ((NewsObject *)&message)->set_value(value_count++, first_form_flag);
        ((NewsObject *)&message)->set_value(value_count++, value_5);
        ((NewsObject *)&message)->set_value(value_count++, same_division_flag);
        fill_match_record(derby_data, club, (MatchRecordSummary *)&match_record);
        write_match_record((ScoutReport *)&match_record, (NewsObject *)&message, (u32)&value_count);
        news_manager->send_to_club((char *)&message, club);
    }
}

// fn_006a6310 exact
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };

u32 ManagerManager::describe_match_reaction(NewsObject *news, s32 want_body, CompText *comp_text)
{
    ManagerManager *self = this;
    char out[200];
    ManagerManager *manager_manager_2;
    char text[12];
    char out_2[100];
    s32 result;
    manager_manager_2 = self;
    s8 value_index = 0;
    Held0t1f match_record;
    if (want_body != 0) {
        s32 value = news->get_value(value_index++);
        s32 club_index = news->get_value(value_index++);
        s32 opponent_index = news->get_value(value_index++);
        s32 goals = news->get_value(value_index++);
        s32 opponent_goals = news->get_value(value_index++);
        s32 first_extra_value = news->get_value(value_index++);
        s32 second_extra_value = news->get_value(value_index++);
        news->get_value(value_index++);
        s32 first_player_id = news->get_value(value_index++);
        s32 second_player_id = news->get_value(value_index++);
        s32 third_player_id = news->get_value(value_index++);
        s32 wording_variant = news->get_value(value_index++);
        s32 is_win_flag = news->get_value(value_index++);
        s32 streak_flag = news->get_value(value_index++);
        s32 position_flag = news->get_value(value_index++);
        s32 first_form_flag = news->get_value(value_index++);
        s32 value_13 = news->get_value(value_index++);
        s32 same_division_flag = news->get_value(value_index++);
        read_match_record(news, (u32)&value_index, (MatchRecordNews *)&match_record);
        *(s32 *)&text = first_player_id;
        *(s32 *)((u8 *)&text + 4) = second_player_id;
        *(s32 *)((u8 *)&text + 8) = third_player_id;
        format_text(out_2, match_reaction_text_1, goals > opponent_goals ? goals : opponent_goals, goals < opponent_goals ? goals : opponent_goals);
        s32 opponent_offset = opponent_index * 581;
        s32 club_offset = club_index * 581;
        manager_manager_2->write_match_reaction_text((Club *)(club_offset + (s32)clubs), (Club *)(opponent_offset + (s32)clubs), &competitions[*(s32 *)((u8 *)&match_record + 8)], value, out_2, first_extra_value, second_extra_value, (u32)&text, wording_variant, is_win_flag, streak_flag, position_flag, first_form_flag, value_13, same_division_flag);
        s32 result_2 = match_stats->matches_index_entry(*(s32 *)((u8 *)&match_record + 27), (Club *)*(s32 *)((u8 *)&match_record + 17), (Club *)*(s32 *)((u8 *)&match_record + 21), *(s32 *)&match_record, *(s32 *)((u8 *)&match_record + 2));
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
        comp_text->add_replacement(&clubs->name[opponent_offset], 2005, (s32)clubs + opponent_offset);
        comp_text->add_replacement(competitions[*(s32 *)((u8 *)&match_record + 8)].short_name, 2000, (s32)&competitions[*(s32 *)((u8 *)&match_record + 8)]);
        s32 player_index = *(s32 *)&text;
        if (player_index != -1) {
            format_person_name(&persons[player_index], out, 200, 1);
            comp_text->add_replacement(out, 2011, (s32)&persons[*(s32 *)&text]);
        }
        s32 second_player_index = *(s32 *)((u8 *)&text + 4);
        if (second_player_index != -1) {
            format_person_name(&persons[second_player_index], out, 200, 1);
            comp_text->add_replacement(out, 2011, (s32)&persons[*(s32 *)((u8 *)&text + 4)]);
        }
        result = *(s32 *)((u8 *)&text + 8);
        if (result != -1) {
            format_person_name(&persons[result], out, 200, 1);
            result = (s32)comp_text->add_replacement(out, 2011, (s32)&persons[*(s32 *)((u8 *)&text + 8)]);
        }
        if (result_2 != 0) {
            result = (s32)comp_text->add_replacement(out_2, 2003, *(s32 *)((u8 *)&match_record + 27));
        }
    } else {
        s32 reaction_flags = news->get_value(0);
        s32 first_club = news->get_value(1);
        s32 second_club = news->get_value(2);
        if ((s8)(reaction_flags & 64) != 0) {
            if ((s8)(reaction_flags & 8) != 0) {
                format_text(text_buffer, match_reaction_text_2);
            } else if ((s8)(reaction_flags & 32) != 0) {
                format_text(text_buffer, match_reaction_text_3);
            } else if ((s8)(reaction_flags & 1) != 0) {
                format_text(text_buffer, match_reaction_text_4);
            } else if ((s8)(reaction_flags & 2) != 0) {
                format_text(text_buffer, match_reaction_text_5);
            } else {
                format_text(text_buffer, match_reaction_text_6);
            }
        } else if ((s8)(reaction_flags & 8) != 0) {
            format_text(text_buffer, match_reaction_text_7, clubs[second_club].short_name_gender, clubs[second_club].short_name_gender, clubs[second_club].short_name);
        } else if ((s8)(reaction_flags & 32) != 0) {
            format_text(text_buffer, match_reaction_text_8, clubs[second_club].short_name_gender, clubs[second_club].short_name_gender, clubs[second_club].short_name);
        } else if ((s8)(reaction_flags & 1) != 0) {
            format_text(text_buffer, match_reaction_text_9, clubs[first_club].short_name_gender, clubs[first_club].short_name_gender, clubs[first_club].short_name);
        } else if ((s8)(reaction_flags & 2) != 0 && (reaction_flags & 0x1000) != 0) {
            format_text(text_buffer, match_reaction_text_10, clubs[second_club].short_name_gender, clubs[second_club].short_name_gender, clubs[second_club].short_name);
        } else {
            format_text(text_buffer, match_reaction_text_11, clubs[second_club].short_name_gender, clubs[second_club].short_name_gender, clubs[second_club].short_name);
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[first_club].short_name, 2005, (s32)&clubs[first_club]);
        result = (s32)comp_text->add_replacement(clubs[second_club].short_name, 2005, (s32)&clubs[second_club]);
    }
    return result;
}

// fn_006a69c0 plays
SLOT(39, V9c_0, s32, ());
#pragma pack(1)

u32 ManagerManager::write_match_reaction_text(Club *subject_club, Club *board_club, Competition *competition, s32 round_code, char *score_text, u32 value, u32 value_2, s32 scorer_ids, s32 tone, u32 value_3, s8 value_4, s8 value_5, s8 value_6, s8 value_7, s8 value_8)
{
    struct Frame {
        u8 unused[4];
        char out[200];
        char text_cc[1500];
        char out_2[100];
        char out_3[1500];
    } frame;
    s32 short_name_gender;
    s32 name_gender;
    s16 club_flags;
    s8 division_club_count;
    s32 division_competition;
    Competition *division;
    s16 club_flags_2;
    u32 eighth_range_case;
    u32 seventh_range_case;
    u32 sixth_range_case;
    u32 fifth_range_case;
    u32 fourth_range_case;
    u32 third_range_case;
    u32 fourth_round_case_offset;
    u32 second_range_case;
    u32 second_round_case_offset;
    u32 first_range_case;
    if (competition != 0) {
        if (is_national_team(subject_club) != 0) {
            get_nation_adjective(subject_club->nation, frame.out_2, 100, 9);
            format_text(frame.out, match_reaction_text_text_1, 100, 100, frame.out_2);
        } else {
            format_text(frame.out, match_reaction_text_text_2, subject_club->name_gender, subject_club->name_gender, subject_club->name);
        }
        if (round_code <= 2568) {
            if (round_code != 2568) {
                if (round_code <= 1409) {
                    if (round_code != 1409) {
                        if (round_code <= 1153) {
                            if (round_code != 1153) {
                                first_range_case = round_code - 1025;
                                switch ((s32)first_range_case) {
                                case 67:
                                    break;
                                case 65:
                                    goto otherwise;
                                case 1:
                                    goto otherwise_2;
                                case 64:
                                    goto otherwise_3;
                                case 0:
                                    if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                                        format_text(frame.text_cc, match_reaction_text_text_16, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                                        goto go_on_8;
                                    }
                                    format_text(frame.text_cc, match_reaction_text_text_11, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                                    goto go_on_8;
                                case 71:
                                    goto otherwise_5;
                                case 31:
                                    goto otherwise_6;
                                case 79:
                                    goto otherwise_9;
                                case 95:
                                    goto otherwise_11;
                                case 7:
                                    goto otherwise_12;
                                default:
                                    goto otherwise_24;
                                }
                            } else {
                                goto go_on;
                            }
                        } else {
                            second_round_case_offset = round_code - 1154;
                            switch ((s32)second_round_case_offset) {
                            case 194:
                                break;
                            case 192:
                                goto otherwise;
                            case 128:
                                goto otherwise_2;
                            case 191:
                                goto otherwise_3;
                            case 127:
                                if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                                    format_text(frame.text_cc, match_reaction_text_text_16, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                                    goto go_on_8;
                                }
                                format_text(frame.text_cc, match_reaction_text_text_11, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                                goto go_on_8;
                            case 2:
                                goto otherwise_7;
                            case 0:
                                if (friendly_manager->is_any_friendly_competition(competition) == 0) {
                                    format_text(frame.text_cc, match_reaction_text_text_23, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                                    goto go_on_8;
                                }
                                format_text(frame.text_cc, match_reaction_text_text_16, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                                goto go_on_8;
                            case 6:
                                goto otherwise_10;
                            case 30:
                                goto otherwise_12;
                            default:
                                goto otherwise_24;
                            }
                        }
                        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_3, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_4, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto go_on_8;
                        otherwise:;
                        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_5, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_6, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto go_on_8;
                        otherwise_2:;
                        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_7, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_8, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto go_on_8;
                        otherwise_3:;
                        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_9, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_10, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto go_on_8;
                    }
                    go_on:;
                    if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                        format_text(frame.text_cc, match_reaction_text_text_12, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                        goto go_on_8;
                    }
                    format_text(frame.text_cc, match_reaction_text_text_13, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto go_on_8;
                }
                if (round_code <= 2064) {
                    if (round_code != 2064) {
                        if (round_code <= 1616) {
                            if (round_code != 1616) {
                                second_range_case = round_code - 1410;
                                switch ((s32)second_range_case) {
                                case 198:
                                    goto otherwise_5;
                                case 158:
                                    goto otherwise_6;
                                case 2:
                                    goto otherwise_7;
                                case 0:
                                    if (friendly_manager->is_any_friendly_competition(competition) == 0) {
                                        format_text(frame.text_cc, match_reaction_text_text_23, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                                        goto go_on_8;
                                    }
                                    break;
                                case 134:
                                    goto otherwise_12;
                                default:
                                    goto otherwise_24;
                                }
                            } else {
                                goto otherwise_9;
                            }
                        } else if (round_code <= 1696) {
                            switch (round_code) {
                            case 1672:
                                goto otherwise_10;
                            case 1632:
                                goto otherwise_11;
                            case 1696:
                                goto otherwise_12;
                            default:
                                goto otherwise_24;
                            }
                        } else {
                            if (round_code != 2056) {
                                goto otherwise_24;
                            }
                            format_text(frame.text_cc, match_reaction_text_text_32, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
                            goto go_on_8;
                        }
                    } else {
                        format_text(frame.text_cc, match_reaction_text_text_76, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
                        goto go_on_8;
                    }
                } else if (round_code <= 2184) {
                    if (round_code != 2184) {
                        fourth_round_case_offset = round_code - 2080;
                        switch ((s32)fourth_round_case_offset) {
                        default:
                            goto otherwise_24;
                        case 40:
                            goto otherwise_25;
                        case 64:
                            goto otherwise_26;
                        case 0:
                            format_text(frame.text_cc, match_reaction_text_text_73, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
                            goto go_on_8;
                        case 48:
                            goto otherwise_28;
                        }
                    } else {
                        goto otherwise_30;
                    }
                } else {
                    third_range_case = round_code - 2192;
                    switch ((s32)third_range_case) {
                    default:
                        goto otherwise_24;
                    case 184:
                        format_text(frame.text_cc, match_reaction_text_text_14, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto go_on_8;
                    case 248:
                        format_text(frame.text_cc, match_reaction_text_text_15, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto go_on_8;
                    case 16:
                        goto otherwise_31;
                    case 0:
                        goto otherwise_32;
                    }
                }
                format_text(frame.text_cc, match_reaction_text_text_16, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                goto go_on_8;
                otherwise_5:;
                if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_17, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_18, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_6:;
                if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_19, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_20, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_7:;
                if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_21, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_22, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_9:;
                if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_24, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_25, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_10:;
                if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_26, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_27, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_11:;
                if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_28, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_29, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_12:;
                if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_30, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_31, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
            }
            format_text(frame.text_cc, match_reaction_text_text_32, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
            goto go_on_8;
        }
        if (round_code <= 0x1088) {
            if (round_code != 0x1088) {
                if (round_code <= 0x1008) {
                    if (round_code != 0x1008) {
                        if (round_code <= 2696) {
                            if (round_code != 2696) {
                                fourth_range_case = round_code - 2576;
                                switch ((s32)fourth_range_case) {
                                default:
                                    goto otherwise_24;
                                case 56:
                                    goto otherwise_25;
                                case 80:
                                    goto otherwise_26;
                                case 16:
                                    format_text(frame.text_cc, match_reaction_text_text_73, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
                                    goto go_on_8;
                                case 64:
                                    goto otherwise_28;
                                case 0:
                                    format_text(frame.text_cc, match_reaction_text_text_76, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
                                    goto go_on_8;
                                }
                            } else {
                                goto otherwise_30;
                            }
                        } else if (round_code <= 0x1001) {
                            switch (round_code) {
                            default:
                                goto otherwise_24;
                            case 2720:
                                goto otherwise_31;
                            case 2704:
                                goto otherwise_32;
                            case 4097:
                                goto otherwise_20;
                            }
                        } else {
                            if (round_code != 0x1002) {
                                goto otherwise_24;
                            }
                            format_text(frame.text_cc, match_reaction_text_text_53, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
                            goto go_on_8;
                        }
                    } else {
                        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_33, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_34, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto go_on_8;
                    }
                } else {
                    fifth_range_case = round_code - 0x1020;
                    switch ((s32)fifth_range_case) {
                    default:
                        goto otherwise_24;
                    case 40:
                        break;
                    case 64:
                        goto otherwise_13;
                    case 0:
                        goto otherwise_14;
                    case 36:
                        goto otherwise_15;
                    case 34:
                        goto otherwise_16;
                    case 33:
                        goto otherwise_18;
                    case 97:
                        goto otherwise_19;
                    case 98:
                        goto otherwise_21;
                    case 100:
                        goto otherwise_23;
                    }
                }
            } else {
                goto otherwise_22;
            }
        } else {
            if (round_code <= 0x1182) {
                if (round_code != 0x1182) {
                    sixth_range_case = round_code - 0x10a0;
                    switch ((s32)sixth_range_case) {
                    default:
                        goto otherwise_24;
                    case 168:
                        goto go_on_4;
                    case 192:
                        goto otherwise_13;
                    case 128:
                        goto otherwise_14;
                    case 164:
                        goto otherwise_15;
                    case 162:
                        goto otherwise_16;
                    case 98:
                        format_text(frame.text_cc, match_reaction_text_text_53, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
                        goto go_on_8;
                    case 161:
                        goto otherwise_18;
                    case 225:
                        goto otherwise_19;
                    case 97:
                        goto otherwise_20;
                    case 0:
                        break;
                    }
                } else {
                    goto otherwise_21;
                }
            } else if (round_code <= 0x1220) {
                if (round_code != 0x1220) {
                    seventh_range_case = round_code - 0x1184;
                    switch ((s32)seventh_range_case) {
                    default:
                        goto otherwise_24;
                    case 4:
                        goto otherwise_22;
                    case 132:
                        format_text(frame.text_cc, match_reaction_text_text_35, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto go_on_8;
                    case 28:
                        break;
                    case 0:
                        goto otherwise_23;
                    }
                } else {
                    format_text(frame.text_cc, match_reaction_text_text_36, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto go_on_8;
                }
            } else {
                eighth_range_case = round_code - 0x1248;
                switch ((s32)eighth_range_case) {
                default:
                    goto otherwise_24;
                case 0:
                    format_text(frame.text_cc, match_reaction_text_text_37, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto go_on_8;
                case 64:
                    format_text(frame.text_cc, match_reaction_text_text_38, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto go_on_8;
                case 24:
                    format_text(frame.text_cc, match_reaction_text_text_39, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto go_on_8;
                case 88:
                    format_text(frame.text_cc, match_reaction_text_text_40, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto go_on_8;
                }
            }
            if (friendly_manager->is_any_friendly_competition(competition) != 0) {
                format_text(frame.text_cc, match_reaction_text_text_41, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                goto go_on_8;
            }
            format_text(frame.text_cc, match_reaction_text_text_42, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
            goto go_on_8;
        }
        go_on_4:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_43, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_44, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_13:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_45, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_46, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_14:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_47, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_48, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_15:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_49, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_50, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_16:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_51, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_52, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_18:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_54, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_55, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_19:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_56, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_57, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_20:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_58, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_59, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_21:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_60, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_61, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_22:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_62, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_63, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_23:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_64, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_65, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_24:;
        if ((round_code & 2048) != 0) {
            format_text(text_buffer, match_reaction_text_text_66, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
            return 0;
        }
        short_name_gender = competition->short_name_gender;
        name_gender = board_club->name_gender;
        if ((round_code & 1024) != 0) {
            format_text(text_buffer, match_reaction_text_text_67, name_gender, name_gender, short_name_gender, short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
            return 0;
        }
        format_text(text_buffer, match_reaction_text_text_68, name_gender, name_gender, short_name_gender, short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        return 0;
        otherwise_25:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_69, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_70, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_26:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_71, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_72, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_28:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_74, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_75, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_30:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_77, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_78, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_31:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_79, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_80, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_32:;
        if (friendly_manager->is_any_friendly_competition(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_81, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
        } else {
            format_text(frame.text_cc, match_reaction_text_text_82, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        }
        go_on_8:;
        if (value_8 != 0) {
            if (value_4 == 2) {
                if (value_5 >= value_6) {
                    if (value_6 > value_5 + 4) {
                        format_text(frame.out_3, match_reaction_text_text_83);
                    } else if (value_6 > value_5 - 4) {
                        format_text(frame.out_3, match_reaction_text_text_84);
                    } else if (value_6 > value_5) {
                        club_flags_2 = *(s16 *)(subject_club->id * 73 + (s32)this->club_records + 14);
                        if ((s8)(club_flags_2 & 1) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_85);
                        } else if ((s8)(club_flags_2 & 2) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_86);
                        } else if ((s8)(club_flags_2 & 4) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_87);
                        } else if ((s8)(club_flags_2 & 8) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_88);
                        } else if ((s8)(club_flags_2 & 64) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_89);
                        } else if ((s8)(club_flags_2 & 32) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_90);
                        } else {
                            format_text(frame.out_3, match_reaction_text_text_91);
                        }
                    } else {
                        frame.out_3[0] = 0;
                        goto go_on_10;
                    }
                } else {
                    frame.out_3[0] = 0;
                    goto go_on_10;
                }
            } else if (value_4 == -2 && value_5 >= value_7) {
                if (value_6 > value_5 + 4) {
                    format_text(frame.out_3, match_reaction_text_text_92);
                } else {
                    if (value_6 < value_5 - 4) {
                        division = subject_club->division;
                        if (division != 0) {
                            division_competition = *(s32 *)((s32)competition_objects + division->id * 4);
                            if (division_competition != 0) {
                                division_club_count = *(s8 *)(division_competition + 54);
                                if ((s8)(this->club_records[subject_club->id].expectation_flags & 32) != 0 && ((V9c_0 *)division_competition)->call() != 0 && value_6 > division_club_count - *(s8 *)(*(s32 *)((s32)competition_objects + subject_club->division->id * 4) + 193)) {
                                    format_text(frame.out_3, match_reaction_text_text_93);
                                    if (frame.out_3[0] != 0) {
                                        print_to_text(text_buffer, two_string_format, frame.text_cc, frame.out_3);
                                        return 1;
                                    }
                                    goto go_on_10;
                                }
                                format_text(frame.out_3, match_reaction_text_text_94);
                                if (frame.out_3[0] != 0) {
                                    print_to_text(text_buffer, two_string_format, frame.text_cc, frame.out_3);
                                    return 1;
                                }
                                goto go_on_10;
                            }
                        }
                    }
                    if (value_6 > value_5 + 2) {
                        club_flags = *(s16 *)(subject_club->id * 73 + (s32)this->club_records + 14);
                        if ((s8)(club_flags & 1) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_95);
                        } else if ((s8)(club_flags & 2) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_96);
                        } else if ((s8)(club_flags & 4) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_97);
                        } else if ((s8)(club_flags & 8) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_98);
                        } else if ((s8)(club_flags & 64) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_99);
                        } else if ((s8)(club_flags & 32) != 0) {
                            format_text(frame.out_3, match_reaction_text_text_100);
                        } else {
                            format_text(frame.out_3, match_reaction_text_text_101);
                        }
                    } else {
                        frame.out_3[0] = 0;
                        goto go_on_10;
                    }
                }
            } else {
                frame.out_3[0] = 0;
                goto go_on_10;
            }
            if (frame.out_3[0] != 0) {
                print_to_text(text_buffer, two_string_format, frame.text_cc, frame.out_3);
                return 1;
            }
        } else {
            frame.out_3[0] = 0;
        }
        go_on_10:;
        if ((round_code & 0x1800) != 0) {
            this->write_blame_or_praise_text(scorer_ids, (s8)((u32)round_code >> 11 & 1), (char *)frame.out_3, tone);
            if (frame.out_3[0] == 0) {
                print_to_text(text_buffer, string_format, frame.text_cc);
                return 1;
            }
        } else {
            print_to_text(text_buffer, string_format, frame.text_cc);
            return 1;
        }
        print_to_text(text_buffer, two_string_format, frame.text_cc, frame.out_3);
        return 1;
    }
    format_text(text_buffer, match_reaction_text_text_102, board_club->name_gender, board_club->name_gender, frame.out, board_club->name);
    return 0;
}

// fn_006a8770 exact
u32 __stdcall format_board_request_label(s8 request, s32 out, s16 size)  // fn_006a8770
{
    if (out != 0 && size >= 15) {
        u32 request_index = request - 1;
        switch ((s32)request_index) {
        case 0:
            return (s32)format_text((char *)out, board_request_text_stadium_expansion);
        case 1:
            return (s32)format_text((char *)out, board_request_text_youth_investment);
        case 2:
            return (s32)format_text((char *)out, board_request_text_transfer_funds);
        case 3:
            return (s32)format_text((char *)out, board_request_text_wage_funds);
        case 4:
            return (s32)format_text((char *)out, board_request_text_rebuild_time);
        case 5:
            out = (s32)format_text((char *)out, board_request_text_win_bonus);
            break;
        }
    }
    return out;
}

// fn_006a8810 plays alone
#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
};
struct Bits0_1 {
    u8 field : 1;
};
#pragma optimize("p", on)

void ManagerManager::answer_board_request(Club *club, s8 request)
{
    s32 finances;
    s16 last_request_reputation;
    s32 confidence_address;
    char *backed_records_base;
    s32 backed_record_offset;
    s32 adjusted_days;
    s32 days_since;
    Person *chairman;
    ClubBoardStanding *confidence_row;
    s8 chairman_ambition;
    Person *wage_chairman;
    s32 approval_roll;
    s8 approval_limit;
    double scaled_limit;
    s8 business_adjustment;
    Person *business_chairman;
    s8 places_above_expected;
    char *club_record;
    s32 is_in_season;
    u32 wealth_case;
    s16 wage_request_reputation;
    s32 offered_funds;
    s32 reputation_value;
    s16 funds_cap_reputation;
    s32 business_roll;
    Person *funds_chairman;
    s16 offer_reputation;
    s32 funds_ceiling;
    double scaled_ceiling;
    s32 available_funds;
    ClubBoardStanding *funds_row;
    s8 places_over_target;
    s32 ambition_roll;
    Person *ambition_chairman;
    ClubBoardStanding *transfer_row;
    s16 funds_request_reputation;
    s8 training_rating;
    s64 club_balance;
    s16 training_club_reputation;
    s16 training_request_reputation;
    double crowd_threshold;
    s32 capacity;
    Stadium *stadium;
    double attendance;
    Person *stadium_chairman;
    s32 balance_high_ptr;
    s32 balance_high;
    s16 stadium_request_reputation;
    u32 request_case;
    s32 nation_date_offset;
    s8 nation_slot;
    u16 current_year;
    Club *current_date_words;
    Nation *nation;
    s8 request_bits;
    ClubBoardStanding *board_record;
    char *records_base;
    s32 record_offset;
    s8 request_limit;
    Person *limit_chairman;
    s8 request_count;
    Person *manager;
    nation_slot = 0;
    if (club != 0 && club->division != 0) {
        manager = club->manager;
        if (manager != 0 && manager->non_player != 0 && is_national_team(club) == 0) {
            this->club_records[club->id].board_request_count++;
            limit_chairman = club->chairman;
            if (limit_chairman != 0 && limit_chairman->non_player != 0) {
                request_limit = limit_chairman->non_player->patience / 5 + 2;
            } else {
                request_limit = 3;
            }
            record_offset = club->id * 73;
            records_base = (char *)this->club_records;
            board_record = (ClubBoardStanding *)(record_offset + (s32)records_base);
            request_count = ((ClubBoardStanding *)(record_offset + (s32)records_base))->board_request_count;
            if (request_count == request_limit && request != 5) {
                this->post_board_answer_news(club, request, 12);
                return;
            }
            if (request_count > request_limit && request != 5) {
                this->post_board_answer_news(club, request, 10);
                this->club_records[club->id].confidence_rating -= 250;
                return;
            }
            if (board_record->confidence_rating < 3500 && request != 5) {
                this->post_board_answer_news(club, request, 5);
                return;
            }
            request_bits = board_record->request_flags;
            if ((s8)((s8)(request_bits * 8) >> 4) == request && (s8)(board_record->status_flags & 32) != 0) {
                this->post_board_answer_news(club, request, 3);
                return;
            }
            board_record->request_flags = (request & 15) * 2 | request_bits & 225;
            nation = clubs[club->id].nation;
            if (nation != 0) {
                nation_slot = find_nation_slot_key_nation(nation);
                is_in_season = 0;
                if (nation_slot >= 0) {
                    is_in_season = 0;
                    if (nation_slot >= 35) {
                        goto go_on_2;
                    }
                } else {
                    goto go_on_2;
                }
            }
            current_date_words = (Club *)*(s32 *)&game_date;
            current_year = game_year;
            nation_date_offset = nation_slot * 72;
            if ((s16)(s32)current_date_words <= *(s16 *)((u32)&nation_season_start_dates + nation_date_offset) || current_year != (u16)*(s16 *)((u32)nation_season_start_years + nation_date_offset)) {
                is_in_season = 0;
                if (current_year <= *(u16 *)((u32)nation_season_start_years + nation_date_offset)) {
                    goto go_on_2;
                }
            }
            if ((s16)(s32)current_date_words >= *(s16 *)((u32)&nation_season_end_dates + nation_date_offset) || current_year != (u16)*(s16 *)((u32)nation_season_end_years + nation_date_offset)) {
                is_in_season = 0;
                if (!(current_year >= *(u16 *)((u32)nation_season_end_years + nation_date_offset))) {
                    is_in_season = 1;
                }
            } else {
                is_in_season = 1;
            }
            go_on_2:;
            club_record = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 8))->find_club_record(club);
            if (club_record != 0) {
                finances = (s32)finance_manager->get_club_finances(club);
                if (finances != 0) {
                    request_case = request - 1;
                    switch ((s32)request_case) {
                    case 0:
                        stadium_request_reputation = club->manager->non_player->current_reputation;
                        if (stadium_request_reputation >= 0x1388 && stadium_request_reputation >= club->reputation - 1500) {
                            if ((s8)(this->club_records[club->id].status_flags & 64) != 0) {
                                this->post_board_answer_news(club, request, 6);
                                return;
                            }
                            stadium = club->stadium;
                            if (stadium != 0 && club->owns_stadium != 0) {
                                capacity = stadium->capacity;
                                if (capacity <= 0x124f8) {
                                    if (capacity > 0x61a8) {
                                        balance_high = ((Row80 *)finances)->field_4;
                                        if (balance_high <= 0) {
                                            if (balance_high >= 0) {
                                                if (*(u32 *)finances < 0x7270e0) {
                                                    this->post_board_answer_news(club, request, 2);
                                                    return;
                                                }
                                            } else {
                                                this->post_board_answer_news(club, request, 2);
                                                return;
                                            }
                                        }
                                    } else {
                                        balance_high_ptr = finances + 4;
                                        if (capacity > 0x3a98) {
                                            if (*(s32 *)balance_high_ptr <= 0) {
                                                if (*(s32 *)balance_high_ptr >= 0) {
                                                    if (*(u32 *)finances < 0x4c4b40) {
                                                        this->post_board_answer_news(club, request, 2);
                                                        return;
                                                    }
                                                } else {
                                                    this->post_board_answer_news(club, request, 2);
                                                    return;
                                                }
                                            }
                                        } else if (*(s32 *)balance_high_ptr <= 0 && (*(s32 *)balance_high_ptr < 0 || *(u32 *)finances < 0x2625a0)) {
                                            this->post_board_answer_news(club, request, 2);
                                            return;
                                        }
                                    }
                                    attendance = (double)club->attendance;
                                    stadium_chairman = club->chairman;
                                    crowd_threshold = (double)capacity * 0.85;
                                    if (stadium_chairman != 0) {
                                        if (attendance > crowd_threshold && random_below(stadium_chairman->ambition) != 0) {
                                            this->post_board_answer_news(club, request, 0);
                                            this->club_records[club->id].status_flags = this->club_records[club->id].status_flags | 64;
                                            return;
                                        }
                                        this->post_board_answer_news(club, request, 4);
                                        return;
                                    }
                                    if (attendance > crowd_threshold && random_below(5) != 0) {
                                        this->post_board_answer_news(club, request, 0);
                                        this->club_records[club->id].status_flags = this->club_records[club->id].status_flags | 64;
                                        return;
                                    }
                                    this->post_board_answer_news(club, request, 4);
                                    return;
                                }
                            } else {
                                this->post_board_answer_news(club, request, 7);
                                return;
                            }
                        } else {
                            this->post_board_answer_news(club, request, 11);
                            return;
                        }
                        break;
                    case 1:
                        training_request_reputation = club->manager->non_player->current_reputation;
                        if (training_request_reputation >= 0x109a && training_request_reputation >= club->reputation - 1500) {
                            if ((s8)(this->club_records[club->id].status_flags & 128) != 0) {
                                this->post_board_answer_news(club, request, 6);
                                return;
                            }
                            training_rating = club->training;
                            club_balance = *(s64 *)finances;
                            if (club_balance < training_rating * 0x1e848 + 0x3d090) {
                                this->post_board_answer_news(club, request, 2);
                                return;
                            }
                            training_club_reputation = club->reputation;
                            if ((training_club_reputation <= 0x1c52 || training_rating >= 20) && (training_club_reputation <= 0x128e || training_rating >= 15) && (training_club_reputation <= 3250 || training_rating >= 10) && (club_balance <= 0x1312d0 || training_rating >= 6)) {
                                if (club->chairman != 0) {
                                    if (club->chairman->ambition - club->training + 10 < random_below(20)) {
                                        this->post_board_answer_news(club, request, 4);
                                        return;
                                    }
                                } else if (-club->training + 20 < random_below(20)) {
                                    break;
                                }
                                this->post_board_answer_news(club, request, 0);
                                this->club_records[club->id].status_flags = this->club_records[club->id].status_flags | 128;
                                return;
                            }
                            this->post_board_answer_news(club, request, 0);
                            this->club_records[club->id].status_flags = this->club_records[club->id].status_flags | 128;
                            return;
                        }
                        this->post_board_answer_news(club, request, 11);
                        return;
                    case 2:
                        funds_request_reputation = club->manager->non_player->current_reputation;
                        if (funds_request_reputation >= 0x1388 && funds_request_reputation >= club->reputation - 1500) {
                            transfer_row = (ClubBoardStanding *)((s32)&this->club_records[club->id]);
                            if (transfer_row->granted_transfer_funds != 0) {
                                this->post_board_answer_news(club, request, 6);
                                return;
                            }
                            if (*(s64 *)finances < 0x2625a0) {
                                this->post_board_answer_news(club, request, 2);
                                return;
                            }
                            if (transfer_row->transfer_balance > transfer_row->transfer_spend_threshold) {
                                this->post_board_answer_news(club, request, 8);
                                return;
                            }
                            ambition_chairman = club->chairman;
                            if (ambition_chairman != 0) {
                                ambition_roll = random_below(ambition_chairman->ambition);
                            } else {
                                ambition_roll = random_below(5);
                            }
                            if (ambition_roll != 0) {
                                funds_row = (ClubBoardStanding *)((s32)&this->club_records[club->id]);
                                available_funds = ((Finance3 *)finances)->get_transfer_funds(0, 0, 0, 1, 0) + (s32)funds_row->transfer_balance;
                                funds_cap_reputation = club->reputation;
                                if (funds_cap_reputation > 0x1d4c) {
                                    reputation_value = funds_cap_reputation;
                                    funds_ceiling = reputation_value * 0x1388 - 0x17d7840;
                                } else {
                                    reputation_value = club->reputation;
                                    if (funds_cap_reputation > 0x1482) {
                                        funds_ceiling = reputation_value * 1000 - 0x225510;
                                    } else {
                                        funds_ceiling = reputation_value * 100 - 0x6ddd0;
                                    }
                                }
                                if ((s8)is_in_season != 0) {
                                    places_over_target = *(s8 *)((s32)funds_row + 44) - club_record[114];
                                    if (places_over_target > 4) {
                                        scaled_ceiling = (double)funds_ceiling * 1.5;
                                        funds_ceiling = (s32)scaled_ceiling;
                                    } else if (places_over_target <= 0) {
                                        scaled_ceiling = (double)funds_ceiling * 0.25;
                                        funds_ceiling = (s32)scaled_ceiling;
                                    }
                                } else {
                                    scaled_ceiling = (double)funds_ceiling * 0.75;
                                    funds_ceiling = (s32)scaled_ceiling;
                                }
                                if (available_funds > funds_ceiling) {
                                    this->post_board_answer_news(club, request, 4);
                                    return;
                                }
                                offer_reputation = club->reputation;
                                if (offer_reputation > 0x1d4c) {
                                    offered_funds = reputation_value * 0x1388 - 0x1efe920;
                                } else if (offer_reputation > 0x109a) {
                                    offered_funds = reputation_value * 1000 - 0x225510;
                                } else {
                                    offered_funds = reputation_value * 100 + 0xc350;
                                }
                                if (offered_funds > *(s64 *)finances) {
                                    funds_chairman = club->chairman;
                                    if (funds_chairman != 0 && funds_chairman->non_player != 0) {
                                        business_roll = random_below(funds_chairman->non_player->business);
                                    } else {
                                        business_roll = random_below(10);
                                    }
                                    if (business_roll != 0) {
                                        this->post_board_answer_news(club, request, 2);
                                        return;
                                    }
                                }
                                this->club_records[club->id].granted_transfer_funds = offered_funds;
                                this->post_board_answer_news(club, request, 0);
                                return;
                            }
                        } else {
                            this->post_board_answer_news(club, request, 11);
                            return;
                        }
                        break;
                    case 3:
                        wage_request_reputation = club->manager->non_player->current_reputation;
                        if (wage_request_reputation >= 0x1388 && wage_request_reputation >= club->reputation - 1500) {
                            if (this->club_records[club->id].wage_budget_increase != 0) {
                                this->post_board_answer_news(club, request, 6);
                                return;
                            }
                            if (((Row80 *)finances)->field_14 > 0xea60) {
                                this->post_board_answer_news(club, request, 4);
                                return;
                            }
                            business_chairman = club->chairman;
                            if (business_chairman != 0 && business_chairman->non_player != 0) {
                                business_adjustment = 10 - business_chairman->non_player->business;
                            } else {
                                business_adjustment = 0;
                            }
                            wealth_case = ((T *)finances)->get_wealth_rating() + 1;
                            switch ((s32)wealth_case) {
                            case 3:
                                approval_limit = business_adjustment + 15;
                                break;
                            case 2:
                                approval_limit = business_adjustment + 10;
                                break;
                            case 1:
                                approval_limit = business_adjustment + 5;
                                break;
                            case 0:
                                approval_limit = business_adjustment - 5;
                                break;
                            default:
                                approval_limit = business_adjustment - 15;
                                break;
                            }
                            if ((s8)is_in_season != 0) {
                                places_above_expected = *(s8 *)(club->id * 73 + (s32)this->club_records + 44) - club_record[114];
                                if (places_above_expected > 4) {
                                    scaled_limit = (double)approval_limit * 1.5;
                                    approval_limit = (s32)scaled_limit;
                                } else if (places_above_expected <= 0) {
                                    scaled_limit = (double)approval_limit * 0.25;
                                    approval_limit = (s32)scaled_limit;
                                }
                            } else {
                                scaled_limit = (double)approval_limit * 0.75;
                                approval_limit = (s32)scaled_limit;
                            }
                            approval_roll = random_below(approval_limit);
                            if (approval_roll > random_below(100)) {
                                wage_chairman = club->chairman;
                                if (wage_chairman != 0 && wage_chairman->non_player != 0) {
                                    chairman_ambition = wage_chairman->ambition;
                                    if (chairman_ambition > 5) {
                                        this->club_records[club->id].wage_budget_increase = chairman_ambition - 5;
                                    } else {
                                        this->club_records[club->id].wage_budget_increase = 5;
                                    }
                                } else {
                                    this->club_records[club->id].wage_budget_increase = random_below(10) + 5;
                                }
                                ((Finance *)finances)->adjust_wage_budget(this->club_records[club->id].wage_budget_increase);
                                this->post_board_answer_news(club, request, 0);
                                return;
                            }
                            this->post_board_answer_news(club, request, 4);
                            return;
                        }
                        this->post_board_answer_news(club, request, 11);
                        return;
                    case 4:
                        confidence_row = (ClubBoardStanding *)((s32)&this->club_records[club->id]);
                        if (((Bits0_1 *)((s32)confidence_row + 3))->field != 0) {
                            this->post_board_answer_news(club, request, 6);
                            return;
                        }
                        if (confidence_row->confidence_rating > 0x10b3) {
                            this->post_board_answer_news(club, request, 4);
                            return;
                        }
                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&club->manager->joined_club, (Person *)club->manager->joined_club.leap);
                        chairman = club->chairman;
                        if (chairman != 0 && chairman->non_player != 0) {
                            adjusted_days = days_since - chairman->non_player->patience * 10;
                        } else {
                            adjusted_days = days_since - 100;
                        }
                        if (adjusted_days < 180) {
                            this->club_records[club->id].request_flags = this->club_records[club->id].request_flags | 1;
                            this->club_records[club->id].confidence_rating += 1250;
                            backed_record_offset = club->id * 73;
                            backed_records_base = (char *)this->club_records;
                            confidence_address = backed_record_offset + (s32)backed_records_base + 6;
                            if (((ClubBoardStanding *)(backed_record_offset + (s32)backed_records_base))->confidence_rating < 0x10b3) {
                                *(s16 *)confidence_address = 0x10b3;
                            }
                            this->post_board_answer_news(club, request, 0);
                            return;
                        }
                        this->post_board_answer_news(club, request, 9);
                        return;
                    case 5:
                        last_request_reputation = club->manager->non_player->current_reputation;
                        if (last_request_reputation >= 0x1388 && last_request_reputation >= club->reputation - 1500) {
                            if (*(s64 *)finances < 0x7a120) {
                                this->post_board_answer_news(club, request, 2);
                            }
                            return;
                        }
                        this->post_board_answer_news(club, request, 11);
                        return;
                    default:
                        return;
                    }
                    this->post_board_answer_news(club, request, 4);
                }
            }
        }
    }
}

// fn_006a9350 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

void ManagerManager::post_board_answer_news(Club *club, s8 request, s8 answer)
{
    ManagerManager *self = this;
    Finance *obj;
    u8 flag;
    if (club != 0) {
        obj = (Finance *)finance_manager->get_club_finances(club);
        if (obj != 0) {
            Message o_local_ec(0x1786u, 0u);
            ((NewsObject *)&o_local_ec)->set_value(0u, (u32)club->id);
            ((NewsObject *)&o_local_ec)->set_value(1u, (u32)(s32)request);
            ((NewsObject *)&o_local_ec)->set_value(2u, (u32)(s32)answer);
            ((NewsObject *)&o_local_ec)->set_value(3u, (u32)(s32)self->club_records[(u32)club->id].confidence_rating);
            u8 al = obj->get_wealth_rating();
            s8 cvar = (s8)al;
            if (cvar < -2 || cvar >= 0) {
                flag = 0u;
            } else {
                flag = 1u;
            }
            Club *f4 = (Club *)obj->competition;
            if ((s32)f4 <= 0) {
                if ((s32)f4 < 0) {
                    flag = 1u;
                } else {
                    if ((u32)obj->club_finance_records < 1000000u) {
                        flag = 1u;
                    }
                }
            }
            ((NewsObject *)&o_local_ec)->set_value(4u, (u32)(s32)(s8)flag);
            ((NewsObject *)&o_local_ec)->set_value(5u, 0u);
            news_manager->send_to_club((char *)&o_local_ec, club);
        }
    }
}

// fn_006a9470 plays alone
#include "game.h"
#pragma optimize("p", on)

char *ManagerManager::describe_board_answer(NewsObject *news, s32 want_body, CompText *comp_text)
{
    s32 club_index_scaled;
    if (want_body != 0) {
        s32 club_index = news->get_value(0);
        s8 request = news->get_value(1);
        s8 answer = news->get_value(2);
        s16 reputation_value = news->get_value(3);
        s8 answer_flag = news->get_value(4);
        if (answer == 12) {
            format_text(text_buffer, board_answer_text_1, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
        } else if (answer == 10) {
            format_text(text_buffer, board_answer_text_2, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
        } else {
            u32 request_kind = request - 1;
            switch ((s32)request_kind) {
            case 0:
                switch (answer) {
                case 7:
                    format_text(text_buffer, board_answer_text_3, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 0:
                    format_text(text_buffer, board_answer_text_4, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 1:
                    format_text(text_buffer, board_answer_text_5, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 2:
                    format_text(text_buffer, board_answer_text_6, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 3:
                    format_text(text_buffer, board_answer_text_7, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 6:
                    format_text(text_buffer, board_answer_text_8, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                default:
                    format_text(text_buffer, board_answer_text_9, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                }
                break;
            case 1:
                switch (answer) {
                case 0:
                    format_text(text_buffer, board_answer_text_10, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 1:
                    format_text(text_buffer, board_answer_text_11, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 2:
                    format_text(text_buffer, board_answer_text_12, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 3:
                    format_text(text_buffer, board_answer_text_13, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 6:
                    format_text(text_buffer, board_answer_text_14, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                default:
                    format_text(text_buffer, board_answer_text_15, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                }
                break;
            case 2:
                switch (answer) {
                case 0:
                    format_text(text_buffer, board_answer_text_16, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 2:
                    if (reputation_value > 0x1c52 && answer_flag != 0) {
                        format_text(text_buffer, board_answer_text_17, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                        break;
                    }
                    if (this->club_records[club_index].transfer_balance > 7500000.0) {
                        format_text(text_buffer, board_answer_text_18, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                        break;
                    }
                    format_text(text_buffer, board_answer_text_19, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 1:
                case 3:
                    format_text(text_buffer, board_answer_text_20, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 6:
                    format_text(text_buffer, board_answer_text_21, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 8:
                    format_text(text_buffer, board_answer_text_22, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                default:
                    club_index_scaled = club_index * 9;
                    if (answer_flag == 0) {
                        format_text(text_buffer, board_answer_text_23, *(s8 *)(club_index * 5 + club_index_scaled * 64 + (s32)clubs + 55), *(s8 *)(club_index * 5 + club_index_scaled * 64 + (s32)clubs + 55), &clubs->name[club_index * 5 + club_index_scaled * 64]);
                        break;
                    }
                    format_text(text_buffer, board_answer_text_19, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                }
                break;
            case 3:
                switch (answer) {
                case 0:
                    format_text(text_buffer, board_answer_text_24, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 1:
                case 3:
                    format_text(text_buffer, board_answer_text_25, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 2:
                    format_text(text_buffer, board_answer_text_26, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 6:
                    format_text(text_buffer, board_answer_text_27, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                default:
                    format_text(text_buffer, board_answer_text_28, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                }
                break;
            case 4:
                if (answer != 0) {
                    if (answer != 4) {
                        s32 club_block = club_index * 9;
                        if (answer != 6) {
                            format_text(text_buffer, board_answer_text_29, *(s8 *)(club_index * 5 + club_block * 64 + (s32)clubs + 55), *(s8 *)(club_index * 5 + club_block * 64 + (s32)clubs + 55), &clubs->name[club_index * 5 + club_block * 64]);
                            break;
                        }
                        format_text(text_buffer, board_answer_text_30, *(s8 *)(club_index * 5 + club_block * 64 + (s32)clubs + 55), *(s8 *)(club_index * 5 + club_block * 64 + (s32)clubs + 55), &clubs->name[club_index * 5 + club_block * 64]);
                        break;
                    }
                    format_text(text_buffer, board_answer_text_31, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                }
                format_text(text_buffer, board_answer_text_32, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                break;
            case 5:
                print_to_text(text_buffer, board_answer_text_33, clubs[club_index].name);
                break;
            default:
                print_to_text(text_buffer, board_answer_text_34, clubs[club_index].name);
                break;
            }
        }
        s32 club_offset = club_index * 581;
        comp_text->set_text(text_buffer);
        return comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
    }
    s32 title_club = news->get_value(0);
    u32 title_request = (s8)news->get_value(1) - 1;
    switch ((s32)title_request) {
    case 0:
        format_text(text_buffer, board_answer_text_35);
        break;
    case 1:
        format_text(text_buffer, board_answer_text_36);
        break;
    case 2:
        format_text(text_buffer, board_answer_text_37);
        break;
    case 3:
        format_text(text_buffer, board_answer_text_38);
        break;
    case 4:
        format_text(text_buffer, board_answer_text_39);
        break;
    case 5:
        format_text(text_buffer, board_answer_text_40);
        break;
    default:
        strcpy(text_buffer, board_answer_text_41);
        break;
    }
    comp_text->set_text(text_buffer);
    return comp_text->add_replacement(clubs[title_club].name, 2005, (s32)&clubs[title_club]);
}

// fn_006a9e20 exact
void __stdcall format_association_meeting_option(s8 kind, u32 destination, s16 capacity)  // fn_006a9e20
{
    if (destination == 0 || capacity < 15) {
        return;
    }
    switch (kind) {
    case 1:
        format_text((char *)destination, complaint_request_text_referee);
        break;
    case 2:
        format_text((char *)destination, complaint_request_text_postponement);
        break;
    }
}

// fn_006a9e60 plays alone
#include "game.h"
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
    void collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    void post_referee_complaint_news(s32, s32, s8);  // fn_006aa7d0
    void post_association_answer_news(s32, s8, s8, s8);  // fn_006aaa90
    void add_manager_criticism_news(s32, s32, s8, s8, s16, s8);  // fn_00758de0
    s8 get_last_official_mark(s32);  // fn_0079d3b0
    void answer_association_request(Club *, s8);  // fn_006a9e60
};
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
void before() {}

void T::answer_association_request(Club *club, s8 request_type)
{
    s16 fixture_copy[40];
    Nation *nation;
    Person *reported_manager;
    char *officials_table;
    s16 current_year;
    s16 window_start_year;
    MatchFixture *upcoming_fixture;
    s8 club_nation_slot;
    Person *squad_member;
    Person **person_3;
    StaffContracts *squad_contract;
    Person *duty_player;
    Person **person_5;
    s16 window_end_year;
    s8 allowed_requests;
    s32 clamped_confidence;
    ManagerManager *managers;
    Finance2 *club_finances;
    Person *club_manager;
    s32 request_limit = 2;
    RowsObject o_local_c69[2];
    s8 called_up_count = 0;
    s8 injured_count = 0;
    List list;
    Date fixture_date;
    if (club != 0 && club->division != 0) {
        club_manager = club->manager;
        if (club_manager != 0 && club_manager->non_player != 0) {
            if (is_national_team(club) == 0) {
                ((ManagerManager *)this)->club_records[club->id].association_request_count += 1;
                s16 reputation = club->reputation;
                if (reputation > 3250) {
                    allowed_requests = 3;
                    request_limit = 3;
                } else if (reputation > 0x1482) {
                    allowed_requests = 4;
                    request_limit = 4;
                } else if (reputation > 0x1e46) {
                    allowed_requests = 7;
                    request_limit = 7;
                } else {
                    allowed_requests = 2;
                }
                s8 request_type_copy = request_type;
                if (request_type == 1) {
                    s32 club_index = club->id;
                    s8 requests_so_far = ((ManagerManager *)this)->club_records[club_index].association_request_count;
                    if (requests_so_far == allowed_requests && ((ClubEuropeanStatus *)club_season_states)[club_index].league_overachievement < -1) {
                        media_manager->add_manager_criticism_news(club, club->manager, 4, -1, -1, -1);
                        return;
                    }
                    request_type_copy = request_type;
                    if (!(requests_so_far <= allowed_requests)) {
                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0 || ((ManagerManager *)this)->club_records[club->id].association_request_count == (s8)request_limit + 1) {
                            media_manager->add_manager_criticism_news(club, club->manager, 5, -1, -1, (s8)(random_below(3) + 1));
                            club_finances = (Finance2 *)finance_manager->get_club_finances(club);
                            if (club_finances != 0) {
                                club_finances->add_expense(0x61a8);
                            }
                            s32 club_id = club->id;
                            s32 confidence_change = 250;
                            if (((ClubEuropeanStatus *)club_season_states)[club_id].league_overachievement < 0) {
                                confidence_change = (u16)(s8)request_limit * 250 - (u16)((ManagerManager *)this)->club_records[club_id].association_request_count;
                            }
                            managers = manager_manager;
                            managers->club_records[club_id].confidence_rating += confidence_change;
                            s32 confidence_address = (s32)&managers->club_records[club->id].confidence_rating;
                            s16 confidence = *(s16 *)confidence_address;
                            if (confidence < 1) {
                                clamped_confidence = 1;
                            } else if (confidence > 0x2710) {
                                clamped_confidence = 0x2710;
                            } else {
                                clamped_confidence = confidence;
                            }
                            *(s16 *)confidence_address = clamped_confidence;
                            manager_manager->consider_sacking(club, 0);
                            return;
                        }
                        allowed_requests = request_limit;
                        request_type_copy = request_type;
                    }
                }
                s8 requests_made = ((ManagerManager *)this)->club_records[club->id].association_request_count;
                if (requests_made == allowed_requests && request_type_copy != 5) {
                    this->post_association_answer_news((s32)club, request_type, 3, 0);
                    return;
                }
                if (requests_made > allowed_requests && request_type_copy != 5) {
                    this->post_association_answer_news((s32)club, request_type, 5, 0);
                    ((ManagerManager *)this)->club_records[club->id].confidence_rating -= 100;
                    return;
                }
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    switch (request_type) {
                    case 2:
                        club_nation_slot = get_club_nation_slot(club);
                        window_end_year = (&((T *)&game_date)->add_weeks_to_date(8))->year;
                        ;
                        fixture_manager->collect_club_fixtures(game_date.day, game_year, ((T *)&game_date)->add_weeks_to_date(8).day, window_end_year, club->id, (LinkedList *)&list, -1, -2, 1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                            upcoming_fixture = (MatchFixture *)((LinkedList *)&list)->next_item();
                            if (upcoming_fixture != 0) {
                                do {
                                    if ((*(u16 *)((s32)upcoming_fixture + 42) != game_date.day || upcoming_fixture->match_year != game_year) && upcoming_fixture->home_goals == -1) {
                                        if (upcoming_fixture != 0) {
                                            ((ClubRecords2 *)&fixture_date)->copy_date((Date *)(u32)&Date(upcoming_fixture->match_day, upcoming_fixture->match_year));
                                            person_5 = club->squad;
                                            for (s32 duty_left = 50; duty_left != 0; duty_left--) {
                                                duty_player = *person_5;
                                                if (duty_player != 0 && competition_manager->get_international_duty_team(duty_player, &fixture_date, club, text_buffer, 0) != 0) {
                                                    called_up_count++;
                                                }
                                                person_5++;
                                            }
                                            person_3 = club->squad;
                                            for (s32 left = 50; left != 0; left--) {
                                                squad_member = *person_3;
                                                if (squad_member != 0) {
                                                    squad_contract = (StaffContracts *)contract_manager_2->find_contract(squad_member);
                                                    if (squad_contract != 0 && squad_contract->happiness > 20 && injury_manager->get_injury_state(squad_member) == 2) {
                                                        injured_count++;
                                                    }
                                                }
                                                person_3++;
                                            }
                                            if (upcoming_fixture->competition != club->division) {
                                                this->post_association_answer_news((s32)club, request_type, 6, 0);
                                                return;
                                            }
                                            if (club_nation_slot >= 0 && club_nation_slot < 35) {
                                                s32 nation_offset = club_nation_slot * 72;
                                                s16 season_end_day = *(s16 *)((u32)&nation_season_end_dates + nation_offset);
                                                if (!(season_end_day > 60 ? *(s16 *)((u32)nation_season_end_years + nation_offset) != game_year || season_end_day - 60 >= game_date.day : *(s16 *)((u32)nation_season_end_years + nation_offset) != game_year || game_date.day <= 340)) {
                                                    this->post_association_answer_news((s32)club, request_type, 6, 0);
                                                    return;
                                                }
                                            }
                                            if (called_up_count <= 2 && (called_up_count <= 1 && injured_count <= 4 || club->reputation <= (s16)(random_below(1250) + 0x128e))) {
                                                this->post_association_answer_news((s32)club, request_type, 1, 0);
                                                return;
                                            }
                                            memcpy((s32 *)fixture_copy, (s32 *)upcoming_fixture, 79);
                                            fixture_manager->remove_fixture(upcoming_fixture);
                                            this->post_association_answer_news((s32)club, request_type, 0, 0);
                                            fixture_manager->reschedule_fixture((MatchFixture *)fixture_copy);
                                            fixture_manager->schedule_fixture((MatchFixture *)fixture_copy, 1);
                                            this->post_referee_complaint_news((s32)upcoming_fixture, club->id, called_up_count);
                                        }
                                        return;
                                    }
                                    upcoming_fixture = (MatchFixture *)((LinkedList *)&list)->next_item();
                                } while (upcoming_fixture != 0);
                            }
                        }
                        break;
                    case 1:
                        current_year = game_year;
                        window_start_year = (&((T *)&game_date)->subtract_weeks_from_date(8))->year;
                        ;
                        fixture_manager->collect_club_fixtures(((T *)&game_date)->subtract_weeks_from_date(8).day, window_start_year, game_date.day, current_year, club->id, (LinkedList *)&list, -1, -2, 1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                            s32 past_fixture_address = (s32)((LinkedList *)&list)->previous_item();
                            if (past_fixture_address != 0) {
                                do {
                                    if (*(s8 *)(past_fixture_address + 67) > -1) {
                                        memcpy((s32 *)fixture_copy, (s32 *)past_fixture_address, 79);
                                        s32 official_offset = fixture_copy[23] * 43;
                                        if (officials_2->get_official_rating(official_offset + (s32)officials) < 5.5 && ((T *)officials_2)->get_last_official_mark(official_offset + (s32)officials) < 7) {
                                            if (random_below(200) != 0) {
                                                this->post_association_answer_news((s32)club, request_type, 1, officials_2->get_last_official_mark((OfficialProfile *)(official_offset + (s32)officials)));
                                                return;
                                            }
                                            officials_table = officials;
                                            s32 old_surname_id = *(s32 *)(*(s32 *)(official_offset + (s32)officials_table + 8) + 51);
                                            *(s32 *)(official_offset + (s32)officials + 4) = (s32)pick_first_name((Nation *)*(s32 *)(official_offset + (s32)officials_table + 22));
                                            *(s32 *)(official_offset + (s32)officials + 8) = (s32)pick_second_name((Nation *)*(s32 *)(official_offset + (s32)officials + 22));
                                            if (random_below(10) != 0) {
                                                *(s8 *)(official_offset + (s32)officials + 37) = random_below(16) + 5;
                                            } else {
                                                s8 result = random_below(11);
                                                *(s8 *)(official_offset + (s32)officials + 37) = result + random_below(11);
                                            }
                                            *(s16 *)(official_offset + (s32)officials + 14) = random_below(5) + (game_year - 27);
                                            *(s16 *)(official_offset + (s32)officials + 12) = random_below(340);
                                            officials_2->clear_official_stats((OfficialProfile *)(official_offset + (s32)officials));
                                            nation = club->nation;
                                            reported_manager = club->manager;
                                            s32 new_surname_id = *(s32 *)(*(s32 *)(official_offset + (s32)officials + 8) + 51);
                                            if (nation != 0) {
                                                Message o_frame_a8(43, 0);
                                                ((NewsObject *)&o_frame_a8)->set_value(0, nation->id);
                                                ((NewsObject *)&o_frame_a8)->set_value(1, old_surname_id);
                                                ((NewsObject *)&o_frame_a8)->set_value(2, new_surname_id);
                                                ((NewsObject *)&o_frame_a8)->set_value(3, reported_manager->id);
                                                news_manager->send_to_nation((char *)&o_frame_a8, nation);
                                            }
                                            return;
                                        }
                                        this->post_association_answer_news((s32)club, request_type, 1, officials_2->get_last_official_mark((OfficialProfile *)(official_offset + (s32)officials)));
                                        return;
                                    }
                                    past_fixture_address = (s32)((LinkedList *)&list)->previous_item();
                                } while (past_fixture_address != 0);
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
}

// fn_006aa7d0 exact
struct Words2 {
    u32 at[2];
};

void ManagerManager::post_referee_complaint_news(MatchFixture *match_data, s32 reason, s8 outcome)
{
    char text[8];
    if (match_data != 0) {
        *(Words2 *)text = *(Words2 *)&game_start_date;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(41, 0);
            ((NewsObject *)&message)->set_value(0, match_data->home_club->id);
            ((NewsObject *)&message)->set_value(1, match_data->away_club->id);
            ((NewsObject *)&message)->set_value(2, match_data->competition->id);
            ((NewsObject *)&message)->set_value(3, reason);
            ((NewsObject *)&message)->set_value(4, *(s32 *)*(s32 *)((s32)match_data->competition + 93));
            ((NewsObject *)&message)->set_value(5, outcome);
            news_manager->send_to_club((char *)&message, match_data->home_club);
            news_manager->send_to_club((char *)&message, match_data->away_club);
        }
    }
}

// fn_006aa910 exact
char *ManagerManager::describe_match_rescheduled(NewsObject *news, s32 want_body, CompText *comp_text)
{
    char out[120];
    if (want_body == 0) {
        news->get_value(0);
        news->get_value(1);
        news->get_value(2);
        format_text(text_buffer, match_rescheduled_text_1);
        return (char *)comp_text->set_text(text_buffer);
    }
    s32 club_index = news->get_value(0);
    s32 other_index = news->get_value(1);
    news->get_value(2);
    s32 nation_index = (s8)news->get_value(4);
    news->get_value(5);
    get_nation_adjective(&nations[nation_index], out, 120, 9);
    format_text(text_buffer, match_rescheduled_text_2, 100, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[other_index].name_gender, clubs[other_index].name_gender, out, clubs[club_index].name, clubs[other_index].name);
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    comp_text->add_replacement(out, 2005, (s32)get_national_team(&nations[nation_index]));
    return comp_text->add_replacement(clubs[other_index].name, 2005, (s32)&clubs[other_index]);
}

// fn_006aaa90 exact
struct cm_seh {
    void *prev;
    u32 handler;
    u32 state;
};
struct T {

};

void ManagerManager::post_association_answer_news(u32 *object, s8 request, s8 answer, s8 extra)
{
    ManagerManager *unused_this = this;
    u32 *member;
    if (object != (u32 *)0) {
        member = (u32 *)((u8 *)object + 0x53);
        if (*member != 0) {
            Message o_buffer(0x1789u, 0u);
            u32 sent_id = *object;
            ((NewsObject *)&o_buffer)->set_value(0, sent_id);
            ((NewsObject *)&o_buffer)->set_value(1, (u32)(s32)request);
            ((NewsObject *)&o_buffer)->set_value(2, (u32)(s32)answer);
            sent_id = *(u32 *)*member;
            ((NewsObject *)&o_buffer)->set_value(3, sent_id);
            ((NewsObject *)&o_buffer)->set_value(4, (u32)(s32)extra);
            news_manager->send_to_club((char *)&o_buffer, (Club *)object);
        }
    }
}

// fn_006aab70 exact
void ManagerManager::describe_association_answer(NewsObject *news, s32 want_body, CompText *comp_text)
{
    char out[120];
    if (want_body != 0) {
        s32 club_index = news->get_value(0);
        s8 request = news->get_value(1);
        s8 answer = news->get_value(2);
        s32 nation_index = news->get_value(3);
        s32 extra = news->get_value(4);
        get_nation_adjective(&nations[nation_index], out, 120, 9);
        if (answer == 12) {
            format_text(text_buffer, association_answer_text_1, 100, 100, out);
        } else {
            if (answer == 4) {
                format_text(text_buffer, association_answer_text_2, 100, 100, out);
            } else {
                if (answer == 10) {
                    format_text(text_buffer, association_answer_text_3, 100, 100, out);
                } else {
                    switch (request) {
                    default:
                        print_to_text(text_buffer, association_answer_text_4, out);
                        break;
                    case 2:
                        if (answer != 0) {
                            if (answer != 6) {
                                format_text(text_buffer, association_answer_text_5, 100, 100, out);
                            } else {
                                format_text(text_buffer, association_answer_text_6, 100, 100, out);
                            }
                        } else {
                            format_text(text_buffer, association_answer_text_7, 100, 100, out);
                        }
                        break;
                    case 1:
                        if (answer != 0) {
                            if (extra < 5) {
                                format_text(text_buffer, association_answer_text_8, 100, 100, out);
                            } else {
                                if (extra < 6) {
                                    format_text(text_buffer, association_answer_text_9, 100, 100, out);
                                } else {
                                    format_text(text_buffer, association_answer_text_10, 100, 100, out);
                                }
                            }
                        } else {
                            format_text(text_buffer, association_answer_text_11, 100, 100, out);
                        }
                        break;
                    }
                }
            }
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        return;
    }
    s32 title_club = news->get_value(0);
    switch ((s8)news->get_value(1)) {
    default:
        format_text(text_buffer, association_answer_text_12);
        break;
    case 2:
        format_text(text_buffer, association_answer_text_13);
        break;
    }
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[title_club].name, 2005, (s32)&clubs[title_club]);
}

// fn_006aadb0 exact
void ManagerManager::describe_referee_complaint_reaction(NewsObject *news, s32 want_body, CompText *comp_text)
{
    char out[120];
    PersonName *second_record;
    PersonName *first_record;
    Person *person;
    if (want_body != 0) {
        s32 nation_index = news->get_value(0);
        s32 first_index = news->get_value(1);
        s32 second_index = news->get_value(2);
        s32 person_index = news->get_value(3);
        first_record = &second_names[first_index];
        second_record = &second_names[second_index];
        person = &persons[person_index];
        get_nation_adjective(&nations[nation_index], out, 120, 9);
        if ((s32)person == page_managers[current_page].manager) {
            format_text(text_buffer, referee_complaint_reaction_text_1, 100, 100, out, first_record, second_record);
        } else {
            format_text(text_buffer, referee_complaint_reaction_text_2, 100, 100, 100, out, first_record, second_record);
        }
        comp_text->set_text(text_buffer);
        return;
    }
    format_text(text_buffer, referee_complaint_reaction_text_3);
    comp_text->set_text(text_buffer);
}

// fn_006aaee0 plays
struct T {
    s8 get_player_match_rating_sign(s32, s32);  // fn_006ab670
};
#pragma pack(1)

void ManagerManager::find_blamed_and_praised_players(MatchFixture *derby_data, Club *club, s32 out_ids, Club *other_club, s32 is_win, s32 out_streak, s32 out_position, s32 out_form_a, s32 out_form_b, s32 out_same_division)
{
    struct Frame {
        u8 unused[5];
        s8 listed_count;
        u8 unused_2[6];
        s32 praised_cursor_2[3];
        s32 values[50];
    } frame;
    Person *favourite_player_person;
    Club *favourite_employer;
    StaffContracts *favourite_contract;
    Person *favourite_person;
    Person *disliked_player_person;
    Club *disliked_employer;
    StaffContracts *disliked_contract;
    Person *disliked_person;
    CompStats *comp_stats;
    Competition *division;
    Person *chairman;
    s8 blame_count = 0;
    s8 praise_count = 0;
    if (out_ids != 0) {
        *(s32 *)out_ids = -1;
        *(s32 *)(out_ids + 4) = -1;
        *(s32 *)(out_ids + 8) = -1;
    }
    if (club != 0) {
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0 && is_national_team(club) == 0) {
            s32 result = random_below(club->chairman->non_player->interference);
            if (result >= random_below(10)) {
                *(s8 *)out_same_division = 0;
                *(s8 *)out_streak = 0;
                *(s8 *)out_position = 0;
                *(s8 *)out_form_a = 0;
                *(s8 *)out_form_b = 0;
                Competition *disliked_club = derby_data->competition;
                if (disliked_club != 0 && club->division == disliked_club) {
                    *(s8 *)out_same_division = 1;
                    division = club->division;
                    if (division != 0) {
                        s32 competition_object = *(s32 *)((s32)competition_objects + division->id * 4);
                        if (competition_object != 0) {
                            comp_stats = (CompStats *)*(s32 *)(competition_object + 8);
                            if (comp_stats != 0) {
                                ClubForm *club_record = (ClubForm *)comp_stats->find_club_record(club);
                                if (club_record != 0 && club_record->matches_played > 8) {
                                    *(s8 *)out_form_b = club_record->league_position;
                                    *(s8 *)out_form_a = club_record->best_possible_position;
                                    *(s8 *)out_position = *(s8 *)(club->id * 73 + (s32)this->club_records + 44);
                                    if (club_record->field_19 == 2) {
                                        *(s8 *)out_streak = 2;
                                    } else if (club_record->field_2d == 2) {
                                        *(s8 *)out_streak = -2;
                                    }
                                }
                            }
                        }
                    }
                }
                s32 chairman_slot = (s32)&club->chairman;
                if (*(s8 *)is_win == 0) {
                    {
                        list_disliked_people((Person *)*(s32 *)chairman_slot, (u32)frame.values, (u32)&frame.listed_count);
                        for (s8 i = 0; i < frame.listed_count; i++) {
                            disliked_person = (Person *)frame.values[i];
                            s32 disliked_slot = (s32)&frame.values[i];
                            if (disliked_person != 0 && disliked_person->player != 0 && disliked_person->club_job == 11) {
                                disliked_contract = (StaffContracts *)contract_manager_2->find_contract(disliked_person);
                                found_contract = (PersonContract *)disliked_contract;
                                if (disliked_contract != 0) {
                                    disliked_employer = &clubs[(s32)disliked_contract->club_index];
                                    if (disliked_employer != 0 && disliked_employer == club) {
                                        disliked_player_person = (Person *)*(s32 *)disliked_slot;
                                        if (disliked_player_person->player->current_reputation < club->reputation && ((T *)this)->get_player_match_rating_sign((s32)disliked_player_person, (s32)other_club) == -1) {
                                            frame.praised_cursor_2[praise_count++] = *(s32 *)disliked_slot;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    {
                        Person *person_5[50];
                        list_favourite_people((Person *)*(s32 *)chairman_slot, (u32)person_5, (u32)&frame.listed_count);
                        for (s8 j = 0; j < frame.listed_count; j++) {
                            favourite_person = person_5[j];
                            s32 favourite_slot = (s32)&person_5[j];
                            if (favourite_person != 0 && favourite_person->player != 0 && favourite_person->club_job == 11) {
                                favourite_contract = (StaffContracts *)contract_manager_2->find_contract(favourite_person);
                                found_contract = (PersonContract *)favourite_contract;
                                if (favourite_contract != 0) {
                                    favourite_employer = &clubs[(s32)favourite_contract->club_index];
                                    if (favourite_employer != 0 && favourite_employer == club) {
                                        favourite_player_person = (Person *)*(s32 *)favourite_slot;
                                        if (*(s8 *)&favourite_player_person->age < 36 && favourite_player_person->player->current_reputation > club->reputation - 750 && ((T *)this)->get_player_match_rating_sign((s32)favourite_player_person, (s32)other_club) == -1) {
                                            frame.praised_cursor_2[blame_count++] = *(s32 *)favourite_slot;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (out_ids != 0) {
                    s32 blame_total = blame_count;
                    s32 out_index = 0;
                    if (blame_total > 0) {
                        s32 out_slot = out_ids;
                        s32 blames_left = blame_total;
                        do {
                            s32 next_out_slot = out_slot + 4;
                            blames_left--;
                            *(s32 *)out_slot = *(s32 *)*(s32 *)((u32)frame.praised_cursor_2 + out_slot - out_ids);
                            out_slot = next_out_slot;
                            out_index = blame_total;
                        } while (blames_left != 0);
                    }
                    s32 praises_left = praise_count;
                    if (praises_left > 0) {
                        s32 out_cursor = out_ids + out_index * 4;
                        s32 praised_cursor = (u32)frame.praised_cursor_2;
                        do {
                            s32 next_praised = praised_cursor + 4;
                            s32 next_out_cursor = out_cursor + 4;
                            praises_left--;
                            *(s32 *)out_cursor = *(s32 *)*(s32 *)praised_cursor;
                            praised_cursor = next_praised;
                            out_cursor = next_out_cursor;
                        } while (praises_left != 0);
                    }
                }
                if (blame_count != 0) {
                    this->club_records[club->id].confidence_rating += club->chairman->ambition * 10;
                    return;
                }
                if (praise_count != 0) {
                    this->club_records[club->id].confidence_rating += -(club->chairman->ambition * 10);
                }
                return;
            }
        }
    }
}

// fn_006ab2d0 plays
#pragma pack(1)

void ManagerManager::write_blame_or_praise_text(s32 person_ids, s8 is_praise, char *out, s32 tone)
{
    struct Frame {
        char arguments[200];
        char out_2[200];
        char out_3[200];
    } frame;
    Person *first_person;
    Person *second_person;
    Person *third_person;
    s32 blame_count;
    s8 praise_count;
    if (person_ids != 0) {
        if (is_praise != 0) {
            if (*(s32 *)person_ids != -1) {
                praise_count = 1;
                first_person = &persons[*(s32 *)person_ids];
                blame_count = 0;
            } else {
                s32 second_person_id = *(s32 *)(person_ids + 4);
                if (second_person_id != -1) {
                    praise_count = 1;
                    second_person = &persons[second_person_id];
                    blame_count = 0;
                } else {
                    s32 third_person_id = *(s32 *)(person_ids + 8);
                    blame_count = 0;
                    praise_count = 0;
                    if (third_person_id != -1) {
                        praise_count = 1;
                        third_person = &persons[third_person_id];
                        blame_count = 0;
                    }
                }
            }
        } else if (*(s32 *)person_ids != -1) {
            blame_count = 1;
            first_person = &persons[*(s32 *)person_ids];
            praise_count = 0;
        } else {
            s32 second_person_id_2 = *(s32 *)(person_ids + 4);
            if (second_person_id_2 != -1) {
                blame_count = 1;
                second_person = &persons[second_person_id_2];
                praise_count = 0;
            } else {
                s32 third_person_id_2 = *(s32 *)(person_ids + 8);
                blame_count = 0;
                praise_count = 0;
                if (third_person_id_2 != -1) {
                    blame_count = 1;
                    third_person = &persons[third_person_id_2];
                    praise_count = 0;
                }
            }
        }
        switch (praise_count) {
        default:
            *out = 0;
            break;
        case 3:
            {
                format_person_name(first_person, frame.arguments, 200, 1);
                {
                    format_person_name(second_person, frame.out_2, 200, 1);
                    {
                        format_person_name(third_person, frame.out_3, 200, 1);
                        format_text(out, blame_or_praise_text_text_1, frame.arguments, frame.out_2, frame.out_3);
                    }
                    break;
                case 2:
                    format_person_name(first_person, frame.arguments, 200, 1);
                    format_person_name(second_person, frame.out_2, 200, 1);
                    format_text(out, blame_or_praise_text_text_2, frame.arguments, frame.out_2);
                }
                break;
            case 1:
                format_person_name(first_person, frame.arguments, 200, 1);
                switch (tone) {
                default:
                    format_text(out, blame_or_praise_text_text_3, frame.arguments);
                    break;
                case 1:
                    format_text(out, blame_or_praise_text_text_4, frame.arguments);
                    break;
                case 0:
                    format_text(out, blame_or_praise_text_text_5, frame.arguments);
                    break;
                }
            }
            break;
        }
        s32 blame_count_2 = (s8)blame_count;
        switch (blame_count_2) {
        default:
            *out = 0;
            return;
        case 3:
            {
                char out_4[200];
                format_person_name(first_person, out_4, 200, 1);
                {
                    char out_5[200];
                    format_person_name(second_person, out_5, 200, 1);
                    {
                        char out_6[200];
                        format_person_name(third_person, out_6, 200, 1);
                        format_text(out, blame_or_praise_text_text_6, out_4, out_5, out_6);
                    }
                    return;
                case 2:
                    format_person_name(first_person, out_4, 200, 1);
                    format_person_name(second_person, out_5, 200, 1);
                    format_text(out, blame_or_praise_text_text_7, out_4, out_5);
                }
                break;
            case 1:
                format_person_name(first_person, out_4, 200, 1);
                switch (tone) {
                default:
                    format_text(out, blame_or_praise_text_text_8, 100, out_4);
                    break;
                case 2:
                    format_text(out, blame_or_praise_text_text_9, 100, out_4);
                    break;
                case 1:
                    format_text(out, blame_or_praise_text_text_10, 100, out_4);
                    break;
                case 0:
                    format_text(out, blame_or_praise_text_text_11, 100, out_4);
                    break;
                }
            }
            break;
        }
    }
}

// fn_006ab670 plays alone
#include "game.h"
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
#pragma pack(push, 1)
struct Held { u8 head[287]; RowsObject sides[2]; u8 tail[17]; };
#pragma pack(pop)
void before() {}

u8 ManagerManager::get_player_match_rating_sign(Person *person, Club *club)
{
    s8 result;
    u8 rating;
    s32 entry;
    s32 team_base;
    s32 team;
    s32 slot;
    s32 player_index;
    Person *person_2;
    Held held;
    if (person != 0 && match_stats->read_match_stats_record(club, (MatchReportSheet *)&held) != 0) {
        person_2 = persons;
        team_base = (u32)&held + 400;
        for (team = 0; team < 2; team++) {
            slot = 0;
            entry = team_base;
            while (slot < 20) {
                player_index = *(s32 *)entry;
                if (player_index != -1 && person == &person_2[player_index] && slot < 11) {
                    rating = *(u8 *)(entry + 53);
                    if (rating < 7) {
                        result = -1;
                        return result;
                    }
                    if (rating > 7) {
                        result = 1;
                        return result;
                    }
                    result = 0;
                    return result;
                }
                slot++;
                entry += 73;
            }
            team_base += 1573;
        }
    }
    result = 0;
    return result;
}

// fn_006ab800 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
#pragma pack(push, 1)
struct Request {
    s32 id;
    s8 status;
    Date date;
    s8 a3, a4, a5, a6, a7, a8;
    s16 a9;
    s8 reason;
    s16 amount;
    s8 a10;
};
#pragma pack(pop)

extern "C" s32 AUSTRALIA;
extern "C" s32 FRANCE;
extern "C" s32 GREECE;
extern "C" s32 officials;
extern "C" u8 game_date[];
extern "C" s32 club_season_states;
extern "C" s32 media_manager;
extern "C" s32 officials_2;
s8 is_foreign_nation_club(s32);  // fn_005487b0
s8 is_outside_three_nations(s32);  // fn_005487d0
s32 random_below(s32);  // fn_0090cfc0
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    void append_item(s32, s32);  // fn_0068d0d0
    s8 queue_disciplinary_hearing(Person *, s8, s8, s8, s8, s8, s8, s8, s16, s8, s32);  // fn_006ab800
    void add_manager_criticism_news(s32, s32, s8, s8, s16, s8);  // fn_00758de0
    s8 get_last_official_mark(s32);  // fn_0079d3b0
};

#pragma optimize("p", on)
s8 T::queue_disciplinary_hearing(Person *person, s8 decide_now, s8 kind_a, s8 kind_b, s8 kind_c, s8 kind_d, s8 kind_e, s8 severity, s16 date_value, s8 mode, s32 official_index)
{
    ManagerManager *self = (ManagerManager *)((s32)this);
    s8 final_status;
    s32 official = 0;
    Request request;
    request.status = 1;
    if (person != 0 && (s32)person->player != 0) {
        if (official_index > -1) {
            official = officials + official_index * 43;
        }
        s32 official_records = officials_2;
        if (official_records != 0 && ((T *)official_records)->get_last_official_mark(official) > 6 && decide_now != 0) {
            request.status = 0;
            request.amount = -1;
            request.reason = -1;
            ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(2)));
        } else {
            if (decide_now != 0) {
                request.status = 0;
            }
            Club *club = (Club *)((s32)person->club);
            if (club == 0) {
                request.status = 0;
                request.amount = -1;
                request.reason = -1;
                ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(2)));
            } else {
                Person *manager = (Person *)((s32)club->manager);
                if (manager != 0) {
                    NonPlayer *manager_record = (NonPlayer *)((s32)manager->non_player);
                    if (manager_record != 0) {
                        s16 club_reputation = club->reputation;
                        s8 ban_limit = 2;
                        if (club_reputation > 0x1a5e) {
                            ban_limit = 7;
                        } else if (club_reputation > 0x109a) {
                            ban_limit = 5;
                        } else if (club_reputation > 2000) {
                            ban_limit = 3;
                        }
                        s16 manager_reputation = manager_record->current_reputation;
                        if (manager_reputation > 0x1a5e) {
                            ban_limit += 3;
                        } else if (manager_reputation > 0x109a) {
                            ban_limit++;
                        }
                        s32 club_id = club->id;
                        s32 criticised = 0;
                        if ((s8)(((ClubBoardStanding *)(club_id * 73 + *(s32 *)(s32)self))->discipline_counters & 248) > 24) {
                            if (*(s8 *)(club_season_states + club_id * 6 + 4) < -3 && random_below(5) == 0) {
                                ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)person, 1, severity, date_value, -1);
                                criticised = 1;
                            } else if ((s8)(((ClubBoardStanding *)(*(s32 *)(s32)club * 73 + *(s32 *)(s32)self))->discipline_counters & 248) > 40 && random_below(5) == 0) {
                                ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)person, 3, -1, -1, -1);
                                criticised = 1;
                            } else {
                                criticised = 0;
                                if (*(s8 *)(club_season_states + club->id * 6 + 4) > -1) {
                                    criticised = 0;
                                    if (random_below(5) == 0) {
                                        ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)person, 2, -1, -1, -1);
                                        criticised = 1;
                                    }
                                }
                            }
                        }
                        if ((s8)(((ClubBoardStanding *)(*(s32 *)(s32)club * 73 + *(s32 *)(s32)self))->discipline_counters >> 3) >= ban_limit && decide_now != 0 && random_below(0x2710) > club->reputation) {
                            request.status = 0;
                            request.amount = -1;
                            request.reason = -1;
                            ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(2)));
                            request.id = person->id;
                            request.a7 = kind_e;
                            request.a8 = severity;
                            request.a3 = kind_a;
                            request.a4 = kind_b;
                            request.a5 = kind_c;
                            request.a9 = date_value;
                            request.a6 = kind_d;
                            request.a10 = mode;
                            ((T *)(s32)self->hearings)->append_item((u32)&request, 25);
                            final_status = 0;
                            return final_status;
                        }
                        if (mode == 3) {
                            request.status = 0;
                            request.amount = -1;
                            request.reason = -1;
                        }
                        if ((s8)criticised == 0) {
                            s32 news_roll = random_below(1000);
                            if (news_roll == 0) {
                                ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)person, news_roll, -1, -1, -1);
                            }
                        }
                        s32 board_field_address = club->id * 73 + (s32)self->club_records + 64;
                        s8 board_field = *(s8 *)board_field_address;
                        if ((s8)(board_field >> 3) < 32) {
                            *(s8 *)board_field_address = (board_field & 248) + 8 ^ board_field & 7;
                        }
                        s32 reputation_total = manager->non_player->current_reputation + club->reputation;
                        Player *player = (Player *)((s32)person->player);
                        s32 temper = player->dirtiness + player->aggression - person->professionalism;
                        if (player->world_reputation > 0x1482) {
                            temper = (s32)((double)temper * 1.5);
                        }
                        s32 hearing_severity_score = (s32)((double)reputation_total * 0.5) - temper * 125;
                        if (hearing_severity_score > 0x186a && random_below(3) == 0 || hearing_severity_score <= 0x186a && (hearing_severity_score > 3250 && random_below(20) != 0 || hearing_severity_score <= 3250 && random_below(50) != 0)) {
                            request.status = 0;
                        }
                        s32 nation_id = *(s32 *)(s32)club->nation;
                        if (nation_id == GREECE || nation_id == AUSTRALIA) {
                            request.status = 0;
                        }
                        if (mode != 3 && request.status == 0) {
                            s16 temperament_bias = (person->player->aggression * person->player->aggression - person->professionalism * person->professionalism + person->player->dirtiness * person->player->dirtiness + (person->player->aggression * person->player->aggression - person->professionalism * person->professionalism + person->player->dirtiness * person->player->dirtiness) * 4) * 2;
                            if (decide_now == 0) {
                                temperament_bias -= 0x1770;
                            }
                            if (is_outside_three_nations((s32)club) != 0 && date_value > 60) {
                                if (club->reputation > (s16)(random_below(0x2710) + temperament_bias + 3250)) {
                                    s16 fine_choice = random_below(5);
                                    request.status = 2;
                                    switch (fine_choice) {
                                    default:
                                        request.amount = 10;
                                        break;
                                    case 2:
                                        request.amount = 20;
                                        break;
                                    case 1:
                                        request.amount = 30;
                                        break;
                                    case 0:
                                        request.amount = 40;
                                        break;
                                    }
                                }
                            } else if (is_foreign_nation_club((s32)club) != 0) {
                                if (severity > 3 && club->reputation > (s16)(random_below(0x30d4) + temperament_bias + 3250)) {
                                    s32 france_id = FRANCE;
                                    request.status = 2;
                                    s32 club_nation_id = *(s32 *)(s32)club->nation;
                                    if (club_nation_id != france_id && (club_nation_id == GREECE || severity > 5)) {
                                        request.reason = random_below(2) + 1;
                                    } else {
                                        request.reason = 1;
                                    }
                                } else if (severity > 2 && (s8)(((ClubBoardStanding *)(*(s32 *)(s32)club * 73 + *(s32 *)(s32)self))->discipline_counters >> 3) < ban_limit && club->reputation > (s16)(random_below(0x3a98) + temperament_bias + 0x109a)) {
                                    request.status = 2;
                                    request.reason = 1;
                                }
                            }
                        } else {
                            request.amount = -1;
                            request.reason = -1;
                        }
                        if (mode == 4 || mode == 0 || (s8)criticised != 0) {
                            request.status = 0;
                            request.amount = -1;
                            request.reason = -1;
                        }
                        ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(2)));
                        request.id = person->id;
                        request.a9 = date_value;
                        request.a8 = severity;
                        request.a7 = kind_e;
                        request.a4 = kind_b;
                        request.a5 = kind_c;
                        request.a3 = kind_a;
                        request.a10 = mode;
                        LinkedList *hearing_list = (LinkedList *)((s32)self->hearings);
                        request.a6 = kind_d;
                        ((T *)(s32)hearing_list)->append_item((u32)&request, 25);
                        final_status = request.status;
                        return final_status;
                    }
                }
                request.status = 0;
                request.amount = -1;
                request.reason = -1;
                ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(2)));
            }
        }
        request.id = person->id;
        request.a7 = kind_e;
        request.a9 = date_value;
        request.a8 = severity;
        request.a3 = kind_a;
        request.a4 = kind_b;
        request.a5 = kind_c;
        request.a6 = kind_d;
        request.a10 = mode;
        ((T *)(s32)self->hearings)->append_item((u32)&request, 25);
    }
    ;
    final_status = 0;
    return final_status;
}

// fn_006abef0 plays
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
};

void ManagerManager::apply_due_hearings()
{
    char unused[512];
    Person *person;
    s8 *match_slot;
    this->hearings->current_node = this->hearings->head_node;
    for (s32 i = 0; i < this->hearings->item_count; i++) {
        Block267 *entry = (Block267 *)this->hearings->next_item();
        if (entry == 0) {
            REPORT_ERROR(manager_manager_source, 0x57f5);
            return;
        }
        if (((T *)((s32)entry + 5))->is_date_after(*(s32 *)&game_date, (s32)game_date_second_word) == 0) {
            person = &persons[entry->field_0];
            if (entry->field_4 != 0) {
                match_slot = (s8 *)((s32)entry + 13);
                s32 negated_slot_start = -(s32)entry - 13;
                do {
                    s8 offence = *match_slot;
                    if (offence > -1) {
                        discipline_manager->reduce_ban((char *)person->id, offence, entry->field_11, entry->field_12, entry->field_13, entry->field_15, entry->field_16, entry->field_18);
                    }
                    match_slot++;
                } while (negated_slot_start + (s32)match_slot < 4);
            }
            this->post_ban_news((u32 *)person, entry->field_4, entry->field_15, entry->field_16, entry->field_18);
            this->hearings->remove_matching_item((char *)entry);
        }
    }
}

// fn_006ac060 exact
struct seh_frame {
    u32 prev;
    u32 handler;
    u32 state;
};

void ManagerManager::post_ban_news(u32 *object, s8 first, s8 second, s16 third, s8 fourth)
{
    ManagerManager *unused_this = this;
    Club *nested;
    Nation *target;
    if (object != 0) {
        nested = (Club *)*(u32 *)((u8 *)object + 0x39);
        if (nested != 0) {
            target = nested->nation;
            if (target != 0) {
                Message o_local(0x178a, 0);
                ((NewsObject *)&o_local)->set_value(0, object[0]);
                u32 p = object[1];
                ((NewsObject *)&o_local)->set_value(1, *(u32 *)(p + 0x33));
                p = object[2];
                ((NewsObject *)&o_local)->set_value(2, *(u32 *)(p + 0x33));
                p = object[3];
                ((NewsObject *)&o_local)->set_value(3, *(u32 *)(p + 0x33));
                ((NewsObject *)&o_local)->set_value(4, (u32)(s32)first);
                nested = (Club *)*(u32 *)((u8 *)object + 0x39);
                target = nested->nation;
                ((NewsObject *)&o_local)->set_value(5, (u32)target->id);
                ((NewsObject *)&o_local)->set_value(6, (u32)(s32)second);
                ((NewsObject *)&o_local)->set_value(7, (u32)(s32)third);
                ((NewsObject *)&o_local)->set_value(8, (u32)(s32)fourth);
                nested = (Club *)*(u32 *)((u8 *)object + 0x39);
                news_manager->send_to_club((char *)&o_local, nested);
            }
        }
    }
}

// fn_006ac190 exact
void ManagerManager::describe_ban_appeal(NewsObject *news, s32 want_body, CompText *comp_text)
{
    char out[120];
    char out_2[500];
    char *extra_text;
    Club *club_b;
    Club *club_a;
    Nation *nation;
    s32 person_index = news->get_value(0);
    club_a = (Club *)news->get_value(1);
    club_b = (Club *)news->get_value(2);
    extra_text = (char *)news->get_value(3);
    s8 upheld = news->get_value(4);
    s32 nation_index = news->get_value(5);
    s32 matches_left = news->get_value(6);
    s32 matches_cut = news->get_value(7);
    news->get_value(8);
    nation = &nations[nation_index];
    format_person_name(&persons[person_index], out_2, 500, 1);
    if (want_body != 0) {
        get_nation_adjective(nation, out, 120, 9);
        if (upheld != 0) {
            if (matches_left != -1) {
                if (matches_left == 1) {
                    format_text(text_buffer, ban_appeal_text_1, nation->name_gender, nation->name_gender, 100, out, out_2);
                } else {
                    format_text(text_buffer, ban_appeal_text_2, nation->name_gender, nation->name_gender, 100, out, out_2, matches_left);
                }
            } else {
                if (matches_cut != -1) {
                    if (matches_cut == 1) {
                        format_text(text_buffer, ban_appeal_text_3, nation->name_gender, nation->name_gender, 100, out, out_2);
                    } else {
                        format_text(text_buffer, ban_appeal_text_4, nation->name_gender, nation->name_gender, 100, out, out_2, -1);
                    }
                } else {
                    format_text(text_buffer, ban_appeal_text_5, nation->name_gender, nation->name_gender, 100, out, out_2);
                }
            }
        } else {
            format_text(text_buffer, ban_appeal_text_6, nation->name_gender, nation->name_gender, 100, out, out_2);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_index], club_a, club_b, extra_text, 0) == 0) {
            return;
        }
        comp_text->add_replacement(out_2, 2010, (s32)&persons[person_index]);
    } else {
        if (upheld != 0) {
            if (matches_left == -1 && matches_cut == matches_left) {
                format_text(text_buffer, ban_appeal_text_7, 100, out_2);
            } else {
                format_text(text_buffer, ban_appeal_text_8, 100, out_2);
            }
        } else {
            format_text(text_buffer, ban_appeal_text_9);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_index], club_a, club_b, extra_text, 0) == 0) {
            return;
        }
        comp_text->add_replacement(out_2, 2010, (s32)&persons[person_index]);
    }
}

// fn_006ac470 plays
u8 ManagerManager::remove_pending_job_offer(Club *club)
{
    u8 text[8];
    s32 standing;
    CompStats *stats;
    s32 division_object;
    Competition *division;
    s32 club_id;
    s32 i;
    ManagerPerson *manager;
    s32 entry;
    LinkedList *list;
    list = this->job_offers;
    if (list->item_count != 0) {
        list->current_node = list->head_node;
        for (i = 0; i < this->job_offers->item_count; i++) {
            entry = this->job_offers->next_item();
            if (entry != 0 && club->id == *(s32 *)entry) {
                this->job_offers->remove_matching_item((char *)entry);
                manager = (ManagerPerson *)club->manager;
                if (manager != 0 && ((DbFiles *)&game_date)->get_days_since(manager->appointment_date, manager->appointment_date_high) > 100) {
                    club_id = club->id;
                    *(s8 *)text = 1;
                    *(s32 *)&text[2] = club_id;
                    if (club != 0 && (division = club->division) != 0
                            && (division_object = *(s32 *)((s32)competition_objects + division->id * 4)) != 0
                            && (stats = (CompStats *)*(s32 *)(division_object + 8)) != 0
                            && ((standing = (s32)stats->find_club_record(club)) == 0 || *(s32 *)(standing + 85) <= 0)) {
                        *(s8 *)&text[1] = 7;
                    } else {
                        *(s8 *)&text[1] = 2;
                    }
                    this->pending_sackings->append_item((u32)text, 6);
                    this->club_records[club->id].status_flags = this->club_records[club->id].status_flags | 2;
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_006ac560 plays
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
};
void before() {}

u8 ManagerManager::bring_forward_board_match(Club *club)
{
    u8 frame__0[4];
    LinkedList *list;
    Club *opponent;
    List fixture_list;
    if (club != 0 && club->manager != 0 && club->division != 0) {
        get_club_nation_slot(club);
        s16 year = (&((T *)&game_date)->add_weeks_to_date(8))->year;
        ;
        fixture_manager->collect_club_fixtures(game_date.day, game_year, ((T *)&game_date)->add_weeks_to_date(8).day, year, club->id, (LinkedList *)&fixture_list, -1, -2, 1);
        if (*(s16 *)&fixture_list != 0) {
            *(s32 *)((u8 *)&fixture_list + 10) = *(s32 *)((u8 *)&fixture_list + 2);
            MatchFixture *fixture = (MatchFixture *)((LinkedList *)&fixture_list)->next_item();
            if (fixture != 0) {
                do {
                    if ((*(u16 *)((s32)fixture + 42) != game_date.day || fixture->match_year != game_year) && fixture->home_is_first_team != 0 && fixture->home_goals == -1) {
                        if (fixture != 0) {
                            s32 competition_id = (s32)fixture->competition;
                            if (competition_id != 0) {
                                opponent = fixture->home_club;
                                if (opponent == club) {
                                    opponent = fixture->away_club;
                                }
                                post_fixture_concern_news(club, opponent, (Competition *)competition_id);
                                list = this->job_offers;
                                *(s32 *)&frame__0 = club->id;
                                list->append_item((u32)&frame__0, 4);
                                return 1;
                            }
                            break;
                        }
                        break;
                    }
                    fixture = (MatchFixture *)((LinkedList *)&fixture_list)->next_item();
                } while (fixture != 0);
            }
        }
    }
    return 0;
}

// fn_006ac700 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

void ManagerManager::post_fixture_concern_news(Club *club, Club *opponent, Competition *competition)
{
    ManagerManager *unused_this = this;
    Person *esi_obj;
    if (club != 0u && club->division != 0u && club->manager != 0u && competition != 0u) {
        Message o_scratch(0x178du, 0u);
        esi_obj = club->manager;
        u32 v = esi_obj->id;
        ((NewsObject *)&o_scratch)->set_value(0u, v);
        u32 p = (u32)esi_obj->first_name;
        v = *(u32 *)(p + 0x33u);
        ((NewsObject *)&o_scratch)->set_value(1u, v);
        p = (u32)esi_obj->second_name;
        v = *(u32 *)(p + 0x33u);
        ((NewsObject *)&o_scratch)->set_value(2u, v);
        p = (u32)esi_obj->common_name;
        v = *(u32 *)(p + 0x33u);
        ((NewsObject *)&o_scratch)->set_value(3u, v);
        v = club->id;
        ((NewsObject *)&o_scratch)->set_value(4u, v);
        p = (u32)opponent;
        v = *(u32 *)p;
        ((NewsObject *)&o_scratch)->set_value(5u, v);
        v = competition->id;
        ((NewsObject *)&o_scratch)->set_value(6u, v);
        s32 result = random_below(5);
        ((NewsObject *)&o_scratch)->set_value(7u, (u32)result);
        if ((s16)club->reputation < 0x1676) {
            news_manager->send_to_club((char *)&o_scratch, club);
        } else {
            result = random_below(3);
            if (result != 0) {
                v = (u32)club->division;
                news_manager->send_to_division((char *)&o_scratch, (Competition *)v);
            } else {
                v = (u32)club->nation;
                news_manager->send_to_nation((char *)&o_scratch, (Nation *)v);
            }
        }
    }
}

// fn_006ac880 exact
void ManagerManager::describe_board_trophy_message(NewsObject *news, s32 want_body, CompText *comp_text)
{
    char out[500];
    Club *club;
    Club *clubs_2;
    Club *other_club;
    char *name;
    char *name_2;
    Person *person;
    char *name_key;
    Club *second_index;
    Club *first_index;
    Competition *competition;
    s32 person_index = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_key = (char *)news->get_value(3);
    s32 club_index = news->get_value(4);
    s32 other_index = news->get_value(5);
    s32 competition_index = news->get_value(6);
    news->get_value(7);
    person = &persons[person_index];
    clubs_2 = clubs;
    club = &clubs_2[club_index];
    other_club = &clubs_2[other_index];
    competition = &competitions[competition_index];
    format_person_name(person, out, 500, 1);
    if (want_body != 0) {
        name = other_club->name;
        name_2 = club->name;
        format_text(text_buffer, board_trophy_message_text_1, club->name_gender, club->name_gender, other_club->name_gender, other_club->name_gender, competition->short_name_gender, competition->short_name_gender, name_2, out, name, competition->short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(person, first_index, second_index, name_key, 0) != 0) {
            comp_text->add_replacement(out, 2010, (s32)person);
        }
        comp_text->add_replacement(name_2, 2005, (s32)club);
        comp_text->add_replacement(name, 2005, (s32)other_club);
        return;
    }
    format_text(text_buffer, board_trophy_message_text_2, club->short_name_gender, club->short_name_gender, club->short_name);
    comp_text->set_text(text_buffer);
}

// fn_006aca50 plays alone
#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" Date o_frame_0;
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 manager_manager_source[];
extern "C" u8 message_text[];
extern "C" s32 finance_manager;
extern "C" u8 game_date[];
extern "C" s32 club_season_states;
extern "C" u8 left_button_down[];
extern "C" s32 game_start_date;
extern "C" s32 game_start_date_second_word;
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void adjust_wage_budget(s32);  // fn_00598340
    s8 get_wealth_rating();  // fn_005986b0
    s32 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    void judge_job_application(s32, s32, s32);  // fn_006aca50
};

#pragma optimize("p", on)
void T::judge_job_application(s32 application, s32 club, s32 person)
{
    s32 self = (s32)this;
    s32 high_score_copy;
    s32 low_score_copy;
    s32 middle_score_copy;
    s32 standing_record_copy;
    s32 training_need_copy;
    s32 applicant_reputation_copy;
    s32 penalty;
    s32 wide_club_reputation;
    s16 short_club_reputation;
    s16 applicant_reputation;
    s32 attendance_club_id;
    s16 attendance_club_standing;
    s32 required_stadium_size;
    s8 nation_standard;
    s16 club_reputation;
    s32 coach_reputation;
    s32 training_club_id;
    s32 training_club_standing;
    s16 required_training;
    s32 training_threshold;
    s8 league_standard;
    s32 coach_minimum_reputation;
    s32 promised_funds;
    s16 funding_reputation;
    s32 funding_non_player;
    s32 funding_chairman;
    s32 club_finances;
    s32 doubting_chairman;
    s32 reputation_wide;
    s16 reputation_short;
    s16 sitting_reputation;
    s8 funds_season_state;
    s32 funds_club_id;
    s16 incumbent_reputation;
    double required_funds_real;
    double required_funds_base;
    s32 required_funds;
    s32 available_funds;
    s32 standing_record;
    s32 candidate_reputation;
    s32 minimum_reputation;
    s32 present_reputation;
    s32 refused_club_id;
    s8 chairman_ambition;
    s32 hiring_chairman;
    s32 chance_roll;
    double limit;
    s32 reputation_bar;
    s16 manager_reputation;
    s8 season_state;
    s32 club_id;
    s32 wealth_standing_record;
    s8 money_score;
    s8 business_shortfall;
    s32 chairman_record;
    s32 club_chairman;
    u32 wealth_case;
    s32 applied_job;
    s32 days_since_last;
    s8 patience;
    s32 patience_record;
    s32 chairman;
    s32 days_at_job;
    s32 last_date_second_part;
    s32 standings_base;
    s32 standing_offset;
    s32 last_date_part;
    s32 last_date_address;
    if (application == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)manager_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x5a1c);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        if (club == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)manager_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x5a22);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            *(s8 *)(application + 9) = 3;
            return;
        }
        if (person == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)manager_manager_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x5a29);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            *(s8 *)(application + 9) = 3;
            return;
        }
        club_finances = ((T *)finance_manager)->get_club_finances(club);
        if (club_finances != 0) {
            standing_offset = *(s32 *)club * 73;
            standings_base = *(s32 *)self;
            last_date_part = *(s32 *)(standing_offset + standings_base + 65);
            last_date_second_part = *(s32 *)(standing_offset + standings_base + 69);
            last_date_address = standing_offset + standings_base + 65;
            *(Date *)(s32 *)(standing_offset + standings_base + 65);
            ((T *)last_date_address)->copy_date((u32)game_date);
            days_since_last = ((T *)(u32)game_date)->get_days_since(last_date_part, last_date_second_part);
            days_at_job = ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66));
            if (days_at_job < 30) {
                penalty = -500;
            } else {
                penalty = 250;
                if (days_at_job < 180) {
                    penalty = -250;
                }
            }
            if (days_since_last < 15) {
                penalty += 750;
            } else if (days_since_last < 30) {
                penalty += 500;
            } else if (days_since_last < 180) {
                penalty -= 250;
            }
            chairman = *(s32 *)(club + 191);
            if (chairman != 0) {
                patience_record = *(s32 *)(chairman + 105);
                if (patience_record != 0) {
                    patience = *(s8 *)(patience_record + 29);
                    if (patience == 1) {
                        penalty -= 500;
                    } else if (patience < 6) {
                        penalty -= 250;
                    } else if (patience > 15) {
                        penalty += 250;
                    }
                }
            }
            if (days_since_last <= 180 && (days_since_last <= 90 || ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) >= 90)) {
                applied_job = *(s8 *)(application + 8);
                switch (applied_job) {
                default:
                    club_chairman = *(s32 *)(club + 191);
                    if (club_chairman != 0 && (chairman_record = *(s32 *)(club_chairman + 105)) != 0) {
                        business_shortfall = 10 - *(s8 *)(chairman_record + 15);
                    } else {
                        business_shortfall = 0;
                    }
                    wealth_case = ((T *)club_finances)->get_wealth_rating() + 1;
                    switch ((s32)wealth_case) {
                    case 3:
                        money_score = business_shortfall + 15;
                        break;
                    case 2:
                        money_score = business_shortfall + 10;
                        break;
                    case 1:
                        money_score = business_shortfall + 5;
                        break;
                    case 0:
                        money_score = business_shortfall - 5;
                        break;
                    default:
                        money_score = business_shortfall - 15;
                        break;
                    }
                    club_id = *(s32 *)club;
                    season_state = *(s8 *)(club_season_states + club_id * 6 + 4);
                    if (season_state > 4) {
                        *&high_score_copy = money_score;
                        limit = (double)*&high_score_copy * 1.5;
                    } else if (season_state <= 0) {
                        *&low_score_copy = money_score;
                        limit = (double)*&low_score_copy * 0.25;
                    } else {
                        *&middle_score_copy = money_score;
                        limit = (double)*&middle_score_copy * 0.75;
                    }
                    manager_reputation = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                    if (manager_reputation >= 0x1388) {
                        reputation_bar = *(s16 *)(club + 128) - penalty;
                        if (manager_reputation >= reputation_bar - 1500) {
                            wealth_standing_record = *(s32 *)self + club_id * 73;
                            if (*(s8 *)(wealth_standing_record + 5) != 0) {
                                if (*(double *)(wealth_standing_record + 56) <= *(double *)(wealth_standing_record + 48) || season_state <= 2 && (manager_reputation <= 0x1676 || manager_reputation <= reputation_bar - 1250)) {
                                    *(s8 *)(application + 9) = 2;
                                    return;
                                }
                            } else if (*(s32 *)(club_finances + 20) > 0x15f90) {
                                if (*(double *)(wealth_standing_record + 56) > *(double *)(wealth_standing_record + 48)) {
                                    if (season_state <= 2) {
                                        if (manager_reputation > -penalty + 0x1676 && manager_reputation > reputation_bar - 1250) {
                                            *(s8 *)(application + 9) = 3;
                                            return;
                                        }
                                        *(s8 *)(application + 9) = 2;
                                        return;
                                    }
                                } else {
                                    *(s8 *)(application + 9) = 2;
                                    return;
                                }
                            } else {
                                chance_roll = random_below((s8)(s32)limit);
                                if (chance_roll > random_below(50)) {
                                    hiring_chairman = *(s32 *)(club + 191);
                                    if (hiring_chairman != 0 && *(s32 *)(hiring_chairman + 105) != 0) {
                                        chairman_ambition = *(s8 *)(hiring_chairman + 87);
                                        if (chairman_ambition > 5) {
                                            *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = chairman_ambition - 5;
                                        } else {
                                            *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = 5;
                                        }
                                    } else {
                                        *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = random_below(10) + 5;
                                    }
                                    ((T *)club_finances)->adjust_wage_budget(*(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5));
                                    *(s8 *)(application + 9) = 1;
                                    return;
                                }
                                refused_club_id = *(s32 *)club;
                                if (*(double *)(refused_club_id * 73 + *(s32 *)self + 56) > *(double *)(refused_club_id * 73 + *(s32 *)self + 48)) {
                                    if (*(s8 *)(club_season_states + refused_club_id * 6 + 4) <= 2) {
                                        present_reputation = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                        if (present_reputation <= -penalty + 0x1676 || present_reputation <= *(s16 *)(club + 128) - penalty - 1250) {
                                            *(s8 *)(application + 9) = 2;
                                            return;
                                        }
                                    }
                                    *(s8 *)(application + 9) = 3;
                                    return;
                                }
                                *(s8 *)(application + 9) = 2;
                                return;
                            }
                            *(s8 *)(application + 9) = 3;
                            return;
                        }
                    }
                    break;
                case 3:
                    funds_club_id = *(s32 *)club;
                    standing_record = funds_club_id * 73 + *(s32 *)self;
                    *&standing_record_copy = standing_record;
                    available_funds = ((T *)club_finances)->get_transfer_funds(0, 0, 0, 1, 0) + (s32)*(double *)(standing_record + 56);
                    reputation_short = *(s16 *)(club + 128);
                    if (reputation_short > 0x1d4c) {
                        reputation_wide = reputation_short;
                        required_funds = reputation_wide * 0x1388 - 0x17d7840;
                    } else {
                        reputation_wide = reputation_short;
                        if (reputation_short > 0x1482) {
                            required_funds = reputation_wide * 1000 - 0x225510;
                        } else {
                            required_funds = reputation_wide * 100 - 0x6ddd0;
                        }
                    }
                    funds_season_state = *(s8 *)(club_season_states + funds_club_id * 6 + 4);
                    if (funds_season_state > 4) {
                        required_funds_real = (double)required_funds * 1.5;
                    } else {
                        required_funds_base = (double)required_funds;
                        if (funds_season_state < 0) {
                            required_funds_real = required_funds_base * 0.25;
                        } else {
                            required_funds_real = required_funds_base * 0.75;
                        }
                    }
                    candidate_reputation = *(s16 *)(*(s32 *)(person + 105) + 10);
                    minimum_reputation = -penalty + 0x109a;
                    if (candidate_reputation < minimum_reputation) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    if (*(s16 *)(*&standing_record_copy + 6) >= minimum_reputation || candidate_reputation >= reputation_wide - penalty + 750) {
                        if (available_funds > (s32)required_funds_real) {
                            if (*(double *)(*&standing_record_copy + 56) > *(double *)(*&standing_record_copy + 48)) {
                                if (funds_season_state <= 2) {
                                    incumbent_reputation = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                    if (incumbent_reputation <= 0x1676 || incumbent_reputation <= reputation_wide - penalty - 750) {
                                        *(s8 *)(application + 9) = 2;
                                        return;
                                    }
                                }
                                *(s8 *)(application + 9) = 3;
                                return;
                            }
                            *(s8 *)(application + 9) = 2;
                            return;
                        }
                        if (*(s32 *)(*&standing_record_copy + 40) != 0) {
                            *(s8 *)(application + 9) = 3;
                        } else if (*(double *)(*&standing_record_copy + 56) > *(double *)(*&standing_record_copy + 48)) {
                            if (funds_season_state <= 2) {
                                sitting_reputation = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                if (!(sitting_reputation <= 0x1676 || sitting_reputation <= reputation_wide - penalty - 750)) {
                                    *(s8 *)(application + 9) = 3;
                                }
                            } else {
                                *(s8 *)(application + 9) = 3;
                            }
                        }
                        doubting_chairman = *(s32 *)(club + 191);
                        if (doubting_chairman != 0 && random_below(*(s8 *)(doubting_chairman + 87)) == 0) {
                            *(s8 *)(application + 9) = 3;
                            return;
                        }
                        if (*(s32 *)(club + 191) == 0 && random_below(5) == 0) {
                            *(s8 *)(application + 9) = 3;
                            return;
                        }
                        *(s8 *)(application + 9) = 1;
                        funding_reputation = *(s16 *)(club + 128);
                        if (funding_reputation > 0x1d4c) {
                            promised_funds = funding_reputation * 0x1388 - 0x1efe920;
                        } else if (funding_reputation > 0x109a) {
                            promised_funds = funding_reputation * 1000 - 0x225510;
                        } else {
                            promised_funds = funding_reputation * 100 + 0xc350;
                        }
                        if (promised_funds > *(s64 *)club_finances) {
                            funding_chairman = *(s32 *)(club + 191);
                            if (funding_chairman != 0) {
                                funding_non_player = *(s32 *)(funding_chairman + 105);
                                if (funding_non_player != 0) {
                                    if (random_below(*(s8 *)(funding_non_player + 15)) > 1) {
                                        *(s8 *)(application + 9) = 3;
                                        return;
                                    }
                                    *(s32 *)(*(s32 *)club * 73 + *(s32 *)self + 40) = promised_funds;
                                    return;
                                }
                            }
                            if (random_below(5) != 0) {
                                *(s8 *)(application + 9) = 3;
                                return;
                            }
                        }
                        *(s32 *)(*(s32 *)club * 73 + *(s32 *)self + 40) = promised_funds;
                        return;
                    }
                    break;
                case 2:
                    coach_reputation = *(s16 *)(*(s32 *)(person + 105) + 10);
                    coach_minimum_reputation = -penalty + 0x109a;
                    if (coach_reputation < coach_minimum_reputation) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    training_club_id = *(s32 *)club;
                    training_club_standing = *(s16 *)(training_club_id * 73 + *(s32 *)self + 6);
                    if (training_club_standing < coach_minimum_reputation && coach_reputation < *(s16 *)(club + 128) - penalty + 750) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    league_standard = *(s8 *)(*(s32 *)(club + 83) + 133);
                    if (league_standard > 14) {
                        club_reputation = *(s16 *)(club + 128);
                        if (club_reputation > 0x186a) {
                            training_threshold = 20;
                        } else if (club_reputation > 0x109a) {
                            training_threshold = 15;
                        } else {
                            training_threshold = club_reputation > 3250 ? 10 : 7;
                        }
                    } else {
                        club_reputation = *(s16 *)(club + 128);
                        if (league_standard > 8) {
                            if (club_reputation > 0x186a) {
                                training_threshold = 15;
                            } else {
                                training_threshold = club_reputation > 0x109a ? 10 : 4;
                            }
                        } else if (club_reputation > 0x186a) {
                            training_threshold = 10;
                        } else {
                            training_threshold = club_reputation > 0x109a ? 7 : 2;
                        }
                    }
                    required_training = training_threshold;
                    if (*(s8 *)(club + 100) == 3) {
                        *&training_need_copy = (s16)training_threshold;
                        required_training = (s32)((double)*&training_need_copy * 0.5);
                    }
                    if (*(s8 *)(club + 127) < required_training && club_reputation > 0x1676 && *(s8 *)(club_season_states + training_club_id * 6 + 4) >= 0) {
                        if (training_club_standing > -penalty + 0x1c52) {
                            *(s8 *)(application + 9) = 1;
                            return;
                        }
                    }
                    if ((*(s8 *)(club_season_states + training_club_id * 6 + 4) > 2 || coach_reputation > -penalty + 0x1482 && coach_reputation > club_reputation - penalty - 750) && *(s16 *)(*(s32 *)club * 73 + *(s32 *)self + 6) > (s16)(random_below(0x1482) + 2500)) {
                        *(s8 *)(application + 9) = 3;
                        return;
                    }
                    *(s8 *)(application + 9) = 2;
                    return;
                case 1:
                    applicant_reputation = *(s16 *)(*(s32 *)(person + 105) + 10);
                    *&applicant_reputation_copy = (u16)applicant_reputation;
                    if (applicant_reputation < 0x109a) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    attendance_club_id = *(s32 *)club;
                    attendance_club_standing = *(s16 *)(attendance_club_id * 73 + *(s32 *)self + 6);
                    if (attendance_club_standing < 0x109a && applicant_reputation < *(s16 *)(club + 128) + penalty + 750) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    nation_standard = *(s8 *)(*(s32 *)(club + 83) + 133);
                    if (nation_standard > 18) {
                        short_club_reputation = *(s16 *)(club + 128);
                        wide_club_reputation = short_club_reputation;
                        required_stadium_size = wide_club_reputation * 7 + 0x1388;
                    } else if (nation_standard > 15) {
                        short_club_reputation = *(s16 *)(club + 128);
                        wide_club_reputation = short_club_reputation;
                        required_stadium_size = wide_club_reputation * 5 + 2500;
                    } else if (nation_standard > 11) {
                        short_club_reputation = *(s16 *)(club + 128);
                        wide_club_reputation = short_club_reputation;
                        required_stadium_size = wide_club_reputation * 3 + 0x2710;
                    } else {
                        short_club_reputation = *(s16 *)(club + 128);
                        wide_club_reputation = short_club_reputation;
                        required_stadium_size = wide_club_reputation * 2 + 2500;
                        if (nation_standard <= 8) {
                            required_stadium_size = wide_club_reputation * 2 + 1250;
                        }
                    }
                    if (*(s8 *)(club + 100) == 3) {
                        required_stadium_size = (s32)((double)required_stadium_size * 0.5);
                        applicant_reputation = *&applicant_reputation_copy;
                    }
                    if (*(s32 *)(*(s32 *)(club + 105) + 60) < required_stadium_size && short_club_reputation > 0x1676 && *(s8 *)(club_season_states + attendance_club_id * 6 + 4) >= 0 && attendance_club_standing > 0x1c52) {
                        *(s8 *)(application + 9) = 1;
                        return;
                    }
                    if ((*(s8 *)(club_season_states + attendance_club_id * 6 + 4) > 2 || applicant_reputation > 0x1482 && applicant_reputation > wide_club_reputation + penalty + 750) && *(s16 *)(*(s32 *)club * 73 + *(s32 *)self + 6) > (s16)(random_below(0x1d4c) + 2500)) {
                        *(s8 *)(application + 9) = 3;
                        return;
                    }
                    *(s8 *)(application + 9) = 2;
                    return;
                }
                *(s8 *)(application + 9) = 2;
                return;
            }
            if (*(s16 *)(*(s32 *)(person + 105) + 10) >= 0x1482 && ((T *)(u32)game_date)->get_days_since(game_start_date, game_start_date_second_word) >= 180) {
                *(s8 *)(application + 9) = 3;
                return;
            }
            *(s8 *)(application + 9) = 4;
            return;
        }
        *(s8 *)(application + 9) = 3;
    }
}

// fn_006ad610 plays
struct Heldat13 { u8 gap[0xa]; Date date; u8 rest[0x1]; Heldat13() {} ~Heldat13() {} };
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

void ManagerManager::apply_for_manager_job(Person *person, Club *club, s8 kind)
{
    char text[8];
    s32 clamped_confidence;
    s16 confidence;
    char *club_record_base;
    s32 club_record_offset;
    s32 confidence_ref;
    s8 outcome;
    s32 result;
    NonPlayer *non_player;
    Person *chairman;
    LinkedList *list;
    s16 current_reputation;
    NonPlayer *record;
    s8 is_well_known;
    s32 club_id;
    NonPlayer *manager_record;
    s32 person_id;
    Heldat13 application;
    if (person != 0 && person->non_player != 0 && club != 0 && club->division != 0 && club->stadium != 0) {
        person_id = person->id;
        *(s32 *)((u8 *)&application + 4) = club->id;
        *(s32 *)&application = person_id;
        ((ClubRecords2 *)((u8 *)&application + 10))->copy_date(game_date.add_days_to_date((u32)&text, 1));
        manager_record = person->non_player;
        *(s8 *)((u8 *)&application + 8) = kind;
        is_well_known = 0;
        if (manager_record->current_reputation > 0x1a5e || person->non_player->current_reputation > (s16)(random_below(0x1a5e) + 2000)) {
            is_well_known = 1;
        }
        *(s8 *)((u8 *)&application + 18) = is_well_known;
        if (is_well_known != 0) {
            club_id = club->id;
            if (((ClubEuropeanStatus *)club_season_states)[club_id].league_overachievement <= 0 && (this->club_records[club_id].short_term_confidence <= 0x1482 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) <= 1000) && this->club_records[club->id].short_term_confidence <= 0x186a && (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= 180 || person->non_player->current_reputation <= 0x1964)) {
                this->post_job_application_news(person, club, kind, 1, 1, 0);
            } else {
                this->post_job_application_news(person, club, kind, 1, 2, 0);
            }
        }
        *(s8 *)((u8 *)&application + 9) = 0;
        judge_job_application((u32)&application, club, person);
        this->post_job_application_news(person, club, *(s32 *)((u8 *)&application + 8), 3, *(s32 *)((u8 *)&application + 9), is_well_known);
        outcome = *(s8 *)((u8 *)&application + 9);
        if (outcome == 2) {
            record = person->non_player;
            *(s32 *)((u8 *)&text + 2) = club->id;
            if (record != 0 && (current_reputation = record->current_reputation) > 0x1482 && (current_reputation > 0x1c52 || current_reputation > club->reputation - 750)) {
                *(s8 *)((u8 *)&text + 1) = 12;
            } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 240) {
                *(s8 *)((u8 *)&text + 1) = 13;
            } else {
                *(s8 *)((u8 *)&text + 1) = *(s8 *)((u8 *)&application + 18) == 0 ? 15 : 14;
            }
            list = this->pending_sackings;
            *(s8 *)&text = 1;
            list->append_item((u32)&text, 6);
            this->club_records[club->id].status_flags = this->club_records[club->id].status_flags | 2;
            chairman = club->chairman;
            if (chairman != 0 && chairman->preferences != 0) {
                non_player = chairman->non_player;
                if (non_player != 0) {
                    result = random_below(non_player->patience);
                    if (result < random_below(21)) {
                        add_disliked_person(club->chairman, person, 1);
                        return;
                    }
                }
            }
        } else {
            if (outcome == 3) {
                this->club_records[club->id].confidence_rating -= 1250;
            } else if (outcome == 4) {
                this->club_records[club->id].confidence_rating -= 500;
            } else {
                return;
            }
            club_record_base = (char *)this->club_records;
            club_record_offset = club->id * 73;
            confidence_ref = club_record_offset + (s32)club_record_base + 6;
            confidence = ((ClubBoardStanding *)(club_record_offset + (s32)club_record_base))->confidence_rating;
            if (confidence < 1) {
                clamped_confidence = 1;
            } else if (confidence > 0x2710) {
                clamped_confidence = 0x2710;
            } else {
                clamped_confidence = confidence;
            }
            *(s16 *)confidence_ref = clamped_confidence;
        }
    }
}

// fn_006ad930 plays alone
#include "game.h"
struct T {

};
#pragma optimize("p", on)
void before() {}

void ManagerManager::post_job_application_news(Person *person, Club *club, s8 kind, s8 stage, s8 outcome, s8 well_known)
{
    s8 good_facilities;
    s16 reputation;
    s8 small_stadium;
    s16 needed_capacity;
    s32 threshold_value;
    s32 reputation_value;
    s16 reputation_2;
    s8 league_standard;
    if (person == 0 || club == 0) {
        REPORT_ERROR(manager_manager_source, 0x5cd2);
    } else {
        Message message(0x178f, 0);
        ((NewsObject *)&message)->set_value(0, person->id);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        ((NewsObject *)&message)->set_value(3, person->common_name->id);
        ((NewsObject *)&message)->set_value(4, club->id);
        ((NewsObject *)&message)->set_value(5, kind);
        ((NewsObject *)&message)->set_value(6, stage);
        ((NewsObject *)&message)->set_value(7, outcome);
        ((NewsObject *)&message)->set_value(8, well_known);
        small_stadium = 0;
        league_standard = club->nation->league_standard;
        if (league_standard > 14) {
            reputation_2 = club->reputation;
            threshold_value = (u16)reputation_2 * 3 + 0x1388;
        } else {
            reputation_2 = club->reputation;
            reputation_value = (u16)reputation_2;
            threshold_value = reputation_value * 2 + 2500;
            if (league_standard <= 8) {
                threshold_value = reputation_value * 2 + 1250;
            }
        }
        if (reputation_2 < 0x109a && (s16)threshold_value > 0x1388) {
            threshold_value = 0x1388;
        }
        needed_capacity = threshold_value;
        if (club->professional_status == 3) {
            needed_capacity = (s32)((double)(s16)threshold_value * 0.5);
        }
        if (club->stadium->capacity < needed_capacity) {
            small_stadium = 1;
        }
        ((NewsObject *)&message)->set_value(9, small_stadium);
        reputation = club->reputation;
        if ((reputation > 0x109a && club->training < 10) || (reputation > 0x1676 && club->training < 14)) {
            good_facilities = 1;
        } else {
            good_facilities = 0;
        }
        ((NewsObject *)&message)->set_value(10, good_facilities);
        news_manager->send_to_club((char *)&message, club);
    }
}

// fn_006adb70 plays
void ManagerManager::describe_board_reply_to_demand(NewsObject *news, s32 want_body, CompText *comp_text)
{
    char out[500];
    Club *club;
    Person *person;
    char *name_gender_7;
    Club *second_index;
    Club *first_index;
    s32 person_index = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_gender_7 = (char *)news->get_value(3);
    s32 club_index = news->get_value(4);
    s32 demand = news->get_value(5);
    s32 is_reply = news->get_value(6);
    s32 tone = news->get_value(7);
    news->get_value(8);
    s32 extra_a = news->get_value(9);
    s32 extra_b = news->get_value(10);
    person = &persons[person_index];
    club = &clubs[club_index];
    format_person_name(person, out, 500, 1);
    if (want_body != 0) {
        if (is_reply - 1 != 0) {
            if (tone == 4) {
                format_text(text_buffer, board_reply_to_demand_text_1, club->name_gender, club->name_gender, club->name);
            } else if (tone == 3) {
                if (demand != 1) {
                    if (demand != 2) {
                        s32 name_gender = club->name_gender;
                        if (demand != 3) {
                            format_text(text_buffer, board_reply_to_demand_text_2, name_gender, name_gender, club->name);
                        } else {
                            format_text(text_buffer, board_reply_to_demand_text_3, name_gender, name_gender, club->name);
                        }
                    } else {
                        format_text(text_buffer, board_reply_to_demand_text_4, club->name_gender, club->name_gender, club->name);
                    }
                } else {
                    format_text(text_buffer, board_reply_to_demand_text_5, club->name_gender, club->name_gender, club->name);
                }
            } else if (tone == 2) {
                if (demand != 1) {
                    if (demand != 2) {
                        s32 name_gender_2 = club->name_gender;
                        if (demand != 3) {
                            format_text(text_buffer, board_reply_to_demand_text_6, name_gender_2, name_gender_2, club->name);
                        } else {
                            format_text(text_buffer, board_reply_to_demand_text_7, name_gender_2, name_gender_2, club->name);
                        }
                    } else {
                        format_text(text_buffer, board_reply_to_demand_text_8, club->name_gender, club->name_gender, club->name);
                    }
                } else {
                    format_text(text_buffer, board_reply_to_demand_text_9, club->name_gender, club->name_gender, club->name);
                }
            } else if (tone == 1) {
                if (demand != 1) {
                    if (demand != 2) {
                        s32 name_gender_3 = club->name_gender;
                        if (demand != 3) {
                            format_text(text_buffer, board_reply_to_demand_text_10, name_gender_3, name_gender_3, club->name);
                        } else {
                            format_text(text_buffer, board_reply_to_demand_text_11, name_gender_3, name_gender_3, club->name);
                        }
                    } else {
                        format_text(text_buffer, board_reply_to_demand_text_12, club->name_gender, club->name_gender, club->name);
                    }
                } else {
                    format_text(text_buffer, board_reply_to_demand_text_13, club->name_gender, club->name_gender, club->name);
                }
            }
        } else if (tone == 2) {
            if (demand != 1) {
                if (demand != 2) {
                    s32 name_gender_4 = club->name_gender;
                    if (demand != 3) {
                        format_text(text_buffer, board_reply_to_demand_text_14, name_gender_4, name_gender_4, 100, 100, club->name, out, out);
                    } else {
                        format_text(text_buffer, board_reply_to_demand_text_15, name_gender_4, name_gender_4, 100, 100, club->name, out, out);
                    }
                } else {
                    format_text(text_buffer, board_reply_to_demand_text_16, club->name_gender, club->name_gender, 100, 100, club->name, out, out);
                }
            } else {
                format_text(text_buffer, board_reply_to_demand_text_17, club->name_gender, club->name_gender, 100, 100, club->name, out, out);
            }
        } else if (demand != 1) {
            if (demand != 2) {
                s32 name_gender_5 = club->name_gender;
                if (demand != 3) {
                    format_text(text_buffer, board_reply_to_demand_text_18, name_gender_5, name_gender_5, 100, 100, club->name, out, out);
                } else {
                    format_text(text_buffer, board_reply_to_demand_text_19, name_gender_5, name_gender_5, 100, 100, club->name, out, out);
                }
            } else {
                s32 name_gender_6 = club->name_gender;
                if (extra_b == 0) {
                    format_text(text_buffer, board_reply_to_demand_text_20, name_gender_6, name_gender_6, 100, 100, club->name, out, out);
                } else {
                    format_text(text_buffer, board_reply_to_demand_text_21, name_gender_6, name_gender_6, 100, 100, club->name, out, out);
                }
            }
        } else if (extra_a != 0) {
            format_text(text_buffer, board_reply_to_demand_text_22, club->name_gender, club->name_gender, 100, 100, club->name, out, out);
        } else {
            format_text(text_buffer, board_reply_to_demand_text_23, club->name_gender, club->name_gender, 100, 100, club->stadium->name_gender, club->stadium->name_gender, club->name, out, out, club->stadium->name);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity(person, first_index, second_index, name_gender_7, 0) != 0) {
            comp_text->add_replacement(out, 2010, (s32)person);
        }
        comp_text->add_replacement(club->name, 2005, (s32)club);
        return;
    }
    if (is_reply - 1 != 0) {
        if (tone != 2 && tone != 3 && tone != 4) {
            s32 demand_index = demand - 1;
            if (demand != 1) {
                s32 reply_kind = demand_index - 1;
                if (demand != 2) {
                    switch (reply_kind) {
                    default:
                        format_text(text_buffer, board_reply_to_demand_text_24);
                        break;
                    case 1:
                        format_text(text_buffer, board_reply_to_demand_text_24);
                    }
                } else {
                    format_text(text_buffer, board_reply_to_demand_text_25);
                }
            } else {
                format_text(text_buffer, board_reply_to_demand_text_26);
            }
        } else {
            s32 demand_index_2 = demand - 1;
            if (demand != 1) {
                s32 demand_case = demand_index_2 - 1;
                if (demand != 2) {
                    switch (demand_case) {
                    default:
                        format_text(text_buffer, board_reply_to_demand_text_27);
                        break;
                    case 1:
                        format_text(text_buffer, board_reply_to_demand_text_27);
                    }
                } else {
                    format_text(text_buffer, board_reply_to_demand_text_28);
                }
            } else {
                format_text(text_buffer, board_reply_to_demand_text_29);
            }
        }
    } else {
        format_text(text_buffer, board_reply_to_demand_text_30, club->short_name_gender, club->short_name_gender, club->short_name);
    }
    comp_text->set_text(text_buffer);
}
