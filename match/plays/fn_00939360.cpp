#include "game.h"
#pragma pack(1)

s32 shift_zone_by_reference(s32 context)
{
    struct Frame {
        s32 value;
        s32 value_2;
    } frame;
    s8 *flag_ptr;
    s32 *reference_zone;
    s32 value_3;
    s32 value_4;
    s16 value_5;
    s32 *y_ptr;
    s16 value_6;
    s32 context_2 = context;
    reference_zone = (s32 *)get_reference_shift(context_2, (u32)&frame.value_2, (u32)&frame.value, (u32)&context);
    s32 value_7 = *(s32 *)(context_2 + 32) -= 4;
    s32 zone_offset = *(s32 *)value_7 * 44;
    s32 zone = *(s32 *)(context_2 + 36) + zone_offset;
    s16 last = ((s16 *)*(s32 *)(zone + 36))[*(s16 *)(zone + 28) - 1];
    s16 first = *(s16 *)*(s32 *)(zone + 32);
    if ((s32)reference_zone != zone) {
        context = -1;
    }
    s32 reference_point = context;
    s8 touched = 0;
    if (*(s16 *)(context_2 + 24) != 0) {
        s32 shift_x = frame.value_2;
        reference_zone = (s32 *)(*(s32 *)zone + first * 4);
        s16 value_8 = reference_point - first - 1;
        if (value_8 >= 0) {
            s32 count = value_8 + 1;
            do {
                value_4 = (s32)(reference_zone + 1);
                count--;
                *reference_zone += shift_x;
                reference_zone = (s32 *)value_4;
            } while (count != 0);
            reference_zone = (s32 *)value_4;
        }
        if (context == -1) {
            value_6 = last - first;
        } else {
            value_6 = last - context - 1;
            reference_zone++;
        }
        if (value_6 >= 0) {
            s32 rest_count = value_6 + 1;
            do {
                value_3 = (s32)(reference_zone + 1);
                rest_count--;
                *reference_zone += shift_x;
                reference_zone = (s32 *)value_3;
            } while (rest_count != 0);
            reference_zone = (s32 *)value_3;
        }
        touched = 1;
    }
    if (*(s16 *)(context_2 + 26) != 0) {
        s32 value_9 = *(s32 *)(context_2 + 36);
        flag_ptr = (s8 *)(*(s32 *)(value_9 + zone_offset + 40) + first);
        y_ptr = (s32 *)(*(s32 *)(value_9 + zone_offset + 4) + first * 4);
        s16 value_10 = context - first - 1;
        if (value_10 >= 0) {
            s32 y_count = value_10 + 1;
            do {
                *y_ptr += frame.value;
                *flag_ptr = *flag_ptr | touched;
                y_ptr++;
                flag_ptr++;
                y_count--;
            } while (y_count != 0);
        }
        if (context == -1) {
            value_5 = last - first;
        } else {
            y_ptr++;
            value_5 = last - context - 1;
            flag_ptr++;
        }
        if (value_5 >= 0) {
            s32 y_rest_count = value_5 + 1;
            do {
                *y_ptr += frame.value;
                y_ptr++;
                *flag_ptr = *flag_ptr | (touched | 2);
                flag_ptr++;
                y_rest_count--;
            } while (y_rest_count != 0);
        }
        return (s32)flag_ptr;
    }
    return (s32)reference_zone;
}
