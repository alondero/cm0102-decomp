#include "match.h"

extern "C" s32 timezone_offset;  // g_00ad91f8
extern "C" s32 has_daylight_time;  // g_00ad91fc
extern "C" s32 daylight_bias;  // g_00ad9200
extern "C" void fn_0094c9ae();
extern "C" s32 fn_0094cc21(s32);
extern "C" s32 fn_0094cf0d(s32);

extern "C" u32 fn_00946c40(u32 value)
{
    s32 result;
    s32 value_2 = *(s32 *)&value;
    if (*(s32 *)value_2 < 0) {
        return 0;
    }
    fn_0094c9ae();
    s32 value_3 = *(s32 *)value_2;
    if (value_3 > 0x3f480 && value_3 < 0x7ffc0b7f) {
        *(s32 *)&value = value_3 - timezone_offset;
        result = fn_0094cf0d((u32)&value);
        if (has_daylight_time != 0 && fn_0094cc21(result) != 0) {
            *(s32 *)&value -= daylight_bias;
            result = fn_0094cf0d((u32)&value);
            *(s32 *)(result + 32) = 1;
        }
    } else {
        result = fn_0094cf0d(value_2);
        s32 value_4 = fn_0094cc21(result);
        s32 value_5 = *(s32 *)result;
        if (value_4 != 0) {
            value_5 -= daylight_bias;
        }
        s32 value_6 = value_5 - timezone_offset;
        *(s32 *)&value = value_6;
        s32 value_7 = value_6 % 60;
        *(s32 *)result = value_7;
        if (value_7 < 0) {
            *(s32 *)result = value_7 + 60;
            *(s32 *)&value -= 60;
        }
        s32 value_8 = *(s32 *)&value / 60 + *(s32 *)(result + 4);
        *(s32 *)&value = value_8;
        s32 value_9 = value_8 % 60;
        *(s32 *)(result + 4) = value_9;
        if (value_9 < 0) {
            *(s32 *)(result + 4) = value_9 + 60;
            *(s32 *)&value -= 60;
        }
        s32 value_10 = *(s32 *)&value / 60 + *(s32 *)(result + 8);
        *(s32 *)&value = value_10;
        s32 value_11 = value_10 % 24;
        *(s32 *)(result + 8) = value_11;
        if (value_11 < 0) {
            *(s32 *)(result + 8) = value_11 + 24;
            *(s32 *)&value -= 24;
        }
        s32 value_12 = *(s32 *)&value / 24;
        *(s32 *)&value = value_12;
        if (value_12 > 0) {
            *(s32 *)(result + 24) = (*(s32 *)(result + 24) + value_12) % 7;
            *(s32 *)(result + 12) += *(s32 *)&value;
        } else {
            if (value_12 >= 0) {
                return result;
            }
            *(s32 *)(result + 24) = (*(s32 *)(result + 24) + value_12 + 7) % 7;
            *(s32 *)(result + 12) += *(s32 *)&value;
            s32 value_13 = *(s32 *)(result + 12);
            if (value_13 <= 0) {
                s32 value_14 = value_13 + 31;
                *(s32 *)(result + 20) -= 1;
                *(s32 *)(result + 12) = value_14;
                *(s32 *)(result + 28) = 364;
                *(s32 *)(result + 16) = 11;
                return result;
            }
        }
        *(s32 *)(result + 28) += *(s32 *)&value;
    }
    return result;
}
