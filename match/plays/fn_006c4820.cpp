#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s8 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void update_offside_lines();  // fn_006c3aa0
    u32 set_up_free_kick();  // fn_006c4820
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    void take_ball_possession();  // fn_006f0630
    void release_ball();  // fn_006f0970
    void move_player_to_square(s32, s32);  // fn_006f46b0
    s32 turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    void move_up_one_row(s32);  // fn_006f5b80
    s8 get_team_index();  // fn_00714d30
    void set_busy_time(s32);  // fn_007160e0
    s8 get_forward_run_instruction();  // fn_00716270
    s8 get_ball_instruction();  // fn_00716310
};

u32 T::set_up_free_kick()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 count;
    s32 count_2;
    s32 player;
    s8 value;
    s8 value_2;
    s8 result;
    u8 value_3;
    s32 ball_row;
    s8 value_4;
    s8 column;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 team;
    u8 value_10;
    u8 value_11;
    u8 value_12;
    u8 value_13;
    s8 column_2;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 ball_instruction;
    s8 forward_run_instruction;
    s8 ball_instruction_2;
    s8 forward_run_instruction_2;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s32 result_2;
    s32 taker;
    s8 value_21;
    s32 count_3;
    s32 count_4;
    s32 value_22;
    s32 value_23;
    s8 value_24;
    s8 value_25;
    s8 row;
    u8 value_26;
    s8 value_27;
    s8 column_3;
    s32 ball_holder;
    *(s8 *)(self + *(s8 *)(self + 0x8eae) * 54 + 0xf5c6) += 1;
    ball_holder = *(s32 *)(self + 0xf582);
    team = *(s8 *)(self + 0x8eae);
    *(s8 *)(self + 0x8eae) = -1;
    if (ball_holder != 0) {
        ((T *)ball_holder)->release_ball();
    }
    if (team == 0) {
        if (*(s8 *)(self + 0x8ea8) < 3) {
            goto L8_l;
        }
    } else if (team == 1 && *(s8 *)(self + 0x8ea8) > 8) {
        goto L8_l;
    }
    value_20 = *(s8 *)(self + 0x8ea8);
    if (value_20 >= 12) {
        *(s8 *)(self + 0x8ea8) = 11;
    } else if (value_20 < 0) {
        *(s8 *)(self + 0x8ea8) = 0;
    }
    value_19 = *(s8 *)(self + 0x8ea7);
    if (value_19 >= 9) {
        *(s8 *)(self + 0x8ea7) = 8;
    } else if (value_19 < 0) {
        *(s8 *)(self + 0x8ea7) = 0;
    }
    value_18 = *(s8 *)(self + 0x8ea8);
    if (team == 0) {
        if (value_18 > 6) {
            *(s8 *)(self + 0x8eb1) = 7;
            value_8 = 4 - random_below(2);
            column = value_8 + random_below(2);
            value_4 = *(s8 *)(self + 0x8ea8) + 4;
        } else {
            *(s8 *)(self + 0x8eb1) = -1;
            value_7 = 4 - random_below(2);
            column = value_7 + random_below(2);
            value_4 = *(s8 *)(self + 0x8ea8) + 3;
        }
    } else if (value_18 < 5) {
        *(s8 *)(self + 0x8eb1) = 7;
        value_6 = 4 - random_below(2);
        column = value_6 + random_below(2);
        value_4 = *(s8 *)(self + 0x8ea8) - 4;
    } else {
        *(s8 *)(self + 0x8eb1) = -1;
        value_5 = 4 - random_below(2);
        column = value_5 + random_below(2);
        value_4 = *(s8 *)(self + 0x8ea8) - 3;
    }
    ball_row = (u8)value_4;
    if (value_4 >= 12) {
        ball_row = 11;
    } else if (value_4 < 0) {
        ball_row = 0;
    }
    count = 0;
    do {
        player = self + count * 0x22d8 + 0x4796;
        count_2 = 0;
        while (count_2 < 20) {
            value_9 = *(s8 *)(player + 25);
            if (value_9 >= 0) {
                if (*(s8 *)(self + 0x8eb1) <= 0) {
                    value_13 = *(u8 *)(*(s32 *)(self + count * 4 + 0xf56e) + (team == count) * 108 + value_9 * 216 + column * 12 + (s8)ball_row);
                    column_2 = value_13 & 15;
                    result = value_13 >> 4;
                } else {
                    if (count == 1) {
                        if (team == 1) {
                            forward_run_instruction_2 = ((T *)player)->get_forward_run_instruction();
                            switch (forward_run_instruction_2) {
                            default:
                                value_12 = *(u8 *)(*(s32 *)(self + 0xf572) + (team == count) * 108 + value_9 * 216 + column * 12 + (s8)ball_row);
                                column_2 = value_12 & 15;
                                result = value_12 >> 4;
                                goto L73_l;
                            case 2:
                                break;
                            case 1:
                                goto L71_l;
                            }
                        } else {
                            ball_instruction_2 = ((T *)player)->get_ball_instruction();
                            switch (ball_instruction_2) {
                            default:
                                value_11 = *(u8 *)(*(s32 *)(self + 0xf572) + (team == count) * 108 + value_9 * 216 + column * 12 + (s8)ball_row);
                                column_2 = value_11 & 15;
                                result = value_11 >> 4;
                                goto L73_l;
                            case 3:
                                break;
                            case 4:
                                goto L67_l;
                            }
                        }
                        value_17 = 4 - random_below(2);
                        column_2 = value_17 + random_below(2);
                        result = 6;
                        goto L73_l;
                    }
                    if (count == team) {
                        forward_run_instruction = ((T *)player)->get_forward_run_instruction();
                        switch (forward_run_instruction) {
                        default:
                            value_10 = *(u8 *)(*(s32 *)(self + 0xf56e) + (team == count) * 108 + value_9 * 216 + column * 12 + (s8)ball_row);
                            column_2 = value_10 & 15;
                            result = value_10 >> 4;
                            goto L73_l;
                        case 1:
                            goto L67_l;
                        case 2:
                            break;
                        }
                    } else {
                        ball_instruction = ((T *)player)->get_ball_instruction();
                        switch (ball_instruction) {
                        default:
                            value_3 = *(u8 *)(*(s32 *)(self + 0xf56e) + (team == count) * 108 + value_9 * 216 + column * 12 + (s8)ball_row);
                            column_2 = value_3 & 15;
                            result = value_3 >> 4;
                            goto L73_l;
                        case 4:
                            goto L71_l;
                        case 3:
                            break;
                        }
                    }
                    value_14 = 4 - random_below(2);
                    column_2 = value_14 + random_below(2);
                    result = 5;
                    goto L73_l;
                L67_l:;
                    ;
                    value_16 = column - random_below(2);
                    column_2 = value_16 + random_below(2);
                    result = 11 - random_below(2);
                    goto L73_l;
                L71_l:;
                    ;
                    value_15 = column - random_below(2);
                    column_2 = value_15 + random_below(2);
                    result = random_below(2);
                }
            L73_l:;
                ;
                if (column_2 < 0 || column_2 >= 9 || result < 0 || result >= 12) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_eng_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x258f);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                } else {
                    ((T *)player)->move_player_to_square(column_2, result);
                    ((T *)self)->update_offside_lines();
                    value_2 = *(s8 *)(player + 259);
                    if (player != *(s32 *)(self + 0xf582)) {
                        if (((T *)player)->get_team_index() == 1) {
                            value = *(s8 *)(self + 0x8eb0) - value_2;
                        } else {
                            value = value_2 - *(s8 *)(self + 0x8eaf);
                        }
                        if (value < 0) {
                            goto L83_l;
                        }
                    }
                    ((T *)player)->move_up_one_row(1);
                L83_l:;
                    ;
                    ((T *)player)->set_busy_time(0);
                }
            }
            player += 446;
            count_2++;
        }
        count++;
    } while (count < 2);
    value_21 = team;
    goto L31_l;
