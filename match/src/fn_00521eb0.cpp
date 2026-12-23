#include "match.h"

struct T {
    s16 *fn_00549f70(s16, s8, u16, u32);
};

void fn_00521eb0(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9)
{
    u8 scratch[8];
    u32 sum;
    u32 index;
    u32 elem;
    u32 edx;
    u16 word0;
    u8 byte2;
    u8 byte7;
    u32 value9;
    sum = arg8 + arg5;
    ((T *)(s16 *)scratch)->fn_00549f70((s16)arg3, (s8)arg4, (u16)sum, arg6);
    word0 = *(u16 *)(scratch + 0);
    byte2 = *(scratch + 2);
    index = (u32)(s32)(s16)arg2;
    elem = arg1 + index * 104u;
    *(u16 *)(elem + 0x03) = word0;
    byte7 = *(u8 *)&arg7;
    *(u8 *)(elem + 0x05) = (u8)(byte2 - (u8)arg8);
    value9 = *&arg9;
    *(u8 *)(elem + 0x06) = byte7;
    *(u32 *)(elem + 0x13) = value9;
    edx = index * 3u & 0xffff0000u;
    edx = (edx | (u32)word0) & 0xffffff00u;
    edx |= (u32)byte7;
    (u64)edx << 32 | (u64)elem;
}
