#include "game.h"
extern "C" s32 g_00ae23a8;
SLOT(7, V1c_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 fn_00946aae(s32) throw();
}

void Friendly::save_friendly_state(s32 arg)
{
    struct Frame {
        s32 count;
        u8 unused[8];
        s32 part_c;
        u8 unused_2[512];
    } frame;
    char *file;
    Club *null_marker;
    Club *item;
    Preferences *preferences_2;
    Preferences *preferences_3;
    Club *disliked_club;
    Club *disliked_club_2;
    Club *favourite_club;
    Club *club;
    Club *club_2;
    Club *item_2;
    Club *club_3;
    Club *item_3;
    char *text;
    s32 *item_4;
    s32 value;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    Club *club_7;
    Club **pointer_b;
    s32 *pointer;
    char *list;
    frame.count = 0;
    file = open_file(build_file_path(data_folder, g_009cd0f4), g_009a7f28);
    if (file == 0) {
        REPORT_ERROR(friendly_source, 0x135b);
        return;
    }
    write_file((s32)this + 167, 8, 1, file);
    write_file((s32)&this->field_af, 2, 1, file);
    write_file((s32)&this->field_34dc, 4, 1, file);
    s32 field_ptr = (s32)&this->release_date_count;
    write_file(field_ptr, 4, 1, file);
    write_file((s32)&this->field_34e4, 4, 1, file);
    s32 count_b = *(s32 *)field_ptr;
    if (count_b != 0) {
        list = this->release_dates;
        if (list != 0) {
            write_file((s32)list, 20, count_b, file);
        }
    }
    s32 slot = (s32)this + 177;
    s32 slot_b = slot;
    for (s32 left = 127; left != 0; left--) {
        s32 slot_c = *(s32 *)slot_b;
        if (slot_c != 0) {
            s32 count_2 = 4;
            *(s32 *)slot_b = *(s32 *)slot_c;
            pointer = (s32 *)(slot_b + 21);
            do {
                s32 club_index = *pointer;
                if (club_index != 0) {
                    *pointer = *(s32 *)club_index;
                } else {
                    *pointer = -1;
                }
                pointer++;
                count_2--;
            } while (count_2 != 0);
        } else {
            *(s32 *)slot_b = -1;
        }
        slot_b += 105;
    }
    write_file(slot, 105, 127, file);
    null_marker = 0;
    for (s32 index = 127; index != 0; index--) {
        s32 club_index_b = *(s32 *)slot;
        if (club_index_b != -1) {
            *(s32 *)slot = (s32)&clubs[club_index_b];
        } else {
            *(s32 *)slot = (s32)null_marker;
        }
        if (*(s32 *)slot != (s32)null_marker) {
            pointer_b = (Club **)(slot + 21);
            s32 count_c = 4;
            do {
                s32 club_id = (s32)*pointer_b;
                if (club_id != -1) {
                    null_marker = 0;
                    *pointer_b = &clubs[club_id];
                } else {
                    *pointer_b = null_marker;
                }
                pointer_b++;
                count_c--;
            } while (count_c != 0);
            club_7 = (Club *)*(s32 *)(slot + 101);
            if (club_7 != null_marker) {
                ((V1c_0 *)club_7)->call(1);
            }
        }
        slot += 105;
    }
    s32 checksum = here::fn_00946aae((s32)file);
    frame.count = (s32)null_marker;
    if (write_file((u32)&frame.count, 4, 1, file) != 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x13b6);
            show_message(error_title, message_text, (s32)null_marker);
            left_button_down = (s32)null_marker;
        }
        close_file((s32)file);
        return;
    }
    s32 friendly_records = (s32)this->friendly_records;
    if (friendly_records != (s32)null_marker) {
        *(s32 *)(friendly_records + 10) = *(s32 *)(friendly_records + 2);
        item_4 = (s32 *)this->friendly_records->next_item();
        if ((s32)item_4 != (s32)null_marker) {
            do {
                frame.count++;
                club_6 = (Club *)item_4[3];
                if (club_6 != null_marker) {
                    value = -1;
                    item_4[3] = club_6->id;
                } else {
                    value = -1;
                    item_4[3] = -1;
                }
                club_5 = (Club *)item_4[4];
                if (club_5 != null_marker) {
                    item_4[4] = club_5->id;
                } else {
                    item_4[4] = value;
                }
                club_4 = (Club *)item_4[5];
                if (club_4 != null_marker) {
                    item_4[5] = club_4->id;
                } else {
                    item_4[5] = value;
                }
                write_file((s32)item_4, 25, 1, file);
                s32 value_2 = item_4[3];
                if (value_2 != -1) {
                    item_4[3] = (s32)&clubs[value_2];
                } else {
                    item_4[3] = (s32)null_marker;
                }
                s32 value_3 = item_4[4];
                if (value_3 != -1) {
                    item_4[4] = (s32)&clubs[value_3];
                } else {
                    item_4[4] = (s32)null_marker;
                }
                s32 value_4 = item_4[5];
                if (value_4 != -1) {
                    item_4[5] = (s32)&clubs[value_4];
                } else {
                    item_4[5] = (s32)null_marker;
                }
                item_4 = (s32 *)this->friendly_records->next_item();
            } while ((s32)item_4 != (s32)null_marker);
        }
        fn_00946a22((s32)file, checksum, (s32)null_marker);
        if (write_file((u32)&frame.count, 4, 1, file) != 1) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x13ee);
                show_message(error_title, message_text, (s32)null_marker);
                left_button_down = (s32)null_marker;
            }
            close_file((s32)file);
            return;
        }
    }
    fn_00946a22((s32)file, (s32)null_marker, 2);
    s32 value_5 = here::fn_00946aae((s32)file);
    frame.count = (s32)null_marker;
    if (write_file((u32)&frame.count, 4, 1, file) != 1) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x1401);
            show_message(error_title, message_text, (s32)null_marker);
            left_button_down = (s32)null_marker;
        }
        close_file((s32)file);
        return;
    }
    s32 match_list = (s32)this->match_list;
    if (match_list != (s32)null_marker) {
        *(s32 *)(match_list + 10) = *(s32 *)(match_list + 2);
        item_3 = (Club *)this->match_list->next_item();
        if (item_3 != null_marker) {
            do {
                text = (char *)(item_3->id + 100);
                frame.count++;
                write_file((s32)text, 1, 1, file);
                item_3 = (Club *)this->match_list->next_item();
            } while (item_3 != null_marker);
        }
        fn_00946a22((s32)file, value_5, (s32)null_marker);
        if (write_file((u32)&frame.count, 4, 1, file) != 1) {
            {
                char file_name_7[256];
                char file_type_8[256];
                split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_7, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x141c);
                show_message(error_title, message_text, (s32)null_marker);
                left_button_down = (s32)null_marker;
            }
            close_file((s32)file);
            return;
        }
    }
    fn_00946a22((s32)file, (s32)null_marker, 2);
    s32 value_6 = here::fn_00946aae((s32)file);
    frame.count = (s32)null_marker;
    if (write_file((u32)&frame.count, 4, 1, file) != 1) {
        {
            char file_name_9[256];
            char file_type_10[256];
            split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_9, file_type_10);
            print_to_text(message_text, error_format, version_text(), file_name_9, file_type_10, 0x142f);
            show_message(error_title, message_text, (s32)null_marker);
            left_button_down = (s32)null_marker;
        }
        close_file((s32)file);
        return;
    }
    s32 friendly_list = (s32)this->friendly_list;
    if (friendly_list != (s32)null_marker) {
        *(s32 *)(friendly_list + 10) = *(s32 *)(friendly_list + 2);
        item_2 = (Club *)this->friendly_list->next_item();
        if (item_2 != null_marker) {
            do {
                s32 value_7 = item_2->id;
                frame.count++;
                club_3 = (Club *)*(s32 *)(value_7 + 12);
                s32 value_8 = value_7 + 12;
                if (club_3 != null_marker) {
                    *(s32 *)value_8 = club_3->id;
                } else {
                    *(s32 *)value_8 = -1;
                }
                write_file(value_7, 8, 1, file);
                write_file(value_8, 4, 1, file);
                s32 value_9 = *(s32 *)value_8;
                if (value_9 != -1) {
                    *(s32 *)value_8 = (s32)&clubs[value_9];
                } else {
                    *(s32 *)value_8 = (s32)null_marker;
                }
                item_2 = (Club *)this->friendly_list->next_item();
            } while (item_2 != null_marker);
        }
        fn_00946a22((s32)file, value_6, (s32)null_marker);
        if (write_file((u32)&frame.count, 4, 1, file) != 1) {
            {
                char file_name_11[256];
                char file_type_12[256];
                split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_11, file_type_12);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_12, 0x1457);
                show_message(error_title, message_text, (s32)null_marker);
                left_button_down = (s32)null_marker;
            }
            close_file((s32)file);
            return;
        }
    }
    fn_00946a22((s32)file, (s32)null_marker, 2);
    s32 value_10 = here::fn_00946aae((s32)file);
    frame.count = (s32)null_marker;
    if (write_file((u32)&frame.count, 4, 1, file) != 1) {
        {
            char file_name_13[256];
            char file_type_14[256];
            split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_13, file_type_14);
            print_to_text(message_text, error_format, version_text(), file_name_13, file_type_14, 0x146a);
            show_message(error_title, message_text, (s32)null_marker);
            left_button_down = (s32)null_marker;
        }
        close_file((s32)file);
        return;
    }
    s32 day_list = (s32)this->day_list;
    if (day_list != (s32)null_marker) {
        *(s32 *)(day_list + 10) = *(s32 *)(day_list + 2);
        s32 item_5 = this->day_list->next_item();
        if (item_5 != (s32)null_marker) {
            s32 disliked_club_3 = -1;
            do {
                frame.count++;
                club_2 = (Club *)*(s32 *)item_5;
                if (club_2 != null_marker) {
                    *(s32 *)item_5 = club_2->id;
                } else {
                    *(s32 *)item_5 = disliked_club_3;
                }
                club = (Club *)*(s32 *)(item_5 + 4);
                if (club != null_marker) {
                    *(s32 *)(item_5 + 4) = club->id;
                } else {
                    *(s32 *)(item_5 + 4) = disliked_club_3;
                }
                for (s8 i = 0; i < *(s8 *)(item_5 + 8); i++) {
                    preferences_3 = (Preferences *)(i * 25 + item_5 + 9);
                    favourite_club = preferences_3->favourite_clubs[2];
                    if (favourite_club != null_marker) {
                        preferences_3->favourite_clubs[2] = (Club *)favourite_club->id;
                    } else {
                        preferences_3->favourite_clubs[2] = (Club *)disliked_club_3;
                    }
                    disliked_club_2 = preferences_3->disliked_clubs[0];
                    if (disliked_club_2 != null_marker) {
                        preferences_3->disliked_clubs[0] = (Club *)disliked_club_2->id;
                    } else {
                        preferences_3->disliked_clubs[0] = (Club *)disliked_club_3;
                    }
                    disliked_club = preferences_3->disliked_clubs[1];
                    if (disliked_club != null_marker) {
                        preferences_3->disliked_clubs[1] = (Club *)disliked_club->id;
                    } else {
                        preferences_3->disliked_clubs[1] = (Club *)disliked_club_3;
                    }
                }
                write_file(item_5, 263, 1, file);
                Club *value_11 = (Club *)*(s32 *)item_5;
                if ((s32)value_11 != disliked_club_3) {
                    *(s32 *)item_5 = (s32)&clubs[(s32)value_11];
                } else {
                    *(s32 *)item_5 = (s32)null_marker;
                }
                s32 value_12 = *(s32 *)(item_5 + 4);
                if (value_12 != disliked_club_3) {
                    *(s32 *)(item_5 + 4) = g_00ae23a8 + value_12 * 290;
                } else {
                    *(s32 *)(item_5 + 4) = (s32)null_marker;
                }
                for (s8 j = 0; j < *(s8 *)(item_5 + 8); j++) {
                    preferences_2 = (Preferences *)(j * 25 + item_5 + 9);
                    s32 favourite_club_2 = (s32)preferences_2->favourite_clubs[2];
                    if (favourite_club_2 != disliked_club_3) {
                        disliked_club_3 = -1;
                        preferences_2->favourite_clubs[2] = &clubs[favourite_club_2];
                        null_marker = 0;
                    } else {
                        preferences_2->favourite_clubs[2] = null_marker;
                    }
                    Club *disliked_club_4 = preferences_2->disliked_clubs[0];
                    if ((s32)disliked_club_4 != disliked_club_3) {
                        disliked_club_3 = -1;
                        preferences_2->disliked_clubs[0] = &clubs[(s32)disliked_club_4];
                        null_marker = 0;
                    } else {
                        preferences_2->disliked_clubs[0] = null_marker;
                    }
                    s32 disliked_club_5 = (s32)preferences_2->disliked_clubs[1];
                    if (disliked_club_5 != disliked_club_3) {
                        disliked_club_3 = -1;
                        preferences_2->disliked_clubs[1] = &clubs[disliked_club_5];
                        null_marker = 0;
                    } else {
                        preferences_2->disliked_clubs[1] = null_marker;
                    }
                }
                item_5 = this->day_list->next_item();
            } while (item_5 != (s32)null_marker);
        }
        fn_00946a22((s32)file, value_10, (s32)null_marker);
        if (write_file((u32)&frame.count, 4, 1, file) != 1) {
            {
                char file_name_15[256];
                char file_type_16[256];
                split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_15, file_type_16);
                print_to_text(message_text, error_format, version_text(), file_name_15, file_type_16, 0x14c6);
                show_message(error_title, message_text, (s32)null_marker);
                left_button_down = (s32)null_marker;
            }
            close_file((s32)file);
            return;
        }
    }
    fn_00946a22((s32)file, (s32)null_marker, 2);
    if (write_file((s32)&this->field_34f4, 2, 1, file) != 1) {
        {
            char file_name_17[256];
            char file_type_18[256];
            split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_17, file_type_18);
            print_to_text(message_text, error_format, version_text(), file_name_17, file_type_18, 0x14d2);
            show_message(error_title, message_text, (s32)null_marker);
            left_button_down = (s32)null_marker;
        }
        close_file((s32)file);
        return;
    }
    s32 count_3 = 0;
    if (nation_count > (s32)null_marker) {
        do {
            frame.part_c = (u16)((LinkedList *)((s32 *)this->entry_lists)[count_3])->field_0;
            if (write_file((u32)&frame.part_c, 2, 1, file) != 1) {
                {
                    char file_name_19[256];
                    char file_type_20[256];
                    split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_19, file_type_20);
                    print_to_text(message_text, error_format, version_text(), file_name_19, file_type_20, 0x14de);
                    show_message(error_title, message_text, (s32)null_marker);
                    left_button_down = (s32)null_marker;
                }
                close_file((s32)file);
                return;
            }
            ((LinkedList *)((s32 *)this->entry_lists)[count_3])->field_a = ((LinkedList *)((s32 *)this->entry_lists)[count_3])->field_2;
            item = (Club *)((LinkedList *)((s32 *)this->entry_lists)[count_3])->next_item();
            if (item != null_marker) {
                do {
                    if (write_file((s32)item, 4, 1, file) != 1) {
                        {
                            char file_name_21[256];
                            char file_type_22[256];
                            split_path(friendly_source, (char *)null_marker, (char *)null_marker, file_name_21, file_type_22);
                            print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 0x14ea);
                            show_message(error_title, message_text, (s32)null_marker);
                            left_button_down = (s32)null_marker;
                        }
                        close_file((s32)file);
                        return;
                    }
                    item = (Club *)((LinkedList *)((s32 *)this->entry_lists)[count_3])->next_item();
                } while (item != null_marker);
            }
            count_3++;
        } while (count_3 < nation_count);
    }
    close_file((s32)file);
}