L8_l:;
    ;
    value_23 = self + 0x4796;
    count_3 = 0;
    value_21 = team;
    do {
        count_4 = 20;
        value_22 = value_23;
        while (count_4 != 0) {
            value_27 = *(s8 *)(value_22 + 25);
            if (value_27 >= 0) {
                value_26 = *(u8 *)(*(s32 *)(self + (*(s8 *)(value_22 + 39) == 1) * 4 + 0xf56e) + value_27 * 216 + 162);
                column_3 = value_26 & 15;
                row = value_26 >> 4;
                if (column_3 == *(s8 *)(self + 0x8ea7) && row == *(s8 *)(self + 0x8ea8) && team != count_3) {
                    if (value_21 == 0) {
                        if (row >= 11) {
                            row--;
                            goto L20_l;
                        }
                    } else if (row > 0) {
                        row--;
                        goto L20_l;
                    }
                    row++;
                L20_l:;
                    ;
                }
                ((T *)value_22)->move_player_to_square(column_3, row);
                ((T *)self)->update_offside_lines();
                value_25 = *(s8 *)(value_22 + 259);
                if (value_22 != *(s32 *)(self + 0xf582)) {
                    if (((T *)value_22)->get_team_index() == 1) {
                        value_24 = *(s8 *)(self + 0x8eb0) - value_25;
                    } else {
                        value_24 = value_25 - *(s8 *)(self + 0x8eaf);
                    }
                    if (value_24 < 0) {
                        goto L28_l;
                    }
                }
                if (team == count_3) {
                    ((T *)value_22)->move_up_one_row(1);
                }
            L28_l:;
                ;
                ((T *)value_22)->set_busy_time(0);
                value_21 = team;
            }
            value_22 += 446;
            count_4--;
        }
        count_3++;
        value_23 += 0x22d8;
    } while (count_3 < 2);
L31_l:;
    ;
    taker = ((T *)self)->pick_set_piece_taker(team, *(s8 *)(self + 0x8eb2), 0);
    *(s8 *)(self + 0x8ea9) = 0;
    ((T *)taker)->move_player_to_square(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
    ((T *)taker)->take_ball_possession();
    result_2 = ((T *)taker)->turn_player_towards(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8), 4, (s8)(value_21 != 0 ? 1 : 10));
    *(s16 *)(taker + 412) = 200;
    return result_2;
}
