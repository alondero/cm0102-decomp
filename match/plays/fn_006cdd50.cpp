#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
s32 is_human_club(s32);  // fn_0053b900
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 get_holiday_value(s32);  // fn_005fd210
    s32 is_first_option_set(s32);  // fn_005fd480
    void take_player_off_square(s32, s8);  // fn_006cdd50
    s8 has_marker(s32);  // fn_00714c60
    void remove_marker(s32);  // fn_00714ca0
    s16 get_player_flags();  // fn_00717410
};

void T::take_player_off_square(s32 player, s8 replace_mode)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 score;
    s32 club;
    s8 shirt_slot = *(s8 *)(player + 25);
    s32 square = self + *(s8 *)(player + 259) * 90 + *(s8 *)(player + 258) * 1080 + 0x215e;
    s32 best_score = -0x2710;
    if (shirt_slot >= 0) {
        *(s32 *)(square + *(s8 *)(player + 40) * 4 + *(s8 *)(player + 39) * 44) = *(s32 *)(square + *(s8 *)(*(s8 *)(player + 39) + square + 88) * 4 + *(s8 *)(player + 39) * 44 - 4);
        *(s8 *)(*(s8 *)(player + 39) + square + 88) -= 1;
        s8 square_index = *(s8 *)(player + 40);
        s32 moved_player = *(s32 *)(square + *(s8 *)(player + 39) * 44 + square_index * 4);
        if (moved_player != 0) {
            *(s8 *)(moved_player + 40) = square_index;
        }
        s32 partner = *(s32 *)(player + 426);
        if (partner != 0) {
            if (((T *)partner)->has_marker(player) != 0) {
                ((T *)*(s32 *)(player + 426))->remove_marker(player);
            }
            *(s32 *)(player + 426) = 0;
        }
        s8 value = *(s8 *)(player + 257);
        if (value != 0) {
            s8 count = 0;
            if (value > 0) {
                do {
                    s32 value_2 = *(s32 *)(player + count * 4 + 430);
                    if (*(s32 *)(value_2 + 426) == player) {
                        *(s32 *)(value_2 + 426) = 0;
                    }
                    count++;
                } while (count < *(s8 *)(player + 257));
            }
            *(s8 *)(player + 257) = 0;
        }
        if (replace_mode != -1 && (replace_mode == -3 || player == *(s32 *)(self + 0xf5a2) || player == *(s32 *)(self + 0xf59e)) && (s8)(((T *)player)->get_player_flags() & 64) == 0 && (s8)(((T *)player)->get_player_flags() & 32) == 0) {
            s8 value_3 = *(s8 *)(player + 39);
            s32 value_4 = value_3 * 208;
            s32 person = *(s32 *)(value_4 + self + 0x904d);
            s32 value_5 = value_4 + self;
            if (person != 0) {
                s32 value_6 = *(s32 *)person_count;
                s32 value_7 = *(s32 *)person;
                if (value_7 >= value_6 - 16 && value_7 < value_6 && *(s8 *)(person + 95) != 0 && ((T *)g_00b63c98)->get_holiday_value(person) == 0) {
                    if (*(s8 *)(value_5 + 0x904b) != 0) {
                        if (value_3 == 0) {
                            club = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                        } else {
                            club = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                        }
                        if (is_human_club(club) != 0 || ((T *)g_00b63c98)->is_first_option_set(*(s32 *)(value_5 + 0x904d)) != 0) {
                            return;
                        }
                    } else {
                        return;
                    }
                }
            }
            s8 value_8 = *(s8 *)(player + 39);
            s32 value_9 = self + value_8 * 0x22d8 + 0x4796;
            s32 best_replacement = 0;
            for (s32 left = 20; left != 0; left--) {
                if (*(s8 *)(value_9 + 25) >= 0 && player != value_9 && (best_replacement == 0 || (s8)(((T *)value_9)->get_player_flags() & 1) == 0 && (s8)(((T *)value_9)->get_player_flags() & 4) == 0 && (s8)(((T *)value_9)->get_player_flags() & 2) == 0)) {
                    if ((s8)(((T *)value_9)->get_player_flags() & 64) != 0) {
                        score = 0x11170;
                    } else if ((s8)(((T *)value_9)->get_player_flags() & 32) != 0) {
                        score = 0xc350;
                    } else {
                        score = (s8)(((T *)value_9)->get_player_flags() & 16) != 0 ? 0x3a98 : -0x1388;
                    }
                    if ((s8)(((T *)value_9)->get_player_flags() & 128) != 0 || (s16)(((T *)value_9)->get_player_flags() & 2048) != 0) {
                        score += 0x1388;
                    }
                    if (score > best_score || best_replacement == 0) {
                        best_score = score;
                        best_replacement = value_9;
                    }
                }
                value_9 += 446;
            }
            if (best_replacement == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)match_eng_source, best_replacement, best_replacement, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x3b0d);
                    show_message((u32)error_title, (u32)message_text, best_replacement);
                    *(s32 *)left_button_down = best_replacement;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            *(s8 *)(best_replacement + 25) = shirt_slot;
            if (((T *)player)->get_player_flags() == 1) {
                if (value_8 == 0) {
                    *(s32 *)(self + 0xf59e) = best_replacement;
                    return;
                }
                *(s32 *)(self + 0xf5a2) = best_replacement;
            }
        }
    }
}
