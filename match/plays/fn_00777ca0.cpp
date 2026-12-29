#include "match.h"

extern "C" u8 g_00a63034[];
extern "C" u8 g_00a630ec[];
extern "C" u8 g_00a631cc[];
extern "C" u8 g_00a63268[];
extern "C" u8 g_00a6332c[];
extern "C" u8 g_00a63440[];
extern "C" u8 g_00a6357c[];
extern "C" u8 g_00a63694[];
extern "C" u8 g_00a637d4[];
extern "C" u8 g_00a638a8[];
extern "C" u8 g_00a639a8[];
extern "C" u8 g_00a63a60[];
extern "C" u8 g_00a63b40[];
extern "C" u8 g_00a63c50[];
extern "C" u8 g_00a63d88[];
extern "C" u8 g_00a63e9c[];
extern "C" u8 g_00a63fdc[];
extern "C" u8 g_00a6407c[];
extern "C" u8 g_00a64100[];
extern "C" u8 g_00a64164[];
extern "C" u8 g_00a641a8[];
extern "C" u8 g_00a641c8[];
extern "C" u8 g_00a64208[];
extern "C" u8 g_00a6425c[];
extern "C" u8 g_00a642a0[];
extern "C" u8 g_00a642e8[];
extern "C" u8 g_00a64348[];
extern "C" u8 g_00a64384[];
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 competitions;  // g_00ae23d0
extern "C" u8 text_buffer[];  // g_00de1f64
s32 get_national_team(s32);  // fn_0053b3d0
void format_text(s32, s32, ...);  // fn_0066f4e0
void write_number_word(s32, s32, s32, s32);  // fn_0090c520
struct T {
    void set_text(s32);  // fn_004ae660
    s32 add_replacement(s32, s32, s32);  // fn_004ae8a0
    u32 format_qualification_news_2(s32, s32, s32);  // fn_00777ca0
    s32 get_value(s32);  // fn_00785830
};

