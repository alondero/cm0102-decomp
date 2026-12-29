#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 League::collect_entrants_world_cup()
{
    s32 value;
    s32 value_2;
    Club *last_team;
    s16 last_count;
    Club *team;
    s16 next;
    Club *team_value;
    s16 entry_index;
    Club *national_team;
    s16 qualified_count;
    Club *national_team_2;
    s16 qualified_count_2;
    Club *national_team_3;
    s16 qualified_count_3;
    Club *national_team_4;
    s16 qualified_count_4;
    Club *national_team_5;
    s16 qualified_count_5;
    Club *national_team_6;
    s16 qualified_count_6;
    Club *national_team_7;
    s16 qualified_count_7;
    s16 count_two;
    s32 list;
    s8 host_total;
    s16 count;
    this->qualified_count = 0;
    *(this->qualified + 4) = 2;
    *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_latest_placed_club(&competitions[g_009cf79c], 0);
    this->qualified_count++;
    host_total = host_countries->get_host_nations(g_009cf79c, this->year, (u32)&value_2, (u32)&value, 1);
    if (host_total > 0) {
        *(s8 *)((s32)this->qualified + this->qualified_count * 6 + 4) = 1;
        *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + value_2 * 290));
        list = (s32)this->qualified;
        this->qualified_count++;
        count = this->qualified_count;
        if (*(s32 *)list == *(s32 *)(list + 6)) {
            this->qualified_count = count - 1;
        }
        if (host_total > 1) {
            *(s8 *)(list + this->qualified_count * 6 + 4) = 1;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + value * 290));
            this->qualified_count++;
            count_two = this->qualified_count;
            if (*(s32 *)this->qualified == *(s32 *)(this->qualified + 12)) {
                this->qualified_count = count_two - 1;
            }
        } else {
            *(s32 *)(this->qualified + 12) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf298 * 290));
        }
    } else {
        *(s32 *)(this->qualified + 6) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf348 * 290));
        *(s32 *)(this->qualified + 12) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf344 * 290));
        this->qualified_count = 3;
    }
    *(s32 *)(this->qualified + 18) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf360 * 290));
    *(s32 *)(this->qualified + 24) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf488 * 290));
    *(s32 *)(this->qualified + 30) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf218 * 290));
    *(s32 *)(this->qualified + 36) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf444 * 290));
    *(s32 *)(this->qualified + 42) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf338 * 290));
    *(s32 *)(this->qualified + 48) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf400 * 290));
    *(s32 *)(this->qualified + 54) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf480 * 290));
    *(s32 *)(this->qualified + 60) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf27c * 290));
    *(s32 *)(this->qualified + 66) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4d8 * 290));
    *(s32 *)(this->qualified + 72) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3d8 * 290));
    *(s32 *)(this->qualified + 78) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3d0 * 290));
    *(s32 *)(this->qualified + 84) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf368 * 290));
    *(s32 *)(this->qualified + 90) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4f8 * 290));
    *(s32 *)(this->qualified + 96) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2e4 * 290));
    *(s32 *)(this->qualified + 102) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf45c * 290));
    *(s32 *)(this->qualified + 108) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2c0 * 290));
    *(s32 *)(this->qualified + 114) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf268 * 290));
    *(s32 *)(this->qualified + 120) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf51c * 290));
    *(s32 *)(this->qualified + 126) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf408 * 290));
    *(s32 *)(this->qualified + 132) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf244 * 290));
    *(s32 *)(this->qualified + 138) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2ac * 290));
    *(s32 *)(this->qualified + 144) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf228 * 290));
    *(s32 *)(this->qualified + 150) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf29c * 290));
    *(s32 *)(this->qualified + 156) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf420 * 290));
    *(s32 *)(this->qualified + 162) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf294 * 290));
    *(s32 *)(this->qualified + 168) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf484 * 290));
    *(s32 *)(this->qualified + 174) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf36c * 290));
    *(s32 *)(this->qualified + 180) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf458 * 290));
    *(s32 *)(this->qualified + 186) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf354 * 290));
    if (this->year == 2002) {
        national_team_7 = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2a8 * 290));
        qualified_count_7 = this->qualified_count;
        if (qualified_count_7 >= this->qualifier_limit) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(world_cup_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + qualified_count_7 * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_7;
            this->qualified_count++;
        }
        if (random_below(3) == 0) {
            national_team_6 = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4f8 * 290));
            qualified_count_6 = this->qualified_count;
            if (qualified_count_6 >= this->qualifier_limit) {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(world_cup_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1110);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                *(s8 *)((s32)this->qualified + qualified_count_6 * 6 + 4) = 6;
                *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_6;
                this->qualified_count++;
            }
            national_team_3 = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf33c * 290));
            qualified_count_3 = this->qualified_count;
            if (qualified_count_3 >= this->qualifier_limit) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(world_cup_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1110);
                    }
                }
                show_message(error_title, message_text, 0);
            } else {
                goto L33_l;
            }
        } else {
            if (random_below(2) == 0) {
                national_team_5 = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4f8 * 290));
                qualified_count_5 = this->qualified_count;
                if (qualified_count_5 >= this->qualifier_limit) {
                    {
                        char file_name_4[256];
                        {
                            char file_type_4[256];
                            split_path(world_cup_source, 0, 0, file_name_4, file_type_4);
                            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 1110);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                } else {
                    *(s8 *)((s32)this->qualified + qualified_count_5 * 6 + 4) = 6;
                    *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_5;
                    this->qualified_count++;
                }
                national_team_3 = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3d0 * 290));
                qualified_count_3 = this->qualified_count;
                if (qualified_count_3 >= this->qualifier_limit) {
                    {
                        char file_name_5[256];
                        {
                            char file_type_5[256];
                            split_path(world_cup_source, 0, 0, file_name_5, file_type_5);
                            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 1110);
                        }
                    }
                    show_message(error_title, message_text, 0);
                } else {
                    goto L33_l;
                }
            } else {
                national_team_4 = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf33c * 290));
                qualified_count_4 = this->qualified_count;
                if (qualified_count_4 >= this->qualifier_limit) {
                    {
                        char file_name_6[256];
                        {
                            char file_type_6[256];
                            split_path(world_cup_source, 0, 0, file_name_6, file_type_6);
                            print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 1110);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                } else {
                    *(s8 *)((s32)this->qualified + qualified_count_4 * 6 + 4) = 6;
                    *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_4;
                    this->qualified_count++;
                }
                national_team_3 = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3d0 * 290));
                qualified_count_3 = this->qualified_count;
                if (qualified_count_3 >= this->qualifier_limit) {
                    {
                        char file_name_7[256];
                        {
                            char file_type_7[256];
                            split_path(world_cup_source, 0, 0, file_name_7, file_type_7);
                            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 1110);
                        }
                    }
                    show_message(error_title, message_text, 0);
                } else {
                    goto L33_l;
                }
            }
        }
        left_button_down = 0;
        goto L34_l;
    L33_l:;
        ;
        *(s8 *)((s32)this->qualified + qualified_count_3 * 6 + 4) = 6;
        *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_3;
        this->qualified_count++;
    L34_l:;
        ;
        national_team_2 = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf27c * 290));
        qualified_count_2 = this->qualified_count;
        if (qualified_count_2 >= this->qualifier_limit) {
            {
                char file_name_8[256];
                {
                    char file_type_8[256];
                    split_path(world_cup_source, 0, 0, file_name_8, file_type_8);
                    print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + qualified_count_2 * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_2;
            this->qualified_count++;
        }
        national_team = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf400 * 290));
        qualified_count = this->qualified_count;
        if (qualified_count >= this->qualifier_limit) {
            {
                char file_name_9[256];
                {
                    char file_type_9[256];
                    split_path(world_cup_source, 0, 0, file_name_9, file_type_9);
                    print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + qualified_count * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team;
            this->qualified_count++;
        }
        team_value = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf460 * 290));
        entry_index = this->qualified_count;
        if (entry_index >= this->qualifier_limit) {
            {
                char file_name_10[256];
                {
                    char file_type_10[256];
                    split_path(world_cup_source, 0, 0, file_name_10, file_type_10);
                    print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + entry_index * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)team_value;
            this->qualified_count++;
        }
        team = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4d8 * 290));
        next = this->qualified_count;
        if (next >= this->qualifier_limit) {
            {
                char file_name_11[256];
                {
                    char file_type_11[256];
                    split_path(world_cup_source, 0, 0, file_name_11, file_type_11);
                    print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + next * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)team;
            this->qualified_count++;
        }
        last_team = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf480 * 290));
        last_count = this->qualified_count;
        if (last_count >= this->qualifier_limit) {
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(world_cup_source, 1110);
                    return 1;
                }
            }
        }
        *(s8 *)((s32)this->qualified + last_count * 6 + 4) = 6;
        *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)last_team;
        this->qualified_count++;
    }
    return 1;
}
