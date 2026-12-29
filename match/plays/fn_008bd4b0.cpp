#include "game.h"
struct T {
    s64 fn_008e5b30(s32);
};
#pragma pack(1)

void TransferManager::save_transfers(char *path)
{
    struct Frame {
        s32 file_name;
        s32 listed_players;
        char file_type[256];
        char file_name_2[256];
    } frame;
    char *item;
    LinkedList *rival_list;
    LinkedList *rival_list_2;
    s32 value;
    s32 result;
    char *item_2;
    LinkedList *listed_players_2;
    s32 result_2;
    s32 value_2;
    s32 result_3;
    s32 value_3;
    s32 result_4;
    s32 value_4;
    s32 result_5;
    char *item_3;
    LinkedList *linked_list;
    s32 result_6;
    s32 value_5;
    s32 result_7;
    s32 value_6;
    s32 result_8;
    s32 value_7;
    s8 count;
    char *text;
    s64 item_4;
    LinkedList *linked_list_2;
    s32 value_8;
    s64 item_5;
    s32 value_9;
    s64 result_9;
    s32 value_10;
    s32 i;
    TransferOffer *offer;
    s32 count_2;
    s32 *count_3;
    s32 count_ptr;
    s32 i_2;
    TransferOffer *offer_2;
    s32 total_ptr;
    s32 left;
    s32 *count_4;
    char *file;
    s32 last;
    s32 *count_5;
    file = open_zip_entry(path, g_00a8e0d4, 1, 22, 4);
    frame.file_name = (s32)file;
    if (file == 0) {
        {
            {
                split_path(transfer_manager_source, file, file, frame.file_name_2, frame.file_type);
                print_to_text(message_text, error_format_2, version_text(), frame.file_name_2, frame.file_type, 838, g_00a8e904);
            }
        }
        format_text(message_title, g_009af90c);
        format_text(message_body, g_009af828, message_text);
        show_message(message_title, message_body, 0);
        return;
    }
    count_ptr = (s32)&this->offer_total;
    last = this->offer_total - 1;
    if (last >= 0) {
        count_5 = (s32 *)((s32)this->field_0 + last * 4);
        do {
            if (*count_5 != 0) {
                *(s32 *)count_ptr = last + 1;
                break;
            }
            last--;
            count_5--;
        } while (last >= 0);
    }
    if ((s32)write_buffered((char *)count_ptr, 4, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_2[256];
                split_path(transfer_manager_source, 0, 0, file_name_3, file_type_2);
                print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_2, 858, g_00a8e8c0);
            }
        }
    } else {
        left = *(s32 *)count_ptr;
        total_ptr = (s32)&this->offer_count;
        *(s32 *)total_ptr = 0;
        if (left > 0) {
            count_4 = (s32 *)this->field_0;
            do {
                if (*count_4 != 0) {
                    *(s32 *)total_ptr += 1;
                }
                count_4++;
                left--;
            } while (left != 0);
        }
        if ((s32)write_buffered((char *)total_ptr, 4, 1, (char *)frame.file_name) != 1) {
            {
                char file_name_4[256];
                {
                    char file_type_3[256];
                    split_path(transfer_manager_source, 0, 0, file_name_4, file_type_3);
                    print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_3, 874, g_00a8e878);
                }
            }
        } else {
            for (i_2 = 0; i_2 < *(s32 *)count_ptr; i_2++) {
                offer_2 = (TransferOffer *)((s32 *)this->field_0)[i_2];
                if (offer_2 != 0) {
                    ((T *)offer_2)->fn_008e5b30(frame.file_name);
                }
            }
            value_10 = (s32)&this->field_10;
            count_2 = this->field_10 - 1;
            if (count_2 >= 0) {
                count_3 = (s32 *)(this->offers + count_2 * 4);
                do {
                    if (*count_3 != 0) {
                        *(s32 *)value_10 = count_2 + 1;
                        break;
                    }
                    count_2--;
                    count_3--;
                } while (count_2 >= 0);
            }
            if ((s32)write_buffered((char *)value_10, 4, 1, (char *)frame.file_name) != 1) {
                {
                    char file_name_5[256];
                    {
                        char file_type_4[256];
                        split_path(transfer_manager_source, 0, 0, file_name_5, file_type_4);
                        print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_4, 906, g_00a8e82c);
                    }
                }
                goto L19_l;
            }
            result_9 = write_buffered((char *)&this->record_count, 4, 1, (char *)frame.file_name);
            value_9 = (s32)(result_9 >> 32);
            if ((s32)result_9 != 1) {
                {
                    char file_name_6[256];
                    {
                        char file_type_5[256];
                        split_path(transfer_manager_source, 0, 0, file_name_6, file_type_5);
                        print_to_text(message_text, error_format_2, version_text(), file_name_6, file_type_5, 914, g_00a8e7dc);
                    }
                }
            } else {
                for (i = 0; i < *(s32 *)value_10; i++) {
                    offer = (TransferOffer *)((s32 *)this->offers)[i];
                    if (offer != 0) {
                        value_9 = (s32)(((T *)offer)->fn_008e5b30(frame.file_name) >> 32);
                    }
                }
                value_7 = 0;
                while (1) {
                    count = 0;
                    while (count < 3) {
                        value_8 = (count + value_7) * 14 + (s32)this;
                        linked_list_2 = (LinkedList *)(value_8 + 24);
                        frame.listed_players = (u16)*(s16 *)(value_8 + 24);
                        if ((s32)write_buffered((char *)&frame.listed_players, 2, 1, (char *)frame.file_name) != 1) {
                            {
                                char file_name_7[256];
                                {
                                    char file_type_6[256];
                                    split_path(transfer_manager_source, 0, 0, file_name_7, file_type_6);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_7, file_type_6, 947, g_00a8e750);
                                }
                            }
                            goto L131_l;
                        }
                        linked_list_2->field_a = linked_list_2->field_2;
                        item_5 = linked_list_2->next_item();
                        text = (char *)(s32)item_5;
                        value_9 = (s32)(item_5 >> 32);
                        if (text != 0) {
                            do {
                                write_buffered(text, 4, 1, (char *)frame.file_name);
                                item_4 = linked_list_2->next_item();
                                text = (char *)(s32)item_4;
                                value_9 = (s32)(item_4 >> 32);
                            } while (text != 0);
                        }
                        count++;
                    }
                    value_7 += 3;
                    if (value_7 >= 150) {
                        break;
                    }
                    continue;
                L131_l:;
                    ;
                    format_text(message_title, g_009af90c);
                    format_text(message_body, g_009af828, message_text);
                    show_message(message_title, message_body, 0);
                    flush_buffered((u32)&frame.file_name);
                    return;
                }
                if ((s32)write_buffered((char *)&this->field_84c, 1, 1, (char *)frame.file_name) != 1) {
                    {
                        char file_name_8[256];
                        {
                            char file_type_7[256];
                            split_path(transfer_manager_source, 0, 0, file_name_8, file_type_7);
                            print_to_text(message_text, error_format_2, version_text(), file_name_8, file_type_7, 964, g_00a8e790);
                        }
                    }
                    goto L19_l;
                }
                if ((s32)write_buffered((char *)&this->field_84d, 8, 1, (char *)frame.file_name) != 1) {
                    {
                        char file_name_9[256];
                        {
                            char file_type_8[256];
                            split_path(transfer_manager_source, 0, 0, file_name_9, file_type_8);
                            print_to_text(message_text, error_format_2, version_text(), file_name_9, file_type_8, 972, g_00a8e710);
                        }
                    }
                } else {
                    if ((s32)write_buffered((char *)&this->field_855, 1, 1, (char *)frame.file_name) != 1) {
                        {
                            char file_name_10[256];
                            {
                                char file_type_9[256];
                                split_path(transfer_manager_source, 0, 0, file_name_10, file_type_9);
                                print_to_text(message_text, error_format_2, version_text(), file_name_10, file_type_9, 980, g_00a8e6d0);
                            }
                        }
                        goto L131_l;
                    }
                    this->player_search->save((char *)frame.file_name);
                    if ((s32)write_buffered((char *)&this->field_85a, 4, 1, (char *)frame.file_name) != 1) {
                        {
                            char file_name_11[256];
                            {
                                char file_type_10[256];
                                split_path(transfer_manager_source, 0, 0, file_name_11, file_type_10);
                                print_to_text(message_text, error_format_2, version_text(), file_name_11, file_type_10, 991, g_00a8e688);
                            }
                        }
                    } else {
                        value_6 = (s32)&this->past_transfer_count;
                        if ((s32)write_buffered((char *)value_6, 4, 1, (char *)frame.file_name) != 1) {
                            {
                                char file_name_12[256];
                                {
                                    char file_type_11[256];
                                    split_path(transfer_manager_source, 0, 0, file_name_12, file_type_11);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_12, file_type_11, 999, g_00a8e63c);
                                }
                            }
                        } else {
                            result_8 = write_buffered(this->past_transfers, 37, *(s32 *)value_6, (char *)frame.file_name);
                            if (result_8 != *(s32 *)value_6) {
                                {
                                    char file_name_13[256];
                                    {
                                        char file_type_12[256];
                                        split_path(transfer_manager_source, 0, 0, file_name_13, file_type_12);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_13, file_type_12, 1008, g_00a8e5f8);
                                    }
                                }
                                goto L19_l;
                            }
                            value_5 = (s32)&this->future_transfer_count;
                            if ((s32)write_buffered((char *)value_5, 4, 1, (char *)frame.file_name) != 1) {
                                {
                                    char file_name_14[256];
                                    {
                                        char file_type_13[256];
                                        split_path(transfer_manager_source, 0, 0, file_name_14, file_type_13);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_14, file_type_13, 1016, g_00a8e5a8);
                                    }
                                }
                                goto L19_l;
                            }
                            result_7 = write_buffered(this->future_transfers, 12, *(s32 *)value_5, (char *)frame.file_name);
                            if (result_7 != *(s32 *)value_5) {
                                {
                                    char file_name_15[256];
                                    {
                                        char file_type_14[256];
                                        split_path(transfer_manager_source, 0, 0, file_name_15, file_type_14);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_15, file_type_14, 1025, g_00a8e564);
                                    }
                                }
                                goto L131_l;
                            }
                            result_6 = write_buffered(this->person_flags, 8, person_count, (char *)frame.file_name);
                            if (result_6 != person_count) {
                                {
                                    char file_name_16[256];
                                    {
                                        char file_type_15[256];
                                        split_path(transfer_manager_source, 0, 0, file_name_16, file_type_15);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_16, file_type_15, 1033, g_00a8e524);
                                    }
                                }
                            } else {
                                linked_list = (LinkedList *)&this->field_872;
                                frame.listed_players = (u16)this->field_872;
                                if ((s32)write_buffered((char *)&frame.listed_players, 2, 1, (char *)frame.file_name) != 1) {
                                    {
                                        char file_name_17[256];
                                        {
                                            char file_type_16[256];
                                            split_path(transfer_manager_source, 0, 0, file_name_17, file_type_16);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_17, file_type_16, 1042, g_00a8e4d0);
                                        }
                                    }
                                    goto L19_l;
                                }
                                linked_list->field_a = linked_list->field_2;
                                item_3 = (char *)linked_list->next_item();
                                if (item_3 != 0) {
                                    do {
                                        if ((s32)write_buffered(item_3, 13, 1, (char *)frame.file_name) != 1) {
                                            {
                                                char file_name_18[256];
                                                {
                                                    char file_type_17[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_18, file_type_17);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_18, file_type_17, 1055, g_00a8e434);
                                                }
                                            }
                                            goto L131_l;
                                        }
                                        item_3 = (char *)linked_list->next_item();
                                    } while (item_3 != 0);
                                }
                                value_4 = (s32)&this->next_sale_clause_count;
                                if ((s32)write_buffered((char *)value_4, 4, 1, (char *)frame.file_name) != 1) {
                                    {
                                        char file_name_19[256];
                                        {
                                            char file_type_18[256];
                                            split_path(transfer_manager_source, 0, 0, file_name_19, file_type_18);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_19, file_type_18, 1064, g_00a8e47c);
                                        }
                                    }
                                    goto L131_l;
                                }
                                result_5 = write_buffered(this->next_sale_clauses, 13, *(s32 *)value_4, (char *)frame.file_name);
                                if (result_5 != *(s32 *)value_4) {
                                    {
                                        char file_name_20[256];
                                        {
                                            char file_type_19[256];
                                            split_path(transfer_manager_source, 0, 0, file_name_20, file_type_19);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_20, file_type_19, 1073, g_00a8e3ec);
                                        }
                                    }
                                } else {
                                    value_3 = (s32)&this->appearance_clause_count;
                                    if ((s32)write_buffered((char *)value_3, 4, 1, (char *)frame.file_name) != 1) {
                                        {
                                            char file_name_21[256];
                                            {
                                                char file_type_20[256];
                                                split_path(transfer_manager_source, 0, 0, file_name_21, file_type_20);
                                                print_to_text(message_text, error_format_2, version_text(), file_name_21, file_type_20, 1081, g_00a8e3a0);
                                            }
                                        }
                                    } else {
                                        result_4 = write_buffered(this->appearance_clauses, 13, *(s32 *)value_3, (char *)frame.file_name);
                                        if (result_4 != *(s32 *)value_3) {
                                            {
                                                char file_name_22[256];
                                                {
                                                    char file_type_21[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_22, file_type_21);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_22, file_type_21, 1090, g_00a8e35c);
                                                }
                                            }
                                            goto L19_l;
                                        }
                                        value_2 = (s32)&this->bonus_clause_count;
                                        if ((s32)write_buffered((char *)value_2, 4, 1, (char *)frame.file_name) != 1) {
                                            {
                                                char file_name_23[256];
                                                {
                                                    char file_type_22[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_23, file_type_22);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_23, file_type_22, 1098, g_00a8e308);
                                                }
                                            }
                                            goto L19_l;
                                        }
                                        result_3 = write_buffered(this->bonus_clauses, 13, *(s32 *)value_2, (char *)frame.file_name);
                                        if (result_3 != *(s32 *)value_2) {
                                            {
                                                char file_name_24[256];
                                                {
                                                    char file_type_23[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_24, file_type_23);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_24, file_type_23, 1107, g_00a8e2bc);
                                                }
                                            }
                                            goto L131_l;
                                        }
                                        result_2 = write_buffered(this->field_91c, 16, club_count, (char *)frame.file_name);
                                        if (result_2 != club_count) {
                                            {
                                                char file_name_25[256];
                                                {
                                                    char file_type_24[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_25, file_type_24);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_25, file_type_24, 1115, g_00a8e278);
                                                }
                                            }
                                        } else {
                                            listed_players_2 = (LinkedList *)&this->listed_players;
                                            frame.listed_players = (u16)this->listed_players;
                                            if ((s32)write_buffered((char *)&frame.listed_players, 2, 1, (char *)frame.file_name) != 1) {
                                                {
                                                    char file_name_26[256];
                                                    {
                                                        char file_type_25[256];
                                                        split_path(transfer_manager_source, 0, 0, file_name_26, file_type_25);
                                                        print_to_text(message_text, error_format_2, version_text(), file_name_26, file_type_25, 1124, g_00a8e230);
                                                    }
                                                }
                                                goto L19_l;
                                            }
                                            listed_players_2->field_a = listed_players_2->field_2;
                                            item_2 = (char *)listed_players_2->next_item();
                                            if (item_2 != 0) {
                                                do {
                                                    if ((s32)write_buffered(item_2, 9, 1, (char *)frame.file_name) != 1) {
                                                        {
                                                            char file_name_27[256];
                                                            {
                                                                char file_type_26[256];
                                                                split_path(transfer_manager_source, 0, 0, file_name_27, file_type_26);
                                                                print_to_text(message_text, error_format_2, version_text(), file_name_27, file_type_26, 1136, g_00a8e198);
                                                            }
                                                        }
                                                        goto L131_l;
                                                    }
                                                    item_2 = (char *)listed_players_2->next_item();
                                                } while (item_2 != 0);
                                            }
                                            value = (s32)&this->work_permit_count;
                                            if ((s32)write_buffered((char *)value, 4, 1, (char *)frame.file_name) != 1) {
                                                {
                                                    char file_name_28[256];
                                                    {
                                                        char file_type_27[256];
                                                        split_path(transfer_manager_source, 0, 0, file_name_28, file_type_27);
                                                        print_to_text(message_text, error_format_2, version_text(), file_name_28, file_type_27, 1145, g_00a8e1e4);
                                                    }
                                                }
                                                goto L131_l;
                                            }
                                            result = write_buffered(this->work_permits, 14, *(s32 *)value, (char *)frame.file_name);
                                            if (result != *(s32 *)value) {
                                                {
                                                    char file_name_29[256];
                                                    {
                                                        char file_type_28[256];
                                                        split_path(transfer_manager_source, 0, 0, file_name_29, file_type_28);
                                                        print_to_text(message_text, error_format_2, version_text(), file_name_29, file_type_28, 1154, g_00a8e158);
                                                    }
                                                }
                                                format_text(message_title, g_009af90c);
                                                format_text(message_body, g_009af828, message_text);
                                                show_message(message_title, message_body, 0);
                                                flush_buffered((u32)&frame.file_name);
                                                return;
                                            }
                                            rival_list_2 = this->rival_list;
                                            if (rival_list_2 != 0) {
                                                frame.listed_players = (u16)rival_list_2->field_0;
                                            } else {
                                                frame.listed_players = 0;
                                            }
                                            if ((s32)write_buffered((char *)&frame.listed_players, 2, 1, (char *)frame.file_name) != 1) {
                                                {
                                                    char file_name_30[256];
                                                    {
                                                        char file_type_29[256];
                                                        split_path(transfer_manager_source, 0, 0, file_name_30, file_type_29);
                                                        print_to_text(message_text, error_format_2, version_text(), file_name_30, file_type_29, 1163, g_00a8e120);
                                                    }
                                                }
                                                format_text(message_title, g_009af90c);
                                                format_text(message_body, g_009af828, message_text);
                                                show_message(message_title, message_body, 0);
                                                flush_buffered((u32)&frame.file_name);
                                                return;
                                            }
                                            rival_list = this->rival_list;
                                            if (rival_list != 0) {
                                                rival_list->field_a = rival_list->field_2;
                                                item = (char *)this->rival_list->next_item();
                                                if (item != 0) {
                                                    do {
                                                        if ((s32)write_buffered(item, 80, 1, (char *)frame.file_name) != 1) {
                                                            {
                                                                char file_name_31[256];
                                                                {
                                                                    char file_type_30[256];
                                                                    split_path(transfer_manager_source, 0, 0, file_name_31, file_type_30);
                                                                    print_to_text(message_text, error_format_2, version_text(), file_name_31, file_type_30, 1178, g_00a8e0e4);
                                                                }
                                                            }
                                                            goto L131_l;
                                                        }
                                                        item = (char *)this->rival_list->next_item();
                                                    } while (item != 0);
                                                }
                                            }
                                            flush_buffered((u32)&frame.file_name);
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        format_text(message_title, g_009af90c);
        format_text(message_body, g_009af828, message_text);
        show_message(message_title, message_body, 0);
        flush_buffered((u32)&frame.file_name);
        return;
    }
L19_l:;
    ;
    format_text(message_title, g_009af90c);
    format_text(message_body, g_009af828, message_text);
    show_message(message_title, message_body, 0);
    flush_buffered((u32)&frame.file_name);
}
