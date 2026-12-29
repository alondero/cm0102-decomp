#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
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
struct T {
    void set_up_corner_or_goal_kick();  // fn_006c4470
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    void take_ball_possession();  // fn_006f0630
    void move_player_to_square(s32, s32);  // fn_006f46b0
    void set_busy_time(s32);  // fn_007160e0
    s8 get_forward_run_instruction();  // fn_00716270
    s8 get_ball_instruction();  // fn_00716310
};

void T::set_up_corner_or_goal_kick()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 taker;
    s8 team;
    s32 side;
    s32 count;
    s32 player;
    s8 value;
    u8 value_2;
    s32 value_3;
    s8 value_4;
    s32 value_5;
    u8 value_6;
    u8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 ball_instruction;
    s8 forward_run_instruction;
    s8 ball_instruction_2;
    s8 forward_run_instruction_2;
    side = 0;
    *(s8 *)(self + *(s8 *)(self + 0x8eae) * 54 + 0xf5c7) += 1;
    team = *(s8 *)(self + 0x8eae);
    *(s8 *)(self + 0x8eb1) = 3;
    *(s8 *)(self + 0x8eae) = -1;
    do {
        player = self + side * 0x22d8 + 0x4796;
        count = 0;
        while (count < 20) {
            value_4 = *(s8 *)(player + 25);
            if (value_4 >= 0) {
                if (side == 1) {
                    if (team == side) {
                        forward_run_instruction_2 = ((T *)player)->get_forward_run_instruction();
                        switch (forward_run_instruction_2) {
                        default:
                            value_3 = (team == side) * 27 + value_4 * 54;
                            value_5 = *(s32 *)(self + 0xf572);
                            goto L20_l;
                        case 2:
                            break;
                        case 1:
                            goto L21_l;
                        }
                    } else {
                        ball_instruction_2 = ((T *)player)->get_ball_instruction();
                        switch (ball_instruction_2) {
                        case 3:
                            break;
                        default:
                            value_7 = *(u8 *)(*(s32 *)(self + 0xf572) + (team == side) * 108 + value_4 * 216 + 59);
                            value_8 = value_7 & 15;
                            value = value_7 >> 4;
                            goto L23_l;
                        case 4:
                            goto L16_l;
                        }
                    }
                    value_12 = 4 - random_below(2);
                    value_8 = value_12 + random_below(2);
                    value = 6;
                    goto L23_l;
                }
                if (side == team) {
                    forward_run_instruction = ((T *)player)->get_forward_run_instruction();
                    switch (forward_run_instruction) {
                    default:
                        value_6 = *(u8 *)(*(s32 *)(self + 0xf56e) + (team == side) * 108 + value_4 * 216 + 59);
                        value_8 = value_6 & 15;
                        value = value_6 >> 4;
                        goto L23_l;
                    case 1:
                        goto L16_l;
                    case 2:
                        break;
                    }
                } else {
                    ball_instruction = ((T *)player)->get_ball_instruction();
                    switch (ball_instruction) {
                    default:
                        value_3 = (team == side) * 27 + value_4 * 54;
                        value_5 = *(s32 *)(self + 0xf56e);
                        goto L20_l;
                    case 4:
                        goto L21_l;
                    case 3:
                        break;
                    }
                }
                value_9 = 4 - random_below(2);
                value_8 = value_9 + random_below(2);
                value = 5;
                goto L23_l;
            L16_l:;
                ;
                value_11 = 4 - random_below(2);
                value_8 = value_11 + random_below(2);
                value = 11 - random_below(2);
                goto L23_l;
            L20_l:;
                ;
                value_2 = *(u8 *)(value_5 + value_3 * 4 + 48);
                value_8 = value_2 & 15;
                value = value_2 >> 4;
                goto L23_l;
            L21_l:;
                ;
                value_10 = 4 - random_below(2);
                value_8 = value_10 + random_below(2);
                value = random_below(2);
            L23_l:;
                ;
                if (value_8 < 0 || value_8 >= 9 || value < 0 || value >= 12) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_eng_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2449);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                } else {
                    ((T *)player)->move_player_to_square(value_8, value);
                    ((T *)player)->set_busy_time(0);
                }
            }
            player += 446;
            count++;
        }
        side++;
    } while (side < 2);
    taker = ((T *)self)->pick_set_piece_taker(team, 3, 0);
    if (team != 0) {
        if (*(s8 *)(self + 0x8ea7) > -random_below(2) + 4) {
            ((T *)taker)->move_player_to_square(0, 0);
        } else {
            ((T *)taker)->move_player_to_square(8, 0);
        }
        ((T *)taker)->take_ball_possession();
        *(s16 *)(taker + 412) = 200;
        return;
    }
    if (*(s8 *)(self + 0x8ea7) > -random_below(2) + 4) {
        ((T *)taker)->move_player_to_square(0, 11);
    } else {
        ((T *)taker)->move_player_to_square(8, 11);
    }
    ((T *)taker)->take_ball_possession();
    *(s16 *)(taker + 412) = 200;
    *(s16 *)(taker + 410) = *(s8 *)(self + 0x8ea7) != 0 ? 90 : 270;
}
