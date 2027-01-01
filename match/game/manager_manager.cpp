// manager_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0068dbc0 exact
extern "C" __declspec(noreturn) void fn_00945934(s32);

s32 quit_game()
{
    shut_down_game();
    (*(void (__stdcall **)(s32))g_009670ec)(instance_mutex);
    (*(void (__stdcall **)(s32, s32))g_009670d4)((*(s32 (**)())g_009670cc)(), 10);
    fn_00945934(0);
}

// fn_0068dbf0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 manager_manager_source[];  // g_009f18a4
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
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
    *(s32 *)(self + 8) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 4) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 12) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 16) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 20) = (s32)(u32)new fn_0068d020();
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
            do_nothing_finland_awards();
            exit_program(-1);
        }
    } else {
        if (((T *)self)->load_manager_config(save_path) != 0) {
            return self;
        }
        s32 value = *(s32 *)self;
        if (value != 0) {
            free_memory(value);
            *(s32 *)self = 0;
        }
        s32 value_2 = *(s32 *)(self + 8);
        if (value_2 != 0) {
            ((T *)value_2)->delete_all_items();
            delete_object(value_2);
            *(s32 *)(self + 8) = 0;
        }
        s32 value_3 = *(s32 *)(self + 4);
        if (value_3 != 0) {
            ((T *)value_3)->delete_all_items();
            delete_object(value_3);
            *(s32 *)(self + 4) = 0;
        }
        s32 value_4 = *(s32 *)(self + 12);
        if (value_4 != 0) {
            ((T *)value_4)->delete_all_items();
            delete_object(value_4);
            *(s32 *)(self + 12) = 0;
        }
        s32 value_5 = *(s32 *)(self + 16);
        if (value_5 != 0) {
            ((T *)value_5)->delete_all_items();
            delete_object(value_5);
            *(s32 *)(self + 16) = 0;
        }
        s32 value_6 = *(s32 *)(self + 20);
        if (value_6 != 0) {
            ((T *)value_6)->delete_all_items();
            delete_object(value_6);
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
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 8) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 12) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 16) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 20) = (s32)(u32)new fn_0068d020();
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
    CompScreens *value = (CompScreens *)*(u32 *)base;
    if (value != 0) {
        free_memory((u32)value);
        *(u32 *)base = 0;
    }
    value = (CompScreens *)*(u32 *)(base + 8);
    if (value != 0) {
        value->delete_all_items();
        delete_object((s32)value);
        *(u32 *)(base + 8) = 0;
    }
    value = (CompScreens *)*(u32 *)(base + 4);
    if (value != 0) {
        value->delete_all_items();
        delete_object((s32)value);
        *(u32 *)(base + 4) = 0;
    }
    value = (CompScreens *)*(u32 *)(base + 12);
    if (value != 0) {
        value->delete_all_items();
        delete_object((s32)value);
        *(u32 *)(base + 12) = 0;
    }
    value = (CompScreens *)*(u32 *)(base + 16);
    if (value != 0) {
        value->delete_all_items();
        delete_object((s32)value);
        *(u32 *)(base + 16) = 0;
    }
    value = (CompScreens *)*(u32 *)(base + 20);
    if (value != 0) {
        value->delete_all_items();
        delete_object((s32)value);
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
    u32 value;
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
                        buffered_2 = read_buffered(allocate_3, 73, *(s32 *)&frame__0, result);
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
                        buffered = read_buffered(allocate_2, 65, *(s32 *)&frame__0, result);
                        frame__0_2 = *(s32 *)&frame__0;
                        if (buffered != frame__0_2) {
                            free_memory((s32)allocate_2);
                            flush_buffered((u32)&result);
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
                        flush_buffered((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                    for (index = 0; index < *(s32 *)(u8 (*)[8])(s32)&record_c[8]; index++) {
                        if (read_buffered((char *)&held16x1e, 38, 1, result) != 1) {
                            flush_buffered((u32)&result);
                            result_2 = 0;
                            return result_2;
                        }
                        ((LinkedList *)self[2])->append_item((u32)&held16x1e, 38);
                    }
                    if (read_buffered((char *)((u8 *)&frame__0 + 8), 4, 1, result) == 1) {
                        for (n = 0; n < *(s32 *)((u8 *)&frame__0 + 8); n++) {
                            if (read_buffered((char *)(u8 *)(u8 (*)[8])(s32)&text[8], 6, 1, result) != 1) {
                                flush_buffered((u32)&result);
                                result_2 = 0;
                                return result_2;
                            }
                            ((LinkedList *)self[1])->append_item((u32)(u8 *)(u8 (*)[8])(s32)&text[8], 6);
                        }
                        if (read_buffered((char *)((u8 *)(u8 (*)[8])(s32)&record_c[8] + 4), 4, 1, result) == 1) {
                            for (m = 0; m < *(s32 *)((u8 *)(u8 (*)[8])(s32)&record_c[8] + 4); m++) {
                                if (read_buffered((char *)&held4te, 14, 1, result) != 1) {
                                    flush_buffered((u32)&result);
                                    result_2 = 0;
                                    return result_2;
                                }
                                ((LinkedList *)self[3])->append_item((u32)&held4te, 14);
                            }
                            if (abs(save_version) > 0x3e033) {
                                if (read_buffered((char *)((u8 *)&frame__0 + 4), 4, 1, result) != 1) {
                                    flush_buffered((u32)&result);
                                    result_2 = 0;
                                    return result_2;
                                }
                                for (k = 0; k < *(s32 *)((u8 *)&frame__0 + 4); k++) {
                                    if (read_buffered((char *)&o_frame_50_plain, 4, 1, result) != 1) {
                                        flush_buffered((u32)&result);
                                        result_2 = 0;
                                        return result_2;
                                    }
                                    ((LinkedList *)self[4])->append_item((u32)&o_frame_50_plain, 4);
                                }
                                Held5t19 o_frame_1c;
                                if (read_buffered((char *)&saved_count, 4, 1, result) != 1) {
                                    flush_buffered((u32)&result);
                                    result_2 = 0;
                                    return result_2;
                                }
                                if (abs(save_version) < 0x3e035) {
                                    for (j = 0; j < *(s32 *)&saved_count; j++) {
                                        Held5t15 held5t15;
                                        if (read_buffered((char *)&held5t15, 21, 1, result) != 1) {
                                            flush_buffered((u32)&result);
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
                                    for (i = 0; i < *(s32 *)&saved_count; i++) {
                                        if (read_buffered((char *)&o_frame_1c, 25, 1, result) != 1) {
                                            flush_buffered((u32)&result);
                                            result_2 = 0;
                                            return result_2;
                                        }
                                        ((LinkedList *)self[5])->append_item((u32)&o_frame_1c, 25);
                                    }
                                }
                            }
                            flush_buffered((u32)&result);
                            result_2 = 1;
                            return result_2;
                        }
                        flush_buffered((u32)&result);
                        result_2 = 0;
                        return result_2;
                    }
                }
                flush_buffered((u32)&result);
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
        return flush_buffered((u32)&file);
    }
    if (club_count == 0) {
        REPORT_ERROR(manager_manager_source, 558);
        return flush_buffered((u32)&file);
    }
    if (write_buffered((char *)this->club_records, 73, club_count, file) != club_count) {
        REPORT_ERROR(manager_manager_source, 564);
        return flush_buffered((u32)&file);
    }
    s32 vacancies = this->vacancies->item_count;
    if (write_buffered((char *)&vacancies, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 573);
        return flush_buffered((u32)&file);
    }
    this->vacancies->current_node = this->vacancies->head_node;
    for (s32 i = 0; i < this->vacancies->item_count; i++) {
        item_5 = (char *)this->vacancies->next_item();
        if (item_5 == 0) {
            REPORT_ERROR(manager_manager_source, 583);
            return flush_buffered((u32)&file);
        }
        if (write_buffered(item_5, 38, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 589);
            return flush_buffered((u32)&file);
        }
    }
    s32 pending_sackings = this->pending_sackings->item_count;
    if (write_buffered((char *)&pending_sackings, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 598);
        return flush_buffered((u32)&file);
    }
    this->pending_sackings->current_node = this->pending_sackings->head_node;
    for (s32 j = 0; j < this->pending_sackings->item_count; j++) {
        item_4 = (char *)this->pending_sackings->next_item();
        if (item_4 == 0) {
            REPORT_ERROR(manager_manager_source, 608);
            return flush_buffered((u32)&file);
        }
        if (write_buffered(item_4, 6, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 614);
            return flush_buffered((u32)&file);
        }
    }
    s32 item_total = this->field_c->item_count;
    if (write_buffered((char *)&item_total, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 623);
        return flush_buffered((u32)&file);
    }
    this->field_c->current_node = this->field_c->head_node;
    for (s32 k = 0; k < this->field_c->item_count; k++) {
        item_3 = (char *)this->field_c->next_item();
        if (item_3 == 0) {
            REPORT_ERROR(manager_manager_source, 633);
            return flush_buffered((u32)&file);
        }
        if (write_buffered(item_3, 14, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 639);
            return flush_buffered((u32)&file);
        }
    }
    s32 job_offers = this->job_offers->item_count;
    if (write_buffered((char *)&job_offers, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 648);
        return flush_buffered((u32)&file);
    }
    this->job_offers->current_node = this->job_offers->head_node;
    for (s32 m = 0; m < this->job_offers->item_count; m++) {
        item_2 = (char *)this->job_offers->next_item();
        if (item_2 == 0) {
            REPORT_ERROR(manager_manager_source, 658);
            return flush_buffered((u32)&file);
        }
        if (write_buffered(item_2, 4, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 664);
            return flush_buffered((u32)&file);
        }
    }
    s32 hearings = this->hearings->item_count;
    if (write_buffered((char *)&hearings, 4, 1, file) != 1) {
        REPORT_ERROR(manager_manager_source, 674);
        return flush_buffered((u32)&file);
    }
    this->hearings->current_node = this->hearings->head_node;
    for (s32 n = 0; n < this->hearings->item_count; n++) {
        item = (char *)this->hearings->next_item();
        if (item == 0) {
            REPORT_ERROR(manager_manager_source, 684);
            return flush_buffered((u32)&file);
        }
        if (write_buffered(item, 25, 1, file) != 1) {
            REPORT_ERROR(manager_manager_source, 690);
            return flush_buffered((u32)&file);
        }
    }
    return flush_buffered((u32)&file);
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
    s32 club_count_2;
    s32 value;
    Club *club;
    Club *clubs_2;
    Nation *nation;
    Competition *division;
    char *text_6;
    char *text_7;
    float current_reputation;
    double number_4;
    char *text_8;
    char *text_9;
    char *text_10;
    s32 *physios;
    s32 *coaches;
    s32 *directors;
    Nation *nation_2;
    Nation *nation_3;
    Person *person;
    person = persons;
    s32 person_count_2 = person_count;
    s32 count = 0;
    *(s32 *)frame.out_info = 0;
    if (person_count_2 > 0) {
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
    s32 club_count_3 = club_count;
    club = clubs;
    clubs_2 = clubs;
    *(s32 *)&frame.out_info[4] = 0;
    if (club_count_3 > 0) {
        s32 club_offset = 0;
        do {
            if (is_human_club(club) == 0 || ((nation_3 = club->nation) != 0 && nation_3->continent != 0)) {
                if (is_youth_national_team(club) != 0) {
                    nation_2 = club->nation;
                    if (nation_2 != 0 && club->reputation > nation_2->reputation * 200) {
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
                    physios = (s32 *)clubs_2->physios;
                    *physios = 0;
                    physios[1] = 0;
                    physios[2] = 0;
                    club = clubs_2;
                }
                ((T *)((s32)this->club_records + club_offset + 65))->copy_date((u32)frame.text_2, (s32)((Date *)frame.text)->set_date(23, 6, 1971, -1));
                *(s16 *)((s32)this->club_records + club_offset + 14) = 0;
                ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2c = 0;
                ((T *)((s32)this->club_records + club_offset + 24))->copy_date((u32)frame.text_3, (u32)&game_date);
                ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_0 = 0;
                ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_30 = (double)(club->reputation * club->reputation) * 0.25;
                text_10 = (char *)this->club_records;
                *(s32 *)((s32)text_10 + club_offset + 56) = 0;
                *(s32 *)((s32)text_10 + club_offset + 60) = 0;
                if (get_acting_manager(club) != 0) {
                    ((T *)((s32)&this->club_records[club->id] + 32))->copy_date((u32)frame.text_5, (s32)((Date *)frame.text_4)->set_date(23, 7, 1971, -1));
                    if (get_acting_manager(club)->non_player == 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        current_reputation = (double)club->reputation;
                    } else if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                        if (club->manager != 0 && get_acting_manager(club)->non_player != 0) {
                            current_reputation = (double)get_acting_manager(club)->non_player->current_reputation;
                        } else {
                            current_reputation = 4500.0;
                        }
                    } else {
                        current_reputation = (double)get_acting_manager(club)->non_player->current_reputation;
                        *(double *)&frame.out_info[8] = (double)club->reputation * 0.75;
                        if ((double)get_acting_manager(club)->non_player->current_reputation < *(double *)&frame.out_info[8]) {
                            double current_reputation_2 = *(double *)&frame.out_info[8];
                            get_acting_manager(club)->non_player->current_reputation = (s32)current_reputation_2;
                            club = clubs_2;
                        }
                    }
                    if (current_reputation == 0.0) {
                        s16 reputation = club->reputation;
                        if (reputation != 0) {
                            number_4 = (double)reputation * 0.75;
                            current_reputation = number_4;
                        } else {
                            current_reputation = 5000.0;
                        }
                    } else if (current_reputation < 500.0) {
                        number_4 = (double)(random_below(1000) + 500);
                        current_reputation = number_4;
                    }
                    double number_3 = (double)club->reputation * 0.5 + 2500.0;
                    if (number_3 == 0.0) {
                        number_3 = current_reputation * 1.5;
                    } else if (number_3 < 500.0) {
                        number_3 = (double)(random_below(750) + 250);
                    }
                    float number_2 = current_reputation / number_3 * 7500.0;
                    *(float *)&frame.out_info[8] = (double)random_below(500) + number_2;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating = (s32)(*(float *)&frame.out_info[8] - (double)random_below(500));
                    s16 value_9 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating;
                    if (value_9 < 0x1676) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating = random_below(750) + 0x1676;
                    } else if (value_9 > 0x251c) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating = 0x2710 - random_below(500);
                    }
                    *(s32 *)&frame.out_info[8] = random_below(500);
                    float number_6 = (double)*(s32 *)&frame.out_info[8] + number_2;
                    *(s32 *)&frame.out_info[8] = random_below(500);
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_8 = (s32)(number_6 - (double)*(s32 *)&frame.out_info[8]);
                    text_9 = (char *)this->club_records;
                    s16 value_8 = ((ClubBoardStanding *)((s32)text_9 + club_offset))->field_8;
                    s32 value_7 = (s32)text_9 + club_offset + 8;
                    if (value_8 < 0x1676) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_8 = random_below(500) + 0x1676;
                    } else if (value_8 > 0x2710) {
                        *(s16 *)value_7 = 0x2710;
                    }
                    *(s32 *)&frame.out_info[8] = random_below(1750);
                    float number_5 = (double)*(s32 *)&frame.out_info[8] + number_2;
                    *(s32 *)&frame.out_info[8] = random_below(500);
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_a = (s32)(number_5 - (double)*(s32 *)&frame.out_info[8]);
                    text_8 = (char *)this->club_records;
                    s32 value_5 = (s32)text_8 + club_offset + 10;
                    s16 value_6 = ((ClubBoardStanding *)((s32)text_8 + club_offset))->field_a;
                    if (value_6 < 0x157c) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_a = random_below(250) + 0x157c;
                    } else if (value_6 > 0x2710) {
                        *(s16 *)value_5 = 0x2710;
                    }
                    *(s32 *)&frame.out_info[8] = random_below(2500);
                    float number = (double)*(s32 *)&frame.out_info[8] + number_2;
                    *(s32 *)&frame.out_info[8] = random_below(500);
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_c = (s32)(number - (double)*(s32 *)&frame.out_info[8]);
                    text_7 = (char *)this->club_records;
                    s32 value_3 = (s32)text_7 + club_offset + 12;
                    s16 value_4 = ((ClubBoardStanding *)((s32)text_7 + club_offset))->field_c;
                    if (value_4 < 0x157c) {
                        ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_c = random_below(250) + 0x157c;
                    } else if (value_4 > 0x2710) {
                        *(s16 *)value_3 = 0x2710;
                    }
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_10 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->fan_mood = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_14 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_16 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 254;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 253;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 251;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 247;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 239;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->board_request_count = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_3 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_3 & 225;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 223;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 191;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((Bits0_7 *)((s32)this->club_records + club_offset + 2))->field;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->granted_transfer_funds = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_5 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_3 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_3 & 254;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_40 = ((Bits0_3 *)((s32)this->club_records + club_offset + 64))->field;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_40 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_40 & 248;
                    reset_club_board_state(club, 1);
                } else if (get_linked_club(club, (Person *)frame.out_info, 1) == 0 || *(s32 *)frame.out_info == 0) {
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->confidence_rating = 0x1388;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_8 = 0x1388;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_a = 0x1388;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_c = 0x1388;
                    *(s16 *)((s32)this->club_records + club_offset + 14) = 16;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_10 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->fan_mood = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_14 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_16 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 254;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 253;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 251;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 247;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 239;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->board_request_count = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_3 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_3 & 225;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 223;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 & 191;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_2 = ((Bits0_7 *)((s32)this->club_records + club_offset + 2))->field;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->granted_transfer_funds = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_5 = 0;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_3 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_3 & 254;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_40 = ((Bits0_3 *)((s32)this->club_records + club_offset + 64))->field;
                    ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_40 = ((ClubBoardStanding *)((s32)this->club_records + club_offset))->field_40 & 248;
                    if (is_in_running_competition(club) != 0 || (is_human_club(club) == 0 && (text_6 = (char *)competition_objects) != 0 && (division = club->division) != 0 && (nation = club->nation) != 0 && ((s32 *)text_6)[division->id] != 0 && ((Bits0_2 *)&nation->league_selected)->field != 0)) {
                        reset_club_board_state(club, 1);
                        open_manager_vacancy(club, 0);
                    }
                }
            }
            club_count_2 = club_count;
            value = *(s32 *)&frame.out_info[4] + 1;
            club_offset += 73;
            clubs_2 = club + 1;
            *(s32 *)&frame.out_info[4] = value;
            club = clubs_2;
        } while (value < club_count_2);
    }
}

// fn_0068f9c0 plays
struct T {
    Date fn_0054c8e0(s32);
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
void before() {}

void ManagerManager::update_managers_daily()
{
    char frame__2d[27];
    SquadStatistics *item;
    Club *club;
    s32 person_index;
    Person *person;
    Club *game_date_2;
    Club *club_2;
    Club *club_3;
    Person *person_2;
    Person *person_3;
    s32 count;
    Finance *club_finances;
    s32 *squad;
    Nation *nation;
    Player *player;
    TransferManager *transfer_manager;
    PersonName *common_name;
    PersonName *second_name;
    PersonName *first_name;
    s32 club_id;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    s32 left;
    s32 club_record_index;
    s32 staff_record;
    u16 year;
    s32 i;
    Club *clubs_2;
    Nation *nation_2;
    s8 result;
    Date date_2 = ((T *)&game_date)->fn_0054c8e0(180);
    if (g_009f18a0 != 0) {
        last_month_index = ((DbFiles *)&game_date)->month_index();
        g_009f18a0 = 0;
    } else if (((DbFiles *)&game_date)->month_index() != last_month_index) {
        result = ((DbFiles *)&game_date)->month_index();
        clubs_2 = clubs;
        last_month_index = result;
        for (i = 0; i < club_count; i = i + 1, clubs_2 = clubs_2 + 1) {
            if (is_human_club(clubs_2) != 0) {
                nation_2 = clubs_2->nation;
                if (nation_2 == 0 || nation_2->continent == 0) {
                    continue;
                }
            }
            post_manager_tenure_news(clubs_2);
        }
        fix_missing_jobs();
    }
    staff_record = (s32)&persons[person_count] - 1696;
    for (left = 16; left != 0; left--) {
        club_record_index = *(s32 *)(staff_record - 7);
        if (club_record_index != 0 && *(s8 *)(staff_record + 31) != 0) {
            year = *(u16 *)staff_record;
            if (*(u16 *)&date_2.year > year || *(u16 *)&date_2.year >= year && date_2.day > *(s16 *)(staff_record - 2)) {
                this->club_records[*(s32 *)club_record_index].field_2 = this->club_records[*(s32 *)club_record_index].field_2 & 254;
            }
        }
        staff_record += 110;
    }
    if (game_date.day % 7 == 0) {
        update_board_confidence();
    }
    carry_out_sackings();
    this->vacancies->current_node = this->vacancies->head_node;
    item = (SquadStatistics *)this->vacancies->next_item();
    if (item != 0) {
        do {
            game_date_2 = (Club *)*(s32 *)&game_date;
            person = game_date_second_word;
            *(s32 *)((u8 *)&frame__2d + 3) = (s32)game_date_2;
            *(s32 *)((u8 *)&frame__2d + 7) = (s32)person;
            if (date_later((u32)((u8 *)&frame__2d + 3), (s32)&item->field_16) != 0) {
                person_3 = &persons[item->field_6];
                club_2 = &clubs[item->field_e];
                if (person_3->id >= person_count - 16) {
                    if (person_3->classification == 0) {
                        ((ClubRecords2 *)((s32)&this->club_records[item->field_e] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        this->vacancies->remove_matching_item((char *)item);
                        open_manager_vacancy(club_2, person_3);
                    } else if (person_3->club != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_3->joined_club, (Person *)person_3->joined_club.leap) < 90) {
                        ((ClubRecords2 *)((s32)&this->club_records[item->field_e] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        open_manager_vacancy(club_2, person_3);
                        this->vacancies->remove_matching_item((char *)item);
                    } else {
                        post_job_offer_news(club_2, person_3);
                        this->vacancies->remove_matching_item((char *)item);
                        open_manager_vacancy(club_2, person_3);
                    }
                } else if (person_3->non_player == 0) {
                    ((ClubRecords2 *)((s32)&this->club_records[item->field_e] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    this->vacancies->remove_matching_item((char *)item);
                    open_manager_vacancy(club_2, person_3);
                } else {
                    if (contract_manager_2->find_second_contract(person_3) != 0) {
                        ((ClubRecords2 *)((s32)&this->club_records[item->field_e] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    } else if ((s8)(((PersonContractIndex *)person_contract_index)[person_3->id].retirement_flags & 48) != 0 && (person_3->non_player == 0 || person_3->player == 0)) {
                        ((ClubRecords2 *)((s32)&this->club_records[item->field_e] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    } else {
                        if (get_acting_manager(club_2) != 0) {
                            ((ClubRecords2 *)((s32)&this->club_records[item->field_e] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                            this->vacancies->remove_matching_item((char *)item);
                            item = (SquadStatistics *)this->vacancies->next_item();
                            continue;
                        }
                        if (all_transfers->is_person_wanted(person_3, 0) != 0) {
                            ((ClubRecords2 *)((s32)&this->club_records[item->field_e] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                            this->vacancies->remove_matching_item((char *)item);
                            item = (SquadStatistics *)this->vacancies->next_item();
                            continue;
                        }
                        if (is_human_club(club_2) != 0) {
                            person_2 = &persons[item->field_6];
                            club_3 = (Club *)person_2->national_job_nation;
                            if (club_3 == 0 || person_2->national_job == 11) {
                                goto otherwise_3;
                            }
                        } else {
                            goto otherwise_3;
                        }
                        again:;
                        if (club_3 != 0) {
                            if (club_3->manager == person_3 && is_in_running_competition(club_3) != 0) {
                                reset_club_board_state(club_3, 1);
                                open_manager_vacancy(club_3, &persons[item->field_6]);
                            }
                        }
                        go_on:;
                        ((ClubRecords2 *)((s32)&this->club_records[item->field_e] + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        if (person_3->non_player == 0) {
                            REPORT_ERROR(manager_manager_source, 1506);
                        }
                        if (is_human_club(club_2) == 0) {
                            if (club_3 != 0 && club_3 == person_3->club) {
                                value_5 = person_3->club_job - 5;
                                switch ((s32)value_5) {
                                case 10:
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                    }
                                    break;
                                case 1:
                                case 3:
                                    break;
                                case 6:
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                    }
                                    announce_manager_appointment(person_3, club_3, club_2, 1);
                                    contract_manager_2->clear_first_contract(person_3);
                                    goto go_on_5;
                                case 7:
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                    }
                                case 0:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                    }
                                    announce_manager_appointment(person_3, club_3, club_2, 3);
                                    contract_manager_2->clear_first_contract(person_3);
                                    goto go_on_5;
                                default:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                    } else {
                                        person_3->club_job = 11;
                                    }
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                    } else {
                                        person_3->club_job = person_3->non_player != 0 ? 8 : 0;
                                    }
                                    announce_manager_appointment(person_3, club_3, club_2, 2);
                                    contract_manager_2->clear_first_contract(person_3);
                                    goto go_on_5;
                                }
                                if (person_3->non_player != 0) {
                                    remove_from_staff(person_3, club_3);
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 2);
                                contract_manager_2->clear_first_contract(person_3);
                                goto go_on_5;
                            }
                            if (person_3->id < person_count - 16 && club_3 != 0 && (s32)club_3 == (s32)person_3->national_job_nation) {
                                value_4 = person_3->national_job - 5;
                                switch ((s32)value_4) {
                                case 1:
                                case 3:
                                case 10:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                        announce_manager_appointment(person_3, club_3, club_2, 2);
                                        contract_manager_2->clear_first_contract(person_3);
                                        goto go_on_5;
                                    }
                                    break;
                                case 6:
                                    announce_manager_appointment(person_3, club_3, club_2, 1);
                                    contract_manager_2->clear_first_contract(person_3);
                                    goto go_on_5;
                                case 0:
                                case 7:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                    }
                                    announce_manager_appointment(person_3, club_3, club_2, 3);
                                    contract_manager_2->clear_first_contract(person_3);
                                    goto go_on_5;
                                case 2:
                                case 4:
                                case 5:
                                case 8:
                                case 9:
                                default:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                    } else {
                                        person_3->club_job = 11;
                                    }
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                        announce_manager_appointment(person_3, club_3, club_2, 2);
                                        contract_manager_2->clear_first_contract(person_3);
                                        goto go_on_5;
                                    }
                                    if (person_3->non_player == 0) {
                                        person_3->club_job = 0;
                                        announce_manager_appointment(person_3, club_3, club_2, 2);
                                        contract_manager_2->clear_first_contract(person_3);
                                        goto go_on_5;
                                    }
                                    person_3->club_job = 8;
                                    break;
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 2);
                                contract_manager_2->clear_first_contract(person_3);
                            } else {
                                announce_manager_appointment(person_3, 0, club_2, 2);
                            }
                        } else if (club_3 != 0 && ((s32)club_3 == (s32)person_3->national_job_nation || club_3 == person_3->club)) {
                            value_3 = person_3->national_job - 5;
                            switch ((s32)value_3) {
                            case 10:
                                if (person_3->player == 0) {
                                    REPORT_ERROR(manager_manager_source, 1723);
                                } else {
                                    drop_extra_duty(person_3, club_3);
                                }
                                break;
                            case 1:
                            case 3:
                                break;
                            case 6:
                                if (person_3->player != 0) {
                                    drop_extra_duty(person_3, club_3);
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 1);
                                if (is_human_club(club_3) == 0) {
                                    contract_manager_2->clear_first_contract(person_3);
                                }
                                goto go_on_5;
                            case 7:
                                if (person_3->player != 0) {
                                    drop_extra_duty(person_3, club_3);
                                }
                                break;
                            case 0:
                                if (person_3->non_player != 0) {
                                    remove_from_staff(person_3, club_3);
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 3);
                                if (is_human_club(club_3) == 0) {
                                    contract_manager_2->clear_first_contract(person_3);
                                }
                                goto go_on_5;
                            default:
                                if (person_3->non_player != 0) {
                                    remove_from_staff(person_3, club_3);
                                } else {
                                    person_3->national_job = 11;
                                }
                                if (person_3->player != 0) {
                                    drop_extra_duty(person_3, club_3);
                                } else if (person_3->non_player == 0) {
                                    person_3->club_job = 0;
                                } else {
                                    person_3->club_job = 8;
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 2);
                                if (is_human_club(club_3) == 0) {
                                    contract_manager_2->clear_first_contract(person_3);
                                }
                                goto go_on_5;
                            }
                            if (person_3->non_player != 0) {
                                remove_from_staff(person_3, club_3);
                            }
                            announce_manager_appointment(person_3, club_3, club_2, 2);
                            if (is_human_club(club_3) == 0) {
                                contract_manager_2->clear_first_contract(person_3);
                            }
                        } else {
                            announce_manager_appointment(person_3, 0, club_2, 2);
                        }
                        go_on_5:;
                        if (person_3->player != 0 && club_3 != 0 && is_human_club(club_3) == 0 && club_2 != 0 && is_human_club(club_2) == 0) {
                            Held1d transfer_record;
                            club_id = club_3->id;
                            *(s32 *)((u8 *)&transfer_record + 16) = club_2->id;
                            *(s32 *)((u8 *)&transfer_record + 20) = club_id;
                            ((ClubRecords2 *)((u8 *)&transfer_record + 29))->copy_date(&game_date);
                            first_name = person_3->first_name;
                            *(s32 *)&transfer_record = person_3->id;
                            if (first_name != 0) {
                                *(s32 *)((u8 *)&transfer_record + 4) = first_name->id;
                            } else {
                                *(s32 *)((u8 *)&transfer_record + 4) = -1;
                            }
                            second_name = person_3->second_name;
                            if (second_name != 0) {
                                *(s32 *)((u8 *)&transfer_record + 8) = second_name->id;
                            } else {
                                *(s32 *)((u8 *)&transfer_record + 8) = -1;
                            }
                            common_name = person_3->common_name;
                            if (common_name != 0) {
                                *(s32 *)((u8 *)&transfer_record + 12) = common_name->id;
                            } else {
                                *(s32 *)((u8 *)&transfer_record + 12) = -1;
                            }
                            transfer_manager = all_transfers;
                            *(s8 *)((u8 *)&transfer_record + 28) = 5;
                            *(s32 *)((u8 *)&transfer_record + 24) = 0;
                            transfer_manager->add_past_transfer((u32)&transfer_record);
                        }
                        if (is_human_club(club_2) != 0) {
                            ((ClubRecords2 *)&person_3->joined_nation)->copy_date(&game_date);
                        } else {
                            ((ClubRecords2 *)&person_3->joined_club)->copy_date(&game_date);
                        }
                        club_2->manager = person_3;
                        if (is_human_club(club_2) == 0) {
                            player = person_3->player;
                            person_3->club = club_2;
                            if (player != 0 && player->current_reputation + 750 > club_2->reputation && count_club_squad(club_2, 0, 0) < 45) {
                                nation = club_2->nation;
                                if (nation != 0 && nation->id != ITALY) {
                                    count = 0;
                                    squad = (s32 *)club_2->squad;
                                    while (count < 50) {
                                        if (*squad == 0) {
                                            if (count < 50) {
                                                club_2->squad[count] = person_3;
                                                person_3->club_job = 12;
                                                if (is_human_club(club_2) == 0) {
                                                    contract_manager_2->clear_first_contract(person_3);
                                                    contract_manager_2->add_staff_contract(person_3, person_3->value);
                                                    squad_numbers->set_squad_number(person_3, club_2, 0);
                                                    if (squad_numbers->has_numbered_squad(club_2, 0) != 0) {
                                                        squad_numbers->give_free_squad_number(club_2, 0);
                                                    }
                                                }
                                                goto go_on_6;
                                            }
                                            break;
                                        }
                                        count++;
                                        squad++;
                                    }
                                }
                            }
                            person_3->club_job = 5;
                            go_on_6:;
                            club_finances = (Finance *)finance_manager->get_club_finances(club_2);
                            if (club_finances != 0) {
                                this->club_records[club_2->id].wealth_rating = club_finances->get_wealth_rating();
                            } else {
                                this->club_records[club_2->id].wealth_rating = 0;
                            }
                        } else {
                            person_3->national_job_nation = (Nation *)club_2;
                            this->club_records[club_2->id].wealth_rating = 0;
                            person_3->national_job = 5;
                        }
                        if (person_3->id >= person_count - 16) {
                            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(person_3);
                            training_manager->assign_squad_schedules((s32 *)person_3, club_3, club_2);
                        }
                        this->vacancies->remove_matching_item((char *)item);
                        reset_board_confidence(club_2);
                        item = (SquadStatistics *)this->vacancies->next_item();
                        continue;
                        otherwise_3:;
                        if (is_human_club(club_2) == 0) {
                            club_3 = persons[item->field_6].club;
                            if (club_3 != 0) {
                                goto again;
                            }
                        }
                        if (person_3->id < person_count - 16 && is_human_club(club_2) != 0 && is_youth_national_team(club_2) == 0 && club_2->reputation > 0x1770) {
                            club_3 = persons[item->field_6].club;
                            if (club_3 != 0) {
                                if (club_3->manager == person_3 && is_in_running_competition(club_3) != 0) {
                                    reset_club_board_state(club_3, 1);
                                    open_manager_vacancy(club_3, &persons[item->field_6]);
                                }
                                goto go_on;
                            }
                        }
                        club_3 = 0;
                        goto go_on;
                    }
                    this->vacancies->remove_matching_item((char *)item);
                    open_manager_vacancy(club_2, 0);
                }
            } else if (item->player_count != 0) {
                *(s32 *)((u8 *)&frame__2d + 11) = (s32)game_date_2;
                *(s32 *)((u8 *)&frame__2d + 15) = (s32)person;
                if (date_later((u32)((u8 *)&frame__2d + 11), (s32)&item->field_1e) != 0 && item->field_1 == 0) {
                    person_index = item->field_2;
                    if (person_index != -1) {
                        item->field_1 = 1;
                        club = &clubs[item->field_e];
                        if (club->manager == 0) {
                            announce_manager_interest(&persons[person_index], club);
                        }
                    }
                }
            }
            item = (SquadStatistics *)this->vacancies->next_item();
        } while (item != 0);
    }
    apply_due_hearings();
}

// fn_00690730 exact
void ManagerManager::drop_extra_duty(Person *person, Club *club)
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
void __stdcall fn_00690c30(s32 club, s32 kind_out, s32 value_out)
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
    void fn_00690c30(s32, s32, s32);
};

u32 ManagerManager::format_board_verdict(Club *club, s32 percent_played, char *text_out, s32 value)
{
    struct Frame {
        u8 unused[5];
        s8 value_2;
        s8 value_3;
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
    s16 value_4;
    s16 *pointer;
    s16 value_5;
    s32 name_gender;
    ClubBoardStanding *value_6;
    char *text;
    s32 club_offset;
    s16 value_8;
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
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    u32 value_16;
    u32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s8 value_28;
    u32 value_29;
    u32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    u32 value_38;
    s8 value_39;
    s32 value_40;
    s8 value_41;
    u32 value_42;
    u32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    u32 value_51;
    u32 value_52;
    u32 value_53;
    u32 value_54;
    s8 value_55;
    s8 value_56;
    s8 value_57;
    s8 value_58;
    s8 value_59;
    s8 value_60;
    s8 value_61;
    s8 value_62;
    s8 value_63;
    s32 name_gender_81;
    s8 value_64;
    s8 value_65;
    *text_out = 0;
    frame.out_3[0] = 0;
    fan_mood_band = get_fan_mood_band(club);
    confidence_band = get_confidence_band(club);
    ((T *)this)->fn_00690c30((s32)club, (u32)&frame.value_2, (u32)&frame.value_3);
    if (is_human_club(club) == 0) {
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
                        switch (frame.value_2) {
                        default:
                            return (u32)format_text(text_out, board_verdict_text_6, name_gender_81, name_gender_81, club->name);
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 1:
                        name_gender_81 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            return (u32)format_text(text_out, board_verdict_text_7, name_gender_81, name_gender_81, club->name);
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 3:
                        return (u32)format_text(text_out, board_verdict_text_8, club->name_gender, club->name_gender, club->name);
                    case 4:
                        value_65 = frame.value_2;
                        if (value_65 > 0 && value_65 <= 2) {
                            return (u32)format_text(text_out, board_verdict_text_9, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 5:
                        result = frame.value_2 - 1;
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
                        value_64 = frame.value_2;
                        if (value_64 > 0 && value_64 <= 2) {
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
                        switch (frame.value_2) {
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
                        default:
                            return (u32)format_text(text_out, board_verdict_text_12, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 1:
                        name_gender_81 = club->name_gender;
                        switch (frame.value_2) {
                        case 1:
                            return (u32)format_text(text_out, board_verdict_text_40, name_gender_81, name_gender_81, club->name);
                        default:
                            return (u32)format_text(text_out, board_verdict_text_13, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 3:
                        return (u32)format_text(text_out, board_verdict_text_14, club->name_gender, club->name_gender, club->name);
                    case 4:
                        value_63 = frame.value_2;
                        if (value_63 > 0 && value_63 <= 2) {
                            return (u32)format_text(text_out, board_verdict_text_15, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 5:
                        value_62 = frame.value_2;
                        if (value_62 < 3 || value_62 > 5) {
                            return (u32)format_text(text_out, board_verdict_text_16, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        value_61 = frame.value_2;
                        if (value_61 >= 3 && value_61 <= 5) {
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
                        value_60 = frame.value_2;
                        if (value_60 >= 3 && value_60 <= 5) {
                            return (u32)format_text(text_out, board_hoping_text_2, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, board_verdict_text_22, club->name_gender, club->name_gender, club->name);
                    case 5:
                        value_59 = frame.value_2;
                        if (value_59 < 3 || value_59 > 5) {
                            return (u32)format_text(text_out, board_verdict_text_23, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        value_58 = frame.value_2;
                        if (value_58 >= 3 && value_58 <= 5) {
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
                        value_57 = frame.value_2;
                        if (value_57 >= 3 && value_57 <= 5) {
                            return (u32)format_text(text_out, board_hoping_text, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, board_verdict_text_28, club->name_gender, club->name_gender, club->name);
                    case 5:
                        value_56 = frame.value_2;
                        if (value_56 < 3 || value_56 > 5) {
                            return (u32)format_text(text_out, board_verdict_text_29, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        value_55 = frame.value_2;
                        if (value_55 >= 3 && value_55 <= 5) {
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
                        value_54 = frame.value_2 - 2;
                        switch ((s32)value_54) {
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
                        value_53 = frame.value_2 - 2;
                        switch ((s32)value_53) {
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
                        value_52 = frame.value_2 - 2;
                        switch ((s32)value_52) {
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
            value_51 = wealth_rating + 2;
            switch ((s32)value_51) {
            case 4:
                switch (fan_mood_band) {
                case 0:
                    switch (confidence_band) {
                    case 0:
                        value_50 = frame.value_2;
                        if (value_50 != 1) {
                            name_gender_80 = club->name_gender;
                            if (value_50 != 2) {
                                format_text(frame.out, board_verdict_text_41, name_gender_80, name_gender_80, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_42, name_gender_80, name_gender_80, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_43, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 1:
                        value_49 = frame.value_2;
                        if (value_49 != 1) {
                            name_gender_79 = club->name_gender;
                            if (value_49 != 2) {
                                format_text(frame.out, board_verdict_text_44, name_gender_79, name_gender_79, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_45, name_gender_79, name_gender_79, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_46, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 2:
                        value_48 = frame.value_2;
                        if (value_48 != 1) {
                            name_gender_78 = club->name_gender;
                            if (value_48 != 2) {
                                format_text(frame.out, board_verdict_text_47, name_gender_78, name_gender_78, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_48, name_gender_78, name_gender_78, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_49, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 3:
                        value_47 = frame.value_2;
                        if (value_47 != 1) {
                            name_gender_77 = club->name_gender;
                            if (value_47 != 2) {
                                format_text(frame.out, board_verdict_text_50, name_gender_77, name_gender_77, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_51, name_gender_77, name_gender_77, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_52, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 4:
                        value_46 = frame.value_2;
                        if (value_46 != 1) {
                            name_gender_76 = club->name_gender;
                            if (value_46 != 2) {
                                format_text(frame.out, board_verdict_text_53, name_gender_76, name_gender_76, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_54, name_gender_76, name_gender_76, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_55, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 5:
                        value_45 = frame.value_2;
                        if (value_45 != 1) {
                            name_gender_75 = club->name_gender;
                            if (value_45 != 2) {
                                format_text(frame.out, board_verdict_text_56, name_gender_75, name_gender_75, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_57, name_gender_75, name_gender_75, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_58, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 6:
                        value_44 = frame.value_2;
                        if (value_44 != 1) {
                            name_gender_74 = club->name_gender;
                            if (value_44 != 2) {
                                format_text(frame.out, board_verdict_text_59, name_gender_74, name_gender_74, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_60, name_gender_74, name_gender_74, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_61, club->name_gender, club->name_gender, club->name, frame.value_3);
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
                        value_43 = frame.value_2 - 1;
                        switch ((s32)value_43) {
                        case 0:
                        case 1:
                            format_text(frame.out, board_verdict_text_62, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 2:
                            format_text(frame.out, board_verdict_text_63, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_64, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_65, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        value_42 = frame.value_2 - 1;
                        switch ((s32)value_42) {
                        case 0:
                        case 1:
                            break;
                        case 2:
                            format_text(frame.out, board_verdict_text_66, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_67, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_68, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        value_41 = frame.value_2;
                        if (value_41 > 0) {
                            if (value_41 <= 2) {
                                break;
                            }
                            if (value_41 == 3) {
                                format_text(frame.out, board_verdict_text_69, club->name_gender, club->name_gender, club->name, frame.value_3);
                                goto go_on_5;
                            }
                        }
                        format_text(frame.out, board_verdict_text_70, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 4:
                        value_40 = frame.value_2;
                        if (value_40 != 1) {
                            name_gender_73 = club->name_gender;
                            if (value_40 != 3) {
                                format_text(frame.out, board_verdict_text_71, name_gender_73, name_gender_73, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_72, name_gender_73, name_gender_73, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_73, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        value_39 = frame.value_2;
                        if (value_39 > 0) {
                            if (value_39 > 2) {
                                if (value_39 == 3) {
                                    format_text(frame.out, board_verdict_text_74, club->name_gender, club->name_gender, club->name, frame.value_3);
                                    goto go_on_5;
                                }
                            } else {
                                goto otherwise;
                            }
                        }
                        format_text(frame.out, board_verdict_text_75, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 6:
                        value_38 = frame.value_2 - 1;
                        switch ((s32)value_38) {
                        case 0:
                        case 1:
                        case 4:
                            goto otherwise_2;
                        case 2:
                            format_text(frame.out, board_verdict_text_76, club->name_gender, club->name_gender, club->name, frame.value_3);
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        value_37 = frame.value_2;
                        if (value_37 != 1) {
                            name_gender_70 = club->name_gender;
                            if (value_37 != 2) {
                                format_text(frame.out, board_verdict_text_91, name_gender_70, name_gender_70, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_92, name_gender_70, name_gender_70, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_93, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 1:
                        value_36 = frame.value_2;
                        if (value_36 != 1) {
                            name_gender_69 = club->name_gender;
                            if (value_36 != 2) {
                                format_text(frame.out, board_verdict_text_94, name_gender_69, name_gender_69, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_95, name_gender_69, name_gender_69, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_96, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 2:
                        value_35 = frame.value_2;
                        if (value_35 != 1) {
                            name_gender_68 = club->name_gender;
                            if (value_35 != 2) {
                                format_text(frame.out, board_verdict_text_97, name_gender_68, name_gender_68, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_98, name_gender_68, name_gender_68, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_99, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 3:
                        value_34 = frame.value_2;
                        if (value_34 != 1) {
                            name_gender_67 = club->name_gender;
                            if (value_34 != 2) {
                                format_text(frame.out, board_verdict_text_100, name_gender_67, name_gender_67, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_101, name_gender_67, name_gender_67, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_102, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 4:
                        value_33 = frame.value_2;
                        if (value_33 != 1) {
                            name_gender_66 = club->name_gender;
                            if (value_33 != 2) {
                                format_text(frame.out, board_verdict_text_103, name_gender_66, name_gender_66, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_104, name_gender_66, name_gender_66, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_105, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 5:
                        value_32 = frame.value_2;
                        if (value_32 != 1) {
                            name_gender_65 = club->name_gender;
                            if (value_32 != 2) {
                                format_text(frame.out, board_verdict_text_106, name_gender_65, name_gender_65, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_107, name_gender_65, name_gender_65, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_108, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 6:
                        value_31 = frame.value_2;
                        if (value_31 != 1) {
                            name_gender_64 = club->name_gender;
                            if (value_31 != 2) {
                                format_text(frame.out, board_verdict_text_109, name_gender_64, name_gender_64, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_110, name_gender_64, name_gender_64, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_111, club->name_gender, club->name_gender, club->name, frame.value_3);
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
                        value_30 = frame.value_2 - 1;
                        switch ((s32)value_30) {
                        case 0:
                        case 1:
                            format_text(frame.out, board_verdict_text_112, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 2:
                            format_text(frame.out, board_verdict_text_113, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_114, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_115, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        value_29 = frame.value_2 - 1;
                        switch ((s32)value_29) {
                        case 0:
                        case 1:
                            break;
                        case 2:
                            format_text(frame.out, board_verdict_text_116, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_117, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_118, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        value_28 = frame.value_2;
                        if (value_28 > 0) {
                            if (value_28 <= 2) {
                                break;
                            }
                            if (value_28 == 3) {
                                format_text(frame.out, board_verdict_text_119, club->name_gender, club->name_gender, club->name, frame.value_3);
                                goto go_on_5;
                            }
                        }
                        format_text(frame.out, board_verdict_text_120, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 4:
                        value_27 = frame.value_2;
                        if (value_27 != 1) {
                            name_gender_63 = club->name_gender;
                            if (value_27 != 3) {
                                format_text(frame.out, board_verdict_text_121, name_gender_63, name_gender_63, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_122, name_gender_63, name_gender_63, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_123, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        value_26 = frame.value_2;
                        if (value_26 != 1) {
                            if (value_26 != 2) {
                                name_gender_62 = club->name_gender;
                                if (value_26 != 3) {
                                    format_text(frame.out, board_verdict_text_124, name_gender_62, name_gender_62, club->name);
                                    goto go_on_5;
                                }
                                format_text(frame.out, board_verdict_text_125, name_gender_62, name_gender_62, club->name, frame.value_3);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_126, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_127, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 6:
                        value_25 = frame.value_2;
                        if (value_25 != 1) {
                            name_gender_61 = club->name_gender;
                            if (value_25 != 3) {
                                format_text(frame.out, board_verdict_text_128, name_gender_61, name_gender_61, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_129, name_gender_61, name_gender_61, club->name, frame.value_3);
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        value_24 = frame.value_2;
                        if (value_24 != 1) {
                            name_gender_58 = club->name_gender;
                            if (value_24 != 2) {
                                format_text(frame.out, board_extreme_verdict_text, name_gender_58, name_gender_58, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_144, name_gender_58, name_gender_58, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_145, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 1:
                        value_23 = frame.value_2;
                        if (value_23 != 1) {
                            name_gender_57 = club->name_gender;
                            if (value_23 != 2) {
                                format_text(frame.out, board_verdict_text_146, name_gender_57, name_gender_57, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_147, name_gender_57, name_gender_57, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_148, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 2:
                        value_22 = frame.value_2;
                        if (value_22 != 1) {
                            name_gender_56 = club->name_gender;
                            if (value_22 != 2) {
                                format_text(frame.out, board_verdict_text_149, name_gender_56, name_gender_56, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_150, name_gender_56, name_gender_56, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_151, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 3:
                        value_21 = frame.value_2;
                        if (value_21 != 1) {
                            name_gender_55 = club->name_gender;
                            if (value_21 != 2) {
                                format_text(frame.out, board_verdict_text_152, name_gender_55, name_gender_55, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_153, name_gender_55, name_gender_55, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_154, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 4:
                        value_20 = frame.value_2;
                        if (value_20 != 1) {
                            name_gender_54 = club->name_gender;
                            if (value_20 != 2) {
                                format_text(frame.out, board_verdict_text_155, name_gender_54, name_gender_54, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_156, name_gender_54, name_gender_54, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_157, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 5:
                        value_19 = frame.value_2;
                        if (value_19 != 1) {
                            name_gender_53 = club->name_gender;
                            if (value_19 != 2) {
                                format_text(frame.out, board_verdict_text_158, name_gender_53, name_gender_53, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_159, name_gender_53, name_gender_53, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_160, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto go_on_5;
                    case 6:
                        value_18 = frame.value_2;
                        if (value_18 != 1) {
                            name_gender_52 = club->name_gender;
                            if (value_18 != 2) {
                                format_text(frame.out, board_verdict_text_161, name_gender_52, name_gender_52, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_162, name_gender_52, name_gender_52, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_163, club->name_gender, club->name_gender, club->name, frame.value_3);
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
                        value_17 = frame.value_2 - 1;
                        switch ((s32)value_17) {
                        case 0:
                        case 1:
                            format_text(frame.out, board_verdict_text_164, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 2:
                            format_text(frame.out, board_verdict_text_165, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_166, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_167, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 2:
                        value_16 = frame.value_2 - 1;
                        switch ((s32)value_16) {
                        case 0:
                        case 1:
                            format_text(frame.out, board_verdict_text_168, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        case 2:
                            format_text(frame.out, board_verdict_text_169, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        case 3:
                            format_text(frame.out, board_verdict_text_170, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto go_on_5;
                        default:
                            format_text(frame.out, board_verdict_text_171, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        value_15 = frame.value_2;
                        if (value_15 > 0) {
                            if (value_15 > 2) {
                                if (value_15 == 3) {
                                    format_text(frame.out, board_verdict_text_172, club->name_gender, club->name_gender, club->name, frame.value_3);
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
                        value_14 = frame.value_2;
                        if (value_14 != 1) {
                            name_gender_51 = club->name_gender;
                            if (value_14 != 3) {
                                format_text(frame.out, board_verdict_text_175, name_gender_51, name_gender_51, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_176, name_gender_51, name_gender_51, club->name, frame.value_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_177, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 5:
                        value_13 = frame.value_2;
                        if (value_13 != 1) {
                            if (value_13 != 2) {
                                name_gender_50 = club->name_gender;
                                if (value_13 != 3) {
                                    format_text(frame.out, board_verdict_text_178, name_gender_50, name_gender_50, club->name);
                                    goto go_on_5;
                                }
                                format_text(frame.out, board_verdict_text_179, name_gender_50, name_gender_50, club->name, frame.value_3);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_180, club->name_gender, club->name_gender, club->name);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_181, club->name_gender, club->name_gender, club->name);
                        goto go_on_5;
                    case 6:
                        value_12 = frame.value_2;
                        if (value_12 != 1) {
                            name_gender_49 = club->name_gender;
                            if (value_12 != 3) {
                                format_text(frame.out, board_verdict_text_182, name_gender_49, name_gender_49, club->name);
                                goto go_on_5;
                            }
                            format_text(frame.out, board_verdict_text_183, name_gender_49, name_gender_49, club->name, frame.value_3);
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        if (frame.value_2 != 3) {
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
                        if (frame.value_2 != 3) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        if (frame.value_2 != 3) {
                            format_text(frame.out, board_verdict_text_199, name_gender_40, name_gender_40, name_38);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_200, name_gender_40, name_gender_40, name_38);
                        goto go_on_5;
                    case 6:
                        name_37 = (s32)club->name;
                        name_gender_39 = club->name_gender;
                        if (frame.value_2 != 3) {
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
                if (frame.value_2 != 3) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, board_verdict_text_219, name_gender_31, name_gender_31, name_29);
                            goto go_on_5;
                        case 1:
                            format_text(frame.out, board_verdict_text_220, name_gender_31, name_gender_31, name_29);
                            goto go_on_5;
                        }
                        break;
                    case 3:
                        value_11 = frame.value_2;
                        switch (value_11) {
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
                        value_10 = frame.value_2;
                        switch (value_10) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        if (frame.value_2 != 3) {
                            format_text(frame.out, board_verdict_text_236, name_gender_26, name_gender_26, name_24);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_237, name_gender_26, name_gender_26, name_24);
                        goto go_on_5;
                    case 4:
                        name_23 = (s32)club->name;
                        name_gender_25 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, board_verdict_text_233, name_gender_25, name_gender_25, name_23);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_238, name_gender_25, name_gender_25, name_23);
                        goto go_on_5;
                    case 5:
                        name_22 = (s32)club->name;
                        name_gender_24 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, board_verdict_text_239, name_gender_24, name_gender_24, name_22);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_240, name_gender_24, name_gender_24, name_22);
                        goto go_on_5;
                    case 6:
                        name_21 = (s32)club->name;
                        name_gender_23 = club->name_gender;
                        if (frame.value_2 != 3) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        switch (frame.value_2) {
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
                        if (frame.value_2 != 3) {
                            format_text(frame.out, board_verdict_text_272, name_gender_8, name_gender_8, name_6);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_273, name_gender_8, name_gender_8, name_6);
                        goto go_on_5;
                    case 5:
                        name_5 = (s32)club->name;
                        name_gender_7 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, board_verdict_text_274, name_gender_7, name_gender_7, name_5);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_275, name_gender_7, name_gender_7, name_5);
                        goto go_on_5;
                    case 6:
                        name_4 = (s32)club->name;
                        name_gender_6 = club->name_gender;
                        if (frame.value_2 != 3) {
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
                        if (frame.value_2 != 3) {
                            format_text(frame.out, board_verdict_text_274, name_gender_5, name_gender_5, name_3);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_280, name_gender_5, name_gender_5, name_3);
                        goto go_on_5;
                    case 5:
                        name_2 = (s32)club->name;
                        name_gender_4 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, board_verdict_text_281, name_gender_4, name_gender_4, name_2);
                            goto go_on_5;
                        }
                        format_text(frame.out, board_verdict_text_282, name_gender_4, name_gender_4, name_2);
                        goto go_on_5;
                    case 6:
                        name = (s32)club->name;
                        name_gender_3 = club->name_gender;
                        if (frame.value_2 != 3) {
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
        value_6 = (ClubBoardStanding *)(club_offset + (s32)text);
        value_8 = ((ClubBoardStanding *)(club_offset + (s32)text))->confidence_rating;
        if (value_8 < 0x1964) {
            if (value_8 > 0x10b3) {
                name_gender_2 = club->name_gender;
                if (value_6->field_16 > 1500) {
                    format_text(frame.out, board_verdict_text_296, name_gender_2, name_gender_2, club->name);
                } else {
                    format_text(frame.out, board_verdict_text_297, name_gender_2, name_gender_2, club->name);
                }
            } else if (value_8 > 3500) {
                name_gender = club->name_gender;
                if (value_6->field_16 > 1500) {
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
        value_4 = pointer[11];
        if (value_4 < -750) {
            value_5 = pointer[3];
            if (value_5 < 3750) {
                format_text(frame.out_3, board_verdict_text_300);
            } else if (value_5 < 0x157c) {
                format_text(frame.out_3, board_verdict_text_301);
            } else {
                return print_to_text(text_out, string_format, frame.out);
            }
        } else if (value_4 < -500) {
            format_text(frame.out_3, board_verdict_text_302);
        } else if (value_4 > 1500) {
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
    s32 arguments;
    s32 value;
    u32 value_2;
    s8 count;
    s32 value_3;
    u32 value_4;
    s32 value_5;
    s32 value_6;
    u32 value_7;
    s32 value_8;
    s32 value_9;
    s32 person;
    s32 count_2;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 sign_count_2;
    s32 count_3;
    s32 sign_count_3;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 count_4;
    s32 value_20;
    s32 value_21;
    s8 i;
    Competition *competition;
    s32 value_22;
    s32 reputation;
    s16 name;
    Competition *competition_2;
    Club *club_2;
    Person *contract;
    Person *person_2;
    s8 j;
    s32 value_23;
    Club *club_3;
    Person *contract_2;
    Person *person_3;
    Person *person_4;
    s8 club_squad_count;
    s8 wealth_rating;
    Finance *club_finances;
    s16 reputation_2;
    s32 is_human_club_2;
    Person *chairman;
    sign_count = 0;
    keep_count = 0;
    sell_count = 0;
    value_9 = 0;
    if (out != 0 && club != 0) {
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            is_human_club_2 = is_human_club(club);
            if (is_human_club_2 == 0) {
                club_squad_count = count_club_squad(club, is_human_club_2, is_human_club_2);
                if (club_squad_count < 15) {
                    value_5 = 1;
                    value_8 = 0;
                } else {
                    reputation_2 = club->reputation;
                    if (reputation_2 >= 2000 || club_squad_count <= 30) {
                        value_5 = 0;
                        value_8 = 0;
                        if (reputation_2 < 3250) {
                            value_5 = 0;
                            value_8 = 0;
                            if (!(club_squad_count <= 45)) {
                                value_8 = 1;
                                value_5 = 0;
                            }
                        }
                    } else {
                        value_8 = 1;
                        value_5 = 0;
                    }
                }
                club_finances = (Finance *)finance_manager->get_club_finances(club);
                if (club_finances != 0) {
                    wealth_rating = club_finances->get_wealth_rating();
                    if (wealth_rating != -2) {
                        if (wealth_rating != -1) {
                            value_8 = 0;
                        } else {
                            value_9 = 1;
                        }
                    } else {
                        value_9 = 1;
                        if ((s8)value_8 == 0) {
                            value_9 = 1;
                            if (club->reputation < 3500) {
                                value_9 = 1;
                                if (club_squad_count > 40) {
                                    value_8 = 1;
                                    value_9 = 1;
                                }
                            }
                        }
                    }
                } else {
                    value_9 = 0;
                }
                list_disliked_people(club->chairman, (u32)*(u8 (*)[200])(s32)&whole_frame[656], (u32)&whole_frame[6]);
                for (j = 0; j < *(s8 *)&whole_frame[6]; j++) {
                    value_23 = (u32)*(u8 (*)[200])(s32)&whole_frame[656] + j * 4;
                    person_4 = (Person *)*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[656] + j * 4);
                    if (person_4 != 0 && person_4->player != 0 && person_4->club_job == 11) {
                        contract_2 = (Person *)contract_manager_2->find_contract(person_4);
                        found_contract = (PersonContract *)contract_2;
                        if (contract_2 != 0) {
                            club_3 = &clubs[(s32)contract_2->first_name];
                            if (club_3 != 0 && club_3 == club) {
                                person_3 = (Person *)*(s32 *)value_23;
                                if (person_3->player->current_reputation < club->reputation && all_transfers->get_agreed_future_move(person_3, 0) == 0 && has_contract_status_flags((Person *)*(s32 *)value_23, club_3) == 0 && contract_manager_2->find_contract_with_club((Person *)*(s32 *)value_23, club_3) != 0 && contract_manager_2->find_contract_with_club((Person *)*(s32 *)value_23, club_3)->field_49 == 0) {
                                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + sell_count++ * 4) = *(s32 *)value_23;
                                }
                            }
                        }
                    }
                }
                list_favourite_people(club->chairman, (u32)*(u8 (*)[200])(s32)&whole_frame[656], (u32)&whole_frame[6]);
                for (i = 0; i < *(s8 *)&whole_frame[6]; i++) {
                    value_22 = (u32)*(u8 (*)[200])(s32)&whole_frame[656] + i * 4;
                    person_2 = (Person *)*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[656] + i * 4);
                    if (person_2 != 0 && person_2->player != 0 && person_2->club_job == 11) {
                        contract = (Person *)contract_manager_2->find_contract(person_2);
                        found_contract = (PersonContract *)contract;
                        if (contract != 0) {
                            club_2 = &clubs[(s32)contract->first_name];
                            if (club_2 != 0 && club_2 == club) {
                                competition_2 = (Competition *)*(s32 *)value_22;
                                if (competition_2->name[20] < 36 && *(s16 *)&competition_2->foreground->name[7] > club->reputation - 750) {
                                    *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + keep_count++ * 4) = (s32)competition_2;
                                    continue;
                                }
                            }
                        }
                        competition = (Competition *)*(s32 *)value_22;
                        name = *(s16 *)&competition->foreground->name[7];
                        if (name > 0x1194) {
                            reputation = club->reputation;
                            if (name > reputation - 750 && name < reputation + 750 && competition->name[20] < 35) {
                                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + sign_count++ * 4) = (s32)competition;
                            }
                        }
                    }
                }
                if (players_out != 0) {
                    sign_count_3 = sign_count;
                    sign_count_2 = 0;
                    if (sign_count_3 > 0) {
                        value_20 = players_out;
                        count_4 = sign_count_3;
                        do {
                            value_21 = value_20 + 4;
                            count_4--;
                            *(s32 *)value_20 = *(s32 *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + value_20 - players_out);
                            value_20 = value_21;
                            sign_count_2 = sign_count_3;
                        } while (count_4 != 0);
                    }
                    count_3 = keep_count;
                    if (count_3 > 0) {
                        value_18 = players_out + sign_count_2 * 4;
                        sign_count_2 += count_3;
                        value_16 = (u32)*(u8 (*)[12])(s32)&whole_frame[36];
                        do {
                            value_17 = value_16 + 4;
                            value_19 = value_18 + 4;
                            count_3--;
                            *(s32 *)value_18 = *(s32 *)*(s32 *)value_16;
                            value_16 = value_17;
                            value_18 = value_19;
                        } while (count_3 != 0);
                    }
                    count_2 = sell_count;
                    if (count_2 > 0) {
                        value_12 = players_out + sign_count_2 * 4;
                        value_10 = (u32)*(u8 (*)[16])(s32)&whole_frame[8];
                        do {
                            value_11 = value_10 + 4;
                            value_13 = value_12 + 4;
                            count_2--;
                            *(s32 *)value_12 = *(s32 *)*(s32 *)value_10;
                            value_10 = value_11;
                            value_12 = value_13;
                        } while (count_2 != 0);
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
                        char arguments_2[200];
                        format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[36], arguments_2, 200, 1);
                        {
                            char out_2[200];
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 4), out_2, 200, 1);
                            {
                                char out_3[200];
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 8), out_3, 200, 1);
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], board_player_views_text_4, arguments_2, out_2, out_3);
                            }
                            break;
                            case 2:
                                format_person_name((Person *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[36], arguments_2, 200, 1);
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[36] + 4), out_2, 200, 1);
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], board_player_views_text_5, arguments_2, out_2);
                        }
                        break;
                        case 1:
                            person = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[36];
                            format_person_name((Person *)person, arguments_2, 200, 1);
                            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(person + 62), (Person *)*(s32 *)(person + 66)) < 30) {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], board_player_views_text_6, arguments_2);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1856], board_player_views_text_7, arguments_2);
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
                        char arguments_3[200];
                        format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], arguments_3, 200, 1);
                        {
                            char out_4[200];
                            format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), out_4, 200, 1);
                            {
                                char out_5[200];
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), out_5, 200, 1);
                                if ((s8)value_8 != 0) {
                                    if ((s8)value_9 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_8, arguments_3, out_4, out_5);
                                    } else {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_9, arguments_3, out_4, out_5);
                                        break;
                                    }
                                } else {
                                    if ((s8)value_5 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_10, arguments_3, out_4, out_5);
                                        break;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_11, arguments_3, out_4, out_5);
                                }
                            }
                            break;
                            case 2:
                                format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], arguments_3, 200, 1);
                                format_person_name((Person *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), out_4, 200, 1);
                                if ((s8)value_8 != 0) {
                                    if ((s8)value_9 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_12, arguments_3, out_4);
                                    } else {
                                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_13, arguments_3, out_4);
                                    }
                                } else if ((s8)value_5 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_14, arguments_3, out_4);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_15, arguments_3, out_4);
                                }
                        }
                        break;
                        case 1:
                            format_person_name((Person *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[8], arguments_3, 200, 1);
                            if ((s8)value_8 != 0) {
                                if ((s8)value_9 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_16, arguments_3);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_17, arguments_3);
                                }
                            }
                            if ((s8)value_5 != 0) {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_18, arguments_3);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[856], board_player_views_text_19, arguments_3);
                            }
                    }
                    break;
                }
                count = 0;
                *(s8 *)(*(u8 (*)[2000])(s32)&whole_frame[2856] + 1000) = 0;
                if (sign_count != 0) {
                    count = 1;
                    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[8] = (u32)*(u8 (*)[2000])(s32)&whole_frame[2856];
                }
                if (keep_count != 0) {
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + count++ * 4) = (u32)*(u8 (*)[1000])(s32)&whole_frame[1856];
                }
                if (sell_count != 0) {
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[8] + count++ * 4) = (u32)*(u8 (*)[1000])(s32)&whole_frame[856];
                }
                arguments = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[8];
                if ((s8)value_9 != 0) {
                    if ((s8)value_8 != 0 && sell_count == 0) {
                        value_7 = count - 1;
                        if (value_7 <= 3) {
                            value_6 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                            switch ((s32)value_7) {
                            case 3:
                                format_text(out, board_player_views_text_20, arguments, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                                return sign_count + keep_count + sell_count;
                            case 2:
                                format_text(out, board_player_views_text_21, arguments, value_6, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                                break;
                            case 1:
                                break;
                            case 0:
                                format_text(out, board_player_views_text_22, arguments);
                                return sign_count + keep_count + sell_count;
                            }
                            format_text(out, board_player_views_text_23, arguments, value_6);
                            return sign_count + keep_count + sell_count;
                        }
                        format_text(out, board_player_views_text_24);
                        return sign_count + keep_count + sell_count;
                    }
                } else if ((s8)value_5 != 0 && sell_count == 0) {
                    value_4 = count - 1;
                    if (value_4 <= 3) {
                        value_3 = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                        switch ((s32)value_4) {
                        case 3:
                            format_text(out, board_player_views_text_25, arguments, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                            return sign_count + keep_count + sell_count;
                        case 2:
                            format_text(out, board_player_views_text_26, arguments, value_3, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                            break;
                        case 1:
                            break;
                        case 0:
                            format_text(out, board_player_views_text_27, arguments);
                            return sign_count + keep_count + sell_count;
                        }
                        format_text(out, board_player_views_text_28, arguments, value_3);
                        return sign_count + keep_count + sell_count;
                    }
                    format_text(out, board_player_views_text_29);
                    return sign_count + keep_count + sell_count;
                }
                value_2 = count - 1;
                if (value_2 <= 3) {
                    value = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4);
                    switch ((s32)value_2) {
                    case 3:
                        format_text(out, board_player_views_text_30, arguments, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 4), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8), *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 12));
                        return sign_count + keep_count + sell_count;
                    case 2:
                        format_text(out, board_player_views_text_31, arguments, value, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[8] + 8));
                        break;
                    case 1:
                        break;
                    case 0:
                        format_text(out, board_player_views_text_32, arguments);
                        return sign_count + keep_count + sell_count;
                    }
                    format_text(out, board_player_views_text_33, arguments, value);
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
    this->club_records[club_id].field_2 = this->club_records[club_id].field_2 | 1;
    reset_club_board_state(club, 1);
    this->club_records[club_id].field_2 = this->club_records[club_id].field_2 | 1;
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
    this->club_records[club_id].field_8 = this->club_records[club_id].confidence_rating - (s16)random_below(500) + random_below(500);
    if (this->club_records[club_id].field_8 < 0x186a) {
        this->club_records[club_id].field_8 = random_below(1250) + 0x186a;
    } else if (this->club_records[club_id].field_8 > 0x2710) {
        this->club_records[club_id].field_8 = 0x2710;
    }
    number_4 = (float)random_below(500) + number_2;
    this->club_records[club_id].field_a = (s32)(number_4 - (float)random_below(500));
    if (this->club_records[club_id].field_a < 0x1482) {
        this->club_records[club_id].field_a = random_below(250) + 0x1482;
    } else if (this->club_records[club_id].field_a > 0x2710) {
        this->club_records[club_id].field_a = 0x2710;
    }
    number = (float)random_below(500) + number_2;
    this->club_records[club_id].field_c = (s32)(number - (float)random_below(500));
    if (this->club_records[club_id].field_c < 0x1676) {
        this->club_records[club_id].field_c = random_below(250) + 0x1676;
    } else if (this->club_records[club_id].field_c > 0x2710) {
        this->club_records[club_id].field_c = 0x2710;
    }
    this->club_records[club_id].field_10 = 0;
    this->club_records[club_id].fan_mood = 0;
    this->club_records[club_id].field_14 = 0;
    this->club_records[club_id].field_16 = 0;
    this->club_records[club_id].field_2 = this->club_records[club_id].field_2 & 247;
    this->club_records[club_id].field_2 = this->club_records[club_id].field_2 & 251;
    this->club_records[club_id].field_2 = this->club_records[club_id].field_2 & 253;
    text = (char *)this->club_records;
    *(__int64 *)(club_id * 73 + (s32)text + 56) = 0;
    this->club_records[club_id].board_request_count = 0;
    this->club_records[club_id].field_3 = this->club_records[club_id].field_3 & 225;
    this->club_records[club_id].field_2 = this->club_records[club_id].field_2 & 223;
    this->club_records[club_id].granted_transfer_funds = 0;
    this->club_records[club_id].field_5 = 0;
    this->club_records[club_id].field_3 = this->club_records[club_id].field_3 & 254;
    this->club_records[club_id].field_40 = ((Bits0_3 *)&this->club_records[club_id].field_40)->field;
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
    if (is_human_club(club) == 0) {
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
    Club *object = record->field_1c;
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
    s32 consider_sacking(s32, s32);  // fn_0069aba0
    void post_derby_reaction_news(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006a5fa0
    s32 fn_007875e0(s32);
};
extern "C" double fabs(double);
extern "C" double sqrt(double);

Competition *ManagerManager::rate_club_match(Club *club, MatchSummary *match, ScoutReport *report, s32 is_away)
{
    Competition *division;
    LinkedList *job_offers;
    s32 goals_against;
    s8 value;
    s32 goals_for;
    s32 item;
    s32 job_offers_2;
    s32 count;
    s16 value_2;
    double number;
    double number_2;
    Block150 *disliked_club;
    s16 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 reputation_gap;
    Club *favourite_staff;
    s32 value_8;
    s32 reputation_gap_2;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 value_13;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    s32 value_17;
    s16 home_reputation;
    Person *person;
    s32 person_index;
    s32 value_19;
    double number_3;
    s16 value_20;
    s8 value_21;
    s32 value_22;
    u8 *pointer;
    s8 value_23;
    double number_4;
    s32 value_24;
    s8 value_25;
    s8 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    char *text;
    s32 club_offset;
    s32 value_35;
    char *text_2;
    s32 club_offset_2;
    s32 value_37;
    char *text_3;
    s32 club_offset_3;
    s32 value_39;
    char *text_4;
    s32 club_offset_4;
    s32 value_41;
    Competition *disliked_club_2;
    s32 value_42;
    char *text_5;
    s32 club_offset_5;
    s32 value_44;
    char *text_6;
    s32 club_offset_6;
    s32 value_46;
    char *text_7;
    s32 club_offset_7;
    s32 value_48;
    char *text_8;
    s32 club_offset_8;
    s16 reputation;
    s32 value_50;
    char *text_9;
    s32 club_offset_9;
    s32 value_52;
    char *text_10;
    s32 club_offset_10;
    s16 reputation_2;
    s32 value_54;
    s16 value_55;
    s32 value_56;
    s16 value_57;
    s32 value_58;
    s16 value_59;
    s32 value_60;
    s16 value_61;
    double number_5;
    Person *manager;
    u8 value_62;
    char *club_record;
    s16 date_value;
    s32 value_63;
    CompStats *comp_stats;
    s32 value_64;
    s32 euro_flag;
    s32 competition_id_2;
    s16 value_66;
    s32 extra_b;
    s32 extra_a;
    s16 confidence_rating_2;
    s16 value_68;
    double number_6;
    City *city;
    Stadium *stadium;
    City *city_2;
    Stadium *stadium_2;
    double number_7;
    Stadium *stadium_3;
    s8 home_aggregate_goals_2;
    s8 value_70;
    s8 value_71;
    s8 away_aggregate_goals_2;
    u32 value_73;
    s32 value_74;
    Person *manager_2;
    Person *manager_3;
    s16 value_75;
    s16 value_76;
    s16 value_77;
    s32 value_78;
    Competition *disliked_club_3;
    s32 count_2;
    Nation *nation;
    s32 count_3;
    s32 value_79;
    City *city_3;
    City *city_4;
    s16 disliked_staff;
    if (is_away != 0) {
        favourite_staff = (Club *)((Preferences *)match)->favourite_staff[1];
    } else {
        favourite_staff = (Club *)((Preferences *)match)->favourite_staff[0];
    }
    number_3 = 0.5;
    if (((Preferences *)match)->disliked_clubs[1] == 0) {
        number_2 = 0.01;
    } else if (((Comp2 *)*(s32 *)((s32)competition_objects + (s32)match->competition_id * 4))->is_club_still_competing(club) == 0) {
        number_2 = 0.2;
    } else if (friendly_manager->is_friendly_club_valid((Competition *)((Preferences *)match)->disliked_clubs[1]) != 0) {
        if (is_human_club((Club *)((Preferences *)match)->favourite_staff[0]) != 0) {
            number_2 = 0.67;
        } else {
            number_2 = 0.05;
        }
    } else if (match->field_40 != 0) {
        disliked_club = (Block150 *)((Preferences *)match)->disliked_clubs[1];
        if ((s32)disliked_club == *(s32 *)&((Preferences *)match)->favourite_staff[0]->ambition) {
            number_2 = 1.0;
            number_3 = (double)disliked_club->reputation * 0.06 + 0.27;
        } else {
            number_2 = 1.0 - fabs((double)(disliked_club->reputation * 500 - club->reputation)) * 6.666666666666667e-05;
            if (match->field_3a == 8) {
                number_2 = number_2 * 1.25;
            }
            disliked_staff = *(s16 *)&((Preferences *)match)->disliked_staff[2];
            if (disliked_staff == 120) {
                number_2 = number_2 * 1.25;
            } else if (disliked_staff == 130) {
                number_2 = number_2 * 1.5;
            } else if (disliked_staff == 140) {
                number_2 = number_2 * 0.75;
            } else if (disliked_staff == 150) {
                number_2 += number_2;
            } else if (disliked_staff == 160) {
                number_2 += number_2;
            }
        }
    } else {
        number_2 = 0.1;
    }
    number = number_2;
    value_79 = (s32)&((Preferences *)match)->disliked_clubs[2];
    if (is_human_club(club) != 0) {
        if (*(s32 *)value_79 != 0) {
            city_4 = ((Stadium *)*(s32 *)value_79)->city;
            if (city_4 != 0 && *(s32 *)&city_4->name[27] == (s32)club->nation) {
                goto go_on;
            }
        }
        if ((s32)club->stadium != *(s32 *)value_79) {
            if ((s32)favourite_staff->stadium == *(s32 *)value_79) {
                value_8 = 20;
                goto go_on_3;
            }
            value_8 = 0;
            if (*(s32 *)value_79 != 0) {
                city_3 = ((Stadium *)*(s32 *)value_79)->city;
                value_8 = 0;
                if (city_3 != 0) {
                    value_8 = 0;
                    if (*(s32 *)&city_3->name[27] == (s32)favourite_staff->nation) {
                        value_8 = 20;
                    }
                }
            }
            goto go_on_3;
        }
    } else if ((s32)club->stadium != *(s32 *)value_79) {
        value_8 = 0;
        if ((s32)favourite_staff->stadium == *(s32 *)value_79) {
            value_8 = (s32)favourite_staff->nation - (s32)club->nation != 0 ? 30 : 20;
        }
        goto go_on_3;
    }
    go_on:;
    value_8 = -20;
    go_on_3:;
    if (report != 0) {
        value_20 = 0;
        count_3 = 0;
        pointer = (u8 *)((is_away == 0) * 1573 + (s32)report);
        value_22 = (s32)(pointer + 452);
        value_24 = 0;
        value_27 = 0;
        while (count_3 < 20) {
            if (*(s32 *)(value_22 - 52) != -1) {
                if (report->field_4c != 0) {
                    if (count_3 < 11) {
                        value_23 = 90;
                        value_24 += value_23;
                        value_27 += *(u8 *)(value_22 + 1) * value_23;
                        count_3++;
                        value_22 += 73;
                        continue;
                    }
                } else if (count_3 < 11) {
                    value_23 = *(s8 *)value_22;
                    if (value_23 > -1) {
                        value_20 += (*(s16 *)((char *)report + 77) - value_23);
                        if (value_23 != 0) {
                            value_24 += value_23;
                            value_27 += *(u8 *)(value_22 + 1) * value_23;
                        }
                        count_3++;
                        value_22 += 73;
                        continue;
                    }
                    value_23 = *(s8 *)(value_22 - 4);
                    if (value_23 <= -1) {
                        value_23 = report->field_4d;
                    }
                    if (value_23 != 0) {
                        value_24 += value_23;
                        value_27 += *(u8 *)(value_22 + 1) * value_23;
                    }
                    count_3++;
                    value_22 += 73;
                    continue;
                }
                value_25 = *(s8 *)(value_22 - 2);
                if (value_25 != -1) {
                    value_21 = *(s8 *)value_22;
                    if (value_21 > -1) {
                        value_23 = value_21 - value_25;
                        value_20 += (*(s16 *)((char *)report + 77) - value_21);
                    } else {
                        value_26 = *(s8 *)(value_22 - 4);
                        if (value_26 <= -1) {
                            value_26 = report->field_4d;
                        }
                        value_23 = value_26 - value_25;
                    }
                } else {
                    count_3++;
                    value_22 += 73;
                    continue;
                }
                if (value_23 != 0) {
                    value_24 += value_23;
                    value_27 += *(u8 *)(value_22 + 1) * value_23;
                }
            }
            count_3++;
            value_22 += 73;
        }
        if (value_24 != 0) {
            number_4 = (double)value_27 / (double)value_24;
        } else {
            number_4 = number_3;
        }
        value_15 = (is_away != 0) * 1573 + (s32)report;
        value_14 = value_15 + 448;
        value_19 = value_8 + (s32)((((((((double)(pointer[295] - 10) * 0.03333333333333333 + number_4) + (double)(pointer[296] - 10) * 0.03333333333333333) + (double)(pointer[295] - *(u8 *)(value_15 + 295)) * 0.02) + (double)value_20 * 0.006666666666666667) + 0.1) * 67.0 - 470.0) * number_3);
        count_2 = 0;
        value_11 = 0;
        value_17 = 0;
        while (count_2 < 20) {
            person_index = *(s32 *)(value_14 - 48);
            if (person_index != -1) {
                person = &persons[person_index];
                nation = club->nation;
                if (favourite_staff->nation == nation) {
                    home_reputation = person->player->current_reputation;
                } else if (person->nation == nation) {
                    home_reputation = person->player->home_reputation;
                } else if (is_foreign_player(person, nation, 1) == 0) {
                    home_reputation = person->player->home_reputation;
                } else {
                    home_reputation = person->player->world_reputation;
                }
                if (report->field_4c != 0) {
                    if (count_2 < 11) {
                        value_12 = 90;
                        goto go_on_7;
                    }
                } else if (count_2 < 11) {
                    value_12 = *(s8 *)(value_14 + 4);
                    if (value_12 <= -1) {
                        value_12 = *(s8 *)value_14;
                        if (value_12 <= -1) {
                            value_12 = report->field_4d;
                        }
                    }
                    goto go_on_6;
                }
                value_13 = *(s8 *)(value_14 + 2);
                if (value_13 != -1) {
                    value_16 = *(s8 *)(value_14 + 4);
                    if (value_16 <= -1) {
                        value_16 = *(s8 *)value_14;
                        if (value_16 <= -1) {
                            value_16 = report->field_4d;
                        }
                    }
                    value_12 = value_16 - value_13;
                    go_on_6:;
                    if (value_12 != 0) {
                        go_on_7:;
                        value_11 += value_12;
                        value_17 += home_reputation * value_12;
                    }
                }
            }
            count_2++;
            value_14 += 73;
        }
        if (value_11 != 0) {
            value_10 = value_17 / value_11;
        } else {
            value_10 = (s32)match;
        }
        reputation_gap_2 = (club->reputation - (favourite_staff->reputation + value_10) / 2) / -40;
        if ((s16)reputation_gap_2 < -100) {
            value_6 = -100;
            value_5 = value_19 - 100;
        } else {
            value_6 = 100;
            if ((s16)reputation_gap_2 <= 100) {
                value_6 = reputation_gap_2;
            }
            value_5 = value_19 + value_6;
        }
    } else {
        reputation_gap = (club->reputation - favourite_staff->reputation) / -35;
        if ((s16)reputation_gap < -100) {
            value_6 = -100;
        } else {
            value_6 = 100;
            if ((s16)reputation_gap <= 100) {
                value_6 = reputation_gap;
            }
        }
        value_5 = value_8 + value_6;
    }
    value = match->field_47;
    if (value > -1) {
        if (is_away != 0) {
            goals_for = value;
            goals_against = match->field_48;
            extra_a = match->home_aggregate_goals;
            extra_b = match->away_aggregate_goals;
            goto go_on_9;
        }
        goals_for = match->field_48;
        goals_against = value;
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
        value_63 = 2048;
        value_4 = value_5 + ((s16)value_6 / 10 + 20) * (goals_for - goals_against);
    } else if (goals_for < goals_against) {
        disliked_club_3 = (Competition *)((Preferences *)match)->disliked_clubs[1];
        value_4 = value_5 + (-((s16)value_6 / 10) + 20) * (goals_for - goals_against);
        value_76 = value_4;
        value_77 = value_4;
        value_75 = value_4;
        if (disliked_club_3 != 0) {
            value_75 = value_77;
            if (friendly_manager->is_friendly_club_valid(disliked_club_3) == 0) {
                value_78 = goals_against - goals_for;
                if (value_78 > 10) {
                    value_29 = value_4 * 5;
                    value_75 = value_29;
                    value_4 = value_29;
                    if ((s16)value_29 < 1250) {
                        value_4 = 1250;
                        value_63 = 0x1000;
                        goto go_on_10;
                    }
                } else {
                    value_75 = value_76;
                    if (value_78 > 5) {
                        value_28 = value_4 * 2;
                        value_75 = value_28;
                        value_4 = value_28;
                    }
                }
            }
        }
        value_63 = 0x1000;
        if (value_75 < -50) {
            value_63 = 0x1000;
            if (club != 0) {
                manager_3 = club->manager;
                value_63 = 0x1000;
                if (manager_3 != 0) {
                    value_63 = 0x1000;
                    if (manager_3->non_player != 0) {
                        value_63 = 0x1000;
                        if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                            manager_2 = club->manager;
                            value_63 = 0x1000;
                            if (manager_2->temperament < (s8)(random_below(6) + 6)) {
                                value_63 = 0x1000;
                                if (((ClubEuropeanStatus *)club_season_states)[club->id].field_4 < 0) {
                                    value_63 = 0x1000;
                                    if (random_below(manager_2->non_player->patience + 1) == 0) {
                                        answer_association_request(club, 1);
                                        value_63 = 0x1000;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        value_63 = 1024;
        value_4 = value_5;
        if (match->field_3a == 8) {
            value_74 = *(s16 *)((s32)match + 50);
            if (value_74 >= 1055 && value_74 <= 1062 && is_away == 0) {
                value_5 += 15;
            }
            value_73 = *(s16 *)&((Preferences *)match)->disliked_staff[2] - 123;
            value_63 = 1024;
            value_4 = value_5;
            if (value_73 <= 31) {
                value_63 = 1024;
                value_4 = value_5;
                switch ((s32)value_73) {
                case 0:
                case 1:
                case 10:
                case 11:
                case 30:
                case 31:
                    if (is_away == 0) {
                        value_4 = value_5 + goals_for * 10;
                        value_63 = 1024;
                        break;
                    }
                    value_4 = value_5 - goals_against * 5;
                    value_63 = 1024;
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
    value_3 = value_4;
    date_value = value_63;
    home_aggregate_goals_2 = match->home_aggregate_goals;
    if (home_aggregate_goals_2 != -1) {
        away_aggregate_goals_2 = match->away_aggregate_goals;
        if (home_aggregate_goals_2 > away_aggregate_goals_2) {
            if (is_away == 0) {
                date_value = value_63 | 256;
                value_3 = value_4 - 20;
            } else {
                date_value = value_63 | 512;
                value_3 = value_4 + 20;
            }
        } else if (home_aggregate_goals_2 == away_aggregate_goals_2) {
            value_71 = match->field_49;
            value_70 = match->field_4a;
            if (value_71 > value_70) {
                if (is_away == 0) {
                    date_value = value_63 | 256;
                    value_3 = value_4 - 10;
                } else {
                    date_value = value_63 | 512;
                    value_3 = value_4 + 10;
                }
            } else if (value_71 < value_70) {
                if (is_away != 0) {
                    date_value = value_63 | 256;
                    value_3 = value_4 - 10;
                } else {
                    date_value = value_63 | 512;
                    value_3 = value_4 + 10;
                }
            } else if ((s8)(*(s8 *)((s32)match + 56) & 4) == 0) {
                if (home_aggregate_goals_2 - match->field_43 > match->field_44) {
                    if (is_away == 0) {
                        date_value = value_63 | 512;
                        value_3 = value_4 + 15;
                    } else {
                        date_value = value_63 | 256;
                        value_3 = value_4 - 15;
                    }
                } else if (is_away != 0) {
                    date_value = value_63 | 512;
                    value_3 = value_4 + 15;
                } else {
                    date_value = value_63 | 256;
                    value_3 = value_4 - 15;
                }
            }
        } else if (is_away != 0) {
            date_value = value_63 | 256;
            value_3 = value_4 - 20;
        } else {
            date_value = value_63 | 512;
            value_3 = value_4 + 20;
        }
    }
    stadium_2 = club->stadium;
    if (stadium_2 != 0) {
        stadium_3 = favourite_staff->stadium;
        if (stadium_3 != 0) {
            if (stadium_2->city == stadium_3->city) {
                if (club->rivals[0] != favourite_staff && club->rivals[1] != favourite_staff && club->rivals[2] != favourite_staff) {
                    date_value = date_value | 128;
                    goto go_on_13;
                }
                date_value = date_value | 64;
                goto go_on_13;
            }
        }
    }
    if (club->rivals[0] != favourite_staff && club->rivals[1] != favourite_staff && club->rivals[2] != favourite_staff) {
        if (get_table_clash_type(club, favourite_staff) != 0) {
            date_value = date_value | 128;
        }
    } else {
        date_value = date_value | 128;
        if (stadium_2 != 0) {
            city_2 = stadium_2->city;
            if (city_2 != 0) {
                stadium = favourite_staff->stadium;
                if (stadium != 0) {
                    city = stadium->city;
                    if (city != 0) {
                        number_6 = *(double *)&city_2->name[39] - *(double *)&city->name[39];
                        number_7 = *(double *)&city_2->name[31] - *(double *)&city->name[31];
                        if (sqrt(number_7 * number_7 + number_6 * number_6) * 55.0 <= 25.0) {
                            date_value = date_value | 64;
                        }
                    }
                }
            }
        }
    }
    go_on_13:;
    if ((s8)(date_value & 64) != 0) {
        number = number * 2.25;
        if ((s16)(date_value & 2048) != 0) {
            value_3 += 12;
        } else if ((s16)(date_value & 0x1000) != 0) {
            value_3 -= 12;
        }
    } else if ((s8)(date_value & 128) != 0) {
        number = number * 1.5;
        if ((s16)(date_value & 2048) != 0) {
            value_3 += 5;
        } else if ((s16)(date_value & 0x1000) != 0) {
            value_3 -= 5;
        }
    }
    if (is_youth_national_team(club) != 0) {
        number = number * 0.5;
    } else if (is_human_club(club) != 0) {
        number += number;
    }
    if (match->field_3a == 8) {
        if ((s16)(*(s16 *)(club->id * 73 + (s32)this->club_records + 14) & 1024) != 0) {
            number += number;
            if (value_3 < 0) {
                value_3 = (s32)((double)value_3 * 1.5);
            }
        } else {
            number = number * 1.5;
        }
    }
    value_2 = (s32)((double)value_3 * number);
    if ((s16)(date_value & 2048) != 0 && value_2 < 0) {
        value_2 = value_2 / 3;
    }
    if ((s16)(date_value & 0x1000) != 0 && value_2 > 0) {
        value_2 = value_2 / 3;
    }
    if ((s16)(date_value & 512) != 0 && value_2 < 0) {
        value_2 = value_2 / 2;
    }
    if ((s16)(date_value & 256) != 0 && value_2 > 0) {
        value_2 = value_2 / 2;
    }
    if (goals_for + 5 < goals_against) {
        if (club == 0 || this->club_records[club->id].confidence_rating < 0x10b3) {
            date_value = date_value | 1;
        } else {
            date_value = date_value | 2;
        }
    } else if (goals_for - 5 > goals_against) {
        date_value = date_value | 8;
    } else if (value_2 < -120 && (club == 0 || this->club_records[club->id].confidence_rating < 0x10b3)) {
        date_value = date_value | 1;
    } else if (value_2 >= -75 || club != 0 && this->club_records[club->id].confidence_rating >= 0x1964) {
        if (value_2 < -30) {
            date_value = date_value | 4;
        } else if (value_2 > 120 && club != 0 && this->club_records[club->id].confidence_rating > 0x1964) {
            date_value = date_value | 8;
        } else if (value_2 > 75) {
            date_value = date_value | 32;
        } else if (value_2 > 30) {
            date_value = date_value | 16;
        }
    } else {
        date_value = date_value | 2;
    }
    value_68 = match->field_38;
    if ((s8)(value_68 & 16) == 0 && (s16)(value_68 & 2048) == 0 && (s16)(value_68 & 0x2000) == 0 && write_match_reaction_text(club, favourite_staff, (Competition *)((Preferences *)match)->disliked_clubs[1], date_value, empty_text, -1, -1, 0, 0, 0, 0, 0, 0, 0, 0) != 0 && ((T *)news_manager)->fn_007875e0((s32)club) != 0) {
        confidence_rating_2 = this->club_records[club->id].confidence_rating;
        if (confidence_rating_2 > 0x1a5e) {
            if ((s8)(date_value & 1) != 0) {
                date_value = date_value ^ 5;
            } else if ((s8)(date_value & 2) != 0) {
                date_value = date_value ^ 6;
            }
        } else if (confidence_rating_2 > 0x1482) {
            if ((s8)(date_value & 1) != 0) {
                date_value = date_value ^ 3;
            }
        } else if (confidence_rating_2 < 0x1482 && (s8)(date_value & 8) != 0) {
            date_value = date_value ^ 40;
        }
        if ((s8)(date_value & 7) == 0 || club->reputation >= (s16)((is_away == 0) * 1250 + favourite_staff->reputation + 500) || match->field_43 != match->field_44) {
            ((T *)this)->post_derby_reaction_news((s32)club, (s32)favourite_staff, (s32)match, date_value, goals_for, goals_against, extra_a, extra_b);
        }
    }
    if ((s16)(date_value & 2048) == 0 && (s16)(date_value & 512) == 0) {
        value_66 = match->field_38;
        if ((s8)(value_66 & 16) == 0 && (s16)(value_66 & 2048) == 0 && (s16)(value_66 & 0x2000) == 0 && is_in_running_competition(club) != 0 && (value_2 < -random_below(90) - 90 && this->club_records[club->id].field_8 + value_2 * 10 < -random_below(2000) + 4000 || value_2 < -random_below(120) - 30 && this->club_records[club->id].field_8 + value_2 * 10 < 2200)) {
            media_manager->ask_manager_for_comment(club, 61, 0, match, 0, -1);
            this->club_records[club->id].field_16 -= 250;
        }
    }
    competition_id_2 = match->competition_id;
    if (competition_id_2 > -1) {
        euro_flag = club->euro_flag;
        if (competition_id_2 == euro_flag && competition_id_2 != INTER_TOTO_CUP && match->field_3a == 8 && *(s16 *)&((Preferences *)match)->disliked_staff[2] / 10 * 10 != 150) {
            value_64 = *(s32 *)((s32)competition_objects + euro_flag * 4);
            if (value_64 != 0) {
                comp_stats = (CompStats *)*(s32 *)(value_64 + 8);
                if (comp_stats != 0) {
                    club_record = comp_stats->find_club_record(club);
                    if ((s16)(date_value & 256) == 0) {
                        value_62 = *(u8 *)(club_record + 114);
                        if (value_62 < 9 && value_62 > 0 && club_record[116] == 1 && value_2 > value_62 * value_62 / 2 + 50) {
                            media_manager->ask_manager_for_comment(club, 92, 0, match, 0, -1);
                        }
                    }
                }
            }
        }
    }
    if (value_2 < 0) {
        manager = club->manager;
        if (manager != 0 && player_regen->get_retirement_flags(manager) != 0) {
            value_2 = (s32)((double)value_2 * 0.5);
        }
    }
    number_5 = (double)value_2;
    this->club_records[club->id].confidence_rating += (s32)(number_5 * 0.7);
    this->club_records[club->id].field_a += (s32)(number_5 * 0.5);
    this->club_records[club->id].field_8 += (s32)(number_5 * 1.15);
    this->club_records[club->id].field_c += (s32)(number_5 * 0.2);
    value_60 = (s32)&this->club_records[club->id].confidence_rating;
    value_61 = *(s16 *)value_60;
    if (value_61 > 0x2710) {
        *(s16 *)value_60 = 0x2710;
    } else if (value_61 < 1) {
        *(s16 *)value_60 = 1;
    }
    value_58 = (s32)&this->club_records[club->id].field_a;
    value_59 = *(s16 *)value_58;
    if (value_59 > 0x2710) {
        *(s16 *)value_58 = 0x2710;
    } else if (value_59 < 1) {
        *(s16 *)value_58 = 1;
    }
    value_56 = (s32)&this->club_records[club->id].field_8;
    value_57 = *(s16 *)value_56;
    if (value_57 > 0x2710) {
        *(s16 *)value_56 = 0x2710;
    } else if (value_57 < 1) {
        *(s16 *)value_56 = 1;
    }
    value_54 = (s32)&this->club_records[club->id].field_c;
    value_55 = *(s16 *)value_54;
    if (value_55 > 0x2710) {
        *(s16 *)value_54 = 0x2710;
    } else if (value_55 < 1) {
        *(s16 *)value_54 = 1;
    }
    if (value_2 > 0 && club->manager != 0) {
        disliked_club_2 = (Competition *)((Preferences *)match)->disliked_clubs[1];
        if (disliked_club_2 != 0) {
            reputation_2 = disliked_club_2->reputation;
            if (reputation_2 > 5) {
                reputation = club->reputation;
                value_41 = (s32)&((Preferences *)match)->disliked_staff[2];
                if (reputation_2 * 500 > reputation) {
                    if (*(s16 *)value_41 != 130 && *(s16 *)value_41 != 120) {
                        if (*(s16 *)value_41 == 150) {
                            club_offset_10 = club->id * 73;
                            text_10 = (char *)this->club_records;
                            value_52 = club_offset_10 + (s32)text_10 + 6;
                            if (((ClubBoardStanding *)(club_offset_10 + (s32)text_10))->confidence_rating < 0x2134) {
                                *(s16 *)value_52 = 0x2134;
                            }
                            club_offset_9 = club->id * 73;
                            text_9 = (char *)this->club_records;
                            value_50 = club_offset_9 + (s32)text_9 + 8;
                            if (((ClubBoardStanding *)(club_offset_9 + (s32)text_9))->field_8 < 0x2134) {
                                *(s16 *)value_50 = 0x2134;
                            }
                        } else if (disliked_club_2 != club->division && (reputation < 3750 || match->field_3a == 8)) {
                            club_offset_8 = club->id * 73;
                            text_8 = (char *)this->club_records;
                            value_48 = club_offset_8 + (s32)text_8 + 6;
                            if (((ClubBoardStanding *)(club_offset_8 + (s32)text_8))->confidence_rating < 0x10b3) {
                                *(s16 *)value_48 = 0x10b3;
                            }
                            club_offset_7 = club->id * 73;
                            text_7 = (char *)this->club_records;
                            value_46 = club_offset_7 + (s32)text_7 + 8;
                            if (((ClubBoardStanding *)(club_offset_7 + (s32)text_7))->field_8 < 0x1964) {
                                *(s16 *)value_46 = 0x1964;
                            }
                        }
                    } else {
                        club_offset_6 = club->id * 73;
                        text_6 = (char *)this->club_records;
                        value_44 = club_offset_6 + (s32)text_6 + 6;
                        if (((ClubBoardStanding *)(club_offset_6 + (s32)text_6))->confidence_rating < 0x1964) {
                            *(s16 *)value_44 = 0x1964;
                        }
                        club_offset_5 = club->id * 73;
                        text_5 = (char *)this->club_records;
                        value_42 = club_offset_5 + (s32)text_5 + 8;
                        if (((ClubBoardStanding *)(club_offset_5 + (s32)text_5))->field_8 < 0x1964) {
                            *(s16 *)value_42 = 0x1964;
                        }
                    }
                } else if (*(s16 *)value_41 != 130 && *(s16 *)value_41 != 150) {
                    if (disliked_club_2 != club->division && (*(s16 *)value_41 == 120 || match->field_3a == 8)) {
                        club_offset_4 = club->id * 73;
                        text_4 = (char *)this->club_records;
                        value_39 = club_offset_4 + (s32)text_4 + 6;
                        if (((ClubBoardStanding *)(club_offset_4 + (s32)text_4))->confidence_rating < 0x10b3) {
                            *(s16 *)value_39 = 0x10b3;
                        }
                        club_offset_3 = club->id * 73;
                        text_3 = (char *)this->club_records;
                        value_37 = club_offset_3 + (s32)text_3 + 8;
                        if (((ClubBoardStanding *)(club_offset_3 + (s32)text_3))->field_8 < 0x10b3) {
                            *(s16 *)value_37 = 0x10b3;
                        }
                    }
                } else {
                    club_offset_2 = club->id * 73;
                    text_2 = (char *)this->club_records;
                    value_35 = club_offset_2 + (s32)text_2 + 6;
                    if (((ClubBoardStanding *)(club_offset_2 + (s32)text_2))->confidence_rating < 0x1964) {
                        *(s16 *)value_35 = 0x1964;
                    }
                    club_offset = club->id * 73;
                    text = (char *)this->club_records;
                    value_33 = club_offset + (s32)text + 8;
                    if (((ClubBoardStanding *)(club_offset + (s32)text))->field_8 < 0x1964) {
                        *(s16 *)value_33 = 0x1964;
                    }
                }
            }
            goto go_on_15;
        }
    }
    if (value_2 < 0 && ((Preferences *)match)->disliked_clubs[1] != 0 && *(s16 *)&((Preferences *)match)->disliked_staff[2] == 150 && match->field_3a == 5) {
        value_32 = (s32)&this->club_records[club->id];
        if ((s8)(*(s8 *)(value_32 + 14) & 4) != 0) {
            if (*(s16 *)(value_32 + 6) > 0x10b3) {
                *(s16 *)(value_32 + 6) = 0x10b3;
            } else if (*(s16 *)(value_32 + 8) > 3500) {
                *(s16 *)(value_32 + 6) = 3500;
            }
            value_30 = (s32)&this->club_records[club->id].field_8;
            value_31 = *(s16 *)value_30;
            if (value_31 > 0x10b3) {
                *(s16 *)value_30 = 0x10b3;
            } else if (value_31 > 3500) {
                *(s16 *)value_30 = 3500;
            }
        }
    }
    go_on_15:;
    if (club->manager != 0 && value_2 < -75 && this->club_records[club->id].field_8 < 3000) {
        post_manager_names_news(club);
    }
    division = club->division;
    if ((s32)((Preferences *)match)->disliked_clubs[1] != (s32)division && value_2 >= 0) {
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
    if (*(s16 *)&((Preferences *)match)->disliked_staff[2] != 160) {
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
    s32 value;
    s32 is_managed_by_human_2;
    Club *club_2;
    double value_ratio;
    s32 player_value_2;
    double number_4;
    s32 value_2;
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
            value_2 = (s32)&person->club;
            if (is_managed_by_human_3 != 0) {
                if (*(s32 *)value_2 != 0) {
                    player_value_2 = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)value_2, 0, -1, 1);
                } else {
                    player_value_2 = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 1);
                }
            } else if (*(s32 *)value_2 != 0) {
                player_value_2 = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)value_2, 0, -1, 1);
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
                value = (s32)&person->club;
                if (is_managed_by_human_2 != 0) {
                    if (*(s32 *)value != 0) {
                        player_value = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)value, 0, -1, 1);
                    } else {
                        player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 1);
                    }
                } else if (*(s32 *)value != 0) {
                    player_value = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)value, 0, -1, 1);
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
    s32 value;
    char *text;
    s32 club_record_offset;
    s32 value_3;
    s32 value_4;
    char *club_records_base;
    s32 club_offset;
    s8 club_squad_count;
    double number;
    s32 player_value;
    Dispute *dispute_manager_2;
    s8 value_6;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (contract != 0) {
        value_6 = ((Bits0_6 *)&contract->name[49])->field;
        if (value_6 != 1 && value_6 != 3) {
            dispute_manager_2 = dispute_manager;
            if (dispute_manager_2 == 0 || dispute_manager_2->is_in_dispute(person, 0) == 0) {
                number = (double)club->reputation * 0.2;
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 1);
                } else {
                    player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
                }
                if (player_value > (s32)(number * number)) {
                    club_squad_count = count_club_squad(club, 0, 0);
                    value_3 = (s32)&contract->short_name[5];
                    if (club_squad_count < 15) {
                        if (*(s8 *)value_3 <= 0) {
                            return 0;
                        }
                    } else {
                        if (*(s8 *)value_3 > 0) {
                            this->club_records[club->id].confidence_rating -= 1250;
                            this->club_records[club->id].field_14 -= 1250;
                            this->club_records[club->id].field_16 -= 750;
                            text = (char *)this->club_records;
                            club_record_offset = club->id * 73;
                            value = club_record_offset + (s32)text + 6;
                            if (((ClubBoardStanding *)(club_record_offset + (s32)text))->confidence_rating < 1) {
                                *(s16 *)value = 1;
                            }
                            return 2048;
                        }
                        return 0;
                    }
                } else if (contract->short_name[5] <= 0 || count_club_squad(club, 0, 0) >= 15) {
                    return 0;
                }
                this->club_records[club->id].confidence_rating -= 1250;
                this->club_records[club->id].field_14 -= 1250;
                this->club_records[club->id].field_16 -= 750;
                club_records_base = (char *)this->club_records;
                club_offset = club->id * 73;
                value_4 = club_offset + (s32)club_records_base + 6;
                if (((ClubBoardStanding *)(club_offset + (s32)club_records_base))->confidence_rating < 1) {
                    *(s16 *)value_4 = 1;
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
    s8 fn_00544410(s32, s32);
}

u32 ManagerManager::judge_player_loss(Person *person, Club *club, s32 fee, s8 check_injury)
{
    s32 value;
    s32 value_2;
    char *text;
    s32 club_offset;
    double number;
    double number_2;
    s32 player_value;
    s32 player_value_2;
    s32 value_4;
    double reputation_factor;
    s8 wealth_rating;
    Finance *club_finances;
    Club *club_2;
    s32 value_5;
    char *club_records_base;
    s32 club_offset_2;
    double fee_exact;
    double asking_price_exact;
    s32 asking_price;
    Club *player_value_3;
    Person *contract;
    s32 player_value_4;
    Club *club_3;
    s32 value_7;
    char *text_3;
    s32 club_offset_3;
    Competition *division;
    Nation *nation;
    s8 contract_status;
    s32 value_10;
    s32 count;
    s32 result;
    s32 random_roll;
    s32 physio_record_2;
    s32 physio_record;
    s32 *physios;
    s32 random_roll_2;
    s8 physio_rating;
    s32 random_roll_3;
    PlayerInjury *current_injury;
    s8 physio_rating_2;
    s32 international_only;
    if (check_injury != 0) {
        current_injury = injury_manager->get_current_injury(person);
        if (current_injury != 0 && current_injury->field_28 > 20) {
            physios = (s32 *)club->physios;
            count = 0;
            value_10 = 0;
            while (count < 3) {
                physio_record = *physios;
                if (physio_record != 0 && *(s32 *)(physio_record + 105) != 0) {
                    fn_009469fa((person->id + 1) * (*(s32 *)physio_record + 1));
                    value_10 = 1;
                    if (player_regen->find_retirement(person, 1) != 0) {
                        international_only = random_below(here::fn_00544410(*(s32 *)(physio_record + 105), ((NonPlayer *)*(s32 *)(physio_record + 105))->physiotherapy));
                        if (international_only != 0 || player_regen->find_retirement(person, international_only) != 0) {
                            return 0x2000;
                        }
                    }
                    physio_record_2 = physio_record;
                    if (current_injury->field_28 > random_below(200) + 25) {
                        physio_rating_2 = here::fn_00544410(*(s32 *)(physio_record + 105), ((NonPlayer *)*(s32 *)(physio_record + 105))->physiotherapy);
                        random_roll_3 = random_below(-(physio_rating_2 * 5) + 205);
                        if (random_roll_3 >= random_below(current_injury->field_28)) {
                            physio_record_2 = physio_record;
                        } else {
                            return 0x2000;
                        }
                    }
                    if (injury_manager->get_recurring_level(person) != 0) {
                        physio_rating = here::fn_00544410(*(s32 *)(physio_record_2 + 105), ((NonPlayer *)*(s32 *)(physio_record_2 + 105))->physiotherapy);
                        random_roll_2 = random_below(physio_rating + injury_manager->get_recurring_level(person));
                        if (random_roll_2 <= random_below(10)) {
                            physio_record_2 = physio_record;
                        } else {
                            return 0x2000;
                        }
                    }
                    if (random_below((s32)(pow((double)here::fn_00544410(*(s32 *)(physio_record_2 + 105), ((NonPlayer *)*(s32 *)(physio_record_2 + 105))->physiotherapy), 3.0) + 100.0)) != 0) {
                        random_roll = random_below(here::fn_00544410(*(s32 *)(physio_record_2 + 105), ((NonPlayer *)*(s32 *)(physio_record_2 + 105))->physiotherapy));
                        if (random_roll > random_below(200)) {
                            result = random_below(person->player->injury_proneness);
                            if (result > random_below(200)) {
                                return 0x2000;
                            }
                        }
                    } else {
                        return 0x2000;
                    }
                }
                count++;
                physios++;
            }
            if (value_10 != 0) {
                fn_009469fa(fn_00946ebb((u32)&value));
            }
        }
    }
    contract = (Person *)contract_manager_2->find_contract(person);
    if (contract != 0) {
        contract_status = ((Bits0_6 *)&contract->nation_contract_expires.leap)->field;
        if (contract_status != 1 && contract_status != 3 && person->club != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            reputation_factor = (double)club->reputation * 0.2;
            value_4 = (s32)(reputation_factor * reputation_factor);
            if (value_4 < 0x249f0) {
                value_4 = 0x249f0;
            } else if (value_4 > 0x1e8480) {
                value_4 = 0x1e8480;
            }
            if (check_injury == 0) {
                nation = club->nation;
                if (nation != 0 && nation->league_selected != 0) {
                    division = club->division;
                    if (division != 0 && division->id != A_LOWER_DIVISION && count_club_squad(club, 0, 0) < 15) {
                        this->club_records[club->id].confidence_rating -= 1250;
                        this->club_records[club->id].field_14 -= 1250;
                        this->club_records[club->id].field_16 -= 500;
                        text_3 = (char *)this->club_records;
                        club_offset_3 = club->id * 73;
                        value_7 = club_offset_3 + (s32)text_3 + 6;
                        if (((ClubBoardStanding *)(club_offset_3 + (s32)text_3))->confidence_rating < 1) {
                            *(s16 *)value_7 = 1;
                        }
                        return 512;
                    }
                }
                asking_price = (s32)contract_manager_2->calculate_asking_price(person->club, club, person, 0, 0, 1);
                club_3 = club_of(person);
                player_value_3 = (Club *)contract_manager_2->calculate_player_value(person, club_3, 0, -1, 1);
                if (asking_price > (s32)player_value_3) {
                    asking_price = (s32)player_value_3;
                }
                player_value_4 = contract_manager_2->calculate_player_value(person, person->club, 0, -1, 0);
                if (asking_price > value_4 && player_value_4 >= fee) {
                    asking_price_exact = (double)asking_price;
                    fee_exact = (double)fee;
                    if (asking_price_exact > fee_exact + fee_exact && contract->club_job > 25) {
                        this->club_records[club->id].confidence_rating -= 1250;
                        this->club_records[club->id].field_14 -= 1250;
                    } else {
                        if (asking_price > 0x4c4b40 && contract->club_job > 0 && asking_price_exact > fee_exact * 2.5) {
                            this->club_records[club->id].confidence_rating -= 1250;
                            this->club_records[club->id].field_14 -= 1250;
                            this->club_records[club->id].field_16 -= 500;
                        } else if (asking_price_exact > fee_exact * 6.0) {
                            this->club_records[club->id].confidence_rating -= 500;
                            this->club_records[club->id].field_14 -= 500;
                            this->club_records[club->id].field_16 -= 250;
                        } else {
                            return 0;
                        }
                        club_records_base = (char *)this->club_records;
                        club_offset_2 = club->id * 73;
                        value_5 = club_offset_2 + (s32)club_records_base + 6;
                        if (((ClubBoardStanding *)(club_offset_2 + (s32)club_records_base))->confidence_rating < 1) {
                            *(s16 *)value_5 = 1;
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
                if (fee > value_4) {
                    player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
                    club_2 = club_of(person);
                    player_value_2 = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 1);
                    if (player_value > player_value_2) {
                        player_value = player_value_2;
                    }
                    club_finances = (Finance *)finance_manager->get_club_finances(club);
                    if (club_finances != 0) {
                        wealth_rating = club_finances->get_wealth_rating();
                        if (wealth_rating == 2) {
                            number = (double)value_4 * 0.65 + (double)player_value + 1250000.0;
                        } else {
                            number_2 = (double)value_4 * 0.65 + (double)player_value;
                            if (wealth_rating == 1) {
                                number = number_2 + 650000.0;
                            } else {
                                number = number_2 + 65000.0;
                            }
                        }
                        if ((double)(s32)number < (double)fee * 0.275) {
                            this->club_records[club->id].confidence_rating -= 250;
                            this->club_records[club->id].field_14 -= 500;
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
            text = (char *)this->club_records;
            club_offset = club->id * 73;
            value_2 = club_offset + (s32)text + 6;
            if (((ClubBoardStanding *)(club_offset + (s32)text))->confidence_rating < 1) {
                *(s16 *)value_2 = 1;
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
    s32 value;
    s8 club_squad_count;
    double number;
    s32 player_value;
    Preferences *preferences_2;
    Person *chairman;
    s8 value_2;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    value_2 = ((Bits0_6 *)&contract->name[49])->field;
    if (value_2 != 1 && value_2 != 5) {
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
            value = (s32)&contract->short_name[5];
            if (club_squad_count < 15) {
                if (*(s8 *)value <= 0) {
                    send_player_exit_news(person, club, 50);
                    return 1024;
                }
            } else if (*(s8 *)value <= 0) {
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
    char *text;
    char *records;
    char *text_3;
    s8 short_name;
    Club *contract;
    PlayerInjury *current_injury;
    s32 value_8;
    s8 short_name_2;
    s32 value_9;
    s8 short_name_3;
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
    s32 result = rate_player_release(person, club);
    s8 year_of_birth = *(s8 *)&person->year_of_birth;
    current_injury = injury_manager->get_current_injury(person);
    switch (result) {
    case 1024:
        if (year_of_birth > 31 && current_injury != 0 && current_injury->field_28 > 90) {
            this->club_records[club->id].confidence_rating -= 125;
            this->club_records[club->id].field_14 -= 250;
            this->club_records[club->id].field_16 -= 200;
        }
        short_name_3 = contract->short_name[5];
        if (short_name_3 > 50) {
            this->club_records[club->id].confidence_rating -= 500;
            this->club_records[club->id].field_14 -= 1000;
            this->club_records[club->id].field_16 -= 1000;
            break;
        }
        value_9 = (s32)&this->club_records[club->id].confidence_rating;
        if (short_name_3 <= 0) {
            *(s16 *)value_9 -= 125;
            this->club_records[club->id].field_14 -= 250;
            break;
        }
        *(s16 *)value_9 -= 250;
        this->club_records[club->id].field_14 -= 500;
        this->club_records[club->id].field_16 -= 500;
        break;
    case 2:
        if (year_of_birth > 31 && current_injury != 0 && current_injury->field_28 > 90) {
            this->club_records[club->id].confidence_rating -= 25;
            this->club_records[club->id].field_14 -= 50;
            this->club_records[club->id].field_16 -= 50;
            break;
        }
        short_name_2 = contract->short_name[5];
        if (short_name_2 > 50) {
            this->club_records[club->id].confidence_rating -= 125;
            this->club_records[club->id].field_14 -= 250;
            this->club_records[club->id].field_16 -= 250;
            break;
        }
        value_8 = (s32)&this->club_records[club->id].confidence_rating;
        if (short_name_2 > 0) {
            *(s16 *)value_8 -= 25;
            this->club_records[club->id].field_14 -= 50;
            this->club_records[club->id].field_16 -= 50;
            break;
        }
        *(s16 *)value_8 -= 10;
        this->club_records[club->id].field_14 -= 10;
        break;
    case 1:
        if (year_of_birth > 31 && current_injury != 0 && current_injury->field_28 > 90) {
            this->club_records[club->id].confidence_rating -= 25;
            this->club_records[club->id].field_14 -= 25;
            this->club_records[club->id].field_16 -= 150;
        }
        short_name = contract->short_name[5];
        if (short_name > 50) {
            value_9 = (s32)&this->club_records[club->id].confidence_rating;
            *(s16 *)value_9 -= 250;
            this->club_records[club->id].field_14 -= 500;
            this->club_records[club->id].field_16 -= 500;
        } else {
            s32 confidence_field = (s32)&this->club_records[club->id].confidence_rating;
            if (short_name > 0) {
                *(s16 *)confidence_field -= 125;
                this->club_records[club->id].field_14 -= 250;
                this->club_records[club->id].field_16 -= 250;
            } else {
                *(s16 *)confidence_field -= 50;
                this->club_records[club->id].field_14 -= 100;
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
    s32 club_offset_3 = club->id * 73;
    text_3 = (char *)this->club_records;
    s32 value_5 = club_offset_3 + (s32)text_3 + 6;
    if (((ClubBoardStanding *)(club_offset_3 + (s32)text_3))->confidence_rating < 1) {
        *(s16 *)value_5 = 1;
    }
    s32 club_offset_2 = club->id * 73;
    records = (char *)this->club_records;
    s32 value_3 = club_offset_2 + (s32)records + 20;
    if (((ClubBoardStanding *)(club_offset_2 + (s32)records))->field_14 <= -0x2710) {
        *(s16 *)value_3 = -0x2710;
    }
    text = (char *)this->club_records;
    s32 club_offset = club->id * 73;
    s32 value = club_offset + (s32)text + 22;
    if (((ClubBoardStanding *)(club_offset + (s32)text))->field_16 <= -0x2710) {
        *(s16 *)value = -0x2710;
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
        this->club_records[buying_club_id].field_14 -= 500;
    } else {
        if (flags.b1 != 0) {
            this->club_records[buying_club_id].confidence_rating -= 25;
            this->club_records[buying_club_id].field_14 -= 250;
        } else {
            if (flags.b2 == 0) {
                if (flags.b3 != 0) {
                    this->club_records[buying_club_id].confidence_rating += 25;
                    this->club_records[buying_club_id].field_14 += 25;
                } else {
                    if (flags.b4 != 0) {
                        this->club_records[buying_club_id].confidence_rating += 75;
                        this->club_records[buying_club_id].field_14 += 75;
                    }
                }
            }
        }
    }
    if (flags.b5 != 0) {
        this->club_records[buying_club_id].field_14 -= 100;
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
                    this->club_records[buying_club_id].field_14 -= 50;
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
        if (is_human_club(man->club) == 0) {
            Row80 *club_finances = finance_manager->get_club_finances(man->club);
            if (club_finances == 0 || *(s8 *)((s32)club_finances + 357) != 1) {
                if (other.b0 != 0) {
                    this->club_records[club].confidence_rating -= 125;
                    this->club_records[club].field_14 -= 500;
                } else {
                    if (other.b1 != 0) {
                        this->club_records[club].confidence_rating -= 25;
                        this->club_records[club].field_14 -= 250;
                    } else {
                        if (other.b2 == 0) {
                            if (other.b3 != 0) {
                                this->club_records[club].confidence_rating += 25;
                                this->club_records[club].field_14 += 25;
                            } else {
                                if (other.b4 != 0) {
                                    this->club_records[club].confidence_rating += 75;
                                    this->club_records[club].field_14 += 75;
                                }
                            }
                        }
                    }
                }
                if (other.b5 != 0) {
                    this->club_records[club].field_16 -= 100;
                    this->club_records[club].field_14 -= 25;
                } else {
                    if (other.b6 != 0) {
                        this->club_records[club].field_16 += 50;
                        this->club_records[club].field_14 += 25;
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
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 WALES;  // g_009cf510
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" u8 manager_manager_source[];  // g_009f18a4
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 persons[];  // g_00ae23bc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 finance_manager;  // g_00ae2a38
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 game_year;  // g_00ae2c92
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 media_manager;  // g_00b6b7c8
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 all_transfers;  // g_00de1f54
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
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
    Date fn_0054c8e0(s32);
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 month_index();  // fn_0054cfb0
    s8 get_wealth_rating();  // fn_005986b0
    s32 get_club_finances(s32);  // fn_005a0590
    void update_board_confidence();  // fn_00697c40
    s32 pick_random_pundit(s32, s32);  // fn_0072b810
    s32 pick_rival_manager(s32);  // fn_0072b940
    s32 ask_manager_for_comment(s32, s32, s32, s32, s32, s32);  // fn_0074b060
    s32 fn_0076d940(s32);
    s32 get_nation_competition(s32);  // fn_007751e0
    void get_past_transfers(s32, s32, s32, s32, s32, s32);  // fn_008cc030
};
struct V9c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s64 call(); };

#pragma optimize("p", on)
void T::update_board_confidence()
{
    u8 whole_frame[680];
    ManagerManager *self = (ManagerManager *)((s32)this);
    s32 index;
    s32 value;
    s32 value_2;
    s32 value_3;
    s16 value_4;
    s32 value_5;
    s32 club;
    s32 value_6;
    s32 value_7;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    u32 value_11;
    s32 club_finances;
    s16 value_12;
    s16 value_13;
    s16 value_14;
    NonPlayer *value_15;
    Person *value_16;
    double number;
    s32 value_17;
    s32 value_18;
    Competition *value_19;
    s16 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    NonPlayer *value_26;
    s32 value_27;
    double number_2;
    s32 value_28;
    s16 value_29;
    s32 value_30;
    ClubBoardStanding *value_31;
    s32 value_32;
    s16 value_33;
    Club *club_2;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s16 value_37;
    double number_3;
    float number_4;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s8 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    float number_5;
    float number_6;
    s32 value_48;
    s16 value_49;
    s16 value_50;
    s16 value_51;
    double number_7;
    float number_8;
    float number_9;
    float number_10;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s16 value_55;
    double number_11;
    float number_12;
    s32 value_56;
    s32 value_57;
    s8 value_58;
    s16 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    float number_13;
    float number_14;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s16 value_70;
    s16 value_71;
    s32 value_72;
    s32 value_73;
    s16 value_74;
    s32 value_75;
    s16 value_76;
    s32 value_77;
    s16 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s16 value_83;
    s16 value_84;
    double number_15;
    s8 value_85;
    double number_16;
    s32 value_86;
    s32 value_87;
    u8 value_88;
    s32 club_record;
    u8 value_89;
    s32 value_90;
    s32 value_91;
    u8 value_92;
    s32 value_93;
    s32 value_94;
    u8 value_95;
    s32 value_96;
    s32 result;
    s32 result_2;
    s32 does_club_dislike_person;
    s32 value_97;
    s8 value_98;
    Nation *value_99;
    s32 value_100;
    u8 value_101;
    u8 value_102;
    s32 result_3;
    s8 value_103;
    Nation *value_104;
    s8 value_105;
    Nation *value_106;
    u8 value_107;
    s8 value_108;
    s32 value_109;
    Competition *value_110;
    s64 value_111;
    s32 result_4;
    s64 value_112;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    s8 value_113;
    Nation *value_114;
    s32 result_9;
    s32 value_115;
    Competition *value_116;
    s8 value_117;
    Nation *value_118;
    s32 result_10;
    s32 result_11;
    s8 value_119;
    Nation *value_120;
    s32 result_12;
    s32 result_13;
    s8 value_121;
    Nation *value_122;
    s32 result_14;
    s32 result_15;
    s8 value_123;
    Nation *value_124;
    s32 random_pundit;
    s32 result_16;
    s64 value_125;
    s32 result_17;
    s32 result_18;
    s32 result_19;
    s32 result_20;
    s32 value_126;
    s32 result_21;
    s32 rival_manager;
    s32 value_127;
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
    ClubBoardStanding *value_128;
    s32 value_129;
    s16 value_130;
    s32 value_131;
    Nation *value_132;
    NonPlayer *value_133;
    Person *value_134;
    s8 value_135;
    double number_20;
    double number_21;
    s16 value_136;
    s32 result_22;
    NonPlayer *value_137;
    Person *value_138;
    s16 value_139;
    ClubBoardStanding *value_140;
    s32 value_141;
    NonPlayer *value_142;
    Person *value_143;
    NonPlayer *value_144;
    Person *value_145;
    s16 value_146;
    NonPlayer *value_147;
    Person *value_148;
    NonPlayer *value_149;
    Person *value_150;
    NonPlayer *value_151;
    Person *value_152;
    s16 value_153;
    NonPlayer *value_154;
    Person *value_155;
    NonPlayer *value_156;
    Person *value_157;
    s16 value_158;
    s32 value_159;
    s32 value_160;
    s16 value_161;
    NonPlayer *value_162;
    Person *value_163;
    s8 value_164;
    s32 value_165;
    Competition *value_166;
    s16 value_167;
    s8 value_168;
    s32 value_169;
    Competition *value_170;
    NonPlayer *value_171;
    Person *value_172;
    s32 value_173;
    s32 value_174;
    s32 value_175;
    s32 value_176;
    s32 value_177;
    s32 value_178;
    s32 result_23;
    s32 result_24;
    s32 value_179;
    s32 value_180;
    s32 value_181;
    u8 value_182;
    s32 result_25;
    s8 value_183;
    s32 value_184;
    u8 value_185;
    s32 result_26;
    u8 value_186;
    Competition *value_187;
    u8 value_188;
    s32 result_27;
    Competition *value_189;
    u8 value_190;
    u8 value_191;
    s32 result_28;
    Competition *value_192;
    s32 result_29;
    s32 value_193;
    s32 result_30;
    s32 value_194;
    s32 result_31;
    s32 result_32;
    Nation *value_195;
    s32 value_196;
    s32 value_197;
    Nation *value_198;
    s32 result_33;
    s32 result_34;
    Nation *value_199;
    s16 value_200;
    ClubBoardStanding *value_201;
    s32 value_202;
    s8 value_203;
    s16 value_204;
    u8 value_205;
    s32 value_206;
    s32 value_207;
    s16 value_208;
    s16 value_209;
    float number_22;
    double number_23;
    double number_24;
    s16 value_210;
    s16 value_211;
    s16 value_212;
    s32 value_213;
    double number_25;
    double number_26;
    ClubBoardStanding *value_214;
    double number_27;
    s16 value_215;
    s16 value_216;
    Competition *value_217;
    double number_28;
    double number_29;
    s8 value_218;
    s32 value_219;
    NonPlayer *value_220;
    Person *value_221;
    s32 random_pundit_2;
    s32 rival_manager_10;
    s32 detail;
    s32 person;
    s32 rival_manager_11;
    Competition *nation_competition;
    u8 value_222;
    Competition *value_223;
    Nation *value_224;
    Competition *value_225;
    Nation *value_226;
    s32 detail_2;
    s32 value_227;
    s32 person_2;
    s32 value_228;
    s32 count;
    s32 value_229;
    s32 value_230;
    s32 value_231;
    s16 last_year;
    s32 result_35;
    s32 first_year;
    s32 value_232;
    Nation *value_233;
    u8 value_234;
    u8 value_235;
    s32 value_236;
    s32 value_237;
    Competition *value_238;
    s32 random_pundit_3;
    s32 rival_manager_12;
    s32 value_239;
    s32 club_record_2;
    s32 value_240;
    s32 random_pundit_4;
    s32 rival_manager_13;
    s32 value_241;
    s32 value_242;
    s32 value_243;
    s32 value_244;
    s32 value_245;
    s32 value_246;
    s32 value_247;
    s32 value_248;
    s16 value_249;
    s32 value_250;
    s16 value_251;
    ClubBoardStanding *value_252;
    s32 value_253;
    s32 value_254;
    s32 value_255;
    s16 value_256;
    s16 value_257;
    ClubBoardStanding *value_258;
    s32 value_259;
    Person *value_260;
    Nation *value_261;
    NEVER_SET(value_108, 0x41);
    club = *(s32 *)clubs;
    if (*(s32 *)club_count > 0) {
        index = 0;
        value_240 = 0;
        value_241 = 0;
        do {
            if (is_human_club(club) != 0) {
                value_261 = (Nation *)((s32)((Club *)club)->nation);
                if (value_261 == 0 || (s32)value_261->continent == 0) {
                    goto next_round;
                }
            }
            value_260 = (Person *)((s32)((Club *)club)->manager);
            if (value_260 != 0 && (s32)value_260->non_player != 0 && is_in_running_competition(club) != 0) {
                value_16 = (Person *)((s32)((Club *)club)->manager);
                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) = (s32)value_16;
                value_15 = (NonPlayer *)((s32)value_16->non_player);
                value_26 = (NonPlayer *)((s32)value_16->non_player);
                value_255 = (s32)self->club_records;
                value_3 = index * 73;
                value_253 = ((ClubBoardStanding *)(value_3 + value_255))->confidence_rating;
                value_258 = (ClubBoardStanding *)(value_3 + value_255);
                value_257 = value_258->field_8;
                value_259 = value_253 / 2;
                value_256 = value_259;
                if (value_259 <= value_257) {
                    value_254 = value_253 * 2;
                    value_256 = value_254;
                    value_253 = value_254;
                    if (value_254 >= value_257) {
                        value_256 = value_257;
                        value_253 = value_254;
                    }
                }
                value_258->field_8 = value_256;
                value_250 = (s32)self->club_records;
                value_251 = ((ClubBoardStanding *)(value_3 + value_250))->field_8;
                value_249 = ((ClubBoardStanding *)(value_3 + value_250))->confidence_rating;
                value_252 = (ClubBoardStanding *)(value_3 + value_250);
                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = (u16)value_249;
                value_252->confidence_rating = value_249 - (s32)(((double)value_251 - (double)value_249) * -0.1);
                *(s16 *)(value_3 + (s32)self->club_records + 22) += *(s16 *)(value_3 + (s32)self->club_records + 6) - *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                if (club == get_national_team((s32)((Club *)club)->nation) && random_below(10) == 0) {
                    nation_competition = (Competition *)(((T *)competition_manager)->get_nation_competition((s32)((Club *)club)->nation));
                    if (((T *)competition_manager)->fn_0076d940((s32)nation_competition) != 0 && *(s32 *)(competition_objects + nation_competition->id * 4) != 0) {
                        {
                            Date result_36 = ((T *)(u32)game_date)->add_days_to_date(10);
                            value_248 = (u32)&result_36;
                            value_247 = *(s32 *)(competition_objects + nation_competition->id * 4);
                            value_246 = ((((((((((((((((((((((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 100)) = *(Words2 *)value_248))))))))))))))))))))))))))))), date_earlier((u32)(*(u8 (*)[8])(whole_frame + 100)), ((T *)value_247)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 124)))));
                        }
                        if (value_246 != 0) {
                            {
                                Date result_37 = ((T *)(u32)game_date)->add_days_to_date(100);
                                value_245 = (u32)&result_37;
                                value_244 = *(s32 *)(competition_objects + nation_competition->id * 4);
                                value_243 = ((((((((((((((((((((((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 92)) = *(Words2 *)value_245))))))))))))))))))))))))))))), date_later((u32)(*(u8 (*)[8])(whole_frame + 92)), ((T *)value_244)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 140)))));
                            }
                            if (value_243 != 0) {
                                value_242 = *(s32 *)(*(s32 *)(competition_objects + nation_competition->id * 4) + 8);
                                club_2 = (Club *)club;
                                if (value_242 != 0) {
                                    club_record_2 = ((T *)value_242)->find_club_record(club);
                                    club_2 = (Club *)club;
                                    if (club_record_2 != 0) {
                                        club_2 = (Club *)club;
                                        if (*(s8 *)(club_record_2 + 4) == 0) {
                                            value_108 = *(s8 *)(*(s32 *)(competition_objects + nation_competition->id * 4) + 54);
                                            if (value_241 == 0 && *(s8 *)(club_record_2 + 116) == 1 && *(u8 *)(club_record_2 + 114) < value_108 / 5 - random_below(3) + 2) {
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
                                                value_241 = 1;
                                                club_2 = (Club *)club;
                                            } else {
                                                club_2 = (Club *)club;
                                                if (value_240 == 0) {
                                                    value_239 = *(u8 *)(club_record_2 + 114);
                                                    club_2 = (Club *)club;
                                                    if (value_239 > random_below(value_108 * value_108 / 200 + 1) + 1) {
                                                        club_2 = (Club *)club;
                                                        if (value_239 < value_108 / 5 + value_108 / 10 + 2) {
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
                                                                value_240 = 1;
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
                value_238 = (Competition *)((s32)((Club *)club)->division);
                club_2 = (Club *)club;
                if (value_238 != 0) {
                    value_237 = *(s32 *)(competition_objects + value_238->id * 4);
                    club_2 = (Club *)club;
                    if (value_237 != 0) {
                        value_236 = *(s32 *)(value_237 + 8);
                        club_2 = (Club *)club;
                        if (value_236 != 0) {
                            club_record = ((T *)value_236)->find_club_record(club);
                            club_2 = (Club *)club;
                            if (club_record != 0) {
                                ((T *)*(s32 *)(*(s32 *)(competition_objects + *(s32 *)(s32)((Club *)club)->division * 4) + 8))->get_club_status_values(club, (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[8])(whole_frame + 76)), (u32)(*(u8 (*)[32])(whole_frame + 16)));
                                if (*(s32 *)(club_record + 25) > 1 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 37), *(s32 *)(club_record + 41)) < 7) {
                                    value_210 = *(s16 *)(club_record + 25);
                                    value_213 = 25;
                                } else if (*(s32 *)(club_record + 45) > 1 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 57), *(s32 *)(club_record + 61)) < 7) {
                                    value_210 = *(s16 *)(club_record + 45);
                                    value_213 = -30;
                                } else if (*(s32 *)(club_record + 85) > 2 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 97), *(s32 *)(club_record + 101)) < 7) {
                                    value_210 = *(s16 *)(club_record + 85);
                                    value_213 = -5;
                                } else if (*(s32 *)(club_record + 65) > 2 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(club_record + 77), *(s32 *)(club_record + 81)) < 7) {
                                    value_210 = *(s16 *)(club_record + 65);
                                    value_213 = 5;
                                } else {
                                    value_211 = 0;
                                    value_210 = 0;
                                    goto go_on;
                                }
                                value_212 = value_213;
                                value_211 = value_213;
                                if (value_210 >= 4) {
                                    if (value_210 > 5) {
                                        value_210 = 5;
                                    }
                                    number_24 = (double)(value_210 * value_210) * 0.2 + 9.0;
                                    value_211 = value_212;
                                } else {
                                    go_on:;
                                    number_24 = (double)(value_210 * value_210);
                                }
                                number_22 = (double)value_211 * number_24;
                                if (number_22 < 0.0) {
                                    number_25 = (double)((Competition *)(*(s32 *)(club + 87)))->reputation * 0.1;
                                    if (number_25 > 2.0) {
                                        number_25 = 2.0;
                                    } else if (number_25 < 0.25) {
                                        number_25 = 0.25;
                                    }
                                    number_22 = number_25 * number_22;
                                    if (is_human_club(club) == 0) {
                                        value_214 = (ClubBoardStanding *)((s32)self->club_records + value_3);
                                        if (value_214->transfer_balance > value_214->field_30) {
                                            number_26 = value_214->transfer_balance / value_214->field_30;
                                            if (number_26 > 2.5) {
                                                number_26 = 2.5;
                                            }
                                            value_214->field_14 -= 150;
                                            number_22 = number_26 * number_22;
                                        }
                                    }
                                }
                                value_217 = (Competition *)((s32)((Club *)club)->division);
                                value_216 = value_217->reputation;
                                if (value_216 != 0) {
                                    value_215 = ((Club *)club)->reputation;
                                    if (value_215 != 0) {
                                        if (value_216 > 7) {
                                            number_27 = (double)(value_216 * 500 + 500) / (double)value_215;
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
                                            value_235 = *(u8 *)(club_record + 115);
                                            value_234 = *(u8 *)(club_record + 114);
                                            if (value_235 < value_234) {
                                                if (number_22 < 0.0) {
                                                    number_28 = number_22 * 0.05;
                                                    number_22 = number_28;
                                                    if (!(value_235 <= value_234)) {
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
                                                    if (!(value_235 <= value_234)) {
                                                        if (number_22 > 0.0) {
                                                            number_22 = number_22 * 0.25;
                                                        }
                                                    }
                                                } else if (!(value_235 <= value_234)) {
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
                                            if (value_217 != 0) {
                                                value_233 = (Nation *)((s32)((Club *)club)->nation);
                                                if (value_233 != 0 && value_233->league_selected != 0 && (s32)((Club *)club)->manager != 0) {
                                                    detail = -1;
                                                    detail = -1;
                                                    if (*(s32 *)(*(s32 *)(competition_objects + value_217->id * 4) + 28) == -1 && (*(u8 *)(club_record + 114) < value_108 / 4 || ((Club *)club)->reputation > random_below(2000) + 0x1964)) {
                                                        {
                                                            Date date = *(Date *)(s32 *)(u32)&(((T *)(u32)game_date)->fn_0054c8e0(100));
                                                            first_year = *(s32 *)((u8 *)&date + 2);
                                                            value_232 = (s32)((Club *)club)->manager + 62;
                                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 84)) = *(Words2 *)value_232;
                                                            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 84)), (u32)(u8 *)&date) != 0) {
                                                                ((T *)(u32)(u8 *)&date)->copy_date(value_232);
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
                                                            value_228 = 0;
                                                            *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = 0;
                                                            detail_2 = 0;
                                                            person_2 = 0;
                                                            if (*&(*(s32 *)(whole_frame + 56)) > 0) {
                                                                value_227 = *&(*(s32 *)(whole_frame + 52)) + 24;
                                                                do {
                                                                    value_231 = ((Club *)club)->id;
                                                                    if (*(s32 *)(value_227 - 8) == value_231) {
                                                                        detail_2 += *(s32 *)value_227;
                                                                        if (*(s32 *)value_227 > random_below(0x4c4b40) + 0x2625a0) {
                                                                            count++;
                                                                        }
                                                                        if (*(s32 *)value_227 > random_below(0x4c4b40) + 0x7270e0) {
                                                                            person_2 = *(s32 *)persons + *(s32 *)(value_227 - 24) * 110;
                                                                        }
                                                                    } else if (*(s32 *)(value_227 - 4) == value_231) {
                                                                        detail_2 -= *(s32 *)value_227;
                                                                    }
                                                                    value_230 = *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) + 1;
                                                                    value_227 += 37;
                                                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_230;
                                                                    value_228 = count;
                                                                } while (value_230 < *&(*(s32 *)(whole_frame + 56)));
                                                            }
                                                            value_229 = *&(*(s32 *)(whole_frame + 52));
                                                            if (value_229 != 0) {
                                                                free_memory(value_229);
                                                            }
                                                            if (value_228 > random_below(2) + 1 && detail_2 > random_below(10000000) + 0xe4e1c0) {
                                                                if (value_228 < random_below(2) + 2) {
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
                                            value_225 = (Competition *)((s32)((Club *)club)->division);
                                            if (value_225 != 0) {
                                                value_226 = (Nation *)((s32)((Club *)club)->nation);
                                                if (value_226 != 0 && value_226->league_selected != 0 && (s32)((Club *)club)->manager != 0 && *(s32 *)(*(s32 *)(competition_objects + value_225->id * 4) + 28) == detail && *(u8 *)(club_record + 114) < value_108 / 5 - random_below(3) + 1) {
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
                                            value_223 = (Competition *)((s32)((Club *)club)->division);
                                            if (value_223 != 0) {
                                                value_224 = (Nation *)((s32)((Club *)club)->nation);
                                                if (value_224 != 0 && value_224->league_selected != 0 && (s32)((Club *)club)->manager != 0 && *(s32 *)(*(s32 *)(competition_objects + value_223->id * 4) + 28) == detail) {
                                                    value_222 = *(u8 *)(club_record + 114);
                                                    if (value_222 > 1 && value_222 < value_108 / 5 + value_108 / 10) {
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
                                        value_221 = (Person *)((s32)((Club *)club)->chairman);
                                        if (value_221 != 0) {
                                            value_220 = (NonPlayer *)((s32)value_221->non_player);
                                            if (value_220 != 0) {
                                                if (number_22 < 0.0) {
                                                    if (value_220->patience < 1) {
                                                        value_220->patience = 10;
                                                    }
                                                    value_218 = ((NonPlayer *)(*(s32 *)(*(s32 *)(club + 191) + 105)))->patience;
                                                    if (value_218 == 1) {
                                                        number_29 = 4.0;
                                                    } else if (value_218 == 20) {
                                                        number_29 = 0.25;
                                                    } else {
                                                        number_29 = (double)(-value_218 + 21) * 0.1;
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
                                            value_219 = (s32)((Club *)club)->manager;
                                            if (value_219 != 0 && ((Bits0_1 *)(value_3 + (s32)self->club_records + 2))->field != 0) {
                                                if (((T *)(u32)game_date)->get_days_since(*(s32 *)(value_219 + 62), *(s32 *)(value_219 + 66)) < 180) {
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
                                value_209 = (s32)number_22;
                                *(s16 *)(value_3 + (s32)self->club_records + 6) += value_209;
                                *(s16 *)(value_3 + (s32)self->club_records + 8) += value_209;
                                *(s16 *)(value_3 + (s32)self->club_records + 22) += (s32)(number_22 * 1.25);
                                *(s16 *)(value_3 + (s32)self->club_records + 18) += value_209;
                                value_110 = (Competition *)((s32)((Club *)club)->division);
                                value_109 = *(s32 *)(competition_objects + value_110->id * 4);
                                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_109;
                                value_108 = *(s8 *)(value_109 + 62);
                                if (value_108 > 0) {
                                    *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = 22.0 / (double)value_108;
                                } else {
                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = 0;
                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 28) = 0x3ff00000;
                                }
                                value_208 = value_110->reputation;
                                if (value_208 >= 10) {
                                    value_206 = ((Club *)club)->reputation;
                                    value_207 = value_208 * 500;
                                    if (value_206 > value_207) {
                                        *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = (((double)(value_206 - value_207) + (double)(value_206 - 0x1388)) * 0.0002 + 1.0) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24);
                                    }
                                }
                                *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) = pow(*(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24), 1.5);
                                value_205 = *(u8 *)(club_record + 117);
                                club_2 = (Club *)club;
                                if (*(s8 *)(club_record + 116) != (s8)value_205) {
                                    value_202 = (s32)self->club_records;
                                    value_201 = (ClubBoardStanding *)(value_3 + value_202);
                                    value_203 = ((ClubBoardStanding *)(value_3 + value_202))->field_2;
                                    club_2 = (Club *)club;
                                    if ((s8)(value_203 & 1) == 0) {
                                        random_pundit = 0;
                                        value_88 = *(u8 *)(club_record + 114);
                                        if (value_205 < value_88) {
                                            if ((s8)(value_203 & 4) == 0) {
                                                value_87 = 750;
                                                value_201->field_2 = value_203 | 4;
                                                club_2 = (Club *)club;
                                            } else {
                                                value_204 = value_201->confidence_rating;
                                                value_87 = 0;
                                                club_2 = (Club *)club;
                                                if (value_204 < 4000) {
                                                    value_201->confidence_rating = value_204 + 750;
                                                    value_87 = 0;
                                                    club_2 = (Club *)club;
                                                }
                                            }
                                        } else if (*(u8 *)(club_record + 116) > value_88) {
                                            if ((s8)(value_203 & 8) == 0) {
                                                value_87 = -750;
                                                value_201->field_2 = value_203 | 8;
                                                club_2 = (Club *)club;
                                            } else {
                                                value_200 = value_201->confidence_rating;
                                                value_87 = 0;
                                                club_2 = (Club *)club;
                                                if (value_200 > 0x1964) {
                                                    value_201->confidence_rating = value_200 - 750;
                                                    value_87 = 0;
                                                    club_2 = (Club *)club;
                                                }
                                            }
                                        } else if (*(u8 *)(club_record + 4) > 4) {
                                            value_96 = club_record;
                                            if (value_110 != 0) {
                                                value_199 = (Nation *)((s32)((Club *)club)->nation);
                                                value_96 = club_record;
                                                if (value_199 != 0) {
                                                    value_96 = club_record;
                                                    if (value_199->league_selected != 0) {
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
                                                                            value_126 = *(s32 *)(competition_objects + *(s32 *)(s32)((Club *)club)->division * 4);
                                                                            value_96 = *(s8 *)(value_126 + 190);
                                                                            if ((u8)*&(*(s32 *)(whole_frame + 0)) <= *(s8 *)(value_126 + 191) + value_96 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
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
                                            value_100 = club_record;
                                            if ((s32)((Club *)club)->division != 0) {
                                                value_198 = (Nation *)((s32)((Club *)club)->nation);
                                                club_2 = (Club *)club;
                                                value_100 = club_record;
                                                if (value_198 != 0) {
                                                    club_2 = (Club *)club;
                                                    value_100 = club_record;
                                                    if (value_198->league_selected != 0) {
                                                        club_2 = (Club *)club;
                                                        value_100 = club_record;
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
                                                                value_125 = ((V9c_0 *)*(s32 *)(competition_objects + *(s32 *)(s32)((Club *)club)->division * 4))->call();
                                                                club_2 = (Club *)club;
                                                                if ((s32)value_125 != 0) {
                                                                    random_pundit = value_108;
                                                                    value_127 = *(s8 *)(*(s32 *)(competition_objects + *(s32 *)(s32)((Club *)club)->division * 4) + 193);
                                                                    value_196 = random_pundit - value_127;
                                                                    value_197 = *(u8 *)(club_record + 115) - random_below(3);
                                                                    result_16 = random_below(3);
                                                                    if (value_197 + (s32)result_16 > value_196) {
                                                                        value_96 = random_pundit >> 31;
                                                                        random_pundit = random_pundit - random_pundit / 2 - value_127;
                                                                        if ((u8)*&(*(s32 *)(whole_frame + 0)) < random_pundit && (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16)) >= value_196) {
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
                                                            value_100 = club_record;
                                                        }
                                                    }
                                                }
                                                if ((s32)club_2->division != 0) {
                                                    value_195 = (Nation *)((s32)club_2->nation);
                                                    if (value_195 != 0 && value_195->league_selected != 0 && (s32)club_2->manager != 0) {
                                                        result_32 = random_below(200);
                                                        value_96 = *(u8 *)(value_100 + 4);
                                                        if (value_96 > result_32 + 10 && *(s32 *)(value_100 + 65) < 3 && *(s32 *)(value_100 + 85) < 3) {
                                                            *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = (double)(*(u8 *)(value_100 + 106) + *(u8 *)(value_100 + 105));
                                                            result_31 = random_below(6);
                                                            value_96 = *(u8 *)(value_100 + 4);
                                                            if (((double)result_31 * 0.1 + 1.6) * (double)value_96 > *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8)) {
                                                                random_pundit = value_108;
                                                                value_194 = *(u8 *)(value_100 + 115) - random_below(4);
                                                                result_30 = random_below(4);
                                                                value_96 = random_pundit >> 31;
                                                                if (value_194 + result_30 == random_pundit / 2) {
                                                                    value_96 = random_pundit / 5;
                                                                    if ((u8)*&(*(s32 *)(whole_frame + 0)) > value_96) {
                                                                        value_193 = (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16)) - random_below(2);
                                                                        result_29 = random_below(2);
                                                                        value_96 = *(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4);
                                                                        random_pundit -= *(s8 *)(value_96 + 193);
                                                                        if (value_193 + result_29 < random_pundit) {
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
                                            value_192 = (Competition *)((s32)club_2->division);
                                            if (value_192 != 0) {
                                                value_124 = (Nation *)((s32)club_2->nation);
                                                if (value_124 != 0) {
                                                    value_123 = value_124->league_selected;
                                                    value_96 = (u8)value_123;
                                                    if (value_123 != 0 && (s32)club_2->manager != 0) {
                                                        value_96 = competition_objects;
                                                        if (*(s32 *)(*(s32 *)(value_96 + value_192->id * 4) + 28) == -1) {
                                                            result_15 = random_below(10);
                                                            if (*(u8 *)(value_100 + 4) >= (s32)result_15 + 10) {
                                                                result_28 = random_below(5);
                                                                value_96 = *(u8 *)(value_100 + 4);
                                                                if (value_96 < result_28 + 25) {
                                                                    value_191 = *(u8 *)(value_100 + 115);
                                                                    if (value_191 < 4 && value_191 > 1) {
                                                                        value_190 = *(u8 *)(value_100 + 114);
                                                                        if (value_190 > 3 && value_190 < 6 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                            if (*(s32 *)(value_100 + 25) <= random_below(5) + 2) {
                                                                                result_14 = random_below(5);
                                                                                if (*(s32 *)(value_100 + 65) <= (s32)result_14 + 4) {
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
                                            value_189 = (Competition *)((s32)club_2->division);
                                            if (value_189 != 0) {
                                                value_122 = (Nation *)((s32)club_2->nation);
                                                if (value_122 != 0) {
                                                    value_121 = value_122->league_selected;
                                                    value_96 = (u8)value_121;
                                                    if (value_121 != 0 && (s32)club_2->manager != 0) {
                                                        value_96 = competition_objects;
                                                        if (*(s32 *)(*(s32 *)(value_96 + value_189->id * 4) + 28) == -1) {
                                                            result_13 = random_below(10);
                                                            if (*(u8 *)(value_100 + 4) >= (s32)result_13 + 10) {
                                                                result_27 = random_below(5);
                                                                value_96 = *(u8 *)(value_100 + 4);
                                                                if (value_96 < result_27 + 25) {
                                                                    value_188 = *(u8 *)(value_100 + 115);
                                                                    if (value_188 < 4 && value_188 > 1 && *(u8 *)(value_100 + 114) > 5 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                        if (*(s32 *)(value_100 + 25) <= random_below(5) + 2) {
                                                                            result_12 = random_below(5);
                                                                            if (*(s32 *)(value_100 + 65) <= (s32)result_12 + 4) {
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
                                            value_187 = (Competition *)((s32)club_2->division);
                                            if (value_187 != 0) {
                                                value_120 = (Nation *)((s32)club_2->nation);
                                                if (value_120 != 0) {
                                                    value_119 = value_120->league_selected;
                                                    value_96 = (u8)value_119;
                                                    if (value_119 != 0 && (s32)club_2->manager != 0) {
                                                        value_96 = competition_objects;
                                                        if (*(s32 *)(*(s32 *)(value_96 + value_187->id * 4) + 28) == -1) {
                                                            value_186 = *(u8 *)(value_100 + 4);
                                                            result_11 = random_below(10);
                                                            if (value_186 >= (s32)result_11 + 10 && value_186 < 30 && *(s8 *)(value_100 + 115) == 1 && *(s8 *)(value_100 + 114) == 1 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                if (*(s32 *)(value_100 + 25) <= random_below(3) + 2) {
                                                                    result_10 = random_below(4);
                                                                    if (*(s32 *)(value_100 + 65) <= (s32)result_10 + 4) {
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
                                            value_116 = (Competition *)((s32)club_2->division);
                                            if (value_116 != 0) {
                                                value_118 = (Nation *)((s32)club_2->nation);
                                                if (value_118 != 0) {
                                                    value_117 = value_118->league_selected;
                                                    value_96 = (u8)value_117;
                                                    if (value_117 != 0 && (s32)club_2->manager != 0) {
                                                        value_96 = value_116->id;
                                                        if (*(s32 *)(*(s32 *)(competition_objects + value_96 * 4) + 28) != -1) {
                                                            result_26 = random_below(10);
                                                            value_96 = *(u8 *)(value_100 + 4);
                                                            if (value_96 >= result_26 + 25) {
                                                                value_185 = *(u8 *)(value_100 + 115);
                                                                if (value_185 < 9 && value_185 > 1 && *(u8 *)(value_100 + 114) < 7) {
                                                                    value_115 = *(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4);
                                                                    value_96 = *(s8 *)(value_115 + 190);
                                                                    value_184 = *(s8 *)(value_115 + 191) + value_96;
                                                                    if ((u8)*&(*(s32 *)(whole_frame + 0)) <= value_184) {
                                                                        value_96 = (u8)*(s32 *)(*(u8 (*)[32])(whole_frame + 16));
                                                                        if (value_96 > value_184) {
                                                                            if (*(s32 *)(value_100 + 45) <= random_below(3) + 2) {
                                                                                result_9 = random_below(4);
                                                                                if (*(s32 *)(value_100 + 85) <= (s32)result_9 + 4) {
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
                                                value_114 = (Nation *)((s32)club_2->nation);
                                                if (value_114 != 0) {
                                                    value_113 = value_114->league_selected;
                                                    value_96 = (u8)value_113;
                                                    if (value_113 != 0 && (s32)club_2->manager != 0) {
                                                        value_97 = *(s32 *)value_97;
                                                        value_96 = competition_objects;
                                                        if (*(s32 *)(*(s32 *)(value_96 + value_97 * 4) + 28) == -1) {
                                                            result_8 = random_below(10);
                                                            value_97 = *(u8 *)(value_100 + 4);
                                                            if (value_97 >= (s32)result_8 + 25 && *(u8 *)(value_100 + 115) < 6 && *(u8 *)(value_100 + 114) < 5) {
                                                                value_183 = *(s8 *)(*(u8 (*)[8])(whole_frame + 76));
                                                                if ((value_183 == 2 || value_183 == 3) && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                    if (*(s32 *)(value_100 + 45) <= random_below(3) + 2) {
                                                                        result_7 = random_below(4);
                                                                        value_97 = *(s32 *)(value_100 + 85);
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
                                                value_104 = (Nation *)((s32)club_2->nation);
                                                if (value_104 != 0) {
                                                    value_103 = value_104->league_selected;
                                                    value_97 = (u8)value_103;
                                                    if (value_103 != 0 && (s32)club_2->manager != 0) {
                                                        result_6 = random_below(2000);
                                                        if (club_2->reputation < (s16)((s16)result_6 + 0x1c52)) {
                                                            result_25 = random_below(10);
                                                            value_96 = *(u8 *)(value_100 + 4);
                                                            if (value_96 > result_25 + 5) {
                                                                result_3 = random_below(5);
                                                                value_96 = *(u8 *)(value_100 + 4);
                                                                value_97 = -result_3 + 25;
                                                                if (value_96 < value_97) {
                                                                    value_182 = *(u8 *)(value_100 + 115);
                                                                    value_102 = *(u8 *)(value_100 + 114);
                                                                    value_97 = value_102;
                                                                    if (value_182 < value_102 && value_182 < 5 && *(s8 *)&(*(s32 *)(whole_frame + 0)) == 1 && *(s8 *)(*(u8 (*)[32])(whole_frame + 16)) != 1) {
                                                                        value_181 = *(s32 *)(value_100 + 25);
                                                                        if (value_181 != 0 && (value_181 > 4 || *(s32 *)(value_100 + 65) > 7)) {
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
                                                    value_106 = (Nation *)((s32)club_2->nation);
                                                    if (value_106 != 0) {
                                                        value_105 = value_106->league_selected;
                                                        value_97 = (u8)value_105;
                                                        if (value_105 != 0 && (s32)club_2->manager != 0) {
                                                            value_101 = *(u8 *)(value_100 + 114);
                                                            value_97 = value_101;
                                                            if (*(u8 *)(value_100 + 115) > value_101) {
                                                                result_5 = random_below(10);
                                                                value_97 = *(u8 *)(value_100 + 4);
                                                                if (value_97 > (s32)result_5 + 5) {
                                                                    value_96 = -random_below(5) + 25;
                                                                    if (*(u8 *)(value_100 + 4) < value_96) {
                                                                        value_180 = *(s32 *)(value_100 + 45);
                                                                        if (value_180 != 0 && (value_180 > 4 || *(s32 *)(value_100 + 85) > 7)) {
                                                                            value_112 = ((V9c_0 *)*(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4))->call();
                                                                            if ((s32)value_112 != 0) {
                                                                                value_96 = *(u8 *)(value_100 + 115);
                                                                                value_97 = *(s8 *)(*(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4) + 193);
                                                                                value_179 = value_108 - value_97;
                                                                                if (value_96 >= value_179) {
                                                                                    value_97 = (u8)*&(*(s32 *)(whole_frame + 0));
                                                                                    if (value_97 < value_179) {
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
                                                        value_99 = (Nation *)((s32)club_2->nation);
                                                        if (value_99 != 0) {
                                                            value_98 = value_99->league_selected;
                                                            value_97 = (u8)value_98;
                                                            if (value_98 != 0 && (s32)club_2->manager != 0) {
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
                                                                    value_111 = ((V9c_0 *)*(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4))->call();
                                                                    if ((s32)value_111 != 0) {
                                                                        value_177 = *(s8 *)(*(s32 *)(competition_objects + *(s32 *)(s32)club_2->division * 4) + 193);
                                                                        value_178 = value_108 - value_177;
                                                                        result_23 = random_below(2);
                                                                        value_97 = *(u8 *)(club_record + 115);
                                                                        value_96 = club_record;
                                                                        if (result_23 + value_97 > value_178) {
                                                                            value_96 = club_record;
                                                                            if ((u8)*(s32 *)(*(u8 (*)[8])(whole_frame + 76)) >= value_178) {
                                                                                value_97 = (u8)*&(*(s32 *)(whole_frame + 0));
                                                                                value_96 = club_record;
                                                                                if (value_97 < value_178) {
                                                                                    value_96 = value_108 >> 31;
                                                                                    if (value_97 > value_108 / 2 + value_108 - value_177) {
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
                                                value_107 = *(u8 *)(club_record + 114);
                                                value_96 = value_107 - *(u8 *)(club_record + 115);
                                                random_pundit = club_record;
                                                if ((s16)value_96 < -5) {
                                                    random_pundit = club_record;
                                                    if (*(u8 *)&(*(s32 *)(whole_frame + 0)) > value_107) {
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
                                                            *(s16 *)(value_3 + (s32)self->club_records + 22) -= 250;
                                                            value_96 = (s32)self;
                                                            random_pundit = club_record;
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_18:;
                                            value_95 = *(u8 *)(club_record + 115);
                                            value_92 = *(u8 *)(club_record + 114);
                                            if (value_95 < value_92) {
                                                value_94 = value_92 - value_95;
                                                if ((s16)value_94 > 4) {
                                                    value_176 = (s32)self->club_records;
                                                    value_87 = value_94 * 15 + 40;
                                                    value_175 = value_3 + value_176 + 6;
                                                    if (((ClubBoardStanding *)(value_3 + value_176))->confidence_rating < 0x1964) {
                                                        *(s16 *)value_175 = 0x1964;
                                                        value_87 = 0;
                                                    }
                                                } else {
                                                    value_174 = (s32)self->club_records;
                                                    value_87 = value_94 * 10;
                                                    value_173 = value_3 + value_174 + 6;
                                                    if (((ClubBoardStanding *)(value_3 + value_174))->confidence_rating < 0x10b3) {
                                                        *(s16 *)value_173 = 0x10b3;
                                                        value_87 = 0;
                                                    }
                                                }
                                            } else if (value_95 == value_92) {
                                                value_87 = 5;
                                                if (*(s16 *)(value_3 + (s32)self->club_records + 6) < 0x10b3) {
                                                    value_172 = (Person *)((s32)club_2->chairman);
                                                    if (value_172 != 0) {
                                                        value_171 = (NonPlayer *)((s32)value_172->non_player);
                                                        if (value_171 != 0) {
                                                            value_87 = 5;
                                                            if (random_below(value_171->patience) != 0) {
                                                                value_87 = 0;
                                                                *(s16 *)(value_3 + (s32)self->club_records + 6) = 0x10b3;
                                                            }
                                                            goto go_on_22;
                                                        }
                                                    }
                                                    value_87 = 5;
                                                    if (random_below(10) != 0) {
                                                        value_87 = 0;
                                                        *(s16 *)(value_3 + (s32)self->club_records + 6) = 0x10b3;
                                                    }
                                                }
                                            } else {
                                                *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_95;
                                                value_93 = *(u8 *)(club_record + 4);
                                                value_91 = (s16)(s32)((double)value_92 * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24));
                                                value_90 = -(value_93 * 2) + 4;
                                                if (value_90 <= value_91) {
                                                    value_90 = value_91;
                                                }
                                                value_161 = value_90;
                                                value_141 = (s32)self->club_records;
                                                value_140 = (ClubBoardStanding *)(value_3 + value_141);
                                                value_167 = *(s16 *)(value_3 + value_141 + 14);
                                                if ((s8)(value_167 & 6) != 0 && (s16)value_90 < 0) {
                                                    value_170 = (Competition *)((s32)club_2->division);
                                                    if (value_170 != 0) {
                                                        value_169 = *(s32 *)(competition_objects + value_170->id * 4);
                                                        if (value_169 != 0) {
                                                            value_168 = *(s8 *)(value_169 + 191);
                                                            if (value_168 != 0 && value_95 <= value_168) {
                                                                value_161 = 0;
                                                                goto go_on_21;
                                                            }
                                                        }
                                                        goto go_on_19;
                                                    }
                                                }
                                                if ((s8)(value_167 & 8) != 0 && (s16)value_90 < 0) {
                                                    value_166 = (Competition *)((s32)club_2->division);
                                                    if (value_166 != 0) {
                                                        value_165 = *(s32 *)(competition_objects + value_166->id * 4);
                                                        if (value_165 != 0) {
                                                            value_164 = *(s8 *)(value_165 + 191);
                                                            if (value_164 != 0 && value_95 <= value_164) {
                                                                value_161 = 0;
                                                                value_161 = 0;
                                                                if (value_140->confidence_rating < 0x1964) {
                                                                    value_140->confidence_rating = 0x1964;
                                                                }
                                                                goto go_on_21;
                                                            }
                                                        }
                                                    }
                                                }
                                                go_on_19:;
                                                if ((s16)value_90 <= -3) {
                                                    if ((s16)value_90 > -5) {
                                                        value_87 = value_90 * 10 - 25;
                                                        value_153 = value_140->confidence_rating;
                                                        if (value_153 > 0x1964) {
                                                            value_155 = (Person *)((s32)club_2->chairman);
                                                            if (value_155 != 0) {
                                                                value_154 = (NonPlayer *)((s32)value_155->non_player);
                                                                if (value_154 != 0 && value_93 >= value_154->patience / 2 + (s16)value_90 + 12) {
                                                                    value_140->confidence_rating = 0x1964;
                                                                    value_87 = 0;
                                                                }
                                                            }
                                                            goto go_on_22;
                                                        }
                                                        if (value_153 < 3500) {
                                                            value_152 = (Person *)((s32)club_2->chairman);
                                                            if (value_152 != 0) {
                                                                value_151 = (NonPlayer *)((s32)value_152->non_player);
                                                                if (value_151 != 0) {
                                                                    if (random_below(value_151->patience) != 0) {
                                                                        value_87 = 0;
                                                                        *(s16 *)(value_3 + (s32)self->club_records + 6) = 3500;
                                                                    }
                                                                    goto go_on_22;
                                                                }
                                                            }
                                                            if (random_below(10) != 0) {
                                                                value_87 = 0;
                                                                *(s16 *)(value_3 + (s32)self->club_records + 6) = 3500;
                                                            }
                                                        }
                                                        goto go_on_22;
                                                    }
                                                    if ((s16)value_90 > -10) {
                                                        value_87 = value_90 * 25 + 60;
                                                        value_146 = value_140->confidence_rating;
                                                        if (value_146 > 0x1964) {
                                                            value_150 = (Person *)((s32)club_2->chairman);
                                                            if (value_150 != 0) {
                                                                value_149 = (NonPlayer *)((s32)value_150->non_player);
                                                                if (value_149 != 0 && value_93 >= value_149->patience / 2 + 10) {
                                                                    value_140->confidence_rating = 0x1964;
                                                                    value_87 = 0;
                                                                    goto go_on_22;
                                                                }
                                                            }
                                                        }
                                                        if (value_146 <= 0x10b3) {
                                                            if (value_146 < 3000) {
                                                                value_145 = (Person *)((s32)club_2->chairman);
                                                                if (value_145 != 0) {
                                                                    value_144 = (NonPlayer *)((s32)value_145->non_player);
                                                                    if (value_144 != 0) {
                                                                        if (random_below(value_144->patience) != 0) {
                                                                            value_87 = 0;
                                                                            *(s16 *)(value_3 + (s32)self->club_records + 6) = 3000;
                                                                        }
                                                                        goto go_on_22;
                                                                    }
                                                                }
                                                                if (random_below(10) != 0) {
                                                                    value_87 = 0;
                                                                    *(s16 *)(value_3 + (s32)self->club_records + 6) = 3000;
                                                                }
                                                            }
                                                            goto go_on_22;
                                                        }
                                                    } else {
                                                        value_87 = value_90 * 30 + 105;
                                                        value_139 = value_140->confidence_rating;
                                                        if (value_139 > 0x1964) {
                                                            value_143 = (Person *)((s32)club_2->chairman);
                                                            if (value_143 != 0) {
                                                                value_142 = (NonPlayer *)((s32)value_143->non_player);
                                                                if (value_142 != 0 && value_93 >= value_142->patience / 2 + 10) {
                                                                    value_140->confidence_rating = 0x1964;
                                                                    value_87 = 0;
                                                                    goto go_on_22;
                                                                }
                                                            }
                                                        }
                                                        if (value_139 <= 0x10b3) {
                                                            if (value_139 < 3500) {
                                                                value_138 = (Person *)((s32)club_2->chairman);
                                                                if (value_138 != 0) {
                                                                    value_137 = (NonPlayer *)((s32)value_138->non_player);
                                                                    if (value_137 != 0) {
                                                                        result_22 = random_below(value_137->patience);
                                                                        if (result_22 > random_below(30) + 1) {
                                                                            value_87 = 0;
                                                                            *(s16 *)(value_3 + (s32)self->club_records + 6) = 3500;
                                                                        }
                                                                        goto go_on_22;
                                                                    }
                                                                }
                                                                if (random_below(5) == 0) {
                                                                    value_87 = 0;
                                                                    *(s16 *)(value_3 + (s32)self->club_records + 6) = 3500;
                                                                }
                                                            }
                                                            goto go_on_22;
                                                        }
                                                    }
                                                    value_148 = (Person *)((s32)club_2->chairman);
                                                    if (value_148 != 0) {
                                                        value_147 = (NonPlayer *)((s32)value_148->non_player);
                                                        if (value_147 != 0 && value_93 >= value_147->patience / 2 + 15) {
                                                            value_140->confidence_rating = 0x10b3;
                                                            value_87 = 0;
                                                        }
                                                    }
                                                    goto go_on_22;
                                                }
                                                go_on_21:;
                                                value_159 = (s32)self->club_records;
                                                value_160 = value_3 + value_159 + 6;
                                                value_158 = ((ClubBoardStanding *)(value_3 + value_159))->confidence_rating;
                                                if (value_158 > 0x251c) {
                                                    value_163 = (Person *)((s32)club_2->chairman);
                                                    value_87 = -5;
                                                    if (value_163 != 0) {
                                                        value_162 = (NonPlayer *)((s32)value_163->non_player);
                                                        value_87 = -5;
                                                        if (value_162 != 0) {
                                                            value_87 = -5;
                                                            if (*(u8 *)(club_record + 4) >= value_162->patience / 2 + value_161 * 2 + 10) {
                                                                *(s16 *)value_160 = 0x251c;
                                                                value_87 = 0;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    value_87 = -5;
                                                    if (value_158 < 0x10b3) {
                                                        value_157 = (Person *)((s32)club_2->chairman);
                                                        if (value_157 != 0) {
                                                            value_156 = (NonPlayer *)((s32)value_157->non_player);
                                                            if (value_156 != 0) {
                                                                value_87 = -5;
                                                                if (random_below(value_156->patience) != 0) {
                                                                    value_87 = 0;
                                                                    *(s16 *)(value_3 + (s32)self->club_records + 6) = 0x10b3;
                                                                }
                                                                goto go_on_22;
                                                            }
                                                        }
                                                        value_87 = -5;
                                                        if (random_below(10) != 0) {
                                                            value_87 = 0;
                                                            *(s16 *)(value_3 + (s32)self->club_records + 6) = 0x10b3;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            value_89 = *(u8 *)(club_record + 115);
                                            if (value_89 < value_88) {
                                                value_87 = 5;
                                                club_2 = (Club *)club;
                                            } else {
                                                value_87 = (s8)(value_89 - value_88) != 0 ? -5 : 1;
                                                club_2 = (Club *)club;
                                            }
                                        }
                                        go_on_22:;
                                        value_86 = ((Competition *)(*(s32 *)((s32)club_2 + 87)))->reputation;
                                        number_16 = (double)value_86 * 0.1;
                                        if (number_16 > 2.0) {
                                            number_16 = 2.0;
                                        } else if (number_16 < 0.5) {
                                            number_16 = 0.5;
                                        }
                                        value_84 = (s32)((double)(s16)value_87 * number_16);
                                        value_136 = club_2->reputation;
                                        if (value_136 > 0x1388 && value_136 > value_86 * 400) {
                                            number_20 = (double)*(u8 *)(club_record + 114);
                                            number_21 = number_20 * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) - (double)*(u8 *)(club_record + 115) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24);
                                            *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = number_21;
                                            if (number_21 < -4.0) {
                                                if (number_20 < 5.0 / *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 24) && value_84 < 0) {
                                                    number_17 = (double)(value_84 * 2);
                                                    number_18 = (double)*(u8 *)(club_record + 4) * *(double *)((*(u8 (*)[32])(whole_frame + 16)) + 8) * 1.5;
                                                    if (number_17 >= number_18) {
                                                        number_17 = number_18;
                                                    }
                                                    value_84 = (s32)number_17;
                                                }
                                            }
                                        }
                                        value_134 = (Person *)((s32)club_2->chairman);
                                        if (value_134 != 0) {
                                            value_133 = (NonPlayer *)((s32)value_134->non_player);
                                            if (value_133 != 0 && value_84 < 0) {
                                                value_135 = value_133->patience;
                                                if (value_135 < 1 || value_135 > 20) {
                                                    value_133->patience = 10;
                                                }
                                                value_85 = ((NonPlayer *)(*(s32 *)(*(s32 *)((s32)club_2 + 191) + 105)))->patience;
                                                if (value_85 == 1) {
                                                    number_15 = 3.0;
                                                } else if (value_85 == 20) {
                                                    number_15 = 0.25;
                                                } else {
                                                    number_15 = (double)(-value_85 + 21) * 0.1;
                                                    if (number_15 > 2.0) {
                                                        number_15 = 2.0;
                                                    } else if (number_15 < 0.5) {
                                                        number_15 = 0.5;
                                                    }
                                                }
                                                value_84 = (s32)((double)value_84 * number_15);
                                            }
                                        }
                                        if (is_human_club((s32)club_2) == 0) {
                                            value_129 = (s32)self->club_records;
                                            value_128 = (ClubBoardStanding *)(value_3 + value_129);
                                            if (((ClubBoardStanding *)(value_3 + value_129))->transfer_balance > ((ClubBoardStanding *)(value_3 + value_129))->field_30) {
                                                if (value_84 < 0) {
                                                    number_19 = value_128->transfer_balance / value_128->field_30;
                                                    if (number_19 > 3.0) {
                                                        number_19 = 3.0;
                                                    }
                                                    value_84 = (s32)((double)value_84 * number_19);
                                                }
                                                value_128->field_14 -= 75;
                                            } else if (value_84 > 0) {
                                                value_84 = (s32)((double)value_84 * 1.05);
                                                value_128->field_14 += 5;
                                            }
                                        }
                                        if (value_84 < 0) {
                                            if (club_2->professional_status != 1) {
                                                value_84 = (s32)((double)value_84 * 0.75);
                                            }
                                            if (value_84 < 0) {
                                                value_132 = (Nation *)((s32)club_2->nation);
                                                if (value_132 != 0) {
                                                    value_131 = value_132->id;
                                                    if (value_131 == WALES || value_131 == REPUBLIC_OF_IRELAND || value_131 == NORTHERN_IRELAND) {
                                                        value_84 = (s32)((double)value_84 * 0.75);
                                                    }
                                                }
                                            }
                                        }
                                        if (club_2->euro_flag != -1 && value_84 < 0) {
                                            value_130 = (s32)((double)value_84 * -0.25);
                                            *(s16 *)(value_3 + (s32)self->club_records + 6) -= value_130;
                                            *(s16 *)(value_3 + (s32)self->club_records + 8) -= value_130;
                                        } else {
                                            *(s16 *)(value_3 + (s32)self->club_records + 6) += value_84;
                                            *(s16 *)(value_3 + (s32)self->club_records + 8) += (s32)((double)value_84 * 1.05);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                go_on_23:;
                value_82 = *(s32 *)clubs;
                value_31 = (ClubBoardStanding *)((s32)self->club_records + value_3);
                value_83 = *(s16 *)((s32)value_31 + 14) & 1024;
                if (value_83 == 0) {
                    if (((Club *)(value_82 + index * 581))->euro_flag != -1 && club_2->euro_flag != INTER_TOTO_CUP) {
                        if (value_31->confidence_rating < 0x1964) {
                            value_31->confidence_rating = 0x1964;
                        }
                    } else {
                        goto otherwise;
                    }
                } else {
                    goto otherwise;
                }
                again:;
                value_30 = (s32)self->club_records;
                value_29 = ((ClubBoardStanding *)(value_3 + value_30))->confidence_rating;
                value_81 = value_3 + value_30 + 6;
                value_28 = (u16)value_29 - *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                if (value_29 > 0x2710) {
                    *(s16 *)value_81 = 0x2710;
                } else if (value_29 < 0) {
                    *(s16 *)value_81 = 0;
                }
                if (is_disliked_person_of(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), (s32)club_2->chairman) != 0) {
                    value_79 = (s32)self->club_records;
                    value_78 = ((ClubBoardStanding *)(value_3 + value_79))->confidence_rating;
                    value_80 = value_3 + value_79 + 6;
                    value_75 = value_78;
                    if (value_78 >= 0x1482) {
                        value_75 = 0x1482;
                        *(s16 *)value_80 = value_75;
                    } else {
                        *(s16 *)value_80 = value_75;
                    }
                } else if (is_favourite_person_of(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), (s32)club_2->chairman) != 0) {
                    value_77 = (s32)self->club_records;
                    value_76 = ((ClubBoardStanding *)(value_3 + value_77))->confidence_rating;
                    value_80 = value_3 + value_77 + 6;
                    value_75 = value_76;
                    if (value_76 <= 0x109a) {
                        value_75 = 0x109a;
                        *(s16 *)value_80 = value_75;
                    } else {
                        *(s16 *)value_80 = value_75;
                    }
                }
                value_73 = (s32)self->club_records;
                value_74 = ((ClubBoardStanding *)(value_3 + value_73))->field_8;
                value_72 = value_3 + value_73 + 8;
                if (value_74 > 0x2710) {
                    *(s16 *)value_72 = 0x2710;
                } else if (value_74 < 0) {
                    *(s16 *)value_72 = 0;
                }
                if (fn_005477d0(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), (s32)club_2) != 0) {
                    value_64 = (s32)self->club_records;
                    value_71 = ((ClubBoardStanding *)(value_3 + value_64))->field_8;
                    value_32 = value_3 + value_64 + 8;
                    value_69 = value_71;
                    if (value_71 >= 3000) {
                        value_69 = 3000;
                        *(s16 *)value_32 = value_69;
                    } else {
                        *(s16 *)value_32 = value_69;
                    }
                } else if (does_club_favour_person(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4), (s32)club_2) != 0) {
                    value_63 = (s32)self->club_records;
                    value_70 = ((ClubBoardStanding *)(value_3 + value_63))->field_8;
                    value_32 = value_3 + value_63 + 8;
                    value_69 = value_70;
                    if (value_70 <= 0x1b58) {
                        value_69 = 0x1b58;
                        *(s16 *)value_32 = value_69;
                    } else {
                        *(s16 *)value_32 = value_69;
                    }
                }
                value_27 = (s32)self->club_records;
                if ((s8)(*(s8 *)(value_3 + value_27 + 2) & 13) == 0) {
                    if ((s16)value_28 < 0) {
                        value_33 = club_2->reputation;
                        if (value_33 > 0x1388) {
                            value_32 = (s16)value_28;
                            number_2 = 2500.0 / (double)value_33 * (double)value_32;
                        } else {
                            number_2 = (double)(s16)value_28 * 0.5;
                        }
                        value_28 = (s32)(s64)number_2;
                        value_27 = (s32)((s64)number_2 >> 32);
                    }
                    value_25 = (u16)value_26->home_reputation;
                    value_59 = value_26->current_reputation;
                    value_46 = (u16)value_26->world_reputation;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_25;
                    value_24 = value_28 + value_25;
                    value_36 = club_2->reputation;
                    value_61 = (u16)value_59 + value_28;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = value_46;
                    value_45 = value_28 + value_46;
                    value_68 = (s16)value_61;
                    value_35 = value_36 + 3000;
                    if (value_68 > value_35) {
                        if (value_35 > 0x2710) {
                            value_61 = 0x2710;
                        } else {
                            value_61 = value_35;
                        }
                    } else {
                        value_62 = value_36 - 3000;
                        if (value_68 < value_62) {
                            value_61 = 1;
                            if (value_62 >= 1) {
                                value_61 = value_62;
                            }
                        }
                    }
                    value_67 = (s16)value_24;
                    if (value_67 > value_35) {
                        if (value_35 > 0x2710) {
                            value_24 = 0x2710;
                        } else {
                            value_24 = value_35;
                        }
                    } else {
                        value_35 = value_36 - 3000;
                        if (value_67 < value_35) {
                            value_24 = 1;
                            if (!(value_35 < 1)) {
                                value_24 = value_35;
                            }
                        }
                    }
                    value_66 = (s16)value_45;
                    value_43 = value_36 + 1000;
                    if (value_66 > value_43) {
                        if (value_43 > 0x2710) {
                            value_43 = 0x2710;
                        }
                    } else {
                        value_44 = value_36 - 0x1388;
                        value_43 = value_45;
                        if (value_66 < value_44) {
                            value_43 = 1;
                            if (value_44 >= 1) {
                                value_43 = value_44;
                            }
                        }
                    }
                    value_58 = value_59 / 1000 + 16;
                    if (value_58 < 22) {
                        value_58 = 22;
                    }
                    value_23 = *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) / 1000 + 16;
                    if (value_23 < 22) {
                        value_23 = 22;
                    }
                    value_41 = *(s16 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) / 1000 + 16;
                    value_40 = (u8)value_41;
                    if (value_41 < 22) {
                        value_40 = 22;
                    }
                    value_57 = (u16)value_58 - 19;
                    if ((s16)value_57 == 0) {
                        value_57 = 1;
                    }
                    if (is_human_club(club) == 0 && (s32)((Club *)club)->nation != *(s32 *)(*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) + 26)) {
                        value_22 = -(((Club *)club)->reputation / 500) + 23;
                    } else {
                        value_22 = (u16)value_23 - 19;
                    }
                    if ((s16)value_22 == 0) {
                        value_22 = 1;
                    }
                    if (is_human_club(club) != 0) {
                        value_39 = (u16)(s8)value_40 - 19;
                    } else {
                        value_39 = -(((Club *)club)->reputation / 500) + 23;
                    }
                    if ((s16)value_39 == 0) {
                        value_39 = 1;
                    }
                    value_56 = (s16)value_57;
                    value_65 = value_15->current_reputation;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) = value_65;
                    number_14 = 2.0 - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) * 0.0001;
                    value_60 = (value_56 - 1) * value_65 + (s16)value_61;
                    value_21 = (s16)value_22;
                    value_37 = value_15->home_reputation;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) = value_37;
                    number_10 = 2.0 - (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) * 0.0001;
                    value_34 = (value_21 - 1) * value_37 + (s16)value_24;
                    value_47 = value_15->world_reputation;
                    value_38 = (s16)value_39;
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) = value_47;
                    value_48 = *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8);
                    number_13 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4);
                    number_11 = number_13 - number_14 * 250.0;
                    value_42 = (value_38 - 1) * value_47 + (s16)value_43;
                    number_12 = (double)(s16)(value_60 / value_56);
                    if (number_11 <= number_12) {
                        number_11 = number_14 * 300.0 + number_13;
                        if (number_11 >= number_12) {
                            number_11 = number_12;
                        }
                    }
                    value_52 = (s32)number_11;
                    number_9 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20);
                    number_7 = number_9 - number_10 * 250.0;
                    number_8 = (double)(s16)(value_34 / value_21);
                    if (number_7 <= number_8) {
                        number_7 = number_10 * 375.0 + number_9;
                        if (number_7 >= number_8) {
                            number_7 = number_8;
                        }
                    }
                    value_49 = (s32)number_7;
                    number_5 = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8);
                    number_6 = (2.0 - (double)value_48 * 0.0001) * 500.0;
                    number_3 = (double)number_5 - number_6;
                    number_4 = (double)(s16)(value_42 / value_38);
                    if (number_3 <= number_4) {
                        number_3 = (double)number_6 + number_5;
                        if (number_3 >= number_4) {
                            number_3 = number_4;
                        }
                    }
                    value_12 = (s32)(s64)number_3;
                    value_20 = ((Club *)club)->reputation;
                    value_17 = (u16)value_20;
                    value_19 = (Competition *)((s32)((Club *)club)->division);
                    if (value_19 != 0) {
                        value_17 = value_20;
                        value_18 = value_19->reputation * 50;
                        if (value_18 > value_17) {
                            value_17 = value_18;
                        }
                    }
                    value_51 = value_17;
                    if ((s16)value_17 < 0x1388) {
                        value_50 = 0x1388;
                    } else {
                        value_50 = 0x2710;
                        if ((s16)value_17 <= 0x2710) {
                            value_50 = value_51;
                        }
                    }
                    if (value_50 <= value_37) {
                        value_50 = value_37;
                    }
                    if (value_49 > value_50) {
                        value_49 = value_50;
                    }
                    if (value_49 < 1) {
                        value_49 = 1;
                    }
                    if ((s16)value_17 < 0x1388) {
                        value_53 = 0x1388;
                    } else {
                        value_53 = 0x2710;
                        if ((s16)value_17 <= 0x2710) {
                            value_53 = value_17;
                        }
                    }
                    value_55 = value_15->current_reputation;
                    value_54 = (u16)value_55;
                    if ((s16)value_53 <= value_55) {
                        value_53 = value_54;
                    }
                    if ((s16)value_52 > (s16)value_53) {
                        value_52 = value_53;
                    }
                    if ((s16)value_52 < 1) {
                        value_52 = 1;
                    }
                    number = (double)(s16)value_17 * 0.6666666666666666;
                    if (number < 3000.0) {
                        number = 3000.0;
                    } else if (number > 10000.0) {
                        number = 10000.0;
                    }
                    value_13 = (s32)number;
                    value_14 = value_15->world_reputation;
                    if (value_13 <= value_14) {
                        value_13 = value_14;
                    }
                    if (value_12 > value_13) {
                        value_12 = value_13;
                    }
                    if (value_12 < 1) {
                        value_12 = 1;
                    }
                    value_15->current_reputation = (s16)value_52 / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 4) / 2;
                    value_15->home_reputation = value_49 / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 20) / 2;
                    value_15->world_reputation = value_12 / 2 + *(s32 *)((*(u8 (*)[32])(whole_frame + 16)) + 8) / 2;
                    if (is_human_club(club) == 0) {
                        club_finances = ((T *)finance_manager)->get_club_finances(club);
                        if (club_finances != 0) {
                            value_11 = ((T *)club_finances)->get_wealth_rating() + 2;
                            switch ((s32)value_11) {
                            case 4:
                                value_10 = (s32)self->club_records;
                                if (((ClubBoardStanding *)(((Club *)club)->id * 73 + value_10))->wealth_rating < 2) {
                                    if (((Club *)club)->reputation < 3500) {
                                        ((ClubBoardStanding *)(value_10 + value_3))->confidence_rating += 35;
                                        *(s16 *)(value_3 + (s32)self->club_records + 16) += 35;
                                    } else {
                                        ((ClubBoardStanding *)(value_10 + value_3))->confidence_rating += 15;
                                        *(s16 *)(value_3 + (s32)self->club_records + 16) += 15;
                                    }
                                }
                                goto go_on_29;
                            case 3:
                                value_9 = (s32)self->club_records;
                                if (((ClubBoardStanding *)(((Club *)club)->id * 73 + value_9))->wealth_rating < 1) {
                                    if (((Club *)club)->reputation < 3500) {
                                        ((ClubBoardStanding *)(value_9 + value_3))->confidence_rating += 30;
                                        *(s16 *)(value_3 + (s32)self->club_records + 16) += 30;
                                    } else {
                                        ((ClubBoardStanding *)(value_9 + value_3))->confidence_rating += 10;
                                        *(s16 *)(value_3 + (s32)self->club_records + 16) += 10;
                                    }
                                }
                                goto go_on_29;
                            case 2:
                                value_7 = (s32)self->club_records;
                                value_8 = ((ClubBoardStanding *)(((Club *)club)->id * 73 + value_7))->wealth_rating;
                                if (value_8 < 0) {
                                    if (((Club *)club)->reputation < 3500) {
                                        ((ClubBoardStanding *)(value_7 + value_3))->confidence_rating += 25;
                                        *(s16 *)(value_3 + (s32)self->club_records + 16) += 25;
                                        goto go_on_29;
                                    }
                                    ((ClubBoardStanding *)(value_7 + value_3))->confidence_rating += 5;
                                    *(s16 *)(value_3 + (s32)self->club_records + 16) += 5;
                                    goto go_on_29;
                                }
                                if (value_8 > 0) {
                                    ((ClubBoardStanding *)(value_7 + value_3))->confidence_rating -= 5;
                                    *(s16 *)(value_3 + (s32)self->club_records + 16) -= 5;
                                }
                                goto go_on_29;
                            case 1:
                                value_6 = (s32)self->club_records;
                                if (((ClubBoardStanding *)(((Club *)club)->id * 73 + value_6))->wealth_rating >= 0) {
                                    if (((Club *)club)->is_plc != 0) {
                                        ((ClubBoardStanding *)(value_6 + value_3))->confidence_rating -= 50;
                                        *(s16 *)(value_3 + (s32)self->club_records + 16) -= 125;
                                        goto go_on_29;
                                    }
                                    ((ClubBoardStanding *)(value_6 + value_3))->confidence_rating -= 25;
                                    *(s16 *)(value_3 + (s32)self->club_records + 16) -= 50;
                                    goto go_on_29;
                                }
                                break;
                            case 0:
                                value_5 = (s32)self->club_records;
                                if (((ClubBoardStanding *)(((Club *)club)->id * 73 + value_5))->wealth_rating != -2) {
                                    if (((Club *)club)->is_plc != 0) {
                                        ((ClubBoardStanding *)(value_5 + value_3))->confidence_rating -= 75;
                                        *(s16 *)(value_3 + (s32)self->club_records + 16) -= 175;
                                        goto go_on_29;
                                    }
                                    ((ClubBoardStanding *)(value_5 + value_3))->confidence_rating -= 50;
                                    *(s16 *)(value_3 + (s32)self->club_records + 16) -= 75;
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
                            value_7 = (s32)self->club_records;
                            ((ClubBoardStanding *)(value_7 + value_3))->confidence_rating += 5;
                            *(s16 *)(value_3 + (s32)self->club_records + 16) += 5;
                        }
                        go_on_29:;
                        value_2 = (s32)self->club_records;
                        value = value_3 + value_2 + 6;
                        value_4 = ((ClubBoardStanding *)(value_3 + value_2))->confidence_rating;
                        if (value_4 > 0x2710) {
                            *(s16 *)value = 0x2710;
                        } else if (value_4 < 0) {
                            *(s16 *)value = 0;
                        }
                    }
                }
                goto next_round;
                otherwise:;
                if (value_83 != 0 && ((Club *)(value_82 + index * 581))->euro_flag != -1 && club_2->euro_flag != INTER_TOTO_CUP) {
                    if ((s8)(value_31->field_2 & 8) == 0) {
                        if (value_31->confidence_rating < 0x1964) {
                            value_31->confidence_rating = 0x1964;
                        }
                    } else if (value_31->confidence_rating < 0x10b3) {
                        value_31->confidence_rating = 0x10b3;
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
    s32 fn_00456770(s32, s32);
};

void ManagerManager::consider_sacking(Club *club, s8 extra_check)
{
    u8 text[8];
    LinkedList *pending_sackings;
    s8 sacking_reason;
    s32 club_id;
    s32 current_reputation;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    Person *manager;
    s32 value;
    char *text_2;
    s32 club_offset;
    s32 result;
    Person *manager_2;
    NonPlayer *non_player_3;
    Person *manager_3;
    s32 value_3;
    char *text_3;
    s32 club_offset_2;
    s32 candidate_score;
    Person *manager_4;
    Person *chairman;
    LinkedList *pending_sackings_2;
    s8 sacking_reason_2;
    s32 club_id_2;
    NonPlayer *non_player_4;
    Person *chairman_2;
    s16 result_3;
    s32 rating_step;
    s16 confidence;
    NonPlayer *non_player_5;
    Person *chairman_3;
    ClubForm *club_record;
    s32 value_7;
    s32 value_8;
    s16 count;
    s16 count_2;
    s8 *count_3;
    s32 value_9;
    s8 value_10;
    s8 value_11;
    NonPlayer *non_player_6;
    Person *chairman_4;
    s32 division_competition;
    s8 value_13;
    CompStats *comp_stats;
    s32 division_competition_2;
    Competition *division;
    s32 random_roll;
    NonPlayer *non_player_7;
    Person *chairman_5;
    ManagerPerson *manager_5;
    s16 current_reputation_2;
    NonPlayer *manager_attributes;
    if (((T *)&game_date)->fn_00456770(*(s32 *)&game_start_date, (s32)game_start_date_second_word) == 0 && (s8)(this->club_records[club->id].field_2 & 2) == 0 && (extra_check == 0 || remove_pending_job_offer(club) == 0) && this->club_records[club->id].confidence_rating <= 0x10b3 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&club->manager->joined_club, (Person *)club->manager->joined_club.leap) >= 150) {
        manager_5 = (ManagerPerson *)club->manager;
        if (manager_5 != 0) {
            manager_attributes = manager_5->attributes;
            if (manager_attributes != 0) {
                current_reputation_2 = manager_attributes->current_reputation;
                if (current_reputation_2 > 0x1388 && (s16)(club->reputation - 750) < current_reputation_2 && ((DbFiles *)&game_date)->get_days_since(manager_5->appointment_date, manager_5->field_42) < 400) {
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
            rating_step = 10;
        } else {
            rating_step = confidence > 3000 ? 200 : 500;
        }
        division = club->division;
        if (division != 0) {
            division_competition_2 = *(s32 *)((s32)competition_objects + division->id * 4);
            if (division_competition_2 != 0) {
                comp_stats = (CompStats *)*(s32 *)(division_competition_2 + 8);
                if (comp_stats != 0) {
                    club_record = (ClubForm *)comp_stats->find_club_record(club);
                    if (club_record != 0) {
                        if ((chairman_4 = club->chairman) != 0 && (non_player_6 = chairman_4->non_player) != 0) {
                            value_11 = non_player_6->patience >> 1;
                        } else {
                            value_11 = 5;
                        }
                        division_competition = *(s32 *)((s32)competition_objects + club->division->id * 4);
                        value_13 = *(s8 *)(division_competition + 191);
                        if ((value_13 == 0 || (u8)club_record->league_position > value_13 || club_record->field_4 <= -value_11 + 30) && (((V98_0 *)division_competition)->call() == 0 || (u8)club_record->league_position > *(s8 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 190) || club_record->field_4 <= -value_11 + 30)) {
                            count_2 = 0;
                            count = 0;
                            value_9 = -(s32)club_record - 20;
                            count_3 = (s8 *)((s32)club_record + 24);
                            do {
                                value_10 = *count_3;
                                if (value_10 == 3) {
                                    count_2 += 3;
                                } else if (value_10 == 2) {
                                    count_2++;
                                } else if (value_10 == 1) {
                                    count_2++;
                                } else if (value_10 != -3) {
                                    continue;
                                }
                                count++;
                            } while (value_9 + (s32)--count_3 >= 0);
                            if (count > 0 && (double)(count_2 / count) > 2.0) {
                                return;
                            }
                            value_8 = club_record->field_19;
                            if (value_8 > 1) {
                                if ((s16)rating_step != 10 && value_8 <= 2) {
                                    if ((s16)rating_step == 200) {
                                        rating_step = 50;
                                    }
                                } else {
                                    return;
                                }
                            } else {
                                value_7 = club_record->field_41;
                                if (value_7 > 1) {
                                    if ((s16)rating_step != 10 && value_7 <= 3) {
                                        if ((s16)rating_step == 200) {
                                            rating_step = 100;
                                        }
                                    } else {
                                        return;
                                    }
                                } else if (club_record->field_55 > 1) {
                                    rating_step = (s32)((double)(s16)rating_step * 1.5);
                                } else if (club_record->field_2d > 1) {
                                    if ((s16)rating_step == 10) {
                                        rating_step = 200;
                                    } else if ((s16)rating_step == 200) {
                                        rating_step = 300;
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
        result_3 = rating_step;
        if (player_regen->get_retirement_flags(club->manager) != 0) {
            result_3 = (s32)((double)(s16)rating_step * 0.25);
        }
        if ((chairman_3 = club->chairman) != 0 && (non_player_5 = chairman_3->non_player) != 0) {
            if (random_below((s16)(non_player_5->patience * 50)) > result_3) {
                return;
            }
        } else if (random_below(500) > result_3) {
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
            *(s32 *)&text[2] = club_id_2;
            *(s8 *)text = 2;
            sacking_reason_2 = pick_sacking_reason(club_id_2);
            pending_sackings_2 = this->pending_sackings;
            *(s8 *)&text[1] = sacking_reason_2;
            pending_sackings_2->append_item((u32)text, 6);
            this->club_records[club->id].field_2 = this->club_records[club->id].field_2 | 2;
            return;
        }
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            if ((is_human_club(club) != 0 || club->division != 0) && random_below(club->chairman->non_player->patience) < 5 && random_below(20) != 0) {
                manager_4 = club->manager;
                if (manager_4 != 0 && manager_4->non_player != 0) {
                    candidate_score = rate_manager_candidate(manager_4, club, 0, 5);
                } else {
                    candidate_score = 0;
                }
                if (candidate_score > find_best_candidate_score(club, club->manager) + 450) {
                    this->club_records[club->id].confidence_rating = (s32)((double)this->club_records[club->id].confidence_rating * 0.9);
                    text_3 = (char *)this->club_records;
                    club_offset_2 = club->id * 73;
                    value_3 = club_offset_2 + (s32)text_3 + 6;
                    if (((ClubBoardStanding *)(club_offset_2 + (s32)text_3))->confidence_rating < 1) {
                        *(s16 *)value_3 = 1;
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
                        current_reputation = 1500;
                        if (non_player->current_reputation < 1500) {
                            non_player->current_reputation = current_reputation;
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
            if ((is_human_club(club) != 0 || club->division != 0) && random_below(3) == 0) {
                manager_2 = club->manager;
                if (manager_2 != 0 && manager_2->non_player != 0) {
                    result = rate_manager_candidate(manager_2, club, 0, 5);
                } else {
                    result = 0;
                }
                if (result > find_best_candidate_score(club, club->manager) + 450) {
                    this->club_records[club->id].confidence_rating = (s32)((double)this->club_records[club->id].confidence_rating * 0.9);
                    text_2 = (char *)this->club_records;
                    club_offset = club->id * 73;
                    value = club_offset + (s32)text_2 + 6;
                    if (((ClubBoardStanding *)(club_offset + (s32)text_2))->confidence_rating < 1) {
                        *(s16 *)value = 1;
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
                    current_reputation = 1;
                    if (non_player->current_reputation < 1) {
                        non_player->current_reputation = current_reputation;
                    }
                }
            }
        }
        club_id = club->id;
        *(s32 *)&text[2] = club_id;
        *(s8 *)text = 1;
        sacking_reason = pick_sacking_reason(club_id);
        pending_sackings = this->pending_sackings;
        *(s8 *)&text[1] = sacking_reason;
        pending_sackings->append_item((u32)text, 6);
        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 | 2;
    }
}

// fn_0069b350 plays
struct T {
    void fn_00690c30(s32, s32, s32);
};
SLOT(39, V9c_0, s32, ());
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_00547770(s32, s32);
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
        s32 value_5;
        u8 unused_3[4];
    } frame;
    s16 *pointer;
    char *text;
    Club *club;
    Competition *division;
    Nation *nation;
    Person *person;
    Person **squad;
    s32 club_offset = club_id * 581;
    club = (Club *)(club_offset + (s32)clubs);
    if (is_human_club(club) == 0) {
        s32 value_7 = here::fn_00547770((s32)club, (u32)&game_date);
        ((T *)this)->fn_00690c30((s32)club, (u32)&frame.value, (u32)&frame.value_2);
        s8 count = 0;
        squad = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person = *squad;
            if (person != 0 && person->player != 0) {
                StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                if (contract != 0 && (contract->field_45 & 0x10000000) != 0) {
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
                        ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 8))->get_club_status_values(club, (u32)&frame.value_5, (u32)&frame.value_4, (u32)&frame.value_3);
                        if (club_record->field_4 > 25 && club_record->field_55 > 1 && ((V9c_0 *)*(s32 *)((s32)competition_objects + club->division->id * 4))->call() != 0) {
                            s32 value_9 = *(s16 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 62) - *(s8 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 193);
                            if (club_record->field_73 >= value_9 && (u8)frame.value_5 < value_9) {
                                return 11;
                            }
                        }
                    }
                }
            }
            s32 club_entry = (s32)&this->club_records[club_id];
            if (*(double *)(club_entry + 48) < *(double *)(club_entry + 56) && *(s16 *)(club_entry + 18) < -300) {
                return 10;
            }
        }
        s32 club_record_offset = club_id * 73;
        if (*(s16 *)(club_record_offset + (s32)this->club_records + 18) < -750 && frame.value != 1 && random_below(3) == 0) {
            return 2;
        }
        if (value_7 != 0 && (s8)(*(s8 *)(club_record_offset + (s32)this->club_records + 2) & 8) != 0) {
            return 7;
        }
        text = (char *)this->club_records;
        pointer = (s16 *)(club_record_offset + (s32)text);
        if (((ClubBoardStanding *)(club_record_offset + (s32)text))->field_10 < -350) {
            return 3;
        }
        if (pointer[10] < -750) {
            return 5;
        }
        s16 limit = pointer[5];
        if (limit < pointer[3]) {
            s32 result = random_below(*(s16 *)(club_record_offset + (s32)this->club_records + 6));
            if (random_below(limit) < result) {
                return 8;
            }
        }
        if (*(s16 *)(club_record_offset + (s32)this->club_records + 22) < -750 && random_below(3) != 0) {
            return 4;
        }
        s32 value_12 = (s32)((Club *)(club_offset + (s32)clubs))->manager;
        if (value_12 != 0) {
            s32 days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(value_12 + 62), (Person *)*(s32 *)(value_12 + 66));
            if (days_since > random_below(2000) + 1000) {
                return 6;
            }
        }
    }
    return 0;
}

// fn_0069b650 exact
struct T {
    void remove_manager(s32, s8, s8, s32);  // fn_0069b790
};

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
                        ((T *)this)->remove_manager((s32)club, *(s8 *)item, *(s8 *)(item + 1), 0);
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
void __stdcall fn_0069b780(u32 value)
{
    open_job_apply_confirm_manager_screens(value);
}

// fn_0069b790 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 fine_manager[];  // g_00ae2a3c
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 news_manager[];  // g_00b7431c
extern "C" u8 staff_records[];  // g_00dd7f00
s32 is_human_club(s32);  // fn_0053b900
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
void fn_00800000();  // send_signal_packet
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    void clear_first_contract(s32);  // fn_004d0b50
    void clear_fine_flag(s32);  // fn_005a5960
    void drop_extra_duty(s32, s32);  // fn_00690730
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
    s8 value;
    s32 person = (s32)club->manager;
    if (person != 0) {
        if ((s32)((Person *)person)->club == (s32)club) {
            value = ((Person *)person)->club_job;
        } else {
            if ((s32)((Person *)person)->national_job_nation != (s32)club) {
                return;
            }
            value = ((Person *)person)->national_job;
        }
        if (is_managed_by_human((s32)club, 1, 1, 0, 0) != 0) {
            ((T *)*(s32 *)news_manager)->answer_all_news(person, (s32)club);
        }
        if (is_human_club((s32)club) != 0) {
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
        if (value >= 12 && (value <= 13 || value == 15)) {
            ((T *)self)->drop_extra_duty(person, (s32)club);
            ((T *)self)->remove_from_staff(person, (s32)club);
            if (is_human_club((s32)club) == 0) {
                ((T *)*(s32 *)contract_manager_2)->clear_first_contract(person);
            }
            if (reason != 3) {
                ((T *)self)->announce_manager_exit(person, reason, detail, (s32)club, 2);
            }
            if (keep_confidence == 0) {
                ((ClubBoardStanding *)(club->id * 73 + (s32)((ManagerManager *)self)->club_records))->confidence_rating = 3500;
            }
        } else {
            ((T *)self)->remove_from_staff(person, (s32)club);
            if (is_human_club((s32)club) == 0) {
                ((T *)*(s32 *)contract_manager_2)->clear_first_contract(person);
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
        s32 value_2 = *(s32 *)fine_manager;
        if (value_2 != 0) {
            ((T *)value_2)->clear_fine_flag((s32)club);
        }
        if (is_human_club((s32)club) == 0) {
            s32 value_3 = (s32)club + 215;
            s32 count = 50;
            do {
                s32 person_2 = *(s32 *)value_3;
                if (person_2 != 0 && *(s32 *)(person_2 + 97) != 0) {
                    s32 contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person_2);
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
                        if ((((StaffContracts *)contract)->field_45 & 0x8000000) != 0) {
                            ((T *)contract)->clear_complaint(0x8000000);
                        }
                        if ((s8)(*(s8 *)(contract + 69) & 8) != 0) {
                            ((T *)contract)->clear_complaint(8);
                        }
                        if ((((StaffContracts *)contract)->field_45 & 512) != 0) {
                            ((T *)contract)->clear_complaint(512);
                        }
                        if ((((StaffContracts *)contract)->field_45 & 1024) != 0) {
                            ((T *)contract)->clear_complaint(1024);
                        }
                        if ((((StaffContracts *)contract)->field_45 & 0x2000) != 0) {
                            ((T *)contract)->clear_complaint(0x2000);
                        }
                        if ((((StaffContracts *)contract)->field_45 & 0x10000) != 0) {
                            ((T *)contract)->clear_complaint(0x10000);
                        }
                        if ((((StaffContracts *)contract)->field_45 & 0x80000) != 0) {
                            ((T *)contract)->clear_complaint(0x80000);
                        }
                        if ((((StaffContracts *)contract)->field_45 & (u32)fn_00800000) != 0) {
                            ((T *)contract)->clear_complaint((u32)fn_00800000);
                        }
                    }
                }
                value_3 += 4;
                count--;
            } while (count != 0);
        }
    }
}

// fn_0069ba50 plays alone
#include "game.h"
struct T {
    s8 would_accept_job(s32, s32, s32, s32);  // fn_0069f810
    s8 fn_0069fc60(s32);
};
struct Held16x1e { u8 gap[0x16]; Date date; Date date_1e; Held16x1e() {} ~Held16x1e() {} };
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
    s32 person_count_2;
    s32 person_count_3;
    s32 is_human_club_2;
    Person *acting_manager;
    s32 is_youth_national_team_2;
    Nation *nation;
    s32 is_human_club_3;
    s32 count;
    Person *person;
    Club *club_2;
    ListNode *list_node;
    LinkedList *vacancies;
    s16 wait_weeks;
    s32 ignore_absence;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    Club *club_3;
    s16 random_roll;
    s16 start_day;
    Person *person_5;
    Club *club_4;
    Competition *division;
    Nation *nation_2;
    Person *person_6;
    Person *person_7;
    Person *person_8;
    s32 count_2;
    Person *person_9;
    s8 club_job;
    s8 value_3;
    Person *coache;
    s16 random_roll_2;
    s16 vacancy_day;
    s32 day;
    u16 game_year_2;
    u16 record_year;
    s32 threshold;
    s32 person_count_4;
    s32 person_index;
    Person *person_10;
    Person *person_11;
    s32 random_roll_3;
    Person *person_12;
    s32 best_score;
    s32 candidate_score;
    s32 index_offset;
    Person *assistant_manager;
    s32 value_10;
    s32 person_count_5;
    s32 count_3;
    s32 best_candidate_score;
    s32 candidate_score_2;
    Person *person_13;
    s8 *contract;
    s8 club_job_2;
    Nation *nation_3;
    Nation *nation_4;
    s32 value_12;
    s32 club_id;
    Held16x1e vacancy_record;
    ignore_absence = 0;
    best_candidate_score = -0xf4240;
    is_human_club_3 = is_human_club(club);
    result = is_human_club_3;
    if (is_human_club_3 != 0 || club->division != 0 || club->reputation >= 0x1388) {
        if (is_human_club(club) != 0) {
            if (is_youth_national_team(club) != 0) {
                nation = club->nation;
                result = (s32)nation;
                if (nation->number_of_staff <= 1000) {
                    return result;
                }
            }
            is_youth_national_team_2 = is_youth_national_team(club);
            result = is_youth_national_team_2;
            if (is_youth_national_team_2 == 0 && club->nation->number_of_staff <= 100) {
                return result;
            }
        }
        club_id = club->id;
        value_10 = -1;
        *(s32 *)((u8 *)&vacancy_record + 14) = club_id;
        *(s32 *)((u8 *)&vacancy_record + 6) = -1;
        this->club_records[club_id].confidence_rating = 0x1388;
        this->club_records[club->id].field_8 = 0x1388;
        this->club_records[club->id].field_a = 0x1388;
        this->club_records[club->id].field_c = 0x1388;
        this->club_records[club->id].field_0 = 0;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 14) = 16;
        this->club_records[club->id].field_10 = 0;
        this->club_records[club->id].fan_mood = 0;
        this->club_records[club->id].field_14 = 0;
        this->club_records[club->id].field_16 = 0;
        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 & 254;
        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 & 253;
        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 & 251;
        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 & 247;
        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 & 239;
        this->club_records[club->id].board_request_count = 0;
        this->club_records[club->id].field_3 = this->club_records[club->id].field_3 & 225;
        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 & 223;
        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 & 191;
        this->club_records[club->id].field_2 = ((Bits0_7 *)&this->club_records[club->id].field_2)->field;
        this->club_records[club->id].granted_transfer_funds = 0;
        this->club_records[club->id].field_5 = 0;
        this->club_records[club->id].field_3 = this->club_records[club->id].field_3 & 254;
        this->club_records[club->id].field_40 = ((Bits0_3 *)&this->club_records[club->id].field_40)->field;
        if (previous_manager != 0) {
            *(s32 *)((u8 *)&vacancy_record + 10) = previous_manager->id;
        } else {
            *(s32 *)((u8 *)&vacancy_record + 10) = -1;
        }
        person_count_5 = person_count;
        person_13 = persons;
        if (person_count_5 > 0) {
            *(s32 *)text = 0;
            count_3 = 0;
            do {
                if (person_13->non_player != 0) {
                    value_12 = person_count_5 - 16;
                    if ((count_3 < value_12 || person_13->classification != 0) && previous_manager != person_13 && (count_3 < value_12 || is_human_club(club) == 0 || person_13->nation == club->nation || person_13->non_player->world_reputation >= 4000) && (count_3 < person_count - 16 || is_in_running_competition(club) != 0) && (s8)(*(s8 *)(*(s32 *)text + (s32)person_contract_index + 11) & 48) == 0 && contract_manager_2->find_second_contract(person_13) == 0 && ((T *)this)->fn_0069fc60((s32)person_13) == 0) {
                        nation_4 = club->nation;
                        if (nation_4 != 0) {
                            nation_3 = person_13->nation;
                            if (nation_3 != 0 && (nation_4 == nation_3 || person_13->non_player->current_reputation >= 3750) && (nation_4->region == nation_3->region || person_13->non_player->world_reputation >= 0x109a && club->reputation >= 0x128e) && ((T *)this)->would_accept_job((s32)person_13, (s32)club, 0, 0x400c0000) != 0) {
                                if (!(person_13->player != 0 && person_13->club != 0 && ((club_job_2 = person_13->club_job) == 11 || club_job_2 == 12 || club_job_2 == 13 || club_job_2 == 15) && (contract = (s8 *)contract_manager_2->find_contract(person_13)) != 0 && (contract[73] != 0 || contract[32] == 0))) {
                                    if (is_human_club(club) == 0 || person_13->club_job == 5) {
                                        candidate_score_2 = rate_manager_candidate(person_13, club, 0, 5);
                                        if (candidate_score_2 > best_candidate_score) {
                                            *(s32 *)((u8 *)&vacancy_record + 6) = count_3;
                                            *(s32 *)((u8 *)&vacancy_record + 18) = best_candidate_score;
                                            best_candidate_score = candidate_score_2;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                person_count_5 = person_count;
                count_3++;
                person_13++;
                *(s32 *)text += 79;
            } while (count_3 < person_count_5);
            value_10 = -1;
        }
        if (*(s32 *)((u8 *)&vacancy_record + 6) == value_10) {
            assistant_manager = club->assistant_manager;
            value_3 = 1;
            if (assistant_manager != 0) {
                *(s32 *)((u8 *)&vacancy_record + 6) = assistant_manager->id;
            } else {
                coache = club->coaches[0];
                if (coache != 0) {
                    *(s32 *)((u8 *)&vacancy_record + 6) = coache->id;
                } else {
                    count_2 = (s32)previous_manager;
                    while (1) {
                        while (1) {
                            if (value_3 != 0) {
                                count_2 = person_count - 17;
                                value_3 = 0;
                                *(s32 *)text = count_2;
                                *(s32 *)((u8 *)&vacancy_record + 6) = count_2;
                            } else {
                                count_2--;
                                if (count_2 < 0) {
                                    count_2 = person_count - 16;
                                }
                                if (count_2 != *(s32 *)text) {
                                    *(s32 *)((u8 *)&vacancy_record + 6) = count_2;
                                } else {
                                    if (is_youth_national_team(club) != 0) {
                                        result = print_to_text(text_buffer, open_manager_vacancy_text_1, club->name);
                                        return result;
                                    }
                                    result = print_to_text(text_buffer, open_manager_vacancy_text_2, club->name);
                                    return result;
                                }
                            }
                            if ((s8)(((PersonContractIndex *)person_contract_index)[count_2].retirement_flags & 48) != 0) {
                                *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                            } else if (count_2 >= person_count - 16) {
                                *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                            } else {
                                person_9 = persons;
                                person_8 = &person_9[count_2];
                                person_7 = person_8;
                                if (person_8->non_player != 0) {
                                    club_job = person_7->club_job;
                                    if (club_job == 0 || club_job == 11 || club_job == 12 || club_job == 5 || club_job == 8 || club_job == 15 || club_job == 7 || club_job == 6) {
                                        if (contract_manager_2->find_second_contract(person_7) != 0) {
                                            *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                                            continue;
                                        }
                                        if (((T *)this)->fn_0069fc60((s32)&persons[*(s32 *)((u8 *)&vacancy_record + 6)]) != 0) {
                                            *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                                            continue;
                                        }
                                        person_6 = &persons[*(s32 *)((u8 *)&vacancy_record + 6)];
                                        if (person_6->national_job_nation == 0 || person_6->national_job != 5) {
                                            break;
                                        }
                                    }
                                }
                                *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                            }
                        }
                        if (is_human_club(club) == 0) {
                            person_5 = &persons[*(s32 *)((u8 *)&vacancy_record + 6)];
                            club_4 = person_5->club;
                            if (club_4 != 0 && (((nation_2 = club_4->nation) != 0 && nation_2->league_selected != 0 && (division = club_4->division) != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0) || club_4->reputation > 0x1964) && person_5->club_job == 5) {
                                *(s32 *)((u8 *)&vacancy_record + 6) = -1;
                                continue;
                            }
                        }
                        *(s32 *)((u8 *)&vacancy_record + 18) = 100;
                        if (*(s32 *)((u8 *)&vacancy_record + 6) != -1) {
                            break;
                        }
                    }
                    ignore_absence = 0;
                }
            }
        }
        *(s8 *)((u8 *)&vacancy_record + 1) = 0;
        *(s8 *)&vacancy_record = 0;
        *(s32 *)((u8 *)&vacancy_record + 2) = -1;
        if (is_human_club(club) != 0 || club->reputation > 0x1194 && club->reputation > random_below(2000) + 0x1194) {
            person_count_4 = person_count;
            best_score = -0xf4240;
            *(s32 *)text = 0;
            if (person_count_4 > 0) {
                index_offset = 0;
                do {
                    random_roll_3 = random_below(person_count_4);
                    person_12 = persons;
                    person_11 = &person_12[random_roll_3];
                    person_10 = person_11;
                    if (person_11->non_player != 0 && previous_manager != person_10 && (s8)(*(s8 *)(index_offset + (s32)person_contract_index + 11) & 48) == 0 && ((T *)this)->would_accept_job((s32)person_10, (s32)club, 0x33333333, 0x40093333) != 0 && (person_10->id < person_count - 16 || person_10->classification != 0) && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_10->joined_club, (Person *)person_10->joined_club.leap) >= 150 && ((T *)this)->fn_0069fc60((s32)person_10) == 0) {
                        candidate_score = rate_manager_candidate(person_10, club, 0, 5);
                        if (candidate_score > best_score) {
                            *(s8 *)&vacancy_record = 1;
                            *(s32 *)((u8 *)&vacancy_record + 2) = person_10->id;
                            best_score = candidate_score;
                        }
                    }
                    person_count_4 = person_count;
                    person_index = *(s32 *)text + 1;
                    index_offset += 79;
                    *(s32 *)text = person_index;
                } while (person_index < person_count_4);
            }
            ignore_absence = 0;
        }
        threshold = person_count - 16;
        if (persons[*(s32 *)((u8 *)&vacancy_record + 6)].id >= threshold && (s32)previous_manager != ignore_absence && previous_manager->id < threshold) {
            add_disliked_club(previous_manager, club, 1);
        }
        *(Words2 *)text = *(Words2 *)&game_start_date;
        day = *(s32 *)text;
        record_year = *(u16 *)&text[2];
        game_year_2 = game_year;
        if ((record_year > game_year_2 || record_year >= game_year_2 && (s16)day > game_date.day != ignore_absence) && is_youth_national_team(club) == 0) {
            *(s16 *)((u8 *)&vacancy_record + 32) = game_start_year;
            vacancy_day = random_below(7) + *(s32 *)&game_start_date + 1;
            *(s16 *)((u8 *)&vacancy_record + 30) = vacancy_day;
            if (vacancy_day > 364) {
                random_roll_2 = random_below(5);
                *(s16 *)((u8 *)&vacancy_record + 32) += 1;
                *(s16 *)((u8 *)&vacancy_record + 30) = random_roll_2;
            }
            *(s16 *)((u8 *)&vacancy_record + 24) = *(s16 *)((u8 *)&vacancy_record + 32);
            *(s16 *)((u8 *)&vacancy_record + 22) = random_below(7) + *(s32 *)((u8 *)&vacancy_record + 30) + 1;
            if (random_below(200) == 0) {
                *(s16 *)((u8 *)&vacancy_record + 22) += random_below(20);
            }
        } else {
            *(s16 *)((u8 *)&vacancy_record + 32) = game_year;
            start_day = random_below(3) + *(s32 *)&game_date + 1;
            *(s16 *)((u8 *)&vacancy_record + 30) = start_day;
            if (start_day > 364) {
                random_roll = random_below(5);
                *(s16 *)((u8 *)&vacancy_record + 32) += 1;
                *(s16 *)((u8 *)&vacancy_record + 30) = random_roll;
            }
            *(s16 *)((u8 *)&vacancy_record + 24) = *(s16 *)((u8 *)&vacancy_record + 32);
            club_3 = persons[*(s32 *)((u8 *)&vacancy_record + 6)].club;
            if ((s32)club_3 != ignore_absence && is_managed_by_human(club_3, ignore_absence, 1, (Person *)ignore_absence, ignore_absence) != 0) {
                person_4 = persons;
                person_3 = &person_4[*(s32 *)((u8 *)&vacancy_record + 6)];
                person_2 = person_3;
                if (person_3->club_job != 5) {
                    announce_job_change(person_2, club);
                    *(s16 *)((u8 *)&vacancy_record + 22) = random_below(5) + *(s32 *)((u8 *)&vacancy_record + 30) + 10;
                }
            }
            if ((s32)previous_manager != ignore_absence && previous_manager->id >= person_count - 16) {
                *(s16 *)((u8 *)&vacancy_record + 22) = random_below(5) + *(s32 *)((u8 *)&vacancy_record + 30) + 7;
            } else {
                *(s16 *)((u8 *)&vacancy_record + 22) = random_below(5) + *(s32 *)((u8 *)&vacancy_record + 30) + 4;
            }
            if (random_below(500) == 0) {
                *(s16 *)((u8 *)&vacancy_record + 22) += random_below(20);
            }
        }
        if (*(s16 *)((u8 *)&vacancy_record + 22) > 364) {
            wait_weeks = random_below(5) + 4;
            *(s16 *)((u8 *)&vacancy_record + 24) += 1;
            *(s16 *)((u8 *)&vacancy_record + 22) = wait_weeks;
        }
        vacancies = this->vacancies;
        list_node = vacancies->current_node;
        vacancies->append_item((u32)&vacancy_record, 38);
        this->vacancies->current_node = list_node;
        acting_manager = get_acting_manager(club);
        result = (s32)acting_manager;
        if (acting_manager == 0) {
            result = is_in_running_competition(club);
            if (result != 0) {
                is_human_club_2 = is_human_club(club);
                result = is_human_club_2;
                if (is_human_club_2 == 0) {
                    person_count_3 = person_count;
                    result = person_count_3;
                    count = person_count_3 - 16;
                    if (count < person_count_3) {
                        do {
                            person = &persons[count];
                            if (person->classification != 0 && human_managers->get_holiday_value(person) != 0 && human_managers->get_match_option(1, person) != 0) {
                                club_2 = person->club;
                                if (club_2 == 0 || club_2->reputation < club->reputation) {
                                    apply_for_vacancy(club, person);
                                }
                            }
                            person_count_2 = person_count;
                            result = person_count_2;
                            count++;
                        } while (count < person_count_2);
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
    s8 fn_0069fc60(s32);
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
        if (person->non_player != 0 && (index < person_count - 16 || person->classification != 0) && excluded != person && (s8)(((PersonContractIndex *)person_contract_index)[index].retirement_flags & 48) == 0 && contract_manager_2->find_second_contract(person) == 0 && ((T *)this)->fn_0069fc60((s32)person) == 0) {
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
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 result;
    LinkedList *vacancies;
    s32 item;
    s32 value_9;
    s32 person_id;
    s32 value_11;
    s32 club_history_2;
    s32 history_item;
    s32 vacancies_2;
    s32 vacancies_3;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    NonPlayer *non_player_3;
    double number;
    s32 value_12;
    char *text;
    s32 club_offset;
    char *text_2;
    s32 club_offset_2;
    s32 value_15;
    char *text_3;
    s32 club_offset_3;
    s32 value_17;
    char *text_4;
    s32 club_offset_4;
    s32 value_19;
    char *text_5;
    s32 club_offset_5;
    Club *club_2;
    s32 board_confidence;
    s32 value_22;
    char *text_6;
    s32 club_offset_6;
    s32 value_24;
    char *text_7;
    s32 club_offset_7;
    s8 loyalty;
    Held16x1e o_frame_c;
    if (person->club != 0 && random_below(4) != 0) {
        if (is_human_club(club) == 0) {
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
            club_2 = person->club;
            text_5 = (char *)this->club_records;
            club_offset_5 = club_2->id * 73;
            board_confidence = ((ClubBoardStanding *)(club_offset_5 + (s32)text_5))->confidence_rating;
            value_19 = club_offset_5 + (s32)text_5 + 6;
            if (club_2->reputation > club->reputation) {
                value = board_confidence;
                *(s16 *)value_19 = (s32)((double)value * 0.9);
                club_offset_7 = person->club->id * 73;
                text_7 = (char *)this->club_records;
                value_24 = club_offset_7 + (s32)text_7 + 8;
                value_2 = ((ClubBoardStanding *)(club_offset_7 + (s32)text_7))->field_8;
                *(s16 *)value_24 = (s32)((double)value_2 * 0.75);
                club_offset_6 = person->club->id * 73;
                text_6 = (char *)this->club_records;
                value_22 = club_offset_6 + (s32)text_6 + 10;
                value_3 = ((ClubBoardStanding *)(club_offset_6 + (s32)text_6))->field_a;
                *(s16 *)value_22 = (s32)((double)value_3 * 0.9);
                club_offset_2 = person->club->id * 73;
                text_2 = (char *)this->club_records;
                value_12 = club_offset_2 + (s32)text_2 + 12;
                value_7 = ((ClubBoardStanding *)(club_offset_2 + (s32)text_2))->field_c;
                number = (double)value_7 * 0.9;
            } else {
                value_4 = board_confidence;
                *(s16 *)value_19 = (s32)((double)value_4 * 0.975);
                club_offset_4 = person->club->id * 73;
                text_4 = (char *)this->club_records;
                value_17 = club_offset_4 + (s32)text_4 + 8;
                value_5 = ((ClubBoardStanding *)(club_offset_4 + (s32)text_4))->field_8;
                *(s16 *)value_17 = (s32)((double)value_5 * 0.95);
                club_offset_3 = person->club->id * 73;
                text_3 = (char *)this->club_records;
                value_15 = club_offset_3 + (s32)text_3 + 10;
                value_6 = ((ClubBoardStanding *)(club_offset_3 + (s32)text_3))->field_a;
                *(s16 *)value_15 = (s32)((double)value_6 * 0.975);
                club_offset = person->club->id * 73;
                text = (char *)this->club_records;
                value_12 = club_offset + (s32)text + 12;
                value_8 = ((ClubBoardStanding *)(club_offset + (s32)text))->field_c;
                number = (double)value_8 * 0.975;
            }
            *(s16 *)value_12 = (s32)number;
            *(s32 *)((u8 *)&o_frame_c + 2) = *(s32 *)((u8 *)&o_frame_c + 6);
            if (*(s8 *)&o_frame_c == 0) {
                *(s8 *)&o_frame_c = 1;
            }
            ((ClubRecords2 *)((s32)&this->club_records[person->club->id] + 32))->copy_date(&game_date);
        }
    }
    if (person->id >= person_count - 16) {
        non_player_3 = person->non_player;
        if (non_player_3->home_reputation < 1500) {
            non_player_3->home_reputation = 1500;
        }
        non_player_2 = person->non_player;
        if (non_player_2->current_reputation < 1250) {
            non_player_2->current_reputation = 1250;
        }
        non_player = person->non_player;
        if (non_player->world_reputation < 250) {
            non_player->world_reputation = 250;
        }
    }
    if (person->non_player != 0) {
        result = rate_manager_candidate(person, club, 0, 5);
    } else {
        result = -0x3d090;
    }
    vacancies_3 = 0;
    this->vacancies->current_node = this->vacancies->head_node;
    if (this->vacancies->item_count > 0) {
        while (1) {
            item = this->vacancies->next_item();
            if (item == 0) {
                REPORT_ERROR(manager_manager_source, 0x307e);
                return;
            }
            if (*(s32 *)(item + 14) != club->id) {
                vacancies_3++;
                if (vacancies_3 >= this->vacancies->item_count) {
                    break;
                }
            } else {
                memcpy((s32 *)&o_frame_c, (s32 *)item, 38);
                goto otherwise;
            }
        }
    }
    open_manager_vacancy(club, 0);
    vacancies_2 = 0;
    this->vacancies->current_node = this->vacancies->head_node;
    if (this->vacancies->item_count > 0) {
        while (1) {
            item = this->vacancies->next_item();
            if (item == 0) {
                REPORT_ERROR(manager_manager_source, 0x3099);
                return;
            }
            if (*(s32 *)(item + 14) != club->id) {
                vacancies_2++;
                if (vacancies_2 >= this->vacancies->item_count) {
                    break;
                }
            } else {
                memcpy((s32 *)&o_frame_c, (s32 *)item, 38);
                goto otherwise;
            }
        }
    }
    REPORT_ERROR(manager_manager_source, 0x30a8);
    return;
otherwise:;
    if (*(s32 *)(item + 10) == person->id) {
        club_history_2 = (s32)staff_records->get_club_history(club, 0);
        if (club_history_2 != 0) {
            *(s32 *)(club_history_2 + 10) = (s32)((LinkedList *)club_history_2)->tail_node;
            history_item = (s32)((LinkedList *)club_history_2)->previous_item();
            value_11 = 0;
            if (history_item != 0) {
                do {
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)history_item, (Person *)((Date *)history_item)->leap) < 180 && *(s8 *)(history_item + 8) == -106 && *(s32 *)(history_item + 9) == person->id) {
                        value_11 = 1;
                        goto go_on;
                    }
                    history_item = (s32)((LinkedList *)club_history_2)->previous_item();
                } while (history_item != 0);
                value_11 = 0;
            }
        go_on:;
            ((CompScreens *)club_history_2)->delete_all_items();
            delete_object(club_history_2);
            if ((s8)value_11 != 0) {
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
    value_9 = result;
    if (value_9 > *(s32 *)((u8 *)&o_frame_c + 18)) {
        person_id = person->id;
        if (person_id == 0 != *(s32 *)(item + 6)) {
            vacancies = this->vacancies;
            *(s32 *)((u8 *)&o_frame_c + 6) = person_id;
            *(s32 *)((u8 *)&o_frame_c + 18) = value_9;
            vacancies->remove_matching_item((char *)item);
            this->vacancies->append_item((u32)&o_frame_c, 38);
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
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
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
    double values[1];
    double values_2[1];
    s32 language_level;
    s32 value;
    s32 world_reputation_2;
    s32 world_reputation_3;
    s32 club_reputation;
    s32 world_reputation_4;
    s32 world_reputation_5;
    s32 world_reputation_6;
    s32 world_reputation_7;
    double values_3[1];
    double values_4[1];
    double values_5[1];
    s32 value_9;
    s32 value_10;
    Nation *nation;
    s8 state_of_development;
    Nation *nation_2;
    s32 state_of_development_2;
    Nation *value_12;
    Nation *nation_3;
    s32 national_job_nation_2;
    Club *club_2;
    Nation *nation_4;
    s32 value_14;
    u8 national_job_2;
    u8 club_job_2;
    Competition *division;
    Club *club_3;
    NonPlayer *non_player;
    s16 club_reputation_2;
    NonPlayer *non_player_2;
    Club *club_4;
    Nation *nation_5;
    s16 reputation_seen_by;
    Nation *nation_6;
    double number;
    double number_2;
    s32 reputation_seen_by_2;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    NonPlayer *non_player_3;
    double reputation_seen_by_5;
    double reputation_seen_by_3;
    s8 motivating;
    NonPlayer *non_player_4;
    s8 man_handling;
    s8 judging_potential;
    s8 judgement;
    s8 coaching;
    NonPlayer *non_player_5;
    NonPlayer *non_player_6;
    double number_11;
    double number_12;
    s32 value_18;
    s32 value_19;
    s32 ability_gap;
    double number_13;
    s8 year_of_birth_2;
    double reputation_seen_by_4;
    s32 attacking_gap;
    s8 coaching_goalkeepers;
    double number_15;
    s32 value_23;
    s8 value_24;
    s8 league_standard;
    Nation *nation_7;
    Club *club_5;
    Nation *nation_8;
    s16 club_reputation_3;
    double number_16;
    s32 reputation_gap;
    double number_17;
    double number_18;
    double number_19;
    double number_20;
    u32 value_27;
    u32 value_28;
    if (person->non_player != 0) {
        if (chairman == 0 || chairman->non_player == 0) {
            chairman = (Person *)((s32)club->chairman);
            if (chairman == 0 || chairman->non_player == 0) {
                chairman = 0;
            }
        }
        year_of_birth_2 = *(s8 *)&person->year_of_birth;
        club_job_2 = person->club_job;
        if (club_job_2 != 0) {
            value_14 = club_job_2;
        } else {
            national_job_2 = person->national_job;
            value_14 = national_job_2;
            if (national_job_2 == 0) {
                value_14 = 11;
            }
        }
        if (chairman != 0) {
            reputation_seen_by_2 = get_reputation_seen_by(person, chairman, 1);
        } else {
            Held10t29 held10t29;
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
            *(s32 *)((u8 *)&held10t29 + 26) = (s32)club->nation;
            *(s32 *)((u8 *)&held10t29 + 105) = 0;
            *(s32 *)((u8 *)&held10t29 + 97) = 0;
            *(s32 *)((u8 *)&held10t29 + 30) = 0;
            *(s32 *)((u8 *)&held10t29 + 57) = (s32)club;
            *(s32 *)&held10t29 = 0;
            reputation_seen_by_2 = get_reputation_seen_by(person, (Person *)&held10t29, 1);
        }
        non_player_3 = person->non_player;
        if (non_player_3 != 0 && ((s8)value_14 == 12 || (s8)value_14 == 5) && club->reputation > 0x109a) {
            reputation_seen_by_2 = non_player_3->current_ability * 25 + reputation_seen_by_2;
            if (non_player_3->world_reputation > 3250) {
                reputation_seen_by_2 = non_player_3->potential_ability * 5 + reputation_seen_by_2;
            }
        }
        if ((s32)person->club == (s32)club) {
            if (person->id >= person_count - 16) {
                reputation_seen_by_2 += 100;
            } else {
                reputation_seen_by_2 += person->loyalty * person->loyalty;
            }
        }
        if (does_club_favour_person(person, club) != 0) {
            reputation_seen_by_5 = (double)reputation_seen_by_2;
            values[0] = reputation_seen_by_5;
            number_8 = reputation_seen_by_5 * 1.1;
            values_5[0] = values[0] + 2000.0;
            if (number_8 <= values_5[0]) {
                number_8 = values_5[0];
                reputation_seen_by_2 = (s32)number_8;
            } else {
                reputation_seen_by_2 = (s32)number_8;
            }
        } else if (does_club_dislike_person(person, club) != 0) {
            number_8 = (double)reputation_seen_by_2 * 0.25;
            reputation_seen_by_2 = (s32)number_8;
        }
        if (is_favourite_person_of(person, chairman) != 0) {
            reputation_seen_by_3 = (double)reputation_seen_by_2;
            values_2[0] = reputation_seen_by_3;
            number_7 = reputation_seen_by_3 * 1.1;
            values_4[0] = values_2[0] + 2000.0;
            if (number_7 <= values_4[0]) {
                number_7 = values_4[0];
                reputation_seen_by_2 = (s32)number_7;
            } else {
                reputation_seen_by_2 = (s32)number_7;
            }
        } else if (is_disliked_person_of(person, chairman) != 0) {
            number_7 = (double)reputation_seen_by_2 * 0.25;
            reputation_seen_by_2 = (s32)number_7;
        }
        value_28 = job - 5;
        switch ((s32)value_28) {
        case 0:
        case 7:
            if (person->id < person_count - 16) {
                value_27 = (s8)value_14 - 5;
                switch ((s32)value_27) {
                case 7:
                    break;
                case 11:
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        if (club->reputation > 0x1676) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                    }
                    goto go_on_4;
                case 8:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.6);
                        if (club->reputation > 0x1676) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                        goto go_on_4;
                    }
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                    goto go_on_4;
                case 1:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.6);
                        if (club->reputation > 0x1676) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                        goto go_on_4;
                    }
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                    goto go_on_4;
                case 2:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.3);
                        if (club->reputation > 0x1482) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                        goto go_on_4;
                    }
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.5);
                    goto go_on_4;
                case 10:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.4);
                        if (club->reputation > 0x1676) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                        goto go_on_4;
                    }
                    goto otherwise_4;
                case 3:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.475);
                        if (club->reputation > 0x1482) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                        goto go_on_4;
                    }
                    goto otherwise_4;
                case 6:
                    if ((s32)person->club != (s32)club && (s32)person->national_job_nation != (s32)club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                        if (club->reputation > 0x1482) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                        goto go_on_4;
                    }
                    break;
                case 4:
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.2);
                    if (club->reputation > 3250) {
                        reputation_seen_by_2 = -0x2710;
                        return reputation_seen_by_2;
                    }
                    goto go_on_4;
                default:
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.001);
                    if (club->reputation <= 0x1676) {
                        goto go_on_4;
                    }
                    reputation_seen_by_2 = -0x2710;
                    return reputation_seen_by_2;
                case 0:
                    goto go_on_4;
                }
                reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.95);
                goto go_on_4;
                otherwise_4:;
                reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.6);
                go_on_4:;
                if (year_of_birth_2 > 59) {
                    if (is_human_club(club) != 0 && club->reputation > 0x1b58) {
                        number_13 = (double)reputation_seen_by_2 * 0.875;
                        reputation_seen_by_2 = (s32)number_13;
                    } else {
                        reputation_seen_by_4 = (double)reputation_seen_by_2;
                        if (club->reputation > 0x1c52) {
                            number_13 = reputation_seen_by_4 * 0.9;
                            reputation_seen_by_2 = (s32)number_13;
                        } else {
                            number_13 = reputation_seen_by_4 * 0.95;
                            reputation_seen_by_2 = (s32)number_13;
                        }
                    }
                } else if (year_of_birth_2 < 38 && person->non_player->world_reputation < 0x109a) {
                    number_13 = ((double)year_of_birth_2 * 0.05 - 0.95) * (double)reputation_seen_by_2;
                    reputation_seen_by_2 = (s32)number_13;
                }
                if (year_of_birth_2 < 45 && club->reputation < 0x1b58) {
                    value_19 = 50;
                    ability_gap = person->non_player->potential_ability - person->non_player->current_ability;
                    if (ability_gap <= 50) {
                        value_19 = ability_gap;
                    }
                    if (chairman != 0) {
                        value_18 = chairman->non_player->patience;
                    } else {
                        value_18 = 10;
                    }
                    reputation_seen_by_2 += (s32)(pow((double)value_19, 2.0) * (double)value_18 * 0.1);
                }
                if (chairman != 0) {
                    non_player_5 = person->non_player;
                    non_player_6 = chairman->non_player;
                    attacking_gap = non_player_6->attacking - non_player_5->attacking;
                    number_11 = 1.25 - (double)non_player_6->interference * 0.025;
                    number_12 = number_11 * 100.0;
                    values_3[0] = number_11 * 150.0;
                    reputation_seen_by_2 = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)attacking_gap) / number_12) * (double)(s32)((double)reputation_seen_by_2 * 1.5)) * (1.0 - fabs((double)(non_player_6->coaching_technique - non_player_5->coaching_technique)) / (number_11 * 250.0))) * (1.0 - fabs((double)(non_player_6->directness - non_player_5->directness)) / number_12)) * (1.0 - fabs((double)(non_player_6->discipline - non_player_5->discipline)) / values_3[0])) * (1.0 - fabs((double)(non_player_6->free_roles - non_player_5->free_roles)) / values_3[0])) * (1.0 - fabs((double)(non_player_6->marking - non_player_5->marking)) / (number_11 * 300.0))) * (1.0 - fabs((double)(non_player_6->offside - non_player_5->offside)) / (number_11 * 300.0))) * (1.0 - fabs((double)(non_player_6->pressing - non_player_5->pressing)) / (number_11 * 200.0))) * (1.0 - fabs((double)(non_player_6->youngsters - non_player_5->youngsters)) / values_3[0]));
                }
                non_player_4 = person->non_player;
                coaching_goalkeepers = non_player_4->coaching_goalkeepers;
                coaching = non_player_4->coaching;
                judgement = non_player_4->judgement;
                judging_potential = non_player_4->judging_potential;
                man_handling = non_player_4->man_handling;
                motivating = non_player_4->motivating;
                club_reputation_3 = club->reputation;
                if (club_reputation_3 > 0x1c52) {
                    number_15 = (double)non_player_4->tactics * 0.008;
                } else if (club_reputation_3 > 0x1676) {
                    number_15 = (double)non_player_4->tactics * 0.004;
                } else {
                    number_15 = (double)non_player_4->tactics * 0.002;
                }
                value_12 = (Nation *)(person->professionalism - 10);
                number_6 = (double)(s32)((double)(s32)((double)(s32)(((double)(person->loyalty - 10) * 0.005 + 1.0) * (double)(s32)((number_15 + 1.0) * (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)coaching_goalkeepers * 0.0008333333333333334 + 1.0) * (double)reputation_seen_by_2) * ((double)coaching * 0.0008333333333333334 + 1.0)) * ((double)judgement * 0.002 + 1.0)) * ((double)judging_potential * 0.002 + 1.0)) * ((double)man_handling * 0.002 + 1.0)) * ((double)motivating * 0.002 + 1.0)))) * ((double)(person->determination - 10) * 0.005 + 1.0)) * ((double)(person->pressure - 10) * 0.005 + 1.0));
                number_4 = (double)(s32)value_12 * 0.005;
                goto go_on_6;
            }
            goto go_on_7;
        default:
            reputation_seen_by_2 = -0x2710;
            return reputation_seen_by_2;
        case 1:
        case 2:
        case 8:
        case 9:
            if (chairman != 0) {
                reputation_seen_by_2 = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(chairman->non_player->attacking - person->non_player->attacking)) * 0.006666666666666667) * (double)(s32)((double)reputation_seen_by_2 * 1.5)) * (1.0 - fabs((double)(chairman->non_player->coaching_technique - person->non_player->coaching_technique)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->directness - person->non_player->directness)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->discipline - person->non_player->discipline)) * 0.0044444444444444444)) * (1.0 - fabs((double)(chairman->non_player->free_roles - person->non_player->free_roles)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->marking - person->non_player->marking)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->offside - person->non_player->offside)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->pressing - person->non_player->pressing)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->youngsters - person->non_player->youngsters)) * 0.004));
            }
            value_12 = (Nation *)(person->professionalism - 10);
            number_6 = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)person->non_player->coaching_goalkeepers * 0.002 + 1.0) * (double)reputation_seen_by_2) * ((double)person->non_player->coaching * 0.002 + 1.0)) * ((double)person->non_player->judgement * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->judging_potential * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->man_handling * 0.0006666666666666666 + 1.0)) * ((double)person->non_player->motivating * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->tactics * 0.002 + 1.0)) * ((double)(person->loyalty - 10) * 0.005 + 1.0)) * ((double)(person->determination - 10) * 0.005 + 1.0)) * ((double)(person->pressure - 10) * 0.005 + 1.0));
            number_4 = (double)(s32)value_12 * 0.005;
            goto go_on_6;
        case 3:
        case 10:
            if (chairman != 0) {
                reputation_seen_by_2 = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(chairman->non_player->attacking - person->non_player->attacking)) * 0.006666666666666667) * (double)(s32)((double)reputation_seen_by_2 * 1.5)) * (1.0 - fabs((double)(chairman->non_player->coaching_technique - person->non_player->coaching_technique)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->directness - person->non_player->directness)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->discipline - person->non_player->discipline)) * 0.0044444444444444444)) * (1.0 - fabs((double)(chairman->non_player->free_roles - person->non_player->free_roles)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->marking - person->non_player->marking)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->offside - person->non_player->offside)) * 0.01)) * (1.0 - fabs((double)(chairman->non_player->pressing - person->non_player->pressing)) * 0.006666666666666667)) * (1.0 - fabs((double)(chairman->non_player->youngsters - person->non_player->youngsters)) * 0.004));
            }
            value_12 = (Nation *)(person->professionalism - 10);
            number_6 = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)person->non_player->coaching_goalkeepers * 0.005 + 1.0) * (double)reputation_seen_by_2) * ((double)person->non_player->coaching * 0.005 + 1.0)) * ((double)person->non_player->judgement * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->judging_potential * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->man_handling * 0.0013333333333333333 + 1.0)) * ((double)person->non_player->motivating * 0.0008333333333333334 + 1.0)) * ((double)person->non_player->tactics * 0.004 + 1.0)) * ((double)(person->loyalty - 10) * 0.02 + 1.0)) * ((double)(person->determination - 10) * 0.02 + 1.0)) * ((double)(person->pressure - 10) * 0.02 + 1.0));
            number_5 = (double)(s32)value_12;
            break;
        case 4:
            if (chairman != 0) {
                reputation_seen_by_2 = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(chairman->non_player->attacking - person->non_player->attacking)) * 0.002) * (double)(s32)((double)reputation_seen_by_2 * 1.5)) * (1.0 - fabs((double)(chairman->non_player->coaching_technique - person->non_player->coaching_technique)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->directness - person->non_player->directness)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->discipline - person->non_player->discipline)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->free_roles - person->non_player->free_roles)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->marking - person->non_player->marking)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->offside - person->non_player->offside)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->pressing - person->non_player->pressing)) * 0.002)) * (1.0 - fabs((double)(chairman->non_player->youngsters - person->non_player->youngsters)) * 0.002));
            }
            value_12 = (Nation *)(person->professionalism - 10);
            number_6 = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)person->non_player->judgement * 0.005 + 1.0) * (double)reputation_seen_by_2) * ((double)person->non_player->judging_potential * 0.005 + 1.0)) * ((double)(person->loyalty - 10) * 0.002 + 1.0)) * ((double)(person->determination - 10) * 0.002 + 1.0)) * ((double)(person->pressure - 10) * 0.002 + 1.0));
            number_4 = (double)(s32)value_12 * 0.002;
            goto go_on_6;
        case 5:
            value_12 = (Nation *)(person->professionalism - 10);
            number_6 = (double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)person->non_player->physiotherapy * 0.01 + 1.0) * (double)reputation_seen_by_2) * ((double)(person->loyalty - 10) * 0.02 + 1.0)) * ((double)(person->determination - 10) * 0.02 + 1.0)) * ((double)(person->pressure - 10) * 0.02 + 1.0));
            number_5 = (double)(s32)value_12;
            break;
        }
        number_4 = number_5 * 0.02;
        go_on_6:;
        reputation_seen_by_2 = (s32)(number_6 * (number_4 + 1.0));
        go_on_7:;
        club_2 = person->club;
        if (club_2 != 0) {
            nation_3 = club_2->nation;
            if (nation_3 == club->nation) {
                goto go_on_8;
            }
        }
        national_job_nation_2 = (s32)person->national_job_nation;
        if (national_job_nation_2 != 0) {
            nation_3 = (Nation *)*(s32 *)(national_job_nation_2 + 83);
            if (nation_3 == club->nation) {
                goto go_on_8;
            }
        }
        nation_3 = person->nation;
        if (nation_3 != 0) {
            go_on_8:;
            value_12 = nation_3;
        }
        if (club->reputation > 0x128e) {
            nation_8 = club->nation;
            if (nation_8 != 0 && person->nation != 0 && is_foreign_player(person, nation_8, 1) != 0) {
                club_5 = person->club;
                if (club_5 == 0 || club_5->nation != club->nation) {
                    value_23 = (s32)&club->nation->league_standard;
                    value_24 = person->nation->league_standard;
                    if (club_5 != 0) {
                        nation_7 = club_5->nation;
                        if (nation_7 != 0) {
                            league_standard = nation_7->league_standard;
                            if (league_standard > value_24) {
                                value_24 = league_standard;
                            }
                        }
                        if (club_5 != 0 && club_5->reputation >= 0x1a5e) {
                            goto go_on_10;
                        }
                    }
                    if (value_24 < *(s8 *)value_23) {
                        value_9 = value_24 - *(s8 *)value_23;
                        number_3 = (double)value_9 * 0.025 + 1.0;
                        if (number_3 < 0.75) {
                            number_3 = 0.75;
                        }
                        if ((s8)value_14 != 12 && (s8)value_14 != 5) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * number_3);
                    }
                }
            }
        }
        go_on_10:;
        if (is_human_club(club) != 0) {
            nation_6 = club->nation;
            if (person->nation == nation_6) {
                value_10 = reputation_seen_by_2 + 2000;
                number_2 = (double)reputation_seen_by_2 * 1.2;
                number = (double)value_10;
                if (number_2 <= number) {
                    number_2 = number;
                }
            } else if (is_foreign_player(person, nation_6, 1) == 0) {
                club_reputation = club->reputation;
                number_2 = (0.75 - (double)club_reputation * 2.5e-05) * (double)reputation_seen_by_2;
            } else {
                number_2 = (double)reputation_seen_by_2 * 0.35;
            }
            reputation_seen_by_2 = (s32)number_2;
            if (club->reputation > 0x186a) {
                if ((s8)value_14 != 12 && (s8)value_14 != 5) {
                    value = person->non_player->world_reputation;
                    number_20 = (double)value * 2.5e-05 + 0.5;
                } else if (is_foreign_player(person, club->nation, 1) != 0) {
                    world_reputation_2 = person->non_player->world_reputation;
                    number_20 = (double)world_reputation_2 * 5e-05 + 0.5;
                } else {
                    world_reputation_3 = person->non_player->world_reputation;
                    number_20 = (double)world_reputation_3 * 2.5e-05 + 0.75;
                }
                reputation_seen_by_2 = (s32)(number_20 * (double)reputation_seen_by_2);
            }
            if (person->id >= person_count - 16) {
                reputation_seen_by = get_reputation_seen_by(person, chairman, 1);
                if (reputation_seen_by < 0x109a) {
                    reputation_seen_by_2 = 0;
                } else if (reputation_seen_by < 0x1a5e) {
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                }
                if (reputation_seen_by < 0x1c52 && date_later((u32)&Date(23, 6, 2003, -1), (u32)&game_date) != 0) {
                    number_16 = (double)reputation_seen_by_2 * 0.75;
                    reputation_seen_by_2 = (s32)number_16;
                }
            }
        } else {
            club_reputation_2 = club->reputation;
            if (club_reputation_2 > 0x1c52 && club->division != 0) {
                nation_5 = club->nation;
                if (nation_5 != 0 && nation_5->league_standard > 10) {
                    club_4 = person->club;
                    if (club_4 != 0) {
                        reputation_gap = club_4->reputation - club_reputation_2;
                    } else {
                        non_player_2 = person->non_player;
                        if (non_player_2 == 0) {
                            reputation_seen_by_2 = -0x2710;
                            return reputation_seen_by_2;
                        }
                        reputation_gap = non_player_2->world_reputation - club_reputation_2;
                    }
                    reputation_seen_by_2 += (s16)(s32)((double)reputation_gap * 0.15);
                    if (club_reputation_2 > 0x203a) {
                        non_player = person->non_player;
                        if (non_player != 0 && non_player->world_reputation < 0x109a) {
                            if (is_foreign_player(person, club->nation, 1) != 0) {
                                reputation_seen_by_2 = -0x2710;
                                return reputation_seen_by_2;
                            }
                            club_3 = person->club;
                            if (club_3 == 0) {
                                reputation_seen_by_2 = -0x2710;
                                return reputation_seen_by_2;
                            }
                            division = club_3->division;
                            if (division == 0 || division->reputation < club->division->reputation) {
                                reputation_seen_by_2 = -0x2710;
                                return reputation_seen_by_2;
                            }
                        }
                    }
                    if (job != 9) {
                        if ((s8)value_14 != 12 && (s8)value_14 != 5) {
                            world_reputation_5 = person->non_player->world_reputation;
                            number_18 = (double)world_reputation_5 * 2.5e-05;
                            number_17 = number_18 + 0.5;
                            number_16 = number_17 * (double)reputation_seen_by_2;
                            reputation_seen_by_2 = (s32)number_16;
                        } else if (is_foreign_player(person, club->nation, 1) != 0) {
                            world_reputation_6 = person->non_player->world_reputation;
                            number_19 = (double)world_reputation_6;
                            number_18 = number_19 * 5e-05;
                            number_17 = number_18 + 0.5;
                            number_16 = number_17 * (double)reputation_seen_by_2;
                            reputation_seen_by_2 = (s32)number_16;
                        } else {
                            world_reputation_4 = person->non_player->world_reputation;
                            number_17 = (double)world_reputation_4 * 2.5e-05 + 0.75;
                            number_16 = number_17 * (double)reputation_seen_by_2;
                            reputation_seen_by_2 = (s32)number_16;
                        }
                    }
                    goto go_on_14;
                }
            }
            if (is_foreign_player(person, club->nation, 1) != 0 && job != 9) {
                world_reputation_7 = person->non_player->world_reputation;
                number_19 = (double)world_reputation_7;
                number_18 = number_19 * 5e-05;
                number_17 = number_18 + 0.5;
                number_16 = number_17 * (double)reputation_seen_by_2;
                reputation_seen_by_2 = (s32)number_16;
            }
        }
        go_on_14:;
        nation_4 = club->nation;
        if (nation_4 != 0) {
            language_level = ((T *)player_stats)->get_language_level((s32)person, (s32)club, nation_4->first_language, 1);
            reputation_seen_by_2 = (s32)(((double)language_level * 0.05 + 0.5) * (double)reputation_seen_by_2);
        }
        if (value_12 != 0) {
            state_of_development_2 = value_12->state_of_development;
            switch (state_of_development_2) {
            default:
                reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.05);
                return reputation_seen_by_2;
            case 3:
                nation_2 = club->nation;
                if (nation_2 != 0) {
                    state_of_development = nation_2->state_of_development;
                    if (state_of_development != 1 && state_of_development != 2) {
                        return reputation_seen_by_2;
                    }
                } else {
                    return reputation_seen_by_2;
                }
                break;
            case 1:
                return reputation_seen_by_2;
            case 2:
                nation = club->nation;
                if (nation != 0 && nation->state_of_development == 1) {
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                    return reputation_seen_by_2;
                }
                return reputation_seen_by_2;
            }
        }
        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.25);
        return reputation_seen_by_2;
    }
    reputation_seen_by_2 = -0x2710;
    return reputation_seen_by_2;
}

// fn_0069eb50 exact
u8 ManagerManager::is_club_in_crisis(Club *club)
{
    if (club != 0 && is_in_running_competition(club) != 0 && is_human_club(club) == 0) {
        s32 club_finances = (s32)finance_manager->get_club_finances(club);
        if (this->club_records[club->id].field_8 < 3000 && club_finances != 0 && *(s64 *)club_finances < 0) {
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
    if ((is_human_club(club) != 0 && (club_2 = (Club *)person->national_job_nation) != 0 && ((national_job_2 = person->national_job) == 5 || national_job_2 == 12)) || (is_human_club(club) == 0 && (club_2 = person->club) != 0)) {
        if (is_human_club(club) == 0 && ((club_job_2 = person->club_job) == 5 || club_job_2 == 12) && club_2 == person->club) {
            if ((nation_3 = club_2->nation) != 0 && nation_3->league_selected != 0 && (division = club_2->division) != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0) {
                open_manager_vacancy(club_2, person);
            }
        } else if (is_human_club(club) != 0 && !((national_job = person->national_job) != 5 && national_job != 12 || (s32)club_2 != (s32)person->national_job_nation || club_2->reputation <= 3500 || club_2->nation->continent != 0)) {
            open_manager_vacancy(club_2, person);
        }
        if (is_human_club(club) == 0) {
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
    if (is_human_club(club) == 0) {
        if (club_2 != 0 && club_2 == person->club) {
            u32 club_job_case = person->club_job - 5;
            switch ((s32)club_job_case) {
            case 10:
                if (person->player != 0) {
                    drop_extra_duty(person, club_2);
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
                    drop_extra_duty(person, club_2);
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
                    drop_extra_duty(person, club_2);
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
                    drop_extra_duty(person, club_2);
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
                    drop_extra_duty(person, club_2);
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
                    drop_extra_duty(person, club_2);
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
                    drop_extra_duty(person, club_2);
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
                    drop_extra_duty(person, club_2);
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
    if (is_human_club(club) != 0) {
        ((T *)&person->joined_nation)->copy_date((u32)frame.text, (u32)&game_date);
    } else {
        ((T *)&person->joined_club)->copy_date((u32)frame.text, (u32)&game_date);
    }
    club->manager = person;
    if (is_human_club(club) == 0) {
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
    if (is_human_club(club) == 0) {
        squad = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person_2 = *squad;
            if (person_2 != 0 && person_2->player != 0) {
                contract = contract_manager_2->find_contract(person_2);
                if (contract != 0) {
                    if ((s8)(*(s8 *)((s32)contract + 69) & 8) != 0) {
                        contract->clear_complaint(8);
                    }
                    if ((contract->field_45 & 512) != 0) {
                        contract->clear_complaint(512);
                    }
                    if ((contract->field_45 & 1024) != 0) {
                        contract->clear_complaint(1024);
                    }
                    if ((contract->field_45 & 0x2000) != 0) {
                        contract->clear_complaint(0x2000);
                    }
                    if ((contract->field_45 & 0x10000) != 0) {
                        contract->clear_complaint(0x10000);
                    }
                    if ((contract->field_45 & 0x80000) != 0) {
                        contract->clear_complaint(0x80000);
                    }
                    if ((contract->field_45 & 0x800000) != 0) {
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
    ((ClubBoardStanding *)base)[n].field_8 = (u16)value;
    n = *index;
    base = (char *)*self;
    ((ClubBoardStanding *)base)[n].field_c = (u16)value;
    n = *index;
    base = (char *)*self;
    ((ClubBoardStanding *)base)[n].field_a = (u16)value;
    return n * 73;
}

// fn_0069f810 exact
u8 ManagerManager::would_accept_job(Person *person, Club *club, double min_interest)
{
    double number;
    Club *club_2;
    Nation *nation;
    s16 value;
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
            if (is_human_club(club) != 0) {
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
                        if (squad_level > 0 && squad_level <= 3 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)contract + 37), contract->field_29) < 180 || contract->field_3f > 1 || contract->field_3e == 0 || *(s8 *)&person->year_of_birth < 35 && contract->happiness > 0 || person->nation != club->nation && club->reputation < 0x1c52 && person->club != club) {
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
                    if (is_human_club(club) != 0 && person->nation == club->nation) {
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
                            value = (s32)interest;
                        } else {
                            interest = (float)reputation_2 * 0.65;
                            value = (s32)interest;
                        }
                        if (value > 0x203a) {
                            value = 0x203a - (s32)((float)(value - 0x203a) * -1.1);
                        }
                        club_2 = person->club;
                        if (club_2 != 0) {
                            nation = club_2->nation;
                            if (nation != 0) {
                                number = (float)(nation->league_standard * club_2->reputation) * 0.05;
                            } else {
                                number = (float)club_2->reputation * 0.65;
                            }
                            s16 value_3 = (s32)number;
                            if (value_3 > 0x203a) {
                                value_3 = 0x203a - (s32)((float)(value_3 - 0x203a) * -1.1);
                            }
                            if (value > (s16)(person->loyalty * 25) + value_3 + 250) {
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
    bool fn_0069fc60(s32);
};

bool T::fn_0069fc60(s32 person)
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
    s32 fn_00945a60(s32, s32) throw();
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
    if (here::fn_00945a60((u32)text_buffer, (s32)clubs[club_index_2].name) != 0) {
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
    s32 fn_007875e0(s32);
};

void ManagerManager::send_player_exit_news(Person *person, Club *club, s16 flags)
{
    char text[8];
    if (person != 0 && club != 0 && ((T *)news_manager)->fn_007875e0((s32)club) != 0) {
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
    char *value;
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
        value = (char *)news->get_value(3);
        s32 club_index = news->get_value(4);
        s16 value_11 = news->get_value(5);
        {
            char player_text[400];
            format_name_by_indexes(first_club, second_club, value, player_text, 400, 1, person_index);
            if ((s16)(value_11 & 2048) != 0) {
                if ((s16)(value_11 & 512) != 0) {
                    format_text(text_buffer, player_exit_news_text_5, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                } else {
                    format_text(text_buffer, player_exit_news_text_6, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                }
            } else {
                if ((s16)(value_11 & 1024) != 0) {
                    format_text(text_buffer, player_exit_news_text_7, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                } else {
                    if ((s8)(value_11 & 1) != 0) {
                        format_text(text_buffer, player_exit_news_text_8, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                    } else {
                        if ((s16)(value_11 & 512) != 0) {
                            format_text(text_buffer, player_exit_news_text_9, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                        } else {
                            format_text(text_buffer, player_exit_news_text_10, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, player_text);
                        }
                    }
                }
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_club, second_club, value, 0) != 0) {
                comp_text->add_replacement(player_text, 2010, (s32)&persons[person_index]);
            }
        }
        comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    }
}

// fn_006a0e70 exact
struct OwnDay { s16 day; u16 year; s32 more; };
namespace here {
    s8 fn_00544410(s32, s8);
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
    s8 value;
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
                if (this->club_records[club->id].field_8 < this->club_records[club->id].confidence_rating - 500 && random_below(3) == 0) {
                    value = 2;
                } else {
                    if (this->club_records[club->id].field_a < this->club_records[club->id].confidence_rating - 500 && random_below(3) == 0) {
                        value = 1;
                    } else {
                        if (this->club_records[club->id].field_c < this->club_records[club->id].confidence_rating - 500 && random_below(3) == 0) {
                            value = random_below(5) != 0 ? 4 : 3;
                        } else {
                            value = 0;
                        }
                    }
                }
                ((NewsObject *)&news)->set_value(8, value);
                ((NewsObject *)&news)->set_value(9, is_second_kind);
                s32 result = random_below(10);
                non_player = manager->non_player;
                if (non_player != 0 && here::fn_00544410((s32)non_player, non_player->motivating) > 10) {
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
    char *value_11;
    Club *other_club_index;
    char *common_index;
    Club *second_index;
    Club *first_index;
    char *value_23;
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
            value_23 = (char *)news->get_value(7);
            s8 value_20 = news->get_value(8);
            s8 value_21 = news->get_value(9);
            s32 value_22 = news->get_value(10);
            s32 value_18 = news->get_value(11);
            {
                format_name_by_indexes(first_index, second_index, common_index, text, 400, 5, person_index_2);
                if (club_index_3 != -1) {
                    format_name_by_indexes((Club *)club_index_3, other_club_index_2, value_23, text_2, 400, 5, value_22);
                } else {
                    text_2[0] = 0;
                }
                {
                    print_to_text(out, string_format, clubs[club_index_2].short_name);
                    {
                        char out_2[100];
                        get_nation_adjective(clubs[club_index_2].nation, out_2, 100, 9);
                        if (value_21 == 1) {
                            if (is_human_club(&clubs[club_index_2]) != 0 && clubs[club_index_2].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_1, 100, 100, 100, out_2, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_2, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, 100, out, text);
                            }
                        } else {
                            if (value_20 == 0 && club_index_3 != 0 && value_18 == 0) {
                                format_text(text_buffer, board_statement_news_text_3, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, out, text);
                            }
                            if (is_human_club(&clubs[club_index_2]) != 0 && clubs[club_index_2].nation != 0) {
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
        s32 value = news->get_value(4);
        s32 club_index = news->get_value(5);
        other_club_index = (Club *)news->get_value(6);
        value_11 = (char *)news->get_value(7);
        s8 value_8 = news->get_value(8);
        s8 value_9 = news->get_value(9);
        s32 value_10 = news->get_value(10);
        s32 value_6 = news->get_value(11);
        {
            format_name_by_indexes(first_index_2, second_index_2, common_index_2, text, 400, 1, person_index);
            {
                print_to_text(out, string_format, clubs[value].name);
                {
                    char out_3[100];
                    get_nation_adjective(clubs[value].nation, out_3, 100, 9);
                    if (club_index != -1) {
                        format_name_by_indexes((Club *)club_index, other_club_index, value_11, text_2, 400, 1, value_10);
                    } else {
                        text_2[0] = 0;
                    }
                    if (value_9 == 1) {
                        if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                            format_text(text_buffer, board_statement_news_text_6, 100, 100, out_3, text);
                        } else {
                            switch (value_6) {
                            default:
                                format_text(text_buffer, board_statement_news_text_7, clubs[value].name_gender, clubs[value].name_gender, out, text);
                                break;
                            case 1:
                                format_text(text_buffer, board_statement_news_text_8, clubs[value].name_gender, clubs[value].name_gender, out, text);
                                break;
                            case 0:
                                format_text(text_buffer, board_statement_news_text_9, clubs[value].name_gender, clubs[value].name_gender, out, text, text);
                                break;
                            }
                        }
                    } else {
                        switch (value_8) {
                        case 4:
                            if (club_index != -1) {
                                format_text(text_buffer, board_statement_news_text_10, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_11, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_12, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                            }
                            break;
                        case 3:
                            if (club_index != -1) {
                                format_text(text_buffer, board_statement_news_text_13, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_14, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_15, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                            }
                            break;
                        case 1:
                            if (club_index != -1) {
                                format_text(text_buffer, board_statement_news_text_16, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_17, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_18, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                            }
                            break;
                        case 2:
                            if (club_index != -1) {
                                format_text(text_buffer, board_statement_news_text_19, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                break;
                            }
                            if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                format_text(text_buffer, board_statement_news_text_20, 100, 100, 100, out_3, text);
                            } else {
                                format_text(text_buffer, board_statement_news_text_21, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                            }
                            break;
                        default:
                            if (club_index != -1) {
                                if (value_6 == 0) {
                                    format_text(text_buffer, board_statement_news_text_22, clubs[value].name_gender, clubs[value].name_gender, text, out, text_2);
                                } else {
                                    format_text(text_buffer, board_statement_news_text_23, clubs[value].name_gender, clubs[value].name_gender, 100, out, text_2, text);
                                }
                            } else {
                                if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                                    format_text(text_buffer, board_statement_news_text_24, 100, 100, 100, out_3, text);
                                } else {
                                    format_text(text_buffer, board_statement_news_text_25, clubs[value].name_gender, clubs[value].name_gender, 100, out, text);
                                }
                            }
                            break;
                        }
                    }
                    comp_text->set_text(text_buffer);
                    if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index_2, 0) != 0) {
                        comp_text->add_replacement(text, 2007, (s32)&persons[person_index]);
                    }
                    if (is_human_club(&clubs[value]) != 0 && clubs[value].nation != 0) {
                        return comp_text->add_replacement(out_3, 2005, (s32)&clubs[value]);
                    }
                }
            }
        }
        {
            return comp_text->add_replacement(out, 2005, (s32)&clubs[value]);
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
                    if (is_human_club(club) == 0 && club->reputation <= 0x1c52) {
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
struct T {
    void get_text_value(s32, s32, s32);  // fn_00785a20
};
#pragma pack(1)
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

void ManagerManager::format_manager_exit_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    struct Frame {
        char out[400];
        char out_name[400];
        char output[52];
        char output_2[52];
        char text[400];
        char out_2[400];
    } frame;
    char *common_index_2;
    Club *second_index_2;
    Club *first_index_2;
    s32 arguments;
    s32 arguments_2;
    char *value_11;
    Club *other_club_index;
    Nation *nation;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s32 arguments_3;
    char *value_23;
    Club *other_club_index_2;
    if (full_text == 0) {
        s32 person_index_2 = ((NewsObject *)news)->get_value(0);
        first_index = (Club *)((NewsObject *)news)->get_value(1);
        second_index = (Club *)((NewsObject *)news)->get_value(2);
        common_index = (char *)((NewsObject *)news)->get_value(3);
        s8 value_22 = ((NewsObject *)news)->get_value(4);
        s32 club_index_3 = ((NewsObject *)news)->get_value(5);
        s8 value_21 = ((NewsObject *)news)->get_value(7);
        s32 club_index_4 = ((NewsObject *)news)->get_value(8);
        other_club_index_2 = (Club *)((NewsObject *)news)->get_value(9);
        value_23 = (char *)((NewsObject *)news)->get_value(10);
        if (person_index_2 >= person_count - 16) {
            {
                ((T *)news)->get_text_value(13, (u32)frame.output, 51);
                {
                    ((T *)news)->get_text_value((s8)((NewsObject *)news)->get_value(12), (u32)frame.output_2, 51);
                    compose_person_name((PersonName *)(u32)frame.output, (PersonName *)(u32)frame.output_2, 0, frame.out_name, 400, 1, -1);
                }
            }
        } else {
            format_name_by_indexes(first_index, second_index, common_index, frame.out_name, 400, 5, person_index_2);
        }
        if (club_index_4 != -1) {
            format_name_by_indexes((Club *)club_index_4, other_club_index_2, value_23, frame.text, 400, 5, -1);
        } else {
            frame.text[0] = 0;
        }
        s32 club_offset = club_index_3 * 581;
        {
            print_to_text(frame.out, string_format, &clubs->short_name[club_offset]);
            switch (value_22) {
            default:
                arguments_3 = ((Club *)((s32)clubs + club_offset))->short_name_gender;
                format_text(text_buffer, manager_exit_news_text_1, arguments_3, arguments_3, frame.out_name, frame.out);
                break;
            case 3:
                format_text(text_buffer, manager_exit_news_text_2, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.out_name);
                break;
            case 2:
                switch (value_21) {
                case 3:
                    arguments_3 = ((Club *)((s32)clubs + club_offset))->short_name_gender;
                    format_text(text_buffer, manager_exit_news_text_1, arguments_3, arguments_3, frame.out_name, frame.out);
                    break;
                case 2:
                    format_text(text_buffer, manager_exit_news_text_3, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.out_name);
                    break;
                case 1:
                    format_text(text_buffer, manager_exit_news_text_4, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.out_name);
                    break;
                default:
                    break;
                }
                break;
            case 1:
                switch (value_21) {
                case 3:
                    format_text(text_buffer, manager_exit_news_text_5, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.out_name);
                    break;
                case 2:
                    format_text(text_buffer, manager_exit_news_text_6, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.out_name);
                    break;
                case 1:
                    format_text(text_buffer, manager_exit_news_text_7, ((Club *)((s32)clubs + club_offset))->short_name_gender, ((Club *)((s32)clubs + club_offset))->short_name_gender, frame.out, frame.out_name);
                    break;
                default:
                    break;
                }
                break;
            }
            comp_text->set_text(text_buffer);
            s32 person_offset_2 = person_index_2 * 110;
            if (matches_person_identity((Person *)(person_offset_2 + (s32)persons), first_index, second_index, common_index, 0) != 0) {
                comp_text->add_replacement(frame.out_name, 2007, person_offset_2 + (s32)persons);
            }
            comp_text->add_replacement(frame.out, 2005, club_offset + (s32)clubs);
        }
        return;
    }
    s32 person_index = ((NewsObject *)news)->get_value(0);
    first_index_2 = (Club *)((NewsObject *)news)->get_value(1);
    second_index_2 = (Club *)((NewsObject *)news)->get_value(2);
    common_index_2 = (char *)((NewsObject *)news)->get_value(3);
    s8 value_10 = ((NewsObject *)news)->get_value(4);
    s32 club_index = ((NewsObject *)news)->get_value(5);
    s8 value_9 = ((NewsObject *)news)->get_value(7);
    s32 club_index_2 = ((NewsObject *)news)->get_value(8);
    other_club_index = (Club *)((NewsObject *)news)->get_value(9);
    value_11 = (char *)((NewsObject *)news)->get_value(10);
    s8 value_8 = ((NewsObject *)news)->get_value(11);
    if (person_index >= person_count - 16) {
        {
            char output_3[52];
            ((T *)news)->get_text_value(13, (u32)output_3, 51);
            {
                char output_4[52];
                ((T *)news)->get_text_value((s8)((NewsObject *)news)->get_value(12), (u32)output_4, 51);
                compose_person_name((PersonName *)output_3, (PersonName *)output_4, 0, frame.out_name, 400, 1, -1);
            }
        }
    } else {
        format_name_by_indexes(first_index_2, second_index_2, common_index_2, frame.out_name, 400, 1, person_index);
    }
    s32 value = club_index * 581;
    {
        char out_3[400];
        print_to_text(out_3, string_format, &clubs->name[value]);
        nation = (Nation *)(s32)((Club *)(value + (s32)clubs))->nation;
        if (nation != 0) {
            get_nation_adjective(nation, frame.out_2, 400, 9);
        } else {
            print_to_text(frame.out_2, string_format, manager_exit_news_text_8);
        }
        if (club_index_2 != -1) {
            format_name_by_indexes((Club *)club_index_2, other_club_index, value_11, frame.text, 400, 1, -1);
        } else {
            frame.text[0] = 0;
        }
        if (is_human_club((Club *)(value + (s32)clubs)) != 0) {
            if (is_youth_national_team((Club *)(value + (s32)clubs)) != 0) {
                switch (value_10) {
                default:
                    format_text(text_buffer, manager_exit_news_text_9, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, 100, frame.out_name, out_3, frame.out_2);
                    break;
                case 3:
                    format_text(text_buffer, manager_exit_news_text_10, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, 100, frame.out_name, out_3, frame.out_2);
                    break;
                case 1:
                    switch (value_8) {
                    default:
                        format_text(text_buffer, manager_exit_news_text_11, 100, 100, frame.out_name, frame.out_2);
                        break;
                    case 6:
                        format_text(text_buffer, manager_exit_news_text_12, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, 100, frame.out_name, out_3, frame.out_2);
                        break;
                    case 4:
                        format_text(text_buffer, manager_exit_news_text_13, 100, 100, frame.out_name, frame.out_2);
                        break;
                    case 2:
                        format_text(text_buffer, manager_exit_news_text_14, 100, 100, frame.out_name, frame.out_2);
                        break;
                    }
                    break;
                }
            } else {
                switch (value_10) {
                default:
                    format_text(text_buffer, manager_exit_news_text_15, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, 100, frame.out_name, out_3, frame.out_2);
                    break;
                case 3:
                    format_text(text_buffer, manager_exit_news_text_16, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, 100, frame.out_name, out_3, frame.out_2);
                    break;
                case 1:
                    switch (value_8) {
                    default:
                        format_text(text_buffer, manager_exit_news_text_17, 100, 100, frame.out_name, frame.out_2);
                        break;
                    case 6:
                        format_text(text_buffer, manager_exit_news_text_18, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, 100, frame.out_name, out_3, frame.out_2);
                        break;
                    case 4:
                        format_text(text_buffer, manager_exit_news_text_19, 100, 100, frame.out_name, frame.out_2);
                        break;
                    case 2:
                        format_text(text_buffer, manager_exit_news_text_20, 100, 100, frame.out_name, frame.out_2);
                        break;
                    }
                    break;
                }
            }
        } else {
            switch (value_10) {
            default:
                format_text(text_buffer, manager_exit_news_text_21, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3);
                break;
            case 3:
                format_text(text_buffer, manager_exit_news_text_21, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3);
                break;
            case 2:
                switch (value_9) {
                default:
                    format_text(text_buffer, manager_exit_news_text_22, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                    break;
                case 2:
                    format_text(text_buffer, manager_exit_news_text_23, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                    break;
                case 1:
                    format_text(text_buffer, manager_exit_news_text_24, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                    break;
                }
                break;
            case 1:
                switch (value_9) {
                case 3:
                    if (frame.text[0] != 0) {
                        switch (value_8) {
                        case 15:
                            format_text(text_buffer, manager_exit_news_text_25, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, frame.out_name);
                            break;
                        case 12:
                            format_text(text_buffer, manager_exit_news_text_26, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, out_3, frame.text, frame.out_name, frame.out_name);
                            break;
                        case 13:
                            format_text(text_buffer, manager_exit_news_text_27, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, out_3, frame.text, frame.out_name, frame.out_name);
                            break;
                        case 14:
                            format_text(text_buffer, manager_exit_news_text_28, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, out_3, frame.text, frame.out_name, frame.out_name);
                            break;
                        case 9:
                            format_text(text_buffer, manager_exit_news_text_29, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, frame.out_name, out_3, frame.text, frame.out_name);
                            break;
                        case 11:
                            format_text(text_buffer, manager_exit_news_text_30, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                            break;
                        case 0:
                        case 1:
                        case 3:
                            format_text(text_buffer, manager_exit_news_text_31, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                            break;
                        case 7:
                            format_text(text_buffer, manager_exit_news_text_32, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                            break;
                        case 2:
                            format_text(text_buffer, manager_exit_news_text_33, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                            break;
                        case 4:
                            format_text(text_buffer, manager_exit_news_text_34, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                            break;
                        case 10:
                            arguments_2 = ((Club *)(value + (s32)clubs))->name_gender;
                            format_text(text_buffer, manager_exit_news_text_35, arguments_2, arguments_2, arguments_2, arguments_2, frame.out_name, out_3, frame.text, out_3);
                            break;
                        case 5:
                            format_text(text_buffer, manager_exit_news_text_31, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                            break;
                        case 8:
                            format_text(text_buffer, manager_exit_news_text_36, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, out_3, frame.text, frame.out_name, out_3);
                            break;
                        default:
                            format_text(text_buffer, manager_exit_news_text_37, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                            break;
                        }
                    } else {
                        switch (value_8) {
                        case 15:
                            format_text(text_buffer, manager_exit_news_text_38, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.out_name);
                            break;
                        case 12:
                            format_text(text_buffer, manager_exit_news_text_39, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, out_3, frame.out_name);
                            break;
                        case 14:
                            format_text(text_buffer, manager_exit_news_text_40, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, out_3, frame.out_name, frame.out_name);
                            break;
                        case 9:
                            format_text(text_buffer, manager_exit_news_text_41, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, 100, frame.out_name, out_3, frame.out_name);
                            break;
                        case 11:
                            format_text(text_buffer, manager_exit_news_text_42, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                            break;
                        case 0:
                        case 1:
                        case 5:
                            arguments = ((Club *)(value + (s32)clubs))->name_gender;
                            format_text(text_buffer, manager_exit_news_text_43, arguments, arguments, arguments, arguments, frame.out_name, out_3, out_3);
                            break;
                        case 7:
                            format_text(text_buffer, manager_exit_news_text_44, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                            break;
                        case 2:
                            format_text(text_buffer, manager_exit_news_text_45, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                            break;
                        case 10:
                            arguments_2 = ((Club *)(value + (s32)clubs))->name_gender;
                            format_text(text_buffer, manager_exit_news_text_35, arguments_2, arguments_2, arguments_2, arguments_2, frame.out_name, out_3, frame.text, out_3);
                            break;
                        case 3:
                            arguments = ((Club *)(value + (s32)clubs))->name_gender;
                            format_text(text_buffer, manager_exit_news_text_43, arguments, arguments, arguments, arguments, frame.out_name, out_3, out_3);
                            break;
                        case 4:
                            format_text(text_buffer, manager_exit_news_text_46, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                            break;
                        case 8:
                            format_text(text_buffer, manager_exit_news_text_47, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, out_3, frame.out_name, out_3);
                            break;
                        default:
                            format_text(text_buffer, manager_exit_news_text_48, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                            break;
                        case 13:
                            break;
                        }
                    }
                    break;
                case 2:
                    if (frame.text[0] != 0) {
                        format_text(text_buffer, manager_exit_news_text_49, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                        break;
                    }
                    format_text(text_buffer, manager_exit_news_text_50, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                    break;
                case 1:
                    if (frame.text[0] != 0) {
                        format_text(text_buffer, manager_exit_news_text_51, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, frame.text, out_3);
                        break;
                    }
                    format_text(text_buffer, manager_exit_news_text_52, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, ((Club *)(value + (s32)clubs))->name_gender, frame.out_name, out_3, out_3);
                    break;
                default:
                    break;
                }
                break;
            }
        }
        comp_text->set_text(text_buffer);
        s32 person_offset = person_index * 110;
        if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index_2, second_index_2, common_index_2, 0) != 0) {
            comp_text->add_replacement(frame.out_name, 2007, person_offset + (s32)persons);
        }
        if (here::fn_00945a60((u32)text_buffer, (u32)out_3) != 0) {
            comp_text->add_replacement(out_3, 2005, value + (s32)clubs);
        }
    }
    if (here::fn_00945a60((u32)text_buffer, (u32)frame.out_2) != 0) {
        comp_text->add_replacement(frame.out_2, 2005, value + (s32)clubs);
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
            if (!(nation_2 != 0 && nation_2->league_selected != 0 && (division = new_club->division) != 0 && ((s32 *)competition_objects)[division->id] != 0) && (is_human_club(new_club) == 0 || new_club->nation->league_selected == 0)) {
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
                if (is_human_club(old_club) != 0) {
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
                    if (is_human_club(new_club) == 0 && new_club->reputation <= 0x1c52) {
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
struct T {
    void get_text_value(s32, s32, s32);  // fn_00785a20
};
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
                ((T *)news)->get_text_value(8, (u32)frame.output_2, 51);
                {
                    ((T *)news)->get_text_value((s8)((NewsObject *)news)->get_value(7), (u32)frame.output, 51);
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
            ((T *)news)->get_text_value(8, (u32)output_3, 51);
            {
                char output_4[52];
                ((T *)news)->get_text_value((s8)((NewsObject *)news)->get_value(7), (u32)output_4, 51);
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
                        s8 value_5 = *(s8 *)(name + 51);
                        *(s32 *)&frame.out_flag[1] = club_3->name_gender;
                        format_text(text_buffer, manager_appointment_text_6, *(s32 *)&frame.out_flag[1], *(s32 *)&frame.out_flag[1], value_5, value_5, *(s8 *)frame.out_flag, *(s8 *)frame.out_flag, club_3->name, name, job_title, frame.out_name);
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
        if (new_club_index > -1 && new_club_index < club_count && is_human_club(&clubs[new_club_index]) != 0) {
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
extern "C" s32 AUSTRALIA;  // g_009cf224
extern "C" s32 INTER_TOTO_CUP;  // g_009cf6f8
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 finance_manager;  // g_00ae2a38
extern "C" s32 fine_manager;  // g_00ae2a3c
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 uefa_seeding_2;  // g_00de1f58
s32 is_human_club(s32);  // fn_0053b900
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
    void post_board_expectations_news(s32, s32, s32);  // fn_006a44a0
    s32 post_dated_board_news(s32, s32);  // fn_006a4a20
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
    s32 result;
    s32 current_club;
    s32 value;
    s8 loyalty;
    s32 loyal_manager;
    s16 value_2;
    s32 manager_record;
    s32 manager;
    s16 value_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    s32 value_10;
    s16 value_11;
    s32 club_finances;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    s32 value_26;
    s32 club_record;
    ClubBoardStanding *value_27;
    ClubBoardStanding *value_28;
    ClubBoardStanding *value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    ClubBoardStanding *value_33;
    s32 value_34;
    ClubBoardStanding *value_35;
    ClubBoardStanding *value_36;
    s8 value_37;
    ClubBoardStanding *value_38;
    ClubBoardStanding *value_39;
    s32 value_40;
    ClubBoardStanding *value_41;
    s8 value_42;
    u8 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    ClubBoardStanding *value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s32 days_as_manager;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 club_finances_2;
    u32 value_92;
    s32 value_93;
    s32 value_94;
    u8 value_95;
    s32 standing;
    s32 value_96;
    s32 competition;
    s32 division;
    s32 nation;
    Competition *nation_league;
    s32 league_object;
    s32 chairman_long;
    s32 chairman;
    s32 club_index;
    current_club = *&club;
    days_as_manager = 0;
    *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14) = 0;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2c = 0;
    club_index = *(s32 *)current_club;
    *(s32 *)frame.text_8 = *(s16 *)(current_club + 128) * *(s16 *)(current_club + 128);
    ((ClubBoardStanding *)(club_index * 73 + *(s32 *)(s32)self))->field_30 = (double)*(s32 *)frame.text_8 * 0.25;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->transfer_balance = ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->transfer_balance * 0.25;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_0 = 0;
    days_as_manager = 0;
    if (((Bits0_1 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 2))->field == 0 && *(s32 *)(current_club + 207) != 0 && is_human_club(current_club) == 0) {
        days_as_manager = ((T *)(u32)game_date)->get_days_since(*(s32 *)(*(s32 *)(current_club + 207) + 62), *(s32 *)(*(s32 *)(current_club + 207) + 66));
        if (days_as_manager > 3650 && ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->confidence_rating < 3500) {
            chairman = *(s32 *)(current_club + 191);
            if (chairman != 0 && *(s32 *)(chairman + 105) != 0) {
                if (random_below(30) > *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29)) {
                    *(s32 *)(frame.text_8 + 2) = *(s32 *)current_club;
                    *(s8 *)frame.text_8 = 1;
                    *(s8 *)(frame.text_8 + 1) = 6;
                    ((T *)(s32)self->pending_sackings)->append_item((u32)frame.text_8, 6);
                }
                goto go_on;
            }
            if (random_below(30) <= 10) {
                goto go_on;
            }
        } else if (days_as_manager > 1825 && ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->confidence_rating < 3000) {
            chairman_long = *(s32 *)(current_club + 191);
            if (chairman_long != 0 && *(s32 *)(chairman_long + 105) != 0) {
                if (random_below(20) <= *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29)) {
                    goto go_on;
                }
            } else {
                if (random_below(20) > 10) {
                    *(s32 *)(frame.text_8 + 2) = *(s32 *)current_club;
                    *(s8 *)frame.text_8 = 1;
                    *(s8 *)(frame.text_8 + 1) = 6;
                    ((T *)(s32)self->pending_sackings)->append_item((u32)frame.text_8, 6);
                }
                goto go_on;
            }
        } else {
            goto go_on;
        }
        *(s32 *)(frame.text_8 + 2) = *(s32 *)current_club;
        *(s8 *)frame.text_8 = 1;
        *(s8 *)(frame.text_8 + 1) = 6;
        ((T *)(s32)self->pending_sackings)->append_item((u32)frame.text_8, 6);
    }
    go_on:;
    if (is_human_club(current_club) != 0) {
        if (is_youth_national_team(current_club) == 0) {
            nation_league = (Competition *)(((T *)competition_manager)->get_nation_competition(*(s32 *)(current_club + 83)));
            if (nation_league != 0) {
                league_object = *(s32 *)(competition_objects + nation_league->id * 4);
                if (league_object != 0) {
                    *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14) = ((V70_0 *)league_object)->call(current_club);
                    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2c = nation_league->id;
                    if (*(s8 *)((u8 *)&club + 4) != 0) {
                        ((T *)(s32)self)->post_board_expectations_news(current_club, *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14), ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2c);
                    }
                    goto go_on_9;
                }
            }
            *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14) = 0;
            ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2c = -1;
        }
        if (*(s8 *)((u8 *)&club + 4) != 0) {
            ((T *)(s32)self)->post_board_expectations_news(current_club, 0, -1);
        }
    } else {
        ((T *)uefa_seeding_2)->get_nation_places(*(s32 *)(current_club + 83), (u32)&club, (u32)&frame.part_3);
        if (*(s32 *)(current_club + 207) != 0) {
            division = *(s32 *)(current_club + 87);
            if (division != 0) {
                nation = *(s32 *)(current_club + 83);
                if (nation != 0 && *(s8 *)(nation + 284) != 0) {
                    competition = *(s32 *)(competition_objects + *(s32 *)division * 4);
                    if (competition != 0) {
                        standing = ((T *)*(s32 *)(competition + 8))->find_club_record(current_club);
                        value_96 = *(s32 *)(current_club + 475);
                        *(s32 *)frame.text_8 = standing;
                        club_record = 0;
                        if (value_96 > -1) {
                            club_record = 0;
                            if (value_96 != INTER_TOTO_CUP) {
                                club_record = ((T *)*(s32 *)(*(s32 *)(competition_objects + ((Competition *)(value_96 * 107 + competitions))->id * 4) + 8))->find_club_record(current_club);
                            }
                        }
                        if (standing != 0) {
                            value_95 = *(u8 *)(standing + 114);
                            if (value_95 >= 1) {
                                ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2c = value_95;
                                value_93 = *(s16 *)(*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4) + 62);
                                value_94 = *(s32 *)current_club * 73 + (s32)self->club_records + 44;
                                if (*(s32 *)value_94 == value_93) {
                                    *(s32 *)value_94 = value_93 - 1;
                                }
                                club_finances_2 = ((T *)finance_manager)->get_club_finances(current_club);
                                value_92 = ((T *)club_finances_2)->get_wealth_rating() + 2;
                                switch ((s32)value_92) {
                                case 4:
                                    value_90 = *(s32 *)current_club * 73;
                                    value_89 = (s32)self->club_records;
                                    value_84 = ((ClubBoardStanding *)(value_90 + value_89))->field_2c;
                                    value_91 = value_90 + value_89 + 44;
                                    if (value_84 > 5) {
                                        value_78 = value_84 - 3;
                                        goto go_on_2;
                                    }
                                    break;
                                case 3:
                                    value_88 = *(s32 *)current_club * 73;
                                    value_87 = (s32)self->club_records;
                                    value_84 = ((ClubBoardStanding *)(value_88 + value_87))->field_2c;
                                    value_91 = value_88 + value_87 + 44;
                                    if (value_84 <= 5) {
                                        value_78 = value_84 - 1;
                                        goto go_on_2;
                                    }
                                    break;
                                case 2:
                                    if (((T *)club_finances_2)->get_transfer_funds(0, 0, 0, 1, 0) > *(s16 *)(current_club + 128) * 250) {
                                        value_86 = *(s32 *)current_club * 73;
                                        value_85 = (s32)self->club_records;
                                        value_84 = ((ClubBoardStanding *)(value_86 + value_85))->field_2c;
                                        value_91 = value_86 + value_85 + 44;
                                        if (value_84 > 5) {
                                            value_78 = value_84 - 1;
                                            goto go_on_2;
                                        }
                                    }
                                    goto go_on_3;
                                case 1:
                                    value_83 = *(s32 *)current_club * 73;
                                    value_82 = (s32)self->club_records;
                                    value_79 = ((ClubBoardStanding *)(value_83 + value_82))->field_2c;
                                    value_91 = value_83 + value_82 + 44;
                                    if (value_79 < 5) {
                                        goto otherwise_2;
                                    }
                                    goto go_on_3;
                                case 0:
                                    value_81 = *(s32 *)current_club * 73;
                                    value_80 = (s32)self->club_records;
                                    value_79 = ((ClubBoardStanding *)(value_81 + value_80))->field_2c;
                                    value_91 = value_81 + value_80 + 44;
                                    goto otherwise_2;
                                default:
                                    goto go_on_3;
                                }
                                value_78 = value_84 - 2;
                                goto go_on_2;
                                otherwise_2:;
                                value_78 = value_79 + 1;
                                go_on_2:;
                                *(s32 *)value_91 = value_78;
                                go_on_3:;
                                value_77 = *(s32 *)(current_club + 87);
                                if (value_77 != 0) {
                                    value_76 = *(s32 *)(current_club + 91);
                                    if (value_76 != 0 && value_77 != value_76) {
                                        value_72 = *(s32 *)current_club * 73;
                                        if (*(s16 *)(value_77 + 105) > *(s16 *)(value_76 + 105)) {
                                            value_74 = *(s32 *)(value_72 + (s32)self->club_records + 44);
                                            value_75 = value_72 + (s32)self->club_records + 44;
                                            if (value_74 > 10) {
                                                *(s32 *)value_75 = value_74 + 1;
                                            }
                                            value_65 = *(s32 *)current_club * 73;
                                            value_64 = (s32)self->club_records;
                                            value_63 = ((ClubBoardStanding *)(value_65 + value_64))->field_2c;
                                            value_66 = value_65 + value_64 + 44;
                                            if (value_63 > 5) {
                                                value_55 = value_63 + 2;
                                                goto go_on_4;
                                            }
                                            value_55 = value_63 + 4;
                                            goto go_on_4;
                                        }
                                        value_73 = value_72 + (s32)self->club_records + 44;
                                        value_71 = *(s32 *)(value_72 + (s32)self->club_records + 44);
                                        if (value_71 > 10) {
                                            *(s32 *)value_73 = value_71 - 7;
                                            goto go_on_5;
                                        }
                                        if (value_71 > 5) {
                                            *(s32 *)value_73 = value_71 - 3;
                                            goto go_on_5;
                                        }
                                        if (value_71 > 2) {
                                            *(s32 *)value_73 = value_71 - 2;
                                        }
                                        goto go_on_5;
                                    }
                                }
                                if (days_as_manager < 365) {
                                    value_62 = *(s32 *)current_club * 73;
                                    value_61 = (s32)self->club_records;
                                    value_66 = value_62 + value_61 + 44;
                                    value_55 = ((ClubBoardStanding *)(value_62 + value_61))->field_2c + 1;
                                } else {
                                    if (days_as_manager > 1095) {
                                        value_60 = *(s32 *)current_club * 73;
                                        value_59 = (s32)self->club_records;
                                        value_56 = ((ClubBoardStanding *)(value_60 + value_59))->field_2c;
                                        value_66 = value_60 + value_59 + 44;
                                        if (!(value_56 > 10)) {
                                            goto go_on_5;
                                        }
                                    } else if (days_as_manager > 1825) {
                                        value_69 = *(s32 *)current_club * 73;
                                        value_68 = (s32)self->club_records;
                                        value_67 = ((ClubBoardStanding *)(value_69 + value_68))->field_2c;
                                        value_70 = value_69 + value_68 + 44;
                                        if (value_67 > 10) {
                                            *(s32 *)value_70 = value_67 - 2;
                                        }
                                        value_58 = *(s32 *)current_club * 73;
                                        value_57 = (s32)self->club_records;
                                        value_56 = ((ClubBoardStanding *)(value_58 + value_57))->field_2c;
                                        value_66 = value_58 + value_57 + 44;
                                        if (value_56 <= 5) {
                                            goto go_on_5;
                                        }
                                    } else {
                                        goto go_on_5;
                                    }
                                    value_55 = value_56 - 1;
                                }
                                go_on_4:;
                                *(s32 *)value_66 = value_55;
                                go_on_5:;
                                value_53 = *(s32 *)current_club * 73;
                                value_52 = (s32)self->club_records;
                                value_54 = value_53 + value_52 + 44;
                                value_50 = ((ClubBoardStanding *)(value_53 + value_52))->field_2c;
                                if (value_50 < 1) {
                                    value_50 = 1;
                                } else {
                                    value_51 = *(s16 *)(*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4) + 62) - 1;
                                    if (value_51 < value_50) {
                                        value_50 = value_51;
                                    }
                                }
                                *(s32 *)value_54 = (s8)value_50;
                                value_49 = *(s32 *)current_club * 73;
                                value_48 = (s32)self->club_records;
                                value_47 = (ClubBoardStanding *)(value_49 + value_48);
                                if (((Bits0_1 *)(value_49 + value_48 + 2))->field != 0) {
                                    value_44 = *(s32 *)frame.text_8;
                                    if (*(u8 *)(value_44 + 116) >= 1 && *(u8 *)(value_44 + 117) >= 1) {
                                        *(s32 *)frame.text_8 = *(u8 *)(value_44 + 115) + value_47->field_2c;
                                        value_47->field_2c = (s8)(s32)((double)*(s32 *)frame.text_8 * 0.5);
                                        value_43 = *(s8 *)(value_44 + 116);
                                        value_46 = *(s32 *)current_club * 73 + (s32)self->club_records + 44;
                                        value_45 = *(s32 *)value_46;
                                        value_42 = value_45;
                                        if (value_43 <= value_45) {
                                            value_43 = *(s8 *)(value_44 + 117);
                                            if (!(value_43 >= value_45)) {
                                                value_42 = value_43;
                                            }
                                        } else {
                                            value_42 = value_43;
                                        }
                                        *(s32 *)value_46 = value_42;
                                    }
                                }
                                if (((V98_1 *)*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4))->call() == 0) {
                                    value_41 = (ClubBoardStanding *)((s32)self->club_records + *(s32 *)current_club * 73);
                                    if (value_41->field_2c <= *(s8 *)&club) {
                                        value_41->field_e = value_41->field_e | 2;
                                        goto go_on_7;
                                    }
                                }
                                value_40 = *(s32 *)(current_club + 83);
                                if (value_40 != 0 && *(s32 *)value_40 != AUSTRALIA && ((V98_1 *)*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4))->call() == 0) {
                                    value_39 = (ClubBoardStanding *)((s32)self->club_records + *(s32 *)current_club * 73);
                                    if (value_39->field_2c <= *(s8 *)&club + *&frame.part_3) {
                                        value_39->field_e = value_39->field_e | 1;
                                        goto go_on_7;
                                    }
                                }
                                if (((V98_1 *)*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4))->call() != 0) {
                                    value_38 = (ClubBoardStanding *)(*(s32 *)current_club * 73 + (s32)self->club_records);
                                    if (value_38->field_2c <= *(s8 *)(*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4) + 190)) {
                                        value_38->field_e = value_38->field_e | 4;
                                        goto go_on_7;
                                    }
                                }
                                value_34 = *(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4);
                                value_37 = *(s8 *)(value_34 + 191);
                                if (value_37 != 0) {
                                    value_36 = (ClubBoardStanding *)(*(s32 *)current_club * 73 + (s32)self->club_records);
                                    if (value_36->field_2c <= value_37) {
                                        value_36->field_e = value_36->field_e | 8;
                                        goto go_on_7;
                                    }
                                }
                                value_35 = (ClubBoardStanding *)(*(s32 *)current_club * 73 + (s32)self->club_records);
                                if (value_35->field_2c <= *(s16 *)(value_34 + 62) / 2) {
                                    *(s16 *)((s32)value_35 + 14) = 64;
                                } else {
                                    if (((V9c_2 *)value_34)->call() != 0) {
                                        value_33 = (ClubBoardStanding *)(*(s32 *)current_club * 73 + (s32)self->club_records);
                                        if (value_33->field_2c >= *(s16 *)(*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4) + 62) - *(s8 *)(*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4) + 193)) {
                                            value_33->field_e = value_33->field_e | 32;
                                            goto go_on_7;
                                        }
                                    }
                                    value_32 = ((V9c_2 *)*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4))->call();
                                    value_31 = *(s32 *)current_club * 73;
                                    if (value_32 != 0) {
                                        *(s16 *)(value_31 + (s32)self->club_records + 14) = 16;
                                    } else {
                                        *(s16 *)(value_31 + (s32)self->club_records + 14) = 0;
                                    }
                                }
                                go_on_7:;
                                if (((Bits0_1 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 2))->field == 0 && ((V98_1 *)*(s32 *)(competition_objects + *(s32 *)*(s32 *)(current_club + 87) * 4))->call() == 0) {
                                    value_30 = *(s32 *)(current_club + 191);
                                    if (value_30 != 0 && *(s32 *)(value_30 + 105) != 0) {
                                        value_29 = (ClubBoardStanding *)(*(s32 *)current_club * 73 + (s32)self->club_records);
                                        if (random_below(50) > *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29) + value_29->field_2c * 5) {
                                            value_29->field_e = value_29->field_e | 128;
                                        } else {
                                            value_28 = (ClubBoardStanding *)(*(s32 *)current_club * 73 + (s32)self->club_records);
                                            if (random_below(75) > *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29) + value_28->field_2c * 5) {
                                                value_28->field_f = value_28->field_f | 1;
                                            } else {
                                                value_27 = (ClubBoardStanding *)(*(s32 *)current_club * 73 + (s32)self->club_records);
                                                if (random_below(100) > *(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29) + value_27->field_2c * 5) {
                                                    value_27->field_f = value_27->field_f | 2;
                                                }
                                            }
                                        }
                                        if (club_record != 0 && *(u8 *)(club_record + 116) <= 1) {
                                            value_25 = (-*(s8 *)(*(s32 *)(*(s32 *)(current_club + 191) + 105) + 29) + 29) / 5;
                                            value_26 = *(u8 *)(club_record + 114);
                                            if (value_26 <= value_25) {
                                                ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_f = ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_f | 4;
                                            } else if (value_26 <= value_25 + 4) {
                                                *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14) = *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14) ^ 128;
                                                *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14) = *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14) ^ 512;
                                                ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_f = ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_f | 1;
                                            }
                                        }
                                    }
                                }
                                if (*(s8 *)((u8 *)&club + 4) != 0) {
                                    ((T *)(s32)self)->post_dated_board_news(current_club, *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14));
                                }
                                goto go_on_9;
                            }
                        }
                        ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2c = 8;
                        ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_e = ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_e | 64;
                        return ((T *)(s32)self)->post_dated_board_news(current_club, *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14));
                    }
                }
            }
            *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14) = 16;
            if (*(s8 *)((u8 *)&club + 4) != 0) {
                ((T *)(s32)self)->post_dated_board_news(current_club, *(s16 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 14));
            }
        }
    }
    go_on_9:;
    value_23 = *(s32 *)current_club * 73;
    value_22 = (s32)self->club_records;
    value_21 = value_23 + value_22 + 6;
    value_24 = ((ClubBoardStanding *)(value_23 + value_22))->confidence_rating;
    if (value_24 < 0x1964) {
        *(s32 *)((u8 *)&club + 4) = value_24;
        *(s16 *)value_21 = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 27500.0) * 0.1);
        value_19 = (s32)self->club_records;
        value_20 = *(s32 *)current_club * 73;
        value_18 = value_20 + value_19 + 8;
        *(s32 *)((u8 *)&club + 4) = ((ClubBoardStanding *)(value_20 + value_19))->field_8;
        *(s16 *)value_18 = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
        value_17 = *(s32 *)current_club * 73;
        value_16 = (s32)self->club_records;
        value_15 = value_17 + value_16 + 10;
        *(s32 *)((u8 *)&club + 4) = ((ClubBoardStanding *)(value_17 + value_16))->field_a;
        *(s16 *)value_15 = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
        value_13 = (s32)self->club_records;
        value_14 = *(s32 *)current_club * 73;
        value_12 = value_14 + value_13 + 12;
        *(s32 *)((u8 *)&club + 4) = ((ClubBoardStanding *)(value_14 + value_13))->field_c;
        *(s16 *)value_12 = (s32)(((double)*(s32 *)((u8 *)&club + 4) * 5.0 + 25000.0) * 0.1);
    }
    if (is_human_club(current_club) == 0) {
        club_finances = ((T *)finance_manager)->get_club_finances(current_club);
        if (club_finances != 0) {
            ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->wealth_rating = ((T *)club_finances)->get_wealth_rating();
        } else {
            ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->wealth_rating = 0;
        }
    } else {
        ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->wealth_rating = 0;
    }
    value_10 = *(s32 *)(current_club + 207);
    if (value_10 != 0) {
        value_9 = *(s32 *)(value_10 + 105);
        if (value_9 != 0) {
            value_8 = *(s16 *)(value_9 + 10);
            value_11 = *(s16 *)(current_club + 128);
            if (value_8 < value_11) {
                *(s32 *)((u8 *)&club + 4) = value_11 - value_8;
                *(s16 *)(value_9 + 10) = value_8 - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.1);
                value_7 = *(s32 *)(*(s32 *)(current_club + 207) + 105);
                if (*(s16 *)(value_7 + 10) > 0x2710) {
                    *(s16 *)(value_7 + 10) = 0x2710;
                }
                value_6 = *(s32 *)(*(s32 *)(current_club + 207) + 105);
                value_5 = *(s16 *)(value_6 + 12);
                *(s32 *)((u8 *)&club + 4) = *(s16 *)(current_club + 128) - value_5;
                *(s16 *)(value_6 + 12) = value_5 - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.05);
                value_4 = *(s32 *)(*(s32 *)(current_club + 207) + 105);
                if (*(s16 *)(value_4 + 12) > 0x2710) {
                    *(s16 *)(value_4 + 12) = 0x2710;
                }
            }
        }
    }
    manager = *(s32 *)(current_club + 207);
    if (manager != 0) {
        manager_record = *(s32 *)(manager + 105);
        if (manager_record != 0) {
            value_3 = *(s16 *)(current_club + 128);
            value_2 = *(s16 *)(manager_record + 10);
            if (value_3 > value_2) {
                *(s32 *)((u8 *)&club + 4) = value_3 - value_2;
                *(s16 *)(manager_record + 10) = value_2 - (s32)((double)*(s32 *)((u8 *)&club + 4) * -0.1);
            }
        }
    }
    loyal_manager = *(s32 *)(current_club + 207);
    if (loyal_manager != 0 && *(s32 *)loyal_manager >= *(s32 *)person_count - 16) {
        loyalty = *(s8 *)(loyal_manager + 89);
        if (loyalty < 20) {
            *(s8 *)(loyal_manager + 89) = loyalty + 1;
        }
    }
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2 = ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2 & 254;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->board_request_count = 0;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_3 = ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_3 & 225;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2 = ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_2 & 223;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->granted_transfer_funds = 0;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_5 = 0;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_3 = ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_3 & 254;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_40 = ((Bits0_3 *)(*(s32 *)current_club * 73 + (s32)self->club_records + 64))->field;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->fan_mood = 0;
    ((ClubBoardStanding *)(*(s32 *)current_club * 73 + *(s32 *)(s32)self))->field_14 = 0;
    result = *(s32 *)current_club * 73;
    *(s16 *)(result + (s32)self->club_records + 22) = 0;
    value = fine_manager;
    if (value != 0) {
        return ((T *)value)->halve_club_fine(current_club);
    }
    return result;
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
    s32 fn_00945a60(s32, s32) throw();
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
            if (is_human_club(&clubs[club_index]) != 0) {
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
                        if (here::fn_00945a60((u32)out_3, (u32)out) != 0) {
                            comp_text->add_replacement(out, 2011, (s32)&persons[*entry]);
                        }
                    }
                    entry++;
                    remaining--;
                } while (remaining != 0);
            }
            result = (char *)here::fn_00945a60((u32)out_3, (s32)&clubs->name[club_offset]);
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
        if (is_human_club(club) == 0) {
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
            ((SBits0_1 *)&this->club_records[club->id].field_2)->field = old_flags;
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
    u8 frame__8[4];
    u8 frame__0[4];
    Club *clubs_4;
    Club *clubs_5;
    Club *clubs_6;
    Club *club;
    Club *clubs_2;
    Club *clubs_3;
    *(s32 *)&frame__8 = (s32)this;
    if (a2 == 0) {
        s32 club_index_2 = a1->get_value(0);
        s32 club_offset_2 = club_index_2 * 581;
        format_text(frame.text_258, job_offer_text_1, ((Club *)(club_offset_2 + (s32)clubs))->short_name_gender, ((Club *)(club_offset_2 + (s32)clubs))->short_name_gender, &clubs->short_name[club_offset_2]);
        a3->add_replacement(&clubs->name[club_offset_2], 2005, club_offset_2 + (s32)clubs);
    } else {
        s32 club_index = a1->get_value(0);
        s8 v11 = a1->get_value(1);
        s32 v15 = a1->get_value(2);
        s32 v20 = a1->get_value(3);
        s32 v19 = a1->get_value(4);
        s32 club_offset = club_index * 581;
        get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)clubs))->nation, frame.text_0, 100, 9);
        if (v11 == 0) {
            if (is_human_club((Club *)(club_offset + (s32)clubs)) != 0) {
                s32 is_youth_national_team_now_2 = is_youth_national_team((Club *)(club_offset + (s32)clubs));
                clubs_6 = clubs;
                s32 v21 = club_offset + (s32)clubs_6 + 83;
                if (is_youth_national_team_now_2 == 0) {
                    if (*(s32 *)v21 != 0) {
                        format_text(frame.text_258, job_offer_text_2, 100, 100, frame.text_0);
                    } else {
                        format_text(frame.text_258, job_offer_text_2, 100, 100, &clubs_6->name[club_offset]);
                    }
                } else if (*(s32 *)v21 != 0) {
                    format_text(frame.text_258, job_offer_text_3, 100, 100, ((Club *)(club_offset + (s32)clubs_6))->name_gender, ((Club *)(club_offset + (s32)clubs_6))->name_gender, frame.text_0, &clubs_6->name[club_offset]);
                } else {
                    format_text(frame.text_258, job_offer_text_3, 100, 100, ((Club *)(club_offset + (s32)clubs_6))->name_gender, ((Club *)(club_offset + (s32)clubs_6))->name_gender, &clubs_6->name[club_offset], &clubs_6->name[club_offset]);
                }
            } else {
                ((ManagerManager *)*(s32 *)&frame__8)->format_board_reaction((Club *)(club_offset + (s32)clubs), v20, frame.text_15e0, 0x1388);
                clubs_2 = clubs;
                *(s32 *)&frame__0 = ((Club *)(club_offset + (s32)clubs_2))->reputation * ((Club *)(club_offset + (s32)clubs_2))->reputation;
                if ((double)v15 > (double)*(s32 *)&frame__0 * 0.05 + 500000.0) {
                    {
                        Money o_frame_4(v15);
                        format_money_amount(frame.text_64, 1000, ((Cash *)(u8 *)&o_frame_4)->get_converted_amount(4), 4);
                        clubs_3 = clubs;
                        s32 v18 = ((Club *)(club_offset + (s32)clubs_3))->name_gender;
                        s32 v16 = (s32)&clubs_3->name[club_offset];
                        if (v19 != 0) {
                            format_text(frame.text_258, job_offer_text_4, v18, v18, v16, frame.text_15e0, frame.text_64);
                        } else {
                            format_text(frame.text_258, job_offer_text_5, v18, v18, v16, frame.text_15e0, frame.text_64);
                        }
                    }
                } else {
                    s32 v14 = ((Club *)(club_offset + (s32)clubs_2))->name_gender;
                    s32 v12 = (s32)&clubs_2->name[club_offset];
                    if (v15 > 0xc350) {
                        format_text(frame.text_258, job_offer_text_6, v14, v14, v12, frame.text_15e0);
                    } else {
                        format_text(frame.text_258, job_offer_text_7, v14, v14, v12, frame.text_15e0);
                    }
                }
            }
        } else {
            club = (Club *)(club_offset + (s32)clubs);
            if (v11 == 1) {
                if (is_human_club(club) != 0) {
                    s32 is_youth_national_team_now = is_youth_national_team((Club *)(club_offset + (s32)clubs));
                    clubs_5 = clubs;
                    s32 v9 = club_offset + (s32)clubs_5 + 83;
                    if (is_youth_national_team_now == 0) {
                        if (*(s32 *)v9 != 0) {
                            format_text(frame.text_258, job_offer_text_8, 100, 100, frame.text_0);
                        } else {
                            format_text(frame.text_258, job_offer_text_8, 100, 100, &clubs_5->name[club_offset]);
                        }
                    } else if (*(s32 *)v9 != 0) {
                        format_text(frame.text_258, job_offer_text_9, 100, 100, ((Club *)(club_offset + (s32)clubs_5))->name_gender, ((Club *)(club_offset + (s32)clubs_5))->name_gender, frame.text_0, &clubs_5->name[club_offset]);
                    } else {
                        format_text(frame.text_258, job_offer_text_9, 100, 100, ((Club *)(club_offset + (s32)clubs_5))->name_gender, ((Club *)(club_offset + (s32)clubs_5))->name_gender, &clubs_5->name[club_offset], &clubs_5->name[club_offset]);
                    }
                } else {
                    format_text(frame.text_258, job_offer_text_10, ((Club *)(club_offset + (s32)clubs))->name_gender, ((Club *)(club_offset + (s32)clubs))->name_gender, &clubs->name[club_offset]);
                }
            } else if (is_human_club(club) != 0) {
                s32 is_youth_national_team_now_3 = is_youth_national_team((Club *)(club_offset + (s32)clubs));
                clubs_4 = clubs;
                s32 v6 = club_offset + (s32)clubs_4 + 83;
                if (is_youth_national_team_now_3 == 0) {
                    if (*(s32 *)v6 != 0) {
                        format_text(frame.text_258, job_offer_text_11, 100, 100, frame.text_0);
                    } else {
                        format_text(frame.text_258, job_offer_text_11, 100, 100, &clubs_4->name[club_offset]);
                    }
                } else if (*(s32 *)v6 != 0) {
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
    u8 text[8];
    s32 value;
    s32 value_2;
    s32 value_3;
    char *text_2;
    s32 club_offset;
    s16 board_confidence;
    LinkedList *pending_sackings;
    s32 value_6;
    s32 value_7;
    char *text_3;
    s32 club_offset_2;
    s16 board_confidence_2;
    s32 value_11;
    char *text_4;
    s32 club_offset_3;
    s16 board_confidence_3;
    LinkedList *pending_sackings_2;
    s16 *pointer;
    s32 value_16;
    char *text_5;
    s32 club_offset_4;
    s32 value_18;
    char *text_6;
    s32 club_offset_5;
    s32 value_20;
    char *text_7;
    s32 club_offset_6;
    s32 value_22;
    char *text_8;
    s32 club_offset_7;
    char *text_9;
    ManagerPerson *manager;
    manager = (ManagerPerson *)club->manager;
    if (manager != 0 && *(s32 *)((s32)competition_objects + competition->id * 4) != 0) {
        s32 days_as_manager = ((DbFiles *)&game_date)->get_days_since(manager->appointment_date, manager->field_42);
        if (days_as_manager < 365) {
            s32 club_offset_8 = club->id * 73;
            text_9 = (char *)this->club_records;
            s32 value_24 = club_offset_8 + (s32)text_9 + 6;
            if (((ClubBoardStanding *)(club_offset_8 + (s32)text_9))->confidence_rating < 0x1964) {
                *(s16 *)value_24 = 0x1964;
            }
        }
        u32 outcome = ((V74_0 *)*(s32 *)((s32)competition_objects + competition->id * 4))->call((s32)club) + 3;
        switch ((s32)outcome) {
        case 6:
            this->club_records[club->id].confidence_rating += 1250;
            club_offset_7 = club->id * 73;
            text_8 = (char *)this->club_records;
            value_22 = club_offset_7 + (s32)text_8 + 6;
            if (((ClubBoardStanding *)(club_offset_7 + (s32)text_8))->confidence_rating > 0x2710) {
                *(s16 *)value_22 = 0x2710;
            }
            club_offset_6 = club->id * 73;
            text_7 = (char *)this->club_records;
            value_20 = club_offset_6 + (s32)text_7 + 6;
            if (((ClubBoardStanding *)(club_offset_6 + (s32)text_7))->confidence_rating < 0x2134) {
                *(s16 *)value_20 = 0x2134;
            }
            post_competition_verdict_news(competition, club, 3);
            return;
        case 5:
            this->club_records[club->id].confidence_rating += 750;
            club_offset_5 = club->id * 73;
            text_6 = (char *)this->club_records;
            value_18 = club_offset_5 + (s32)text_6 + 6;
            if (((ClubBoardStanding *)(club_offset_5 + (s32)text_6))->confidence_rating > 0x2710) {
                *(s16 *)value_18 = 0x2710;
            }
            club_offset_4 = club->id * 73;
            text_5 = (char *)this->club_records;
            value_16 = club_offset_4 + (s32)text_5 + 6;
            if (((ClubBoardStanding *)(club_offset_4 + (s32)text_5))->confidence_rating < 0x1964) {
                *(s16 *)value_16 = 0x1964;
            }
            post_competition_verdict_news(competition, club, 2);
            if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && days_as_manager > 3650 && (s16)(random_below(0x3a98) + 3750) < club->reputation) {
                s32 club_id_3 = club->id;
                *(s8 *)text = 1;
                *(s32 *)&text[2] = club_id_3;
                *(s8 *)&text[1] = 6;
                this->pending_sackings->append_item((u32)text, 6);
                return;
            }
            return;
        case 3:
            this->club_records[club->id].confidence_rating -= 250;
            pointer = (s16 *)&this->club_records[club->id];
            if (pointer[7] == -3) {
                pointer[3] = 3500;
                post_competition_verdict_news(competition, club, 0);
                if (days_as_manager > 3650) {
                    s32 club_id_2 = club->id;
                    *(s8 *)text = 1;
                    *(s32 *)&text[2] = club_id_2;
                    *(s8 *)&text[1] = 6;
                    this->pending_sackings->append_item((u32)text, 6);
                    return;
                }
                if (club->reputation > 0x1a5e && days_as_manager > 1460) {
                    if (random_below(0x3a98) < club->reputation) {
                        pending_sackings_2 = this->pending_sackings;
                        *(s32 *)&text[2] = club->id;
                        *(s8 *)text = 1;
                        *(s8 *)&text[1] = 6;
                        pending_sackings_2->append_item((u32)text, 6);
                        return;
                    }
                    consider_sacking(club, 0);
                    return;
                }
            }
            return;
        case 2:
            value_6 = 1;
            this->club_records[club->id].confidence_rating -= 750;
            club_offset_3 = club->id * 73;
            text_4 = (char *)this->club_records;
            board_confidence_3 = ((ClubBoardStanding *)(club_offset_3 + (s32)text_4))->confidence_rating;
            value_11 = club_offset_3 + (s32)text_4 + 6;
            if (board_confidence_3 > 3500) {
                *(s16 *)value_11 = 3500;
            } else if (board_confidence_3 < 1) {
                *(s16 *)value_11 = 1;
            }
            post_competition_verdict_news(competition, club, -1);
            if (days_as_manager > 1460) {
                s32 club_id = club->id;
                *(s8 *)text = 1;
                *(s32 *)&text[2] = club_id;
                *(s8 *)&text[1] = 6;
                this->pending_sackings->append_item((u32)text, 6);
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
            value_2 = 1;
            value_6 = 1;
            this->club_records[club->id].confidence_rating -= 1250;
            club_offset_2 = club->id * 73;
            text_3 = (char *)this->club_records;
            board_confidence_2 = ((ClubBoardStanding *)(club_offset_2 + (s32)text_3))->confidence_rating;
            value_7 = club_offset_2 + (s32)text_3 + 6;
            if (board_confidence_2 > 3000) {
                *(s16 *)value_7 = 3000;
            } else if (board_confidence_2 < 1) {
                *(s16 *)value_7 = 1;
            }
            post_competition_verdict_news(competition, club, -2);
            if (days_as_manager <= 730) {
                if (random_below(0x3a98) + 1250 >= club->reputation) {
                    consider_sacking(club, 0);
                    return;
                }
            } else {
                value = club->id;
                *(s8 *)text = value_2;
                *(s32 *)&text[2] = value;
                *(s8 *)&text[1] = 0;
                this->pending_sackings->append_item((u32)text, 6);
                return;
            }
            break;
        case 0:
            value_2 = 1;
            this->club_records[club->id].confidence_rating -= 1750;
            club_offset = club->id * 73;
            text_2 = (char *)this->club_records;
            board_confidence = ((ClubBoardStanding *)(club_offset + (s32)text_2))->confidence_rating;
            value_3 = club_offset + (s32)text_2 + 6;
            if (board_confidence > 3000) {
                *(s16 *)value_3 = 3000;
            } else if (board_confidence < 1) {
                *(s16 *)value_3 = 1;
            }
            post_competition_verdict_news(competition, club, -3);
            value = club->id;
            *(s8 *)text = value_2;
            *(s32 *)&text[2] = value;
            *(s8 *)&text[1] = 0;
            this->pending_sackings->append_item((u32)text, 6);
            return;
        default:
            return;
        }
        pending_sackings = this->pending_sackings;
        *(s32 *)&text[2] = club->id;
        *(s8 *)text = value_6;
        *(s8 *)&text[1] = 0;
        pending_sackings->append_item((u32)text, 6);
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
struct T {
    void set_value(s8, s32);  // fn_00785790
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };

void ManagerManager::post_derby_reaction_news(Club *club, Club *other_club, Preferences *derby_data, s16 date_value, s32 goals_for, s32 goals_against, s32 extra_a, s32 extra_b)
{
    ManagerManager *manager_manager_2;
    s32 person_ids[3];
    manager_manager_2 = this;
    s8 value = 0;
    s8 value_2 = 0;
    s8 value_3 = 0;
    s8 value_4 = 0;
    s8 value_5 = 0;
    s8 value_6 = 0;
    if (club != 0 && other_club != 0 && derby_data != 0 && derby_data->disliked_clubs[1] != 0) {
        Message message(0x138c, 0);
        s8 value_count = 0;
        Held0t20 match_record;
        person_ids[0] = -1;
        person_ids[1] = -1;
        person_ids[2] = -1;
        ((T *)&message)->set_value(value_count++, date_value);
        ((T *)&message)->set_value(value_count++, club->id);
        ((T *)&message)->set_value(value_count++, other_club->id);
        ((T *)&message)->set_value(value_count++, goals_for);
        ((T *)&message)->set_value(value_count++, goals_against);
        ((T *)&message)->set_value(value_count++, extra_a);
        ((T *)&message)->set_value(value_count++, extra_b);
        ((T *)&message)->set_value(value_count++, (s32)derby_data->favourite_clubs[1]);
        if (goals_for > goals_against) {
            value = 1;
            manager_manager_2->find_blamed_and_praised_players(derby_data, club, (u32)person_ids, derby_data->favourite_clubs[1], (u32)&value, (u32)&value_2, (u32)&value_3, (u32)&value_4, (u32)&value_5, (u32)&value_6);
        } else {
            value = 0;
            manager_manager_2->find_blamed_and_praised_players(derby_data, club, (u32)person_ids, derby_data->favourite_clubs[1], (u32)&value, (u32)&value_2, (u32)&value_3, (u32)&value_4, (u32)&value_5, (u32)&value_6);
        }
        ((T *)&message)->set_value(value_count++, person_ids[0]);
        ((T *)&message)->set_value(value_count++, person_ids[1]);
        ((T *)&message)->set_value(value_count++, person_ids[2]);
        s32 result = random_below(4);
        ((T *)&message)->set_value(value_count++, result);
        ((T *)&message)->set_value(value_count++, value);
        ((T *)&message)->set_value(value_count++, value_2);
        ((T *)&message)->set_value(value_count++, value_3);
        ((T *)&message)->set_value(value_count++, value_4);
        ((T *)&message)->set_value(value_count++, value_5);
        ((T *)&message)->set_value(value_count++, value_6);
        fill_match_record((MatchFixture *)derby_data, club, (MatchRecordSummary *)&match_record);
        write_match_record((ScoutReport *)&match_record, (NewsObject *)&message, (u32)&value_count);
        news_manager->send_to_club((char *)&message, club);
    }
}

// fn_006a6310 exact
struct T {
    s32 get_value(s8);  // fn_00785830
};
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
        s32 value = ((T *)news)->get_value(value_index++);
        s32 club_index = ((T *)news)->get_value(value_index++);
        s32 opponent_index = ((T *)news)->get_value(value_index++);
        s32 goals = ((T *)news)->get_value(value_index++);
        s32 opponent_goals = ((T *)news)->get_value(value_index++);
        s32 value_3 = ((T *)news)->get_value(value_index++);
        s32 value_4 = ((T *)news)->get_value(value_index++);
        ((T *)news)->get_value(value_index++);
        s32 value_5 = ((T *)news)->get_value(value_index++);
        s32 value_6 = ((T *)news)->get_value(value_index++);
        s32 value_7 = ((T *)news)->get_value(value_index++);
        s32 value_8 = ((T *)news)->get_value(value_index++);
        s32 value_9 = ((T *)news)->get_value(value_index++);
        s32 value_10 = ((T *)news)->get_value(value_index++);
        s32 value_11 = ((T *)news)->get_value(value_index++);
        s32 value_12 = ((T *)news)->get_value(value_index++);
        s32 value_13 = ((T *)news)->get_value(value_index++);
        s32 value_14 = ((T *)news)->get_value(value_index++);
        read_match_record(news, (u32)&value_index, (MatchRecordNews *)&match_record);
        *(s32 *)&text = value_5;
        *(s32 *)((u8 *)&text + 4) = value_6;
        *(s32 *)((u8 *)&text + 8) = value_7;
        format_text(out_2, match_reaction_text_1, goals > opponent_goals ? goals : opponent_goals, goals < opponent_goals ? goals : opponent_goals);
        s32 opponent_offset = opponent_index * 581;
        s32 club_offset = club_index * 581;
        manager_manager_2->write_match_reaction_text((Club *)(club_offset + (s32)clubs), (Club *)(opponent_offset + (s32)clubs), &competitions[*(s32 *)((u8 *)&match_record + 8)], value, out_2, value_3, value_4, (u32)&text, value_8, value_9, value_10, value_11, value_12, value_13, value_14);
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
        s32 reaction_flags = ((T *)news)->get_value(0);
        s32 first_club = ((T *)news)->get_value(1);
        s32 second_club = ((T *)news)->get_value(2);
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
struct T {
    void write_blame_or_praise_text(s32, s32, s32, s32);  // fn_006ab2d0
};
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
    s8 value_10;
    s32 division_competition;
    Competition *division;
    s16 club_flags_2;
    u32 value_13;
    u32 value_14;
    u32 value_15;
    u32 value_16;
    u32 value_17;
    u32 value_18;
    u32 value_19;
    u32 value_20;
    u32 value_21;
    u32 value_22;
    if (competition != 0) {
        if (is_human_club(subject_club) != 0) {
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
                                value_22 = round_code - 1025;
                                switch ((s32)value_22) {
                                case 67:
                                    break;
                                case 65:
                                    goto otherwise;
                                case 1:
                                    goto otherwise_2;
                                case 64:
                                    goto otherwise_3;
                                case 0:
                                    if (friendly_manager->is_friendly_club_valid(competition) != 0) {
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
                            value_21 = round_code - 1154;
                            switch ((s32)value_21) {
                            case 194:
                                break;
                            case 192:
                                goto otherwise;
                            case 128:
                                goto otherwise_2;
                            case 191:
                                goto otherwise_3;
                            case 127:
                                if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                                    format_text(frame.text_cc, match_reaction_text_text_16, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                                    goto go_on_8;
                                }
                                format_text(frame.text_cc, match_reaction_text_text_11, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                                goto go_on_8;
                            case 2:
                                goto otherwise_7;
                            case 0:
                                if (friendly_manager->is_friendly_club_valid(competition) == 0) {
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
                        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_3, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_4, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto go_on_8;
                        otherwise:;
                        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_5, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_6, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto go_on_8;
                        otherwise_2:;
                        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_7, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_8, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto go_on_8;
                        otherwise_3:;
                        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_9, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_10, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto go_on_8;
                    }
                    go_on:;
                    if (friendly_manager->is_friendly_club_valid(competition) != 0) {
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
                                value_20 = round_code - 1410;
                                switch ((s32)value_20) {
                                case 198:
                                    goto otherwise_5;
                                case 158:
                                    goto otherwise_6;
                                case 2:
                                    goto otherwise_7;
                                case 0:
                                    if (friendly_manager->is_friendly_club_valid(competition) == 0) {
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
                        value_19 = round_code - 2080;
                        switch ((s32)value_19) {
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
                    value_18 = round_code - 2192;
                    switch ((s32)value_18) {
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
                if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_17, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_18, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_6:;
                if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_19, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_20, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_7:;
                if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_21, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_22, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_9:;
                if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_24, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_25, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_10:;
                if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_26, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_27, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_11:;
                if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                    format_text(frame.text_cc, match_reaction_text_text_28, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto go_on_8;
                }
                format_text(frame.text_cc, match_reaction_text_text_29, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto go_on_8;
                otherwise_12:;
                if (friendly_manager->is_friendly_club_valid(competition) != 0) {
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
                                value_17 = round_code - 2576;
                                switch ((s32)value_17) {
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
                        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                            format_text(frame.text_cc, match_reaction_text_text_33, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto go_on_8;
                        }
                        format_text(frame.text_cc, match_reaction_text_text_34, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto go_on_8;
                    }
                } else {
                    value_16 = round_code - 0x1020;
                    switch ((s32)value_16) {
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
                    value_15 = round_code - 0x10a0;
                    switch ((s32)value_15) {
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
                    value_14 = round_code - 0x1184;
                    switch ((s32)value_14) {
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
                value_13 = round_code - 0x1248;
                switch ((s32)value_13) {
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
            if (friendly_manager->is_friendly_club_valid(competition) != 0) {
                format_text(frame.text_cc, match_reaction_text_text_41, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                goto go_on_8;
            }
            format_text(frame.text_cc, match_reaction_text_text_42, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
            goto go_on_8;
        }
        go_on_4:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_43, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_44, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_13:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_45, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_46, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_14:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_47, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_48, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_15:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_49, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_50, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_16:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_51, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_52, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_18:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_54, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_55, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_19:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_56, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_57, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_20:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_58, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_59, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_21:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_60, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_61, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_22:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_62, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_63, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_23:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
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
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_69, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_70, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_26:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_71, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_72, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_28:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_74, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_75, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_30:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_77, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_78, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_31:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
            format_text(frame.text_cc, match_reaction_text_text_79, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto go_on_8;
        }
        format_text(frame.text_cc, match_reaction_text_text_80, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto go_on_8;
        otherwise_32:;
        if (friendly_manager->is_friendly_club_valid(competition) != 0) {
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
                                value_10 = *(s8 *)(division_competition + 54);
                                if ((s8)(this->club_records[subject_club->id].field_e & 32) != 0 && ((V9c_0 *)division_competition)->call() != 0 && value_6 > value_10 - *(s8 *)(*(s32 *)((s32)competition_objects + subject_club->division->id * 4) + 193)) {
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
            ((T *)this)->write_blame_or_praise_text(scorer_ids, (s8)((u32)round_code >> 11 & 1), (u32)frame.out_3, tone);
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
u32 __stdcall fn_006a8770(s8 request, s32 out, s16 size)
{
    if (out != 0 && size >= 15) {
        u32 request_index = request - 1;
        switch ((s32)request_index) {
        case 0:
            return (s32)format_text((char *)out, g_00a0fd70);
        case 1:
            return (s32)format_text((char *)out, g_00a0fd54);
        case 2:
            return (s32)format_text((char *)out, g_00a0fd30);
        case 3:
            return (s32)format_text((char *)out, g_00a0fd08);
        case 4:
            return (s32)format_text((char *)out, g_00a0fce8);
        case 5:
            out = (s32)format_text((char *)out, g_00a0fcc8);
            break;
        }
    }
    return out;
}

// fn_006a8810 plays alone
#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
    void post_board_answer_news(s32, s32, s32);  // fn_006a9350
};
struct Bits0_1 {
    u8 field : 1;
};
#pragma optimize("p", on)

void ManagerManager::answer_board_request(Club *club, s8 request)
{
    s32 balance;
    s16 current_reputation;
    s32 value;
    char *text;
    s32 club_offset;
    s32 value_3;
    s32 days_since;
    Person *chairman;
    s32 club_row;
    s8 ambition;
    Person *chairman_2;
    s32 result;
    s8 limit;
    double number;
    s8 value_5;
    Person *chairman_3;
    s8 value_6;
    char *standing;
    s32 value_7;
    u32 value_8;
    s16 current_reputation_2;
    s32 granted_transfer_funds_2;
    s32 reputation;
    s16 reputation_2;
    s32 random_roll;
    Person *chairman_4;
    s16 reputation_3;
    s32 value_10;
    double number_2;
    s32 value_11;
    s32 club_row_2;
    s8 value_13;
    s32 random_roll_2;
    Person *chairman_5;
    s32 club_row_3;
    s16 current_reputation_3;
    s8 training;
    s64 value_15;
    s16 reputation_4;
    s16 current_reputation_4;
    double number_3;
    s32 capacity;
    Stadium *stadium;
    double attendance;
    Person *chairman_6;
    s32 value_16;
    s32 value_17;
    s16 current_reputation_5;
    u32 value_18;
    s32 window_offset;
    s8 window_index;
    u16 game_year_2;
    Club *game_date_2;
    Nation *nation;
    s8 value_20;
    ClubBoardStanding *value_21;
    char *text_2;
    s32 club_offset_2;
    s8 request_limit;
    Person *chairman_7;
    s8 value_23;
    Person *manager;
    window_index = 0;
    if (club != 0 && club->division != 0) {
        manager = club->manager;
        if (manager != 0 && manager->non_player != 0 && is_human_club(club) == 0) {
            this->club_records[club->id].board_request_count++;
            chairman_7 = club->chairman;
            if (chairman_7 != 0 && chairman_7->non_player != 0) {
                request_limit = chairman_7->non_player->patience / 5 + 2;
            } else {
                request_limit = 3;
            }
            club_offset_2 = club->id * 73;
            text_2 = (char *)this->club_records;
            value_21 = (ClubBoardStanding *)(club_offset_2 + (s32)text_2);
            value_23 = ((ClubBoardStanding *)(club_offset_2 + (s32)text_2))->board_request_count;
            if (value_23 == request_limit && request != 5) {
                ((T *)this)->post_board_answer_news((s32)club, request, 12);
                return;
            }
            if (value_23 > request_limit && request != 5) {
                ((T *)this)->post_board_answer_news((s32)club, request, 10);
                this->club_records[club->id].confidence_rating -= 250;
                return;
            }
            if (value_21->confidence_rating < 3500 && request != 5) {
                ((T *)this)->post_board_answer_news((s32)club, request, 5);
                return;
            }
            value_20 = value_21->field_3;
            if ((s8)((s8)(value_20 * 8) >> 4) == request && (s8)(value_21->field_2 & 32) != 0) {
                ((T *)this)->post_board_answer_news((s32)club, request, 3);
                return;
            }
            value_21->field_3 = (request & 15) * 2 | value_20 & 225;
            nation = clubs[club->id].nation;
            if (nation != 0) {
                window_index = find_nation_slot_key_nation(nation);
                value_7 = 0;
                if (window_index >= 0) {
                    value_7 = 0;
                    if (window_index >= 35) {
                        goto go_on_2;
                    }
                } else {
                    goto go_on_2;
                }
            }
            game_date_2 = (Club *)*(s32 *)&game_date;
            game_year_2 = game_year;
            window_offset = window_index * 72;
            if ((s16)(s32)game_date_2 <= *(s16 *)((u32)&nation_season_start_dates + window_offset) || game_year_2 != (u16)*(s16 *)((u32)nation_season_start_years + window_offset)) {
                value_7 = 0;
                if (game_year_2 <= *(u16 *)((u32)nation_season_start_years + window_offset)) {
                    goto go_on_2;
                }
            }
            if ((s16)(s32)game_date_2 >= *(s16 *)((u32)&nation_season_end_dates + window_offset) || game_year_2 != (u16)*(s16 *)((u32)nation_season_end_years + window_offset)) {
                value_7 = 0;
                if (!(game_year_2 >= *(u16 *)((u32)nation_season_end_years + window_offset))) {
                    value_7 = 1;
                }
            } else {
                value_7 = 1;
            }
            go_on_2:;
            standing = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + club->division->id * 4) + 8))->find_club_record(club);
            if (standing != 0) {
                balance = (s32)finance_manager->get_club_finances(club);
                if (balance != 0) {
                    value_18 = request - 1;
                    switch ((s32)value_18) {
                    case 0:
                        current_reputation_5 = club->manager->non_player->current_reputation;
                        if (current_reputation_5 >= 0x1388 && current_reputation_5 >= club->reputation - 1500) {
                            if ((s8)(this->club_records[club->id].field_2 & 64) != 0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 6);
                                return;
                            }
                            stadium = club->stadium;
                            if (stadium != 0 && club->owns_stadium != 0) {
                                capacity = stadium->capacity;
                                if (capacity <= 0x124f8) {
                                    if (capacity > 0x61a8) {
                                        value_17 = ((Row80 *)balance)->field_4;
                                        if (value_17 <= 0) {
                                            if (value_17 >= 0) {
                                                if (*(u32 *)balance < 0x7270e0) {
                                                    ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                                    return;
                                                }
                                            } else {
                                                ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                                return;
                                            }
                                        }
                                    } else {
                                        value_16 = balance + 4;
                                        if (capacity > 0x3a98) {
                                            if (*(s32 *)value_16 <= 0) {
                                                if (*(s32 *)value_16 >= 0) {
                                                    if (*(u32 *)balance < 0x4c4b40) {
                                                        ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                                        return;
                                                    }
                                                } else {
                                                    ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                                    return;
                                                }
                                            }
                                        } else if (*(s32 *)value_16 <= 0 && (*(s32 *)value_16 < 0 || *(u32 *)balance < 0x2625a0)) {
                                            ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                            return;
                                        }
                                    }
                                    attendance = (double)club->attendance;
                                    chairman_6 = club->chairman;
                                    number_3 = (double)capacity * 0.85;
                                    if (chairman_6 != 0) {
                                        if (attendance > number_3 && random_below(chairman_6->ambition) != 0) {
                                            ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                            this->club_records[club->id].field_2 = this->club_records[club->id].field_2 | 64;
                                            return;
                                        }
                                        ((T *)this)->post_board_answer_news((s32)club, request, 4);
                                        return;
                                    }
                                    if (attendance > number_3 && random_below(5) != 0) {
                                        ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                        this->club_records[club->id].field_2 = this->club_records[club->id].field_2 | 64;
                                        return;
                                    }
                                    ((T *)this)->post_board_answer_news((s32)club, request, 4);
                                    return;
                                }
                            } else {
                                ((T *)this)->post_board_answer_news((s32)club, request, 7);
                                return;
                            }
                        } else {
                            ((T *)this)->post_board_answer_news((s32)club, request, 11);
                            return;
                        }
                        break;
                    case 1:
                        current_reputation_4 = club->manager->non_player->current_reputation;
                        if (current_reputation_4 >= 0x109a && current_reputation_4 >= club->reputation - 1500) {
                            if ((s8)(this->club_records[club->id].field_2 & 128) != 0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 6);
                                return;
                            }
                            training = club->training;
                            value_15 = *(s64 *)balance;
                            if (value_15 < training * 0x1e848 + 0x3d090) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                return;
                            }
                            reputation_4 = club->reputation;
                            if ((reputation_4 <= 0x1c52 || training >= 20) && (reputation_4 <= 0x128e || training >= 15) && (reputation_4 <= 3250 || training >= 10) && (value_15 <= 0x1312d0 || training >= 6)) {
                                if (club->chairman != 0) {
                                    if (club->chairman->ambition - club->training + 10 < random_below(20)) {
                                        ((T *)this)->post_board_answer_news((s32)club, request, 4);
                                        return;
                                    }
                                } else if (-club->training + 20 < random_below(20)) {
                                    break;
                                }
                                ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                this->club_records[club->id].field_2 = this->club_records[club->id].field_2 | 128;
                                return;
                            }
                            ((T *)this)->post_board_answer_news((s32)club, request, 0);
                            this->club_records[club->id].field_2 = this->club_records[club->id].field_2 | 128;
                            return;
                        }
                        ((T *)this)->post_board_answer_news((s32)club, request, 11);
                        return;
                    case 2:
                        current_reputation_3 = club->manager->non_player->current_reputation;
                        if (current_reputation_3 >= 0x1388 && current_reputation_3 >= club->reputation - 1500) {
                            club_row_3 = (s32)&this->club_records[club->id];
                            if (*(s32 *)(club_row_3 + 40) != 0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 6);
                                return;
                            }
                            if (*(s64 *)balance < 0x2625a0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                return;
                            }
                            if (*(double *)(club_row_3 + 56) > *(double *)(club_row_3 + 48)) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 8);
                                return;
                            }
                            chairman_5 = club->chairman;
                            if (chairman_5 != 0) {
                                random_roll_2 = random_below(chairman_5->ambition);
                            } else {
                                random_roll_2 = random_below(5);
                            }
                            if (random_roll_2 != 0) {
                                club_row_2 = (s32)&this->club_records[club->id];
                                value_11 = ((Finance3 *)balance)->get_transfer_funds(0, 0, 0, 1, 0) + (s32)*(double *)(club_row_2 + 56);
                                reputation_2 = club->reputation;
                                if (reputation_2 > 0x1d4c) {
                                    reputation = reputation_2;
                                    value_10 = reputation * 0x1388 - 0x17d7840;
                                } else {
                                    reputation = club->reputation;
                                    if (reputation_2 > 0x1482) {
                                        value_10 = reputation * 1000 - 0x225510;
                                    } else {
                                        value_10 = reputation * 100 - 0x6ddd0;
                                    }
                                }
                                if ((s8)value_7 != 0) {
                                    value_13 = *(s8 *)(club_row_2 + 44) - standing[114];
                                    if (value_13 > 4) {
                                        number_2 = (double)value_10 * 1.5;
                                        value_10 = (s32)number_2;
                                    } else if (value_13 <= 0) {
                                        number_2 = (double)value_10 * 0.25;
                                        value_10 = (s32)number_2;
                                    }
                                } else {
                                    number_2 = (double)value_10 * 0.75;
                                    value_10 = (s32)number_2;
                                }
                                if (value_11 > value_10) {
                                    ((T *)this)->post_board_answer_news((s32)club, request, 4);
                                    return;
                                }
                                reputation_3 = club->reputation;
                                if (reputation_3 > 0x1d4c) {
                                    granted_transfer_funds_2 = reputation * 0x1388 - 0x1efe920;
                                } else if (reputation_3 > 0x109a) {
                                    granted_transfer_funds_2 = reputation * 1000 - 0x225510;
                                } else {
                                    granted_transfer_funds_2 = reputation * 100 + 0xc350;
                                }
                                if (granted_transfer_funds_2 > *(s64 *)balance) {
                                    chairman_4 = club->chairman;
                                    if (chairman_4 != 0 && chairman_4->non_player != 0) {
                                        random_roll = random_below(chairman_4->non_player->business);
                                    } else {
                                        random_roll = random_below(10);
                                    }
                                    if (random_roll != 0) {
                                        ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                        return;
                                    }
                                }
                                this->club_records[club->id].granted_transfer_funds = granted_transfer_funds_2;
                                ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                return;
                            }
                        } else {
                            ((T *)this)->post_board_answer_news((s32)club, request, 11);
                            return;
                        }
                        break;
                    case 3:
                        current_reputation_2 = club->manager->non_player->current_reputation;
                        if (current_reputation_2 >= 0x1388 && current_reputation_2 >= club->reputation - 1500) {
                            if (this->club_records[club->id].field_5 != 0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 6);
                                return;
                            }
                            if (((Row80 *)balance)->field_14 > 0xea60) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 4);
                                return;
                            }
                            chairman_3 = club->chairman;
                            if (chairman_3 != 0 && chairman_3->non_player != 0) {
                                value_5 = 10 - chairman_3->non_player->business;
                            } else {
                                value_5 = 0;
                            }
                            value_8 = ((T *)balance)->get_wealth_rating() + 1;
                            switch ((s32)value_8) {
                            case 3:
                                limit = value_5 + 15;
                                break;
                            case 2:
                                limit = value_5 + 10;
                                break;
                            case 1:
                                limit = value_5 + 5;
                                break;
                            case 0:
                                limit = value_5 - 5;
                                break;
                            default:
                                limit = value_5 - 15;
                                break;
                            }
                            if ((s8)value_7 != 0) {
                                value_6 = *(s8 *)(club->id * 73 + (s32)this->club_records + 44) - standing[114];
                                if (value_6 > 4) {
                                    number = (double)limit * 1.5;
                                    limit = (s32)number;
                                } else if (value_6 <= 0) {
                                    number = (double)limit * 0.25;
                                    limit = (s32)number;
                                }
                            } else {
                                number = (double)limit * 0.75;
                                limit = (s32)number;
                            }
                            result = random_below(limit);
                            if (result > random_below(100)) {
                                chairman_2 = club->chairman;
                                if (chairman_2 != 0 && chairman_2->non_player != 0) {
                                    ambition = chairman_2->ambition;
                                    if (ambition > 5) {
                                        this->club_records[club->id].field_5 = ambition - 5;
                                    } else {
                                        this->club_records[club->id].field_5 = 5;
                                    }
                                } else {
                                    this->club_records[club->id].field_5 = random_below(10) + 5;
                                }
                                ((Finance *)balance)->adjust_wage_budget(this->club_records[club->id].field_5);
                                ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                return;
                            }
                            ((T *)this)->post_board_answer_news((s32)club, request, 4);
                            return;
                        }
                        ((T *)this)->post_board_answer_news((s32)club, request, 11);
                        return;
                    case 4:
                        club_row = (s32)&this->club_records[club->id];
                        if (((Bits0_1 *)(club_row + 3))->field != 0) {
                            ((T *)this)->post_board_answer_news((s32)club, request, 6);
                            return;
                        }
                        if (*(s16 *)(club_row + 6) > 0x10b3) {
                            ((T *)this)->post_board_answer_news((s32)club, request, 4);
                            return;
                        }
                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&club->manager->joined_club, (Person *)club->manager->joined_club.leap);
                        chairman = club->chairman;
                        if (chairman != 0 && chairman->non_player != 0) {
                            value_3 = days_since - chairman->non_player->patience * 10;
                        } else {
                            value_3 = days_since - 100;
                        }
                        if (value_3 < 180) {
                            this->club_records[club->id].field_3 = this->club_records[club->id].field_3 | 1;
                            this->club_records[club->id].confidence_rating += 1250;
                            club_offset = club->id * 73;
                            text = (char *)this->club_records;
                            value = club_offset + (s32)text + 6;
                            if (((ClubBoardStanding *)(club_offset + (s32)text))->confidence_rating < 0x10b3) {
                                *(s16 *)value = 0x10b3;
                            }
                            ((T *)this)->post_board_answer_news((s32)club, request, 0);
                            return;
                        }
                        ((T *)this)->post_board_answer_news((s32)club, request, 9);
                        return;
                    case 5:
                        current_reputation = club->manager->non_player->current_reputation;
                        if (current_reputation >= 0x1388 && current_reputation >= club->reputation - 1500) {
                            if (*(s64 *)balance < 0x7a120) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 2);
                            }
                            return;
                        }
                        ((T *)this)->post_board_answer_news((s32)club, request, 11);
                        return;
                    default:
                        return;
                    }
                    ((T *)this)->post_board_answer_news((s32)club, request, 4);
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
                    if ((u32)obj->field_0 < 1000000u) {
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
        s8 value_4 = news->get_value(4);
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
                    if (reputation_value > 0x1c52 && value_4 != 0) {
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
                    if (value_4 == 0) {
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
void __stdcall fn_006a9e20(s8 kind, u32 destination, s16 capacity)
{
    if (destination == 0 || capacity < 15) {
        return;
    }
    switch (kind) {
    case 1:
        format_text((char *)destination, g_00a1153c);
        break;
    case 2:
        format_text((char *)destination, g_00a11558);
        break;
    }
}

// fn_006a9e60 plays alone
#include "game.h"
struct T {
    Date fn_0054c770(s32);
    Date fn_0054cab0(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void post_referee_complaint_news(s32, s32, s32);  // fn_006aa7d0
    void post_association_answer_news(s32, s32, s32, s32);  // fn_006aaa90
    void add_manager_criticism_news(s32, s32, s32, s32, s32, s32);  // fn_00758de0
    s8 get_last_official_mark(s32);  // fn_0079d3b0
    void answer_association_request(Club *, s8);  // fn_006a9e60
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
void before() {}

void T::answer_association_request(Club *club, s8 request)
{
    s16 fixture[40];
    Nation *nation;
    Person *person;
    char *officials_3;
    s16 game_year_2;
    s16 year;
    MatchFixture *item;
    s8 club_nation_slot;
    Person *person_2;
    Person **person_3;
    Person *contract;
    Person *person_4;
    Person **person_5;
    s16 year_2;
    s8 count_limit;
    s32 confidence_2;
    ManagerManager *manager_manager_2;
    Finance2 *balance;
    Person *person_6;
    s32 limit = 2;
    fn_00453c30_00453c10 o_local_c69[2];
    s8 available_count = 0;
    s8 count = 0;
    List list;
    Date date;
    if (club != 0 && club->division != 0) {
        person_6 = club->manager;
        if (person_6 != 0 && person_6->non_player != 0) {
            if (is_human_club(club) == 0) {
                ((ManagerManager *)this)->club_records[club->id].field_0 += 1;
                s16 reputation = club->reputation;
                if (reputation > 3250) {
                    count_limit = 3;
                    limit = 3;
                } else if (reputation > 0x1482) {
                    count_limit = 4;
                    limit = 4;
                } else if (reputation > 0x1e46) {
                    count_limit = 7;
                    limit = 7;
                } else {
                    count_limit = 2;
                }
                s8 request_2 = request;
                if (request == 1) {
                    s32 club_index = club->id;
                    s8 value_12 = ((ManagerManager *)this)->club_records[club_index].field_0;
                    if (value_12 == count_limit && ((ClubEuropeanStatus *)club_season_states)[club_index].field_4 < -1) {
                        ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)club->manager, 4, -1, -1, -1);
                        return;
                    }
                    request_2 = request;
                    if (!(value_12 <= count_limit)) {
                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0 || ((ManagerManager *)this)->club_records[club->id].field_0 == (s8)limit + 1) {
                            ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)club->manager, 5, -1, -1, (s8)(random_below(3) + 1));
                            balance = (Finance2 *)finance_manager->get_club_finances(club);
                            if (balance != 0) {
                                balance->add_expense(0x61a8);
                            }
                            s32 club_id = club->id;
                            s32 confidence_change = 250;
                            if (((ClubEuropeanStatus *)club_season_states)[club_id].field_4 < 0) {
                                confidence_change = (u16)(s8)limit * 250 - (u16)((ManagerManager *)this)->club_records[club_id].field_0;
                            }
                            manager_manager_2 = manager_manager;
                            manager_manager_2->club_records[club_id].confidence_rating += confidence_change;
                            s32 confidence_ref = (s32)&manager_manager_2->club_records[club->id].confidence_rating;
                            s16 confidence = *(s16 *)confidence_ref;
                            if (confidence < 1) {
                                confidence_2 = 1;
                            } else if (confidence > 0x2710) {
                                confidence_2 = 0x2710;
                            } else {
                                confidence_2 = confidence;
                            }
                            *(s16 *)confidence_ref = confidence_2;
                            manager_manager->consider_sacking(club, 0);
                            return;
                        }
                        count_limit = limit;
                        request_2 = request;
                    }
                }
                s8 requests_made = ((ManagerManager *)this)->club_records[club->id].field_0;
                if (requests_made == count_limit && request_2 != 5) {
                    this->post_association_answer_news((s32)club, request, 3, 0);
                    return;
                }
                if (requests_made > count_limit && request_2 != 5) {
                    this->post_association_answer_news((s32)club, request, 5, 0);
                    ((ManagerManager *)this)->club_records[club->id].confidence_rating -= 100;
                    return;
                }
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    switch (request) {
                    case 2:
                        club_nation_slot = get_club_nation_slot(club);
                        year_2 = (&((T *)&game_date)->fn_0054c770(8))->year;
                        ;
                        ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, ((T *)&game_date)->fn_0054c770(8).day, year_2, club->id, (u32)&list, -1, -2, 1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                            item = (MatchFixture *)((LinkedList *)&list)->next_item();
                            if (item != 0) {
                                do {
                                    if ((*(u16 *)((s32)item + 42) != game_date.day || item->match_year != game_year) && item->home_goals == -1) {
                                        if (item != 0) {
                                            ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(item->match_day, item->match_year));
                                            person_5 = club->squad;
                                            for (s32 count_2 = 50; count_2 != 0; count_2--) {
                                                person_4 = *person_5;
                                                if (person_4 != 0 && competition_manager->get_international_duty_team(person_4, &date, club, text_buffer, 0) != 0) {
                                                    available_count++;
                                                }
                                                person_5++;
                                            }
                                            person_3 = club->squad;
                                            for (s32 left = 50; left != 0; left--) {
                                                person_2 = *person_3;
                                                if (person_2 != 0) {
                                                    contract = (Person *)contract_manager_2->find_contract(person_2);
                                                    if (contract != 0 && contract->club_job > 20 && injury_manager->get_injury_state(person_2) == 2) {
                                                        count++;
                                                    }
                                                }
                                                person_3++;
                                            }
                                            if (item->competition != club->division) {
                                                this->post_association_answer_news((s32)club, request, 6, 0);
                                                return;
                                            }
                                            if (club_nation_slot >= 0 && club_nation_slot < 35) {
                                                s32 nation_offset = club_nation_slot * 72;
                                                s16 season_end_date = *(s16 *)((u32)&nation_season_end_dates + nation_offset);
                                                if (!(season_end_date > 60 ? *(s16 *)((u32)nation_season_end_years + nation_offset) != game_year || season_end_date - 60 >= game_date.day : *(s16 *)((u32)nation_season_end_years + nation_offset) != game_year || game_date.day <= 340)) {
                                                    this->post_association_answer_news((s32)club, request, 6, 0);
                                                    return;
                                                }
                                            }
                                            if (available_count <= 2 && (available_count <= 1 && count <= 4 || club->reputation <= (s16)(random_below(1250) + 0x128e))) {
                                                this->post_association_answer_news((s32)club, request, 1, 0);
                                                return;
                                            }
                                            memcpy((s32 *)fixture, (s32 *)item, 79);
                                            fixture_manager->remove_fixture((Preferences *)item);
                                            this->post_association_answer_news((s32)club, request, 0, 0);
                                            fixture_manager->reschedule_fixture((Preferences *)fixture);
                                            fixture_manager->schedule_fixture((Preferences *)fixture, 1);
                                            this->post_referee_complaint_news((s32)item, club->id, available_count);
                                        }
                                        return;
                                    }
                                    item = (MatchFixture *)((LinkedList *)&list)->next_item();
                                } while (item != 0);
                            }
                        }
                        break;
                    case 1:
                        game_year_2 = game_year;
                        year = (&((T *)&game_date)->fn_0054cab0(8))->year;
                        ;
                        ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, year, game_date.day, game_year_2, club->id, (u32)&list, -1, -2, 1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                            s32 list_item = (s32)((LinkedList *)&list)->previous_item();
                            if (list_item != 0) {
                                do {
                                    if (*(s8 *)(list_item + 67) > -1) {
                                        memcpy((s32 *)fixture, (s32 *)list_item, 79);
                                        s32 official_offset = fixture[23] * 43;
                                        if (officials_2->get_official_rating(official_offset + (s32)officials) < 5.5 && ((T *)officials_2)->get_last_official_mark(official_offset + (s32)officials) < 7) {
                                            if (random_below(200) != 0) {
                                                this->post_association_answer_news((s32)club, request, 1, ((T *)officials_2)->get_last_official_mark(official_offset + (s32)officials));
                                                return;
                                            }
                                            officials_3 = officials;
                                            s32 value_3 = *(s32 *)(*(s32 *)(official_offset + (s32)officials_3 + 8) + 51);
                                            *(s32 *)(official_offset + (s32)officials + 4) = (s32)pick_first_name((Nation *)*(s32 *)(official_offset + (s32)officials_3 + 22));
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
                                            person = club->manager;
                                            s32 value_2 = *(s32 *)(*(s32 *)(official_offset + (s32)officials + 8) + 51);
                                            if (nation != 0) {
                                                Message o_frame_a8(43, 0);
                                                ((NewsObject *)&o_frame_a8)->set_value(0, nation->id);
                                                ((NewsObject *)&o_frame_a8)->set_value(1, value_3);
                                                ((NewsObject *)&o_frame_a8)->set_value(2, value_2);
                                                ((NewsObject *)&o_frame_a8)->set_value(3, person->id);
                                                news_manager->send_to_nation((char *)&o_frame_a8, nation);
                                            }
                                            return;
                                        }
                                        this->post_association_answer_news((s32)club, request, 1, ((T *)officials_2)->get_last_official_mark(official_offset + (s32)officials));
                                        return;
                                    }
                                    list_item = (s32)((LinkedList *)&list)->previous_item();
                                } while (list_item != 0);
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

void ManagerManager::post_referee_complaint_news(Preferences *match_data, s32 reason, s8 outcome)
{
    char text[8];
    if (match_data != 0) {
        *(Words2 *)text = *(Words2 *)&game_start_date;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(41, 0);
            ((NewsObject *)&message)->set_value(0, match_data->favourite_staff[0]->id);
            ((NewsObject *)&message)->set_value(1, match_data->favourite_staff[1]->id);
            ((NewsObject *)&message)->set_value(2, match_data->disliked_clubs[1]->id);
            ((NewsObject *)&message)->set_value(3, reason);
            ((NewsObject *)&message)->set_value(4, *(s32 *)*(s32 *)((s32)match_data->disliked_clubs[1] + 93));
            ((NewsObject *)&message)->set_value(5, outcome);
            news_manager->send_to_club((char *)&message, (Club *)match_data->favourite_staff[0]);
            news_manager->send_to_club((char *)&message, (Club *)match_data->favourite_staff[1]);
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
            u32 value = *object;
            ((NewsObject *)&o_buffer)->set_value(0, value);
            ((NewsObject *)&o_buffer)->set_value(1, (u32)(s32)request);
            ((NewsObject *)&o_buffer)->set_value(2, (u32)(s32)answer);
            value = *(u32 *)*member;
            ((NewsObject *)&o_buffer)->set_value(3, value);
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
        if ((s32)person == page_managers[current_page].field_0) {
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

void ManagerManager::find_blamed_and_praised_players(Preferences *derby_data, Club *club, s32 out_ids, Club *other_club, s32 is_win, s32 out_streak, s32 out_position, s32 out_form_a, s32 out_form_b, s32 out_same_division)
{
    struct Frame {
        u8 unused[5];
        s8 value;
        u8 unused_2[6];
        s32 list_c[3];
        s32 values[50];
    } frame;
    Person *person;
    Club *club_2;
    Person *contract;
    Person *person_2;
    Person *person_3;
    Club *club_3;
    Person *contract_2;
    Person *person_4;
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
        if (chairman != 0 && chairman->non_player != 0 && is_human_club(club) == 0) {
            s32 result = random_below(club->chairman->non_player->interference);
            if (result >= random_below(10)) {
                *(s8 *)out_same_division = 0;
                *(s8 *)out_streak = 0;
                *(s8 *)out_position = 0;
                *(s8 *)out_form_a = 0;
                *(s8 *)out_form_b = 0;
                Competition *disliked_club = (Competition *)derby_data->disliked_clubs[1];
                if (disliked_club != 0 && club->division == disliked_club) {
                    *(s8 *)out_same_division = 1;
                    division = club->division;
                    if (division != 0) {
                        s32 comp_record = *(s32 *)((s32)competition_objects + division->id * 4);
                        if (comp_record != 0) {
                            comp_stats = (CompStats *)*(s32 *)(comp_record + 8);
                            if (comp_stats != 0) {
                                ClubForm *club_record = (ClubForm *)comp_stats->find_club_record(club);
                                if (club_record != 0 && club_record->field_4 > 8) {
                                    *(s8 *)out_form_b = club_record->league_position;
                                    *(s8 *)out_form_a = club_record->field_73;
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
                s32 value_3 = (s32)&club->chairman;
                if (*(s8 *)is_win == 0) {
                    {
                        list_disliked_people((Person *)*(s32 *)value_3, (u32)frame.values, (u32)&frame.value);
                        for (s8 i = 0; i < frame.value; i++) {
                            person_4 = (Person *)frame.values[i];
                            s32 value_4 = (s32)&frame.values[i];
                            if (person_4 != 0 && person_4->player != 0 && person_4->club_job == 11) {
                                contract_2 = (Person *)contract_manager_2->find_contract(person_4);
                                found_contract = (PersonContract *)contract_2;
                                if (contract_2 != 0) {
                                    club_3 = &clubs[(s32)contract_2->first_name];
                                    if (club_3 != 0 && club_3 == club) {
                                        person_3 = (Person *)*(s32 *)value_4;
                                        if (person_3->player->current_reputation < club->reputation && ((T *)this)->get_player_match_rating_sign((s32)person_3, (s32)other_club) == -1) {
                                            frame.list_c[praise_count++] = *(s32 *)value_4;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    {
                        Person *person_5[50];
                        list_favourite_people((Person *)*(s32 *)value_3, (u32)person_5, (u32)&frame.value);
                        for (s8 j = 0; j < frame.value; j++) {
                            person_2 = person_5[j];
                            s32 value_5 = (s32)&person_5[j];
                            if (person_2 != 0 && person_2->player != 0 && person_2->club_job == 11) {
                                contract = (Person *)contract_manager_2->find_contract(person_2);
                                found_contract = (PersonContract *)contract;
                                if (contract != 0) {
                                    club_2 = &clubs[(s32)contract->first_name];
                                    if (club_2 != 0 && club_2 == club) {
                                        person = (Person *)*(s32 *)value_5;
                                        if (*(s8 *)&person->year_of_birth < 36 && person->player->current_reputation > club->reputation - 750 && ((T *)this)->get_player_match_rating_sign((s32)person, (s32)other_club) == -1) {
                                            frame.list_c[blame_count++] = *(s32 *)value_5;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (out_ids != 0) {
                    s32 blame_count_2 = blame_count;
                    s32 out_index = 0;
                    if (blame_count_2 > 0) {
                        s32 out_slot = out_ids;
                        s32 count = blame_count_2;
                        do {
                            s32 value_9 = out_slot + 4;
                            count--;
                            *(s32 *)out_slot = *(s32 *)*(s32 *)((u32)frame.list_c + out_slot - out_ids);
                            out_slot = value_9;
                            out_index = blame_count_2;
                        } while (count != 0);
                    }
                    s32 count_2 = praise_count;
                    if (count_2 > 0) {
                        s32 out_entry = out_ids + out_index * 4;
                        s32 list_c = (u32)frame.list_c;
                        do {
                            s32 value_11 = list_c + 4;
                            s32 value_12 = out_entry + 4;
                            count_2--;
                            *(s32 *)out_entry = *(s32 *)*(s32 *)list_c;
                            list_c = value_11;
                            out_entry = value_12;
                        } while (count_2 != 0);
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
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
#pragma pack(push, 1)
struct Held { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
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
    if (person != 0 && match_stats->read_match_record_2(club, (TacticsScreens2 *)&held) != 0) {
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
struct Request { s32 id; s8 status; Date date; s8 a3, a4, a5, a6, a7, a8; s16 a9; s8 reason; s16 amount; s8 a10; };
#pragma pack(pop)

extern "C" s32 AUSTRALIA;  // g_009cf224
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 GREECE;  // g_009cf31c
extern "C" s32 officials;  // g_00ae23e8
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 club_season_states;  // g_00ae2d14
extern "C" s32 media_manager;  // g_00b6b7c8
extern "C" s32 officials_2;  // g_00b74340
s8 is_foreign_nation_club(s32);  // fn_005487b0
s8 is_outside_three_nations(s32);  // fn_005487d0
s32 random_below(s32);  // fn_0090cfc0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    void append_item(s32, s32);  // fn_0068d0d0
    s8 queue_disciplinary_hearing(Person *, s8, s8, s8, s8, s8, s8, s8, s16, s8, s32);  // fn_006ab800
    void add_manager_criticism_news(s32, s32, s32, s32, s32, s32);  // fn_00758de0
    s8 get_last_official_mark(s32);  // fn_0079d3b0
};

#pragma optimize("p", on)
s8 T::queue_disciplinary_hearing(Person *person, s8 decide_now, s8 kind_a, s8 kind_b, s8 kind_c, s8 kind_d, s8 kind_e, s8 severity, s16 date_value, s8 mode, s32 official_index)
{
    ManagerManager *self = (ManagerManager *)((s32)this);
    s8 status_2;
    s32 official = 0;
    Request request;
    request.status = 1;
    if (person != 0 && (s32)person->player != 0) {
        if (official_index > -1) {
            official = officials + official_index * 43;
        }
        s32 value_13 = officials_2;
        if (value_13 != 0 && ((T *)value_13)->get_last_official_mark(official) > 6 && decide_now != 0) {
            request.status = 0;
            request.amount = -1;
            request.reason = -1;
            ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
        } else {
            if (decide_now != 0) {
                request.status = 0;
            }
            Club *club = (Club *)((s32)person->club);
            if (club == 0) {
                request.status = 0;
                request.amount = -1;
                request.reason = -1;
                ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
            } else {
                Person *manager = (Person *)((s32)club->manager);
                if (manager != 0) {
                    NonPlayer *manager_record = (NonPlayer *)((s32)manager->non_player);
                    if (manager_record != 0) {
                        s16 value_12 = club->reputation;
                        s8 ban_limit = 2;
                        if (value_12 > 0x1a5e) {
                            ban_limit = 7;
                        } else if (value_12 > 0x109a) {
                            ban_limit = 5;
                        } else if (value_12 > 2000) {
                            ban_limit = 3;
                        }
                        s16 value_11 = manager_record->current_reputation;
                        if (value_11 > 0x1a5e) {
                            ban_limit += 3;
                        } else if (value_11 > 0x109a) {
                            ban_limit++;
                        }
                        s32 value_10 = club->id;
                        s32 value_2 = 0;
                        if ((s8)(((ClubBoardStanding *)(value_10 * 73 + *(s32 *)(s32)self))->field_40 & 248) > 24) {
                            if (*(s8 *)(club_season_states + value_10 * 6 + 4) < -3 && random_below(5) == 0) {
                                ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)person, 1, severity, date_value, -1);
                                value_2 = 1;
                            } else if ((s8)(((ClubBoardStanding *)(*(s32 *)(s32)club * 73 + *(s32 *)(s32)self))->field_40 & 248) > 40 && random_below(5) == 0) {
                                ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)person, 3, -1, -1, -1);
                                value_2 = 1;
                            } else {
                                value_2 = 0;
                                if (*(s8 *)(club_season_states + club->id * 6 + 4) > -1) {
                                    value_2 = 0;
                                    if (random_below(5) == 0) {
                                        ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)person, 2, -1, -1, -1);
                                        value_2 = 1;
                                    }
                                }
                            }
                        }
                        if ((s8)(((ClubBoardStanding *)(*(s32 *)(s32)club * 73 + *(s32 *)(s32)self))->field_40 >> 3) >= ban_limit && decide_now != 0 && random_below(0x2710) > club->reputation) {
                            request.status = 0;
                            request.amount = -1;
                            request.reason = -1;
                            ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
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
                            status_2 = 0;
                            return status_2;
                        }
                        if (mode == 3) {
                            request.status = 0;
                            request.amount = -1;
                            request.reason = -1;
                        }
                        if ((s8)value_2 == 0) {
                            s32 result_2 = random_below(1000);
                            if (result_2 == 0) {
                                ((T *)media_manager)->add_manager_criticism_news((s32)club, (s32)person, result_2, -1, -1, -1);
                            }
                        }
                        s32 value_9 = club->id * 73 + (s32)self->club_records + 64;
                        s8 value_8 = *(s8 *)value_9;
                        if ((s8)(value_8 >> 3) < 32) {
                            *(s8 *)value_9 = (value_8 & 248) + 8 ^ value_8 & 7;
                        }
                        s32 standing = manager->non_player->current_reputation + club->reputation;
                        Player *player = (Player *)((s32)person->player);
                        s32 temper = player->dirtiness + player->aggression - person->professionalism;
                        if (player->world_reputation > 0x1482) {
                            temper = (s32)((double)temper * 1.5);
                        }
                        s32 value_7 = (s32)((double)standing * 0.5) - temper * 125;
                        if (value_7 > 0x186a && random_below(3) == 0 || value_7 <= 0x186a && (value_7 > 3250 && random_below(20) != 0 || value_7 <= 3250 && random_below(50) != 0)) {
                            request.status = 0;
                        }
                        s32 value_6 = *(s32 *)(s32)club->nation;
                        if (value_6 == GREECE || value_6 == AUSTRALIA) {
                            request.status = 0;
                        }
                        if (mode != 3 && request.status == 0) {
                            s16 value_3 = (person->player->aggression * person->player->aggression - person->professionalism * person->professionalism + person->player->dirtiness * person->player->dirtiness + (person->player->aggression * person->player->aggression - person->professionalism * person->professionalism + person->player->dirtiness * person->player->dirtiness) * 4) * 2;
                            if (decide_now == 0) {
                                value_3 -= 0x1770;
                            }
                            if (is_outside_three_nations((s32)club) != 0 && date_value > 60) {
                                if (club->reputation > (s16)(random_below(0x2710) + value_3 + 3250)) {
                                    s16 result = random_below(5);
                                    request.status = 2;
                                    switch (result) {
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
                                if (severity > 3 && club->reputation > (s16)(random_below(0x30d4) + value_3 + 3250)) {
                                    s32 value_5 = FRANCE;
                                    request.status = 2;
                                    s32 value_4 = *(s32 *)(s32)club->nation;
                                    if (value_4 != value_5 && (value_4 == GREECE || severity > 5)) {
                                        request.reason = random_below(2) + 1;
                                    } else {
                                        request.reason = 1;
                                    }
                                } else if (severity > 2 && (s8)(((ClubBoardStanding *)(*(s32 *)(s32)club * 73 + *(s32 *)(s32)self))->field_40 >> 3) < ban_limit && club->reputation > (s16)(random_below(0x3a98) + value_3 + 0x109a)) {
                                    request.status = 2;
                                    request.reason = 1;
                                }
                            }
                        } else {
                            request.amount = -1;
                            request.reason = -1;
                        }
                        if (mode == 4 || mode == 0 || (s8)value_2 != 0) {
                            request.status = 0;
                            request.amount = -1;
                            request.reason = -1;
                        }
                        ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
                        request.id = person->id;
                        request.a9 = date_value;
                        request.a8 = severity;
                        request.a7 = kind_e;
                        request.a4 = kind_b;
                        request.a5 = kind_c;
                        request.a3 = kind_a;
                        request.a10 = mode;
                        LinkedList *value = (LinkedList *)((s32)self->hearings);
                        request.a6 = kind_d;
                        ((T *)(s32)value)->append_item((u32)&request, 25);
                        status_2 = request.status;
                        return status_2;
                    }
                }
                request.status = 0;
                request.amount = -1;
                request.reason = -1;
                ((T *)(u32)&request.date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0(2)));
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
    status_2 = 0;
    return status_2;
}

// fn_006abef0 plays
struct T {
    s32 fn_00456740(s32, s32);
    void reduce_ban(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00557000
    void post_ban_news(s32, s32, s32, s32, s32);  // fn_006ac060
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
        if (((T *)((s32)entry + 5))->fn_00456740(*(s32 *)&game_date, (s32)game_date_second_word) == 0) {
            person = &persons[entry->field_0];
            if (entry->field_4 != 0) {
                match_slot = (s8 *)((s32)entry + 13);
                s32 value = -(s32)entry - 13;
                do {
                    s8 offence = *match_slot;
                    if (offence > -1) {
                        ((T *)discipline_manager)->reduce_ban(person->id, offence, entry->field_11, entry->field_12, entry->field_13, entry->field_15, entry->field_16, entry->field_18);
                    }
                    match_slot++;
                } while (value + (s32)match_slot < 4);
            }
            ((T *)this)->post_ban_news((s32)person, entry->field_4, entry->field_15, entry->field_16, entry->field_18);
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
                if (manager != 0 && ((DbFiles *)&game_date)->get_days_since(manager->appointment_date, manager->field_42) > 100) {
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
                    this->club_records[club->id].field_2 = this->club_records[club->id].field_2 | 2;
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_006ac560 plays
struct T {
    Date fn_0054c770(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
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
        s16 year = (&((T *)&game_date)->fn_0054c770(8))->year;
        ;
        ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, ((T *)&game_date)->fn_0054c770(8).day, year, club->id, (u32)&fixture_list, -1, -2, 1);
        if (*(s16 *)&fixture_list != 0) {
            *(s32 *)((u8 *)&fixture_list + 10) = *(s32 *)((u8 *)&fixture_list + 2);
            MatchFixture *fixture = (MatchFixture *)((LinkedList *)&fixture_list)->next_item();
            if (fixture != 0) {
                do {
                    if ((*(u16 *)((s32)fixture + 42) != game_date.day || fixture->match_year != game_year) && fixture->field_40 != 0 && fixture->home_goals == -1) {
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
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 manager_manager_source[];  // g_009f18a4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 finance_manager;  // g_00ae2a38
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 club_season_states;  // g_00ae2d14
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 game_start_date;  // g_00dd6ec8
extern "C" s32 game_start_date_second_word;  // g_00dd6ecc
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
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 penalty;
    s32 value_7;
    s16 value_8;
    s16 value_9;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    s8 value_13;
    s16 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s16 value_18;
    s32 value_19;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s16 value_23;
    s32 value_24;
    s32 value_25;
    s32 balance;
    s32 value_26;
    s32 value_27;
    s16 value_28;
    s16 value_29;
    s8 value_30;
    s32 value_31;
    s16 value_32;
    double number;
    double number_2;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s8 value_40;
    s32 value_41;
    s32 result;
    double limit;
    s32 value_42;
    s16 manager_reputation;
    s8 value_43;
    s32 value_44;
    s32 value_45;
    s8 money_score;
    s8 value_46;
    s32 value_47;
    s32 value_48;
    u32 value_49;
    s32 value_50;
    s32 days_since_last;
    s8 patience;
    s32 value_51;
    s32 chairman;
    s32 days_at_job;
    s32 unused;
    s32 value_52;
    s32 value_53;
    s32 last_date_part;
    s32 value_54;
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
        balance = ((T *)finance_manager)->get_club_finances(club);
        if (balance != 0) {
            value_53 = *(s32 *)club * 73;
            value_52 = *(s32 *)self;
            last_date_part = *(s32 *)(value_53 + value_52 + 65);
            unused = *(s32 *)(value_53 + value_52 + 69);
            value_54 = value_53 + value_52 + 65;
            *(Date *)(s32 *)(value_53 + value_52 + 65);
            ((T *)value_54)->copy_date((u32)game_date);
            days_since_last = ((T *)(u32)game_date)->get_days_since(last_date_part, unused);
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
                value_51 = *(s32 *)(chairman + 105);
                if (value_51 != 0) {
                    patience = *(s8 *)(value_51 + 29);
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
                value_50 = *(s8 *)(application + 8);
                switch (value_50) {
                default:
                    value_48 = *(s32 *)(club + 191);
                    if (value_48 != 0 && (value_47 = *(s32 *)(value_48 + 105)) != 0) {
                        value_46 = 10 - *(s8 *)(value_47 + 15);
                    } else {
                        value_46 = 0;
                    }
                    value_49 = ((T *)balance)->get_wealth_rating() + 1;
                    switch ((s32)value_49) {
                    case 3:
                        money_score = value_46 + 15;
                        break;
                    case 2:
                        money_score = value_46 + 10;
                        break;
                    case 1:
                        money_score = value_46 + 5;
                        break;
                    case 0:
                        money_score = value_46 - 5;
                        break;
                    default:
                        money_score = value_46 - 15;
                        break;
                    }
                    value_44 = *(s32 *)club;
                    value_43 = *(s8 *)(club_season_states + value_44 * 6 + 4);
                    if (value_43 > 4) {
                        *&value = money_score;
                        limit = (double)*&value * 1.5;
                    } else if (value_43 <= 0) {
                        *&value_2 = money_score;
                        limit = (double)*&value_2 * 0.25;
                    } else {
                        *&value_3 = money_score;
                        limit = (double)*&value_3 * 0.75;
                    }
                    manager_reputation = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                    if (manager_reputation >= 0x1388) {
                        value_42 = *(s16 *)(club + 128) - penalty;
                        if (manager_reputation >= value_42 - 1500) {
                            value_45 = *(s32 *)self + value_44 * 73;
                            if (*(s8 *)(value_45 + 5) != 0) {
                                if (*(double *)(value_45 + 56) <= *(double *)(value_45 + 48) || value_43 <= 2 && (manager_reputation <= 0x1676 || manager_reputation <= value_42 - 1250)) {
                                    *(s8 *)(application + 9) = 2;
                                    return;
                                }
                            } else if (*(s32 *)(balance + 20) > 0x15f90) {
                                if (*(double *)(value_45 + 56) > *(double *)(value_45 + 48)) {
                                    if (value_43 <= 2) {
                                        if (manager_reputation > -penalty + 0x1676 && manager_reputation > value_42 - 1250) {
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
                                result = random_below((s8)(s32)limit);
                                if (result > random_below(50)) {
                                    value_41 = *(s32 *)(club + 191);
                                    if (value_41 != 0 && *(s32 *)(value_41 + 105) != 0) {
                                        value_40 = *(s8 *)(value_41 + 87);
                                        if (value_40 > 5) {
                                            *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = value_40 - 5;
                                        } else {
                                            *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = 5;
                                        }
                                    } else {
                                        *(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5) = random_below(10) + 5;
                                    }
                                    ((T *)balance)->adjust_wage_budget(*(s8 *)(*(s32 *)club * 73 + *(s32 *)self + 5));
                                    *(s8 *)(application + 9) = 1;
                                    return;
                                }
                                value_39 = *(s32 *)club;
                                if (*(double *)(value_39 * 73 + *(s32 *)self + 56) > *(double *)(value_39 * 73 + *(s32 *)self + 48)) {
                                    if (*(s8 *)(club_season_states + value_39 * 6 + 4) <= 2) {
                                        value_38 = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                        if (value_38 <= -penalty + 0x1676 || value_38 <= *(s16 *)(club + 128) - penalty - 1250) {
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
                    value_31 = *(s32 *)club;
                    value_35 = value_31 * 73 + *(s32 *)self;
                    *&value_4 = value_35;
                    value_34 = ((T *)balance)->get_transfer_funds(0, 0, 0, 1, 0) + (s32)*(double *)(value_35 + 56);
                    value_28 = *(s16 *)(club + 128);
                    if (value_28 > 0x1d4c) {
                        value_27 = value_28;
                        value_33 = value_27 * 0x1388 - 0x17d7840;
                    } else {
                        value_27 = value_28;
                        if (value_28 > 0x1482) {
                            value_33 = value_27 * 1000 - 0x225510;
                        } else {
                            value_33 = value_27 * 100 - 0x6ddd0;
                        }
                    }
                    value_30 = *(s8 *)(club_season_states + value_31 * 6 + 4);
                    if (value_30 > 4) {
                        number = (double)value_33 * 1.5;
                    } else {
                        number_2 = (double)value_33;
                        if (value_30 < 0) {
                            number = number_2 * 0.25;
                        } else {
                            number = number_2 * 0.75;
                        }
                    }
                    value_36 = *(s16 *)(*(s32 *)(person + 105) + 10);
                    value_37 = -penalty + 0x109a;
                    if (value_36 < value_37) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    if (*(s16 *)(*&value_4 + 6) >= value_37 || value_36 >= value_27 - penalty + 750) {
                        if (value_34 > (s32)number) {
                            if (*(double *)(*&value_4 + 56) > *(double *)(*&value_4 + 48)) {
                                if (value_30 <= 2) {
                                    value_32 = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                    if (value_32 <= 0x1676 || value_32 <= value_27 - penalty - 750) {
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
                        if (*(s32 *)(*&value_4 + 40) != 0) {
                            *(s8 *)(application + 9) = 3;
                        } else if (*(double *)(*&value_4 + 56) > *(double *)(*&value_4 + 48)) {
                            if (value_30 <= 2) {
                                value_29 = *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10);
                                if (!(value_29 <= 0x1676 || value_29 <= value_27 - penalty - 750)) {
                                    *(s8 *)(application + 9) = 3;
                                }
                            } else {
                                *(s8 *)(application + 9) = 3;
                            }
                        }
                        value_26 = *(s32 *)(club + 191);
                        if (value_26 != 0 && random_below(*(s8 *)(value_26 + 87)) == 0) {
                            *(s8 *)(application + 9) = 3;
                            return;
                        }
                        if (*(s32 *)(club + 191) == 0 && random_below(5) == 0) {
                            *(s8 *)(application + 9) = 3;
                            return;
                        }
                        *(s8 *)(application + 9) = 1;
                        value_23 = *(s16 *)(club + 128);
                        if (value_23 > 0x1d4c) {
                            value_22 = value_23 * 0x1388 - 0x1efe920;
                        } else if (value_23 > 0x109a) {
                            value_22 = value_23 * 1000 - 0x225510;
                        } else {
                            value_22 = value_23 * 100 + 0xc350;
                        }
                        if (value_22 > *(s64 *)balance) {
                            value_25 = *(s32 *)(club + 191);
                            if (value_25 != 0) {
                                value_24 = *(s32 *)(value_25 + 105);
                                if (value_24 != 0) {
                                    if (random_below(*(s8 *)(value_24 + 15)) > 1) {
                                        *(s8 *)(application + 9) = 3;
                                        return;
                                    }
                                    *(s32 *)(*(s32 *)club * 73 + *(s32 *)self + 40) = value_22;
                                    return;
                                }
                            }
                            if (random_below(5) != 0) {
                                *(s8 *)(application + 9) = 3;
                                return;
                            }
                        }
                        *(s32 *)(*(s32 *)club * 73 + *(s32 *)self + 40) = value_22;
                        return;
                    }
                    break;
                case 2:
                    value_15 = *(s16 *)(*(s32 *)(person + 105) + 10);
                    value_21 = -penalty + 0x109a;
                    if (value_15 < value_21) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    value_16 = *(s32 *)club;
                    value_17 = *(s16 *)(value_16 * 73 + *(s32 *)self + 6);
                    if (value_17 < value_21 && value_15 < *(s16 *)(club + 128) - penalty + 750) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    value_20 = *(s8 *)(*(s32 *)(club + 83) + 133);
                    if (value_20 > 14) {
                        value_14 = *(s16 *)(club + 128);
                        if (value_14 > 0x186a) {
                            value_19 = 20;
                        } else if (value_14 > 0x109a) {
                            value_19 = 15;
                        } else {
                            value_19 = value_14 > 3250 ? 10 : 7;
                        }
                    } else {
                        value_14 = *(s16 *)(club + 128);
                        if (value_20 > 8) {
                            if (value_14 > 0x186a) {
                                value_19 = 15;
                            } else {
                                value_19 = value_14 > 0x109a ? 10 : 4;
                            }
                        } else if (value_14 > 0x186a) {
                            value_19 = 10;
                        } else {
                            value_19 = value_14 > 0x109a ? 7 : 2;
                        }
                    }
                    value_18 = value_19;
                    if (*(s8 *)(club + 100) == 3) {
                        *&value_5 = (s16)value_19;
                        value_18 = (s32)((double)*&value_5 * 0.5);
                    }
                    if (*(s8 *)(club + 127) < value_18 && value_14 > 0x1676 && *(s8 *)(club_season_states + value_16 * 6 + 4) >= 0) {
                        if (value_17 > -penalty + 0x1c52) {
                            *(s8 *)(application + 9) = 1;
                            return;
                        }
                    }
                    if ((*(s8 *)(club_season_states + value_16 * 6 + 4) > 2 || value_15 > -penalty + 0x1482 && value_15 > value_14 - penalty - 750) && *(s16 *)(*(s32 *)club * 73 + *(s32 *)self + 6) > (s16)(random_below(0x1482) + 2500)) {
                        *(s8 *)(application + 9) = 3;
                        return;
                    }
                    *(s8 *)(application + 9) = 2;
                    return;
                case 1:
                    value_9 = *(s16 *)(*(s32 *)(person + 105) + 10);
                    *&value_6 = (u16)value_9;
                    if (value_9 < 0x109a) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    value_10 = *(s32 *)club;
                    value_11 = *(s16 *)(value_10 * 73 + *(s32 *)self + 6);
                    if (value_11 < 0x109a && value_9 < *(s16 *)(club + 128) + penalty + 750) {
                        *(s8 *)(application + 9) = 2;
                        return;
                    }
                    value_13 = *(s8 *)(*(s32 *)(club + 83) + 133);
                    if (value_13 > 18) {
                        value_8 = *(s16 *)(club + 128);
                        value_7 = value_8;
                        value_12 = value_7 * 7 + 0x1388;
                    } else if (value_13 > 15) {
                        value_8 = *(s16 *)(club + 128);
                        value_7 = value_8;
                        value_12 = value_7 * 5 + 2500;
                    } else if (value_13 > 11) {
                        value_8 = *(s16 *)(club + 128);
                        value_7 = value_8;
                        value_12 = value_7 * 3 + 0x2710;
                    } else {
                        value_8 = *(s16 *)(club + 128);
                        value_7 = value_8;
                        value_12 = value_7 * 2 + 2500;
                        if (value_13 <= 8) {
                            value_12 = value_7 * 2 + 1250;
                        }
                    }
                    if (*(s8 *)(club + 100) == 3) {
                        value_12 = (s32)((double)value_12 * 0.5);
                        value_9 = *&value_6;
                    }
                    if (*(s32 *)(*(s32 *)(club + 105) + 60) < value_12 && value_8 > 0x1676 && *(s8 *)(club_season_states + value_10 * 6 + 4) >= 0 && value_11 > 0x1c52) {
                        *(s8 *)(application + 9) = 1;
                        return;
                    }
                    if ((*(s8 *)(club_season_states + value_10 * 6 + 4) > 2 || value_9 > 0x1482 && value_9 > value_7 + penalty + 750) && *(s16 *)(*(s32 *)club * 73 + *(s32 *)self + 6) > (s16)(random_below(0x1d4c) + 2500)) {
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
struct T {
    void post_job_application_news(s32, s32, s32, s32, s32, s32);  // fn_006ad930
};
struct Heldat13 { u8 gap[0xa]; Date date; u8 rest[0x1]; Heldat13() {} ~Heldat13() {} };
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

void ManagerManager::apply_for_manager_job(Person *person, Club *club, s8 kind)
{
    char text[8];
    s32 value;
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
            if (((ClubEuropeanStatus *)club_season_states)[club_id].field_4 <= 0 && (this->club_records[club_id].field_8 <= 0x1482 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) <= 1000) && this->club_records[club->id].field_8 <= 0x186a && (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= 180 || person->non_player->current_reputation <= 0x1964)) {
                ((T *)this)->post_job_application_news((s32)person, (s32)club, kind, 1, 1, 0);
            } else {
                ((T *)this)->post_job_application_news((s32)person, (s32)club, kind, 1, 2, 0);
            }
        }
        *(s8 *)((u8 *)&application + 9) = 0;
        judge_job_application((u32)&application, club, person);
        ((T *)this)->post_job_application_news((s32)person, (s32)club, *(s32 *)((u8 *)&application + 8), 3, *(s32 *)((u8 *)&application + 9), is_well_known);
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
            this->club_records[club->id].field_2 = this->club_records[club->id].field_2 | 2;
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
                value = 1;
            } else if (confidence > 0x2710) {
                value = 0x2710;
            } else {
                value = confidence;
            }
            *(s16 *)confidence_ref = value;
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
                s32 value_7 = demand_index_2 - 1;
                if (demand != 2) {
                    switch (value_7) {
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
