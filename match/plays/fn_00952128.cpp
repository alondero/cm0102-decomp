#include "match.h"

extern "C" u8 *char_type_table;  // g_00ad8fd0
extern "C" s32 max_char_bytes;  // g_00ad91dc
extern "C" s8 decimal_point;  // g_00ad91e0
extern "C" s32 fn_0094c322(s32, s32);
extern "C" void fn_00952061(s32, s32, s32);
extern "C" void fn_009531a6(s32, s32, s32);

static inline s32 digit(s8 c)
{
    return max_char_bytes > 1 ? fn_0094c322((u8)c, 4) : char_type_table[(u8)c * 2] & 4;
}

extern "C" u32 fn_00952128(s32 value_2, s32 value_3, s32 value_4, s32 value_5, s32 value_6, s32 value_7, s32 value_8)
{
    u8 buffer[28];
    u8 value[16];
    u8 *out = buffer;
    s8 *p = (s8 *)value_4;
    s8 *stop = (s8 *)value_4;
    s8 c;
    s32 state = 0;
    s32 mantissa_sign = 0;
    s32 exponent_sign = 1;
    u32 count = 0;
    s32 any = 0;
    s32 fraction = 0;
    s32 has_exponent = 0;
    s32 overflow = 0;
    s32 underflow = 0;
    s32 exponent = 0;
    s32 adjust = 0;
    s32 flags = 0;
    s32 e;
    u16 high;
    s32 low;
    s32 middle;
    s32 top;

    while (*p == 32 || *p == 9 || *p == 10 || *p == 13) {
        p++;
    }
    for (;;) {
        c = *p++;
        switch (state) {
        case 0:
            if (c >= 49 && c <= 57) {
                state = 3;
                p--;
            } else if (c == decimal_point) {
                state = 5;
            } else if (c == 43) {
                mantissa_sign = 0;
                state = 2;
            } else if (c == 45) {
                state = 2;
                mantissa_sign = 0x8000;
            } else if (c == 48) {
                state = 1;
            } else {
                p--;
                goto done;
            }
            break;
        case 1:
            any = 1;
            if (c >= 49 && c <= 57) {
                state = 3;
                p--;
            } else if (c == decimal_point) {
                state = 4;
            } else if (c == 43 || c == 45) {
                p--;
                state = 11;
            } else if (c == 48) {
                state = 1;
            } else {
                goto letter;
            }
            break;
        case 2:
            if (c >= 49 && c <= 57) {
                state = 3;
                p--;
            } else if (c == decimal_point) {
                state = 5;
            } else if (c == 48) {
                state = 1;
            } else {
                goto back;
            }
            break;
        case 3:
            any = 1;
            while (digit(c)) {
                if (count < 25) {
                    count++;
                    *out++ = c - 48;
                } else {
                    adjust++;
                }
                c = *p++;
            }
            if (c == decimal_point) {
                state = 4;
            } else if (c == 43 || c == 45) {
                p--;
                state = 11;
            } else {
                goto letter;
            }
            break;
        case 4:
            any = 1;
            fraction = 1;
            if (count == 0) {
                while (c == 48) {
                    adjust--;
                    c = *p++;
                }
            }
            while (digit(c)) {
                if (count < 25) {
                    count++;
                    adjust--;
                    *out++ = c - 48;
                }
                c = *p++;
            }
            if (c == 43 || c == 45) {
                p--;
                state = 11;
            } else {
                goto letter;
            }
            break;
        case 5:
            fraction = 1;
            if (digit(c)) {
                state = 4;
                p--;
            } else {
                goto back;
            }
            break;
        case 6:
            stop = p - 2;
            if (c >= 49 && c <= 57) {
                state = 9;
                p--;
            } else if (c == 43) {
                state = 7;
            } else if (c == 45) {
                exponent_sign = -1;
                state = 7;
            } else if (c == 48) {
                state = 8;
            } else {
                goto back;
            }
            break;
        case 8:
            has_exponent = 1;
            while (c == 48) {
                c = *p++;
            }
            if (c >= 49 && c <= 57) {
                state = 9;
                p--;
            } else {
                p--;
                goto done;
            }
            break;
        case 7:
            if (c >= 49 && c <= 57) {
                state = 9;
                p--;
            } else if (c == 48) {
                state = 8;
            } else {
                goto back;
            }
            break;
        case 9:
            has_exponent = 1;
            e = 0;
            while (digit(c)) {
                e = c + e * 10 - 48;
                if (e > 0x1450) {
                    e = 0x1451;
                    break;
                }
                c = *p++;
            }
            exponent = e;
            while (digit(c)) {
                c = *p++;
            }
            p--;
            goto done;
        case 11:
            if (value_8 != 0) {
                stop = p - 1;
                if (c == 43) {
                    state = 7;
                } else if (c == 45) {
                    exponent_sign = -1;
                    state = 7;
                } else {
                    goto back;
                }
            } else {
                p--;
                goto done;
            }
            break;
        }
        if (state == 10) {
            goto done;
        }
        continue;
    letter:
        if (c == 68 || c == 69 || c == 100 || c == 101) {
            state = 6;
            continue;
        }
        p--;
        goto done;
    }
back:
    p = stop;
done:
    *(s8 **)value_3 = p;
    if (any != 0) {
        if (count > 24) {
            if ((s8)buffer[23] >= 5) {
                buffer[23]++;
            }
            count = 24;
            out--;
            adjust++;
        }
        if (count > 0) {
            while (*--out == 0) {
                count--;
                adjust++;
            }
            fn_00952061((s32)buffer, count, (s32)value);
            e = exponent;
            if (exponent_sign < 0) {
                e = -e;
            }
            e += adjust;
            if (has_exponent == 0) {
                e += value_6;
            }
            if (fraction == 0) {
                e -= value_7;
            }
            if (e > 0x1450) {
                overflow = 1;
            } else if (e < -0x1450) {
                underflow = 1;
            } else {
                fn_009531a6((s32)value, e, value_5);
                high = *(u16 *)value;
                low = *(s32 *)(value + 2);
                middle = *(s32 *)(value + 6);
                top = *(s32 *)(value + 10);
            }
        } else {
            high = 0;
            top = 0;
            middle = 0;
            low = 0;
        }
        if (overflow != 0) {
            low = 0;
            top = 0x7fff;
            middle = 0x80000000u;
            high = 0;
            flags = 2;
        } else if (underflow != 0) {
            high = 0;
            top = 0;
            middle = 0;
            low = 0;
            flags = 1;
        }
    } else {
        high = 0;
        top = 0;
        middle = 0;
        low = 0;
        flags = 4;
    }
    *(s32 *)(value_2 + 6) = middle;
    *(s32 *)(value_2 + 2) = low;
    *(s16 *)(value_2 + 10) = top | mantissa_sign;
    *(s16 *)value_2 = high;
    return flags;
}