u32 T::format_qualification_news_2(s32 news, s32 full, s32 value)
{
    s32 self = (s32)this;
    u8 below[0x200 + 0x60c];
    u8 *frame = below + 0x200;
    u8 *pointer = frame;
    u8 *pointer_2 = frame + 28;
    u8 *out_text = frame + 428;
    u8 *out = frame + 548;
    s32 competition_offset;
    s32 competition_id;
    s32 second_host_offset;
    s32 second_host_id;
    s32 host_offset;
    s32 host_id;
    s32 i;
    s8 next_i;
    s32 team_offset;
    s32 second_host_name;
    s32 nation_table;
    s32 host_name;
    s32 competition;
    s32 first_team;
    s32 second_team;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 team_count;
    s32 value_end;
    s32 next_slot;
    s8 next_index;
    s32 team_id;
    competition_id = ((T *)news)->get_value(0);
    *(s32 *)(pointer + 4) = ((T *)news)->get_value(1);
    (*(s32 *)(frame + 20)) = ((T *)news)->get_value(2);
    (*(s32 *)(frame + 16)) = ((T *)news)->get_value(3);
    host_id = ((T *)news)->get_value(4);
    second_host_id = ((T *)news)->get_value(5);
    *(s8 *)(pointer + 12) = 7;
    *(s32 *)pointer = ((T *)news)->get_value(6);
    if (*(s32 *)(pointer + 4) + 7 > 7) {
        *(s32 *)(pointer + 8) = 7;
        do {
            team_id = ((T *)news)->get_value(*(s32 *)(pointer + 12));
            value_end = *(s32 *)(pointer + 4) + 7;
            *(s32 *)((u32)pointer + *(s32 *)(pointer + 8) * 4) = team_id;
            next_index = *(s8 *)(pointer + 12) += 1;
            next_slot = next_index;
            *(s32 *)(pointer + 8) = next_slot;
        } while (next_slot < value_end);
    }
    write_number_word(*(s32 *)(pointer + 4), (u32)out_text, 120, 0);
    if (full == 0) {
        switch ((*(s32 *)(frame + 20))) {
        default:
            format_text((u32)text_buffer, (u32)g_00a64384, *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s32 *)clubs + *(s32 *)pointer_2 * 581 + 56, *(s32 *)pointer);
            break;
        case 2:
            if (second_host_id > -1) {
                format_text((u32)text_buffer, (u32)g_00a64348, *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s32 *)clubs + *(s32 *)pointer_2 * 581 + 56, *(s32 *)pointer);
            } else {
                format_text((u32)text_buffer, (u32)g_00a642e8, *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s32 *)clubs + *(s32 *)pointer_2 * 581 + 56, g_00ae23a8 + host_id * 290 + 56, *(s32 *)pointer);
            }
            break;
        case 1:
            format_text((u32)text_buffer, (u32)g_00a642a0, *(s8 *)(competition_id * 107 + competitions + 82), *(s8 *)(competition_id * 107 + competitions + 82), competition_id * 107 + competitions + 56, *(s32 *)pointer);
            break;
        case 0:
            team_count = *(s32 *)(pointer + 4);
            if (team_count == 1) {
                format_text((u32)text_buffer, (u32)g_00a6425c, *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s32 *)clubs + *(s32 *)pointer_2 * 581 + 56, *(s32 *)pointer);
            } else if (team_count == 2) {
                format_text((u32)text_buffer, (u32)g_00a64208, *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)pointer_2 * 581 + 82), *(s8 *)(*(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 82), *(s32 *)clubs + *(s32 *)pointer_2 * 581 + 56, *(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 56);
            } else {
                format_text((u32)text_buffer, (u32)g_00a641c8, (u32)out_text, *(s32 *)pointer);
            }
            break;
        }
    } else {
        first_team = *(s32 *)pointer_2;
        if (*(s32 *)(pointer + 4) == 1) {
            format_text((u32)out, (u32)g_00a641a8, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s32 *)clubs + first_team * 581 + 56);
        } else {
            second_team = *(s32 *)(pointer + 4);
            if (second_team == 2) {
                format_text((u32)out, (u32)g_00a64164, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 82), *(s32 *)clubs + first_team * 581 + 56, *(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 56);
            } else if (second_team == 3) {
                format_text((u32)out, (u32)g_00a64100, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(pointer_2 + 8) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(pointer_2 + 8) * 581 + *(s32 *)clubs + 82), *(s32 *)clubs + first_team * 581 + 56, *(s32 *)(pointer_2 + 4) * 581 + *(s32 *)clubs + 56, *(s32 *)(pointer_2 + 8) * 581 + *(s32 *)clubs + 56);
            } else if (second_team == 4) {
                format_text((u32)out, (u32)g_00a64100, *(s8 *)(*(s32 *)clubs + *(s32 *)(pointer_2 + 4) * 581 + 82), *(s8 *)(*(s32 *)clubs + *(s32 *)(pointer_2 + 4) * 581 + 82), *(s8 *)(*(s32 *)(pointer_2 + 8) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(pointer_2 + 8) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(pointer_2 + 12) * 581 + *(s32 *)clubs + 82), *(s8 *)(*(s32 *)(pointer_2 + 12) * 581 + *(s32 *)clubs + 82), *(s32 *)clubs + *(s32 *)(pointer_2 + 4) * 581 + 56, *(s32 *)(pointer_2 + 8) * 581 + *(s32 *)clubs + 56, *(s32 *)(pointer_2 + 12) * 581 + *(s32 *)clubs + 56);
            } else if (second_team == 5) {
                value_15 = *(s32 *)clubs;
                value_14 = *(s32 *)(pointer_2 + 16) * 581 + value_15;
                value_16 = *(s32 *)(pointer_2 + 12) * 581 + value_15;
                value_17 = *(s32 *)(pointer_2 + 8) * 581 + value_15;
                value_18 = value_15 + *(s32 *)(pointer_2 + 4) * 581 + 56;
                *(s32 *)(pointer + 8) = *(s8 *)(value_16 + 82);
                format_text((u32)out, (u32)g_00a6407c, *(s8 *)(value_18 + 26), *(s8 *)(value_18 + 26), *(s8 *)(value_17 + 82), *(s8 *)(value_17 + 82), *(s32 *)(pointer + 8), *(s32 *)(pointer + 8), *(s8 *)(value_14 + 82), *(s8 *)(value_14 + 82), value_18, value_17 + 56, value_16 + 56, value_14 + 56);
            } else if (second_team >= 6) {
                value_7 = *(s32 *)clubs;
                value_6 = *(s32 *)(pointer_2 + 20) * 581 + value_7;
                value_8 = *(s32 *)(pointer_2 + 16) * 581 + value_7;
                value_9 = *(s32 *)(pointer_2 + 12) * 581 + value_7;
                value_10 = *(s32 *)(pointer_2 + 8) * 581 + value_7;
                value_11 = value_7 + *(s32 *)(pointer_2 + 4) * 581 + 56;
                value_13 = *(s8 *)(value_8 + 82);
                value_12 = *(s8 *)(value_6 + 82);
                *(s32 *)(pointer + 8) = *(s8 *)(value_9 + 82);
                format_text((u32)out, (u32)g_00a63fdc, *(s8 *)(value_11 + 26), *(s8 *)(value_11 + 26), *(s8 *)(value_10 + 82), *(s8 *)(value_10 + 82), *(s32 *)(pointer + 8), *(s32 *)(pointer + 8), value_13, value_13, value_12, value_12, value_11, value_10 + 56, value_9 + 56, value_8 + 56, value_6 + 56);
            } else {
                goto L30_l;
            }
        }
        second_team = *(s32 *)(pointer + 4);
    L30_l:;
        ;
        if ((*(s32 *)(frame + 16)) != 0) {
            if (second_team > 6) {
                if (second_host_id > -1) {
                    format_text((u32)text_buffer, (u32)g_00a63e9c, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), 100, *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, g_00ae23a8 + second_host_id * 290 + 56, (u32)out);
                } else {
                    format_text((u32)text_buffer, (u32)g_00a63d88, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), 100, *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, (u32)out);
                }
            } else {
                if (second_team > 3) {
                    if (second_host_id > -1) {
                        format_text((u32)text_buffer, (u32)g_00a63c50, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), 100, *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, g_00ae23a8 + second_host_id * 290 + 56, (u32)out);
                    } else {
                        format_text((u32)text_buffer, (u32)g_00a63b40, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), 100, *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, (u32)out);
                    }
                } else {
                    if (second_team == 1) {
                        if (second_host_id > -1) {
                            format_text((u32)text_buffer, (u32)g_00a63a60, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, g_00ae23a8 + second_host_id * 290 + 56);
                        } else {
                            format_text((u32)text_buffer, (u32)g_00a639a8, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56);
                        }
                    } else {
                        if (second_host_id > -1) {
                            value_3 = g_00ae23a8;
                            value_2 = value_3 + second_host_id * 290 + 56;
                            value_4 = value_3 + host_id * 290 + 56;
                            value_5 = competition_id * 107 + competitions;
                            *(s32 *)(pointer + 8) = *(s8 *)(value_2 + 26);
                            format_text((u32)text_buffer, (u32)g_00a638a8, 100, *(s8 *)(value_5 + 55), *(s8 *)(value_5 + 55), *(s8 *)(value_4 + 26), *(s8 *)(value_4 + 26), *(s32 *)(pointer + 8), *(s32 *)(pointer + 8), (u32)out, *(s32 *)pointer, value_5 + 4, value_4, value_2);
                        } else {
                            format_text((u32)text_buffer, (u32)g_00a637d4, 100, *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), (u32)out, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56);
                        }
                    }
                }
            }
        } else {
            if (second_team > 6) {
                if (second_host_id > -1) {
                    format_text((u32)text_buffer, (u32)g_00a63694, 100, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), 100, (u32)out_text, *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, g_00ae23a8 + second_host_id * 290 + 56, (u32)out);
                } else {
                    format_text((u32)text_buffer, (u32)g_00a6357c, 100, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), 100, (u32)out_text, *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, (u32)out);
                }
            } else {
                if (second_team > 3) {
                    if (second_host_id > -1) {
                        format_text((u32)text_buffer, (u32)g_00a63440, 100, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), 100, (u32)out_text, *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, g_00ae23a8 + second_host_id * 290 + 56, (u32)out);
                    } else {
                        format_text((u32)text_buffer, (u32)g_00a6332c, 100, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), 100, (u32)out_text, *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, (u32)out);
                    }
                } else {
                    if (second_team == 1) {
                        if (second_host_id > -1) {
                            format_text((u32)text_buffer, (u32)g_00a63268, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), *(s8 *)(g_00ae23a8 + second_host_id * 290 + 82), *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56, g_00ae23a8 + second_host_id * 290 + 56);
                        } else {
                            format_text((u32)text_buffer, (u32)g_00a631cc, *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(*(s32 *)clubs + first_team * 581 + 82), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s32 *)clubs + first_team * 581 + 56, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56);
                        }
                    } else {
                        if (second_host_id > -1) {
                            nation_table = g_00ae23a8;
                            second_host_name = nation_table + second_host_id * 290 + 56;
                            host_name = nation_table + host_id * 290 + 56;
                            competition = competition_id * 107 + competitions;
                            *(s32 *)(pointer + 8) = *(s8 *)(second_host_name + 26);
                            format_text((u32)text_buffer, (u32)g_00a630ec, 100, *(s8 *)(competition + 55), *(s8 *)(competition + 55), *(s8 *)(host_name + 26), *(s8 *)(host_name + 26), *(s32 *)(pointer + 8), *(s32 *)(pointer + 8), (u32)out, *(s32 *)pointer, competition + 4, host_name, second_host_name);
                        } else {
                            format_text((u32)text_buffer, (u32)g_00a63034, 100, *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(competition_id * 107 + competitions + 55), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), *(s8 *)(g_00ae23a8 + host_id * 290 + 82), (u32)out, *(s32 *)pointer, competition_id * 107 + competitions + 4, g_00ae23a8 + host_id * 290 + 56);
                        }
                    }
                }
            }
        }
    }
    ((T *)value)->set_text((u32)text_buffer);
    *(s8 *)(pointer + 12) = 0;
    if (*(s32 *)(pointer + 4) > 0) {
        i = 0;
        do {
            team_offset = *(s32 *)((u32)pointer_2 + i * 4) * 581;
            ((T *)value)->add_replacement(team_offset + *(s32 *)clubs + 4, 2005, team_offset + *(s32 *)clubs);
            ((T *)value)->add_replacement(team_offset + *(s32 *)clubs + 56, 2005, team_offset + *(s32 *)clubs);
            next_i = *(s8 *)(pointer + 12) += 1;
            i = next_i;
        } while (i < *(s32 *)(pointer + 4));
    }
    if (host_id > -1) {
        host_offset = host_id * 290;
        ((T *)value)->add_replacement(host_offset + g_00ae23a8 + 56, 2005, get_national_team(host_offset + g_00ae23a8));
    }
    if (second_host_id > -1) {
        second_host_offset = second_host_id * 290;
        ((T *)value)->add_replacement(second_host_offset + g_00ae23a8 + 56, 2005, get_national_team(second_host_offset + g_00ae23a8));
    }
    competition_offset = competition_id * 107;
    ((T *)value)->add_replacement(competitions + competition_offset + 4, 2000, competitions + competition_offset);
    return ((T *)value)->add_replacement(competition_offset + competitions + 56, 2000, competition_offset + competitions);
}
