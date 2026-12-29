#define MIN_(a, b) ((a) < (b) ? (a) : (b))
#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u16 before : 4;
    u16 field : 4;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_man_source[];  // g_00a15da4
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 g_00b63c98[];
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 tactics_manager[];  // g_00de1d08
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s32 get_acting_manager(s32);  // fn_0053ca90
s32 is_youth_national_team(s32);  // fn_005409b0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s32 get_best_coach(s32);  // fn_00600e90
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 get_current_tactics(s32);  // fn_005fbd00
    void choose_active_profile(s32, s32, s32);  // fn_005fbe20
    s32 is_first_option_set(s32);  // fn_005fd480
    s32 is_second_option_set(s32, s32);  // fn_005fd6b0
    s8 set_up_match_manager(s32, s32, s32, s32, s8, s32, s32, s32, s32);  // fn_006db500
    s8 fn_006dbb80();  // count_available_players
    s8 select_match_squad(s32, s32);  // fn_006dbc50
    void copy_club_record_out(s32, s32, s32);  // fn_008983f0
};

s8 T::set_up_match_manager(s32 engine, s32 manager, s32 tactics, s32 players, s8 team, s32 club, s32 opponent, s32 fixture, s32 out_squad_size)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s8 available_count;
    s8 unused_3;
    s8 unused_4;
    s32 unused_5;
    s8 i;
    s32 value;
    s32 value_2;
    s32 best_coach;
    s32 best_coach_2;
    s32 best_coach_3;
    s32 current_tactics;
    if (engine == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 105);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (tactics == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name_2, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_2, file_type_2, 107);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (players == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name_3, (s32)file_type_3);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_3, 109);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (club == 0) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name_4, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_4, file_type_4, 111);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (opponent == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_5[256];
            split_path((u32)match_man_source, 0, 0, (s32)file_name_5, (s32)file_type_5);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_5, 113);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (manager != 0) {
        *(s32 *)(self + 27) = manager;
        *(s32 *)(self + 31) = *(s32 *)(manager + 105);
    } else {
        *(s32 *)(self + 27) = 0;
        *(s32 *)(self + 31) = 0;
    }
    *(s32 *)(self + 35) = players;
    *(s8 *)(self + 24) = team;
    *(s32 *)(self + 39) = tactics;
    *(s32 *)(self + 47) = club;
    *(s32 *)(self + 18) = engine;
    *(s32 *)(self + 55) = fixture;
    *(s32 *)(self + 59) = 0;
    *(s32 *)(self + 14) = 0;
    *(s32 *)(self + 10) = 0;
    *(s32 *)(self + 6) = 0;
    *(s32 *)(self + 43) = team * 0x18e3 + engine + 0x91e2;
    *(s32 *)(self + 51) = opponent;
    if ((club != *(s32 *)(fixture + 28) || *(s8 *)(fixture + 64) != 0) && (club != *(s32 *)(fixture + 32) || *(s8 *)(fixture + 65) != 0)) {
        *(s8 *)(self + 25) = 0;
        *(s8 *)(self + 26) = 3;
    } else {
        *(s8 *)(self + 25) = 1;
        *(s8 *)(self + 26) = 0;
    }
    if (*(s32 *)(self + 31) != 0) {
        *(s16 *)self = *(s16 *)(*(s32 *)(self + 31) + 10);
        *(s16 *)(self + 2) = *(s16 *)(*(s32 *)(self + 31) + 8);
        *(s16 *)(self + 4) = *(s16 *)(*(s32 *)(self + 31) + 12);
    }
    if (*(s8 *)engine == 0 && get_acting_manager(club) != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        if (is_youth_national_team(club) != 0) {
            *(s32 *)(self + 27) = *(s32 *)(get_national_team(*(s32 *)(club + 83)) + 207);
        }
        ((T *)*(s32 *)g_00b63c98)->choose_active_profile(*(s8 *)(self + 25), club, *(s32 *)(club + 207));
        current_tactics = ((T *)*(s32 *)g_00b63c98)->get_current_tactics(*(s32 *)(club + 207));
        if (current_tactics == 0 || *(s32 *)(self + 43) == 0) {
            {
                u8 file_name_6[256];
                u8 file_type_6[256];
                split_path((u32)match_man_source, 0, 0, (s32)file_name_6, (s32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_6, file_type_6, 188);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        memcpy((s32 *)*(s32 *)(self + 43), (s32 *)current_tactics, 0x18e3);
        if (*(s8 *)(self + 25) != 0 && is_human_club(club) == 0) {
            if (((T *)*(s32 *)g_00b63c98)->is_first_option_set(*(s32 *)(club + 207)) == 0) {
                best_coach_3 = get_best_coach(*(s32 *)(self + 47));
                *(s32 *)(self + 27) = best_coach_3;
                if (best_coach_3 != 0) {
                    *(s32 *)(self + 31) = *(s32 *)(best_coach_3 + 105);
                } else {
                    *(s32 *)(self + 31) = 0;
                }
                available_count = ((T *)self)->select_match_squad(opponent, 1);
                goto L41_l;
            }
        } else if (*(s8 *)(self + 25) != 0 && is_human_club(club) != 0 && ((T *)*(s32 *)g_00b63c98)->is_second_option_set(*(s32 *)(club + 207), 0) == 0) {
            best_coach_2 = get_best_coach(*(s32 *)(self + 47));
            *(s32 *)(self + 27) = best_coach_2;
            if (best_coach_2 != 0) {
                *(s32 *)(self + 31) = *(s32 *)(best_coach_2 + 105);
            } else {
                *(s32 *)(self + 31) = 0;
            }
            available_count = ((T *)self)->select_match_squad(opponent, 1);
            goto L41_l;
        }
        available_count = ((T *)self)->fn_006dbb80();
    L41_l:;
        ;
        *(s8 *)out_squad_size = ((Bits0_4 *)(fixture + 77))->field + 11;
    } else {
        if (*(s32 *)(self + 27) != 0 && *(s32 *)*(s32 *)(self + 27) >= *(s32 *)person_count - 16 && *(s32 *)*(s32 *)(self + 27) < *(s32 *)person_count && *(s8 *)(*(s32 *)(self + 27) + 95) != 0) {
            best_coach = get_best_coach(*(s32 *)(self + 47));
            *(s32 *)(self + 27) = best_coach;
            if (best_coach != 0) {
                *(s32 *)(self + 31) = *(s32 *)(best_coach + 105);
            } else {
                *(s32 *)(self + 31) = 0;
            }
        }
        available_count = ((T *)self)->select_match_squad(opponent, 2);
        value_2 = *(s32 *)(self + 35);
        *(s8 *)out_squad_size = 0;
        value = value_2;
        for (i = 0; i < (s8)(((Bits0_4 *)(fixture + 77))->field + 11); i = i + 1, value = value + 446) {
            if (*(s32 *)(value + 105) != 0 && *(s32 *)*(s32 *)(value + 105) < *(s32 *)person_count) {
                *(s8 *)out_squad_size += 1;
            }
        }
    }
    {
        s8 have = ((Bits4_4 *)(fixture + 77))->field;
        s8 room = available_count - 11;
        *(s8 *)(self + 23) = MIN_(have, room) > 0 ? MIN_(have, room) : 0;
    }
    ((T *)*(s32 *)tactics_manager)->copy_club_record_out(*(s32 *)(self + 47), self + 63, *(s8 *)(self + 25));
    return available_count;
}
