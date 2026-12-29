#include "match.h"
#pragma optimize("s", on)

extern "C" s32 max_char_bytes;  // g_00ad91dc
extern "C" u16 *char_type_table;  // g_00ad8fd0
extern "C" s32 error_number;  // g_00de2f8c
extern "C" s32 fn_0094c322(s32, s32);
extern "C" s32 fn_009471cd(s32);
#define ISX(c, m) (max_char_bytes > 1 ? fn_0094c322(c, m) : char_type_table[c] & (m))
#define ISB(c, m) (max_char_bytes > 1 ? fn_0094c322(c, m) : *(u8 *)&char_type_table[c] & (m))

extern "C" u32 fn_0094eee5(u8 *nptr, u8 **endptr, s32 ibase, s32 flags)
{
    u8 *p;
    u32 digval;
    p = nptr;
    u32 number = 0;
    u8 c = *p++;
    while (ISB((s32)c, 8)) {
        c = *p++;
    }
    if (c == 45) {
        flags |= 2;
        c = *p++;
    } else if (c == 43) {
        c = *p++;
    }
    if (ibase < 0 || ibase == 1 || ibase > 36) {
        if (endptr) {
            *endptr = nptr;
        }
        return 0;
    } else if (ibase == 0) {
        if (c != 48) {
            ibase = 10;
        } else if (*p == 120 || *p == 88) {
            ibase = 16;
        } else {
            ibase = 8;
        }
    }
    if (ibase == 16) {
        if (c == 48 && (*p == 120 || *p == 88)) {
            ++p;
            c = *p++;
        }
    }
    u32 maxval = 0xffffffffUL / ibase;
    for (;;) {
        if (ISB((s32)c, 4)) {
            digval = (char)c - 48;
        } else if (ISX((s32)c, 0x103)) {
            digval = fn_009471cd((char)c) - 55;
        } else {
            break;
        }
        if (digval >= (u32)ibase) {
            break;
        }
        flags |= 8;
        if (number < maxval || (number == maxval && digval <= 0xffffffffUL % ibase)) {
            number = number * ibase + digval;
        } else {
            flags |= 4;
        }
        c = *p++;
    }
    --p;
    if (!(flags & 8)) {
        if (endptr) {
            p = nptr;
        }
        number = 0;
    } else if ((flags & 4) || (!(flags & 1) && (((flags & 2) && number > 0x80000000UL) || (!(flags & 2) && number > 0x7fffffffUL)))) {
        error_number = 34;
        if (flags & 1) {
            number = 0xffffffffUL;
        } else if (flags & 2) {
            number = (u32)0x80000000UL;
        } else {
            number = 0x7fffffffUL;
        }
    }
    if (endptr != 0) {
        *endptr = p;
    }
    if (flags & 2) {
        number = (u32)(-(s32)number);
    }
    return number;
}
