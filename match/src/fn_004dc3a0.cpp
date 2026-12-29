#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

char *ContractManager::save_contracts(char *folder_path)
{
    char *file;
    s8 value;
    s16 offer_list;
    char *item;
    char *item_2;
    s32 result;
    s32 result_2;
    s32 result_3;
    s32 value_2;
    offer_list = 0;
    value_2 = this->field_1c;
    value = 1;
    if (value_2 != 0) {
        here::fn_00945333((s32)this->decisions + this->next_decision * 14, this->decision_count - this->next_decision, 14, (u32)compare_contract_entries);
        this->field_1c = 0;
    }
    file = open_zip_entry(folder_path, g_009af818, 1, 22, 4);
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(contract_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x320f, g_009afbd0);
            }
        }
    } else {
        if (write_buffered((char *)&this->blocked_approach_count, 4, 1, file) != 1) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(contract_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 0x3216, g_009afb7c);
                }
            }
        } else {
            if (this->blocked_approach_count != 0) {
                result_3 = write_buffered(this->field_28, 21, this->blocked_approach_count, file);
                if (result_3 != this->blocked_approach_count) {
                    {
                        char file_name_3[256];
                        {
                            char file_type_3[256];
                            split_path(contract_manager_source, 0, 0, file_name_3, file_type_3);
                            print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_3, 0x3221, g_009afb34);
                        }
                    }
                    goto L63_l;
                }
            }
            if (write_buffered((char *)&this->field_8, 4, 1, file) != 1) {
                {
                    char file_name_4[256];
                    {
                        char file_type_4[256];
                        split_path(contract_manager_source, 0, 0, file_name_4, file_type_4);
                        print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_4, 0x3229, g_009afae4);
                    }
                }
            } else {
                if (this->field_8 != 0) {
                    result_2 = write_buffered((char *)*(s32 *)this, 80, this->field_8, file);
                    if (result_2 != this->field_8) {
                        {
                            char file_name_5[256];
                            {
                                char file_type_5[256];
                                split_path(contract_manager_source, 0, 0, file_name_5, file_type_5);
                                print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_5, 0x3234, g_009afaa0);
                            }
                        }
                        goto L63_l;
                    }
                }
                if (write_buffered((char *)&this->decision_count, 4, 1, file) != 1) {
                    {
                        char file_name_6[256];
                        {
                            char file_type_6[256];
                            split_path(contract_manager_source, 0, 0, file_name_6, file_type_6);
                            print_to_text(message_text, error_format_2, version_text(), file_name_6, file_type_6, 0x323c, g_009afa54);
                        }
                    }
                } else {
                    if (this->decision_count != 0) {
                        result = write_buffered(this->decisions, 14, this->decision_count, file);
                        if (result != this->decision_count) {
                            {
                                char file_name_7[256];
                                {
                                    char file_type_7[256];
                                    split_path(contract_manager_source, 0, 0, file_name_7, file_type_7);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_7, file_type_7, 0x3247, g_009afa14);
                                }
                            }
                            goto L63_l;
                        }
                    }
                    if (write_buffered((char *)&this->next_decision, 4, 1, file) != 1) {
                        {
                            char file_name_8[256];
                            {
                                char file_type_8[256];
                                split_path(contract_manager_source, 0, 0, file_name_8, file_type_8);
                                print_to_text(message_text, error_format_2, version_text(), file_name_8, file_type_8, 0x324f, g_009af9cc);
                            }
                        }
                    } else {
                        if (this->offer_list != 0) offer_list = *(s16 *)this->offer_list; else offer_list = 0;
                        if (write_buffered((char *)&offer_list, 2, 1, file) != 1) {
                            {
                                char file_name_9[256];
                                {
                                    char file_type_9[256];
                                    split_path(contract_manager_source, 0, 0, file_name_9, file_type_9);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_9, file_type_9, 0x325e, g_009af98c);
                                }
                            }
                        } else {
                            if (this->offer_list != 0) {
                                this->offer_list->field_a = this->offer_list->field_2;
                                while ((item_2 = (char *)this->offer_list->next_item()) != 0) {
                                    if (write_buffered(item_2, 111, 1, file) != 1) {
                                        {
                                            char file_name_10[256];
                                            {
                                                char file_type_10[256];
                                                split_path(contract_manager_source, 0, 0, file_name_10, file_type_10);
                                                print_to_text(message_text, error_format_2, version_text(), file_name_10, file_type_10, 0x326c, g_009af954);
                                            }
                                        }
                                        goto L63_l;
                                    }
                                }
                            }
                            if (this->club_offers != 0) offer_list = *(s16 *)this->club_offers; else offer_list = 0;
                            if (write_buffered((char *)&offer_list, 2, 1, file) != 1) {
                                {
                                    char file_name_11[256];
                                    {
                                        char file_type_11[256];
                                        split_path(contract_manager_source, 0, 0, file_name_11, file_type_11);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_11, file_type_11, 0x327d, g_009af98c);
                                    }
                                }
                            } else {
                                if (this->club_offers != 0) {
                                    this->club_offers->field_a = this->club_offers->field_2;
                                    while ((item = (char *)this->club_offers->next_item()) != 0) {
                                        if (write_buffered(item, 111, 1, file) != 1) {
                                            {
                                                char file_name_12[256];
                                                {
                                                    char file_type_12[256];
                                                    split_path(contract_manager_source, 0, 0, file_name_12, file_type_12);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_12, file_type_12, 0x328b, g_009af954);
                                                }
                                            }
                                            goto L63_l;
                                        }
                                    }
                                }
                                if (write_buffered((char *)&value, 1, 1, file) != 1) {
                                {
                                    char file_name_13[256];
                                    {
                                        char file_type_13[256];
                                        split_path(contract_manager_source, 0, 0, file_name_13, file_type_13);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_13, file_type_13, 0x3294, g_009af91c);
                                    }
                                }
                                } else {
                                    return flush_buffered((u32)&file);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L63_l:;
    ;
    format_text(message_title, g_009af90c);
    format_text(message_body, g_009af828, message_text);
    return (char *)show_message(message_title, message_body, 0);
}
