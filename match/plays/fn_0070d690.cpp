#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 match_pl_source[];  // g_00a16058
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s16 get_outfield_slot_value(s32);  // fn_006c38c0
    s8 is_shot_action(s32);  // fn_006cb650
    s16 get_action_skill(s32, s32, s32);  // fn_0070d690
};

#pragma optimize("p", on)
s16 T::get_action_skill(s32 action, s32 out_height, s32 out_power)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 result;
    s16 confidence;
    s32 drive;
    s32 value;
    s16 value_2;
    s16 facing_bonus;
    s32 result_2;
    s32 fatigue;
    s32 value_3;
    s32 value_4;
    s32 unused;
    s8 value_5;
    s8 ball_height;
    s8 result_3;
    u32 value_6;
    s8 value_7;
    s32 value_8;
    u32 value_9;
    s8 value_10;
    s32 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    s32 value_15;
    s8 action_2;
    s32 result_4;
    double number;
    s32 value_16;
    s8 value_17;
    s32 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    result = 0;
    ball_height = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
    *(s8 *)out_height = 0;
    *(s8 *)out_power = 0;
    value_22 = *(s8 *)action;
    if (value_22 != 37 && value_22 != 21) {
        value_19 = *(s8 *)(self + 39);
        value_17 = *(s8 *)(self + 258);
        if (value_19 == 1) {
            if (value_17 >= 2 && value_17 <= 6) {
                value_21 = *(s8 *)(self + 259);
                if (value_21 >= 10) {
                    if (value_21 <= 11) {
                        goto L17_l;
                    }
                }
            }
        } else if (value_17 >= 2 && value_17 <= 6) {
            value_20 = *(s8 *)(self + 259);
            if (value_20 >= 0 && value_20 <= 1) {
                goto L17_l;
            }
        }
        value_18 = *(s8 *)(self + 259);
        if (value_19 == 1) {
            value_16 = (s8)abs(value_18 - 11) * 9 + (s8)abs(value_17 - 4);
        } else {
            value_16 = (s8)abs(value_18) * 9 + (s8)abs(value_17 - 4);
        }
        number = *(float *)((u32)distance_table + value_16 * 4);
        result_4 = random_below((s32)(*(float *)(self + 117) + 2.0));
        if (result_4 < (s32)random_below((s32)(number + number))) {
            *(s8 *)out_power = 0;
            *(s8 *)out_height = 0;
            return -20;
        }
    }
L17_l:;
    ;
    value = *(s32 *)(self + 414);
    drive = *(s32 *)(value + 0xf582);
    value_15 = *(s32 *)(value + 0xf582);
    if (drive == 0) {
        action_2 = *(s8 *)action;
        if (action_2 != 21 && action_2 != 37 && ((T *)value)->is_shot_action(action_2) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)match_pl_source, drive, drive, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x457f);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    if (drive == self) {
        confidence = *(s16 *)(drive + 412);
    } else {
        confidence = 0;
    }
    fatigue = random_below((-(s16)(s32)*(float *)(self + 77) + 0x2710) * (-(s16)(s32)*(float *)(self + 77) + 0x2710) / 0xc350);
    facing_bonus = 0;
    if (value_15 == 0) {
        value_12 = *(s32 *)(self + 414);
        value_14 = abs(*(s16 *)(self + 410) - *(s16 *)(value_12 + 0x8ed8));
        value_13 = value_14;
        if ((s16)value_14 > 180) {
            value_13 = 360 - value_14;
        }
        value_11 = -*(s8 *)(value_12 + 0x8ea9) + 5;
        if (value_11 < 1) {
            value_11 = 1;
        }
        result_2 = random_below((s16)((s16)((180 - value_13) * 2) / (s16)value_11));
        facing_bonus = (s16)result_2;
    }
    value_4 = *(s32 *)(self + 414);
    value_3 = (u16)(s8)(*(s8 *)(value_4 + 0x8eaa) - 1) * (u16)(s8)(*(s8 *)(value_4 + 0x8eaa) - 1) * (u16)(s8)(*(s8 *)(value_4 + 0x8eaa) - 1) * 20;
    if (((T *)value_4)->get_outfield_slot_value(self) == 1) {
        value_8 = self + 258;
        if (*(s8 *)(self + 39) == 1) {
            if (*(s8 *)value_8 >= 2 && *(s8 *)value_8 <= 6) {
                value_10 = *(s8 *)(self + 259);
                if (value_10 < 10 || value_10 > 11) {
                    goto L37_l;
                }
            } else {
                goto L37_l;
            }
        } else {
            if (*(s8 *)value_8 < 2 || *(s8 *)value_8 > 6) {
                goto L37_l;
            }
            value_7 = *(s8 *)(self + 259);
            if (value_7 < 0 || value_7 > 1) {
                goto L37_l;
            }
        }
        value_5 = ball_height == 4 ? 1 : 41;
        *(s8 *)action = value_5;
        result = *(s16 *)(self + value_5 * 2 + 282) - (s16)fatigue - confidence;
        goto L65_l;
    }
