#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_00a15e10[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" double pow(double, double);
struct T {
    s8 check_offside_outcome();  // fn_006bab90
    s8 count_players_beyond_row(s32, s32, s32);  // fn_006cb700
    u32 find_offside_receiver(s8, s8, s8, s32);  // fn_006ea760
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    s8 is_in_goalmouth(s32);  // fn_006f5b20
};

#pragma optimize("p", on)
u32 T::find_offside_receiver(s8 team, s8 ball_row, s8 target_row, s32 passer)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 player;
    s32 value;
    s32 i;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    s8 value_5;
    float distance;
    s32 result;
    s32 value_6;
    if (((T *)*(s32 *)self)->check_offside_outcome() == 0) {
        if (team == 0) {
            if (target_row <= ball_row || target_row < *(s8 *)(*(s32 *)self + 0x8eaf)) {
                return 0;
            }
        } else if (team == 1 && (target_row >= ball_row || target_row > *(s8 *)(*(s32 *)self + 0x8eb0))) {
            return 0;
        }
        i = 0;
        if (passer == 0 || ((T *)*(s32 *)self)->count_players_beyond_row(ball_row, team, 0) != 0) {
            value_6 = *(s32 *)(self + 4);
            if (value_6 != 0) {
                result = random_below(*(s8 *)(value_6 + 41) + 25);
                if (result == 0) {
                    *(s16 *)(self + 8) -= 75;
                    return result;
                }
            }
            value = *(s32 *)self + 0x4796;
            if (value == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)g_00a15e10, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1032);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            player = value + team * 0x22d8;
            do {
                if (*(s8 *)(player + 25) >= 0 && player != passer) {
                    if (passer != 0) {
                        if (((T *)passer)->is_in_goalmouth((s8)(team == 0)) != 0) {
                            distance = ((T *)player)->get_distance_to_square(4, target_row);
                            if ((double)(random_below(4) + 1) < distance) {
                                goto L46_l;
                            }
                        } else {
                            goto L46_l;
                        }
                    }
                    if (team == 0) {
                        if (*(s8 *)(player + 259) == *(s8 *)(*(s32 *)self + 0x8eaf) - 2 && random_below(*(s8 *)(player + 263) * 6 + 500) == 0) {
                            *(s16 *)(self + 8) -= 25;
                            return player;
                        }
                        if (*(s8 *)(player + 259) == *(s8 *)(*(s32 *)self + 0x8eaf) - 1 && random_below((s32)(pow((double)*(s8 *)(player + 263), 3.0) + 25.0)) == 0) {
                            goto L49_l;
                        }
                        if (*(s8 *)(player + 259) == *(s8 *)(*(s32 *)self + 0x8eaf) && random_below(3) != 0) {
                            value_5 = *(s8 *)(player + 263);
                            if (value_5 < random_below(18)) {
                                goto L50_l;
                            }
                        }
                        if (*(s8 *)(player + 259) > *(s8 *)(*(s32 *)self + 0x8eaf)) {
                            value_4 = *(s8 *)(player + 263);
                            if (value_4 < random_below(100)) {
                                return player;
                            }
                        }
                    } else if (team == 1) {
                        if ((*(s8 *)(player + 259) != *(s8 *)(*(s32 *)self + 0x8eb0) + 2 || random_below(*(s8 *)(player + 263) * 6 + 500) != 0) && (*(s8 *)(player + 259) != *(s8 *)(*(s32 *)self + 0x8eb0) + 1 || random_below((s32)(pow((double)*(s8 *)(player + 263), 3.0) + 25.0)) != 0)) {
                            if (*(s8 *)(player + 259) == *(s8 *)(*(s32 *)self + 0x8eb0) && random_below(3) != 0) {
                                value_3 = *(s8 *)(player + 263);
                                if (value_3 < random_below(18)) {
                                    goto L50_l;
                                }
                            }
                            if (*(s8 *)(player + 259) < *(s8 *)(*(s32 *)self + 0x8eb0)) {
                                value_2 = *(s8 *)(player + 263);
                                if (value_2 < random_below(100)) {
                                    return player;
                                }
                            }
                        } else {
                            goto L49_l;
                        }
                    }
                }
            L46_l:;
                ;
                i++;
                player += 446;
            } while (i < 20);
            return 0;
        L49_l:;
            ;
            *(s16 *)(self + 8) -= 15;
            return player;
        L50_l:;
            ;
            *(s16 *)(self + 8) += 15;
            return player;
        }
    }
    return 0;
}
