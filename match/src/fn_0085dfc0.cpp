#include "game.h"
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

u32 StadiumObject::build_stadium_list()
{
    s32 excluded_nations;
    char second_out[36];
    char unused[256];
    char unused_2[256];
    s32 result;
    Stadium *stadium;
    Nation *nation;
    char *grown;
    char *list;
    s8 excluded_count = 0;
    if (this->stadium_entries != 0) {
        free_memory((s32)this->stadium_entries);
        this->stadium_entries = 0;
        this->entry_capacity = 0;
        this->entry_count = 0;
    }
    if (host_countries == 0) {
        REPORT_ERROR(stadium_source, 2136);
    } else {
        excluded_count = host_countries->get_any_host_nations(FIFA_WORLD_CUP, (u32)&excluded_nations, (u32)second_out);
        excluded_count += host_countries->get_any_host_nations(EUROPEAN_FOOTBALL_CHAMPIONSHIP, (s32)&(&excluded_nations)[excluded_count], (u32)second_out + excluded_count * 4);
        excluded_count += host_countries->get_any_host_nations(AFRICAN_CUP_OF_NATIONS, (s32)&(&excluded_nations)[excluded_count], (u32)second_out + excluded_count * 4);
    }
    ;
    stadium = stadiums;
    for (s16 i = 0; (s16)i < stadium_count; i++, stadium += 1) {
            if (stadium->city != 0) {
                nation = (Nation *)*(s32 *)&stadium->city->name[27];
            }
                if (stadium->city != 0 && nation != 0 && nation->continent != 0) {
                    if (strcmp(stadium->name, g_00a835ec) != 0 && (nation->league_selected == 0 || stadium->capacity >= 0x1388)) {
                        for (s8 j = 0; j < excluded_count; j++) {
                            if (*(s32 *)nation == (&excluded_nations)[j] && stadium->capacity < 0x1388) {
                                break;
                            }
                        }
                        if (this->stadium_entries == 0) {
                            list = (char *)allocate(480);
                            this->stadium_entries = list;
                            if (list == 0) {
                                {
                                    char file_name_1[256];
                                    char file_type_2[256];
                                    split_path(stadium_source, 0, 0, file_name_1, file_type_2);
                                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 2204);
                                    result = show_message(error_title, message_text, 0);
                                    left_button_down = 0;
                                }
                                return result;
                            }
                            this->entry_capacity = 30;
                        } else {
                            if (this->entry_count == this->entry_capacity) {
                                grown = (char *)fn_00945667((s32)this->stadium_entries, this->entry_capacity * 16 + 480);
                                this->stadium_entries = grown;
                                if (grown == 0) {
                                    {
                                        char file_name_3[256];
                                        char file_type_4[256];
                                        split_path(stadium_source, 0, 0, file_name_3, file_type_4);
                                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 2220);
                                        result = show_message(error_title, message_text, 0);
                                        left_button_down = 0;
                                    }
                                    return result;
                                }
                                this->entry_capacity += 30;
                            }
                        }
                        *(s32 *)(this->entry_count * 16 + (s32)this->stadium_entries) = *(s32 *)nation;
                        *(s32 *)(this->entry_count * 16 + (s32)this->stadium_entries + 4) = *(s32 *)nation->continent;
                        *(s32 *)(this->entry_count * 16 + (s32)this->stadium_entries + 12) = (s32)stadium;
                        *(s32 *)(this->entry_count * 16 + (s32)this->stadium_entries + 8) = nation->national_stadium == stadium;
                        this->entry_count++;
                    }
                }
    }
    s32 result_2 = here::fn_00945333((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_nation_capacity);
    this->sort_order = 1;
    return result_2;
}