L37_l:;
    ;
    value_9 = *(s8 *)action - 12;
    switch ((s32)value_9) {
    case 9:
        result = *(s16 *)(self + 324) - value_3 - (s16)fatigue - facing_bonus - confidence;
        goto L65_l;
    case 22:
        result = *(s16 *)(self + 350) - (s16)fatigue - confidence;
        if (result < 2 && random_below(2) != 0) {
            result = *(s16 *)(self + 372) - (s16)fatigue - confidence;
            *(s8 *)action = 45;
        }
        goto L65_l;
    case 21:
        result = *(s16 *)(self + 348) - (s16)fatigue - confidence;
        if (result < 2 && random_below(2) != 0) {
            result = *(s16 *)(self + 372) - (s16)fatigue - confidence;
            *(s8 *)action = 45;
        }
        goto L65_l;
    case 7:
        result = *(s16 *)(self + 320) - (s16)fatigue - confidence;
        if (result < 2 && random_below(2) != 0) {
            result = *(s16 *)(self + 372) - (s16)fatigue - confidence;
            *(s8 *)action = 45;
        }
        goto L65_l;
    case 31:
        result = *(s16 *)(self + 368) - (s16)fatigue - confidence;
        goto L65_l;
    case 32:
        result = *(s16 *)(self + 370) - (s16)fatigue - confidence;
        goto L65_l;
    case 30:
        result = *(s16 *)(self + 366) - (s16)fatigue - confidence;
        goto L65_l;
    case 33:
        result = *(s16 *)(self + 372) - (s16)fatigue - confidence;
        goto L65_l;
    case 34:
        result = *(s16 *)(self + 374) - (s16)fatigue - confidence;
        goto L65_l;
    case 35:
        result = *(s16 *)(self + 376) - (s16)fatigue - confidence;
        goto L65_l;
    case 37:
        value_2 = *(s16 *)(self + 380);
        break;
    case 38:
        value_2 = *(s16 *)(self + 382);
        break;
    case 0:
        result = *(s16 *)(self + 306) - value_3 - (s16)fatigue - facing_bonus - confidence;
        goto L65_l;
    case 25:
        value_2 = *(s16 *)(self + 356);
        break;
    default:
        goto L65_l;
    }
    result = value_2 - confidence;
L65_l:;
    ;
    value_6 = *(s8 *)action - 1;
    switch ((s32)value_6) {
    case 40:
        *(s8 *)out_power = random_below(2) + 2;
        *(s8 *)out_height = 1;
        return result;
    case 0:
        *(s8 *)out_power = random_below(2) + 2;
        *(s8 *)out_height = 1;
        return result;
    case 20:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = 1;
        return result;
    case 33:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = random_below(2) + 1;
        return result;
    case 42:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = 0;
        return result;
    case 43:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = 5;
        return result;
    case 11:
        *(s8 *)out_power = 0;
        *(s8 *)out_height = 0;
        return result;
    case 41:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = random_below(2);
        return result;
    case 18:
    case 32:
    case 44:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = 2;
        return result;
    case 45:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = random_below(2);
        return result;
    case 46:
        *(s8 *)out_power = 2;
        result_3 = random_below(4);
        break;
    case 48:
        *(s8 *)out_power = 0;
        result_3 = random_below(4);
        break;
    case 49:
        *(s8 *)out_power = 2;
        result_3 = random_below(2);
        break;
    case 35:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = 0;
        return result;
    case 36:
        *(s8 *)out_power = 2;
        *(s8 *)out_height = 0;
        return result;
    default:
        *(s8 *)out_power = 0;
        *(s8 *)out_height = 0;
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)match_pl_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x4651);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return result;
    }
    *(s8 *)out_height = result_3 + 1;
    return result;
}
