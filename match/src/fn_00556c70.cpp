#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u8 *copy_ban(u8 *);  // fn_00556c70
};

u8 *T::copy_ban(u8 *src)
{
    u8 *dst = (u8 *)this;
    u32 local[2];
    dst[0x00] = src[0x00];
    dst[0x01] = src[0x01];
    *(u16 *)(dst + 0x02) = *(u16 *)(src + 0x02);
    ((T *)(u32 *)(dst + 0x04))->copy_date(local, (u16 *)(src + 0x04));
    for (u32 i = 0; i < 4; i++) {
        dst[0x0c + i] = src[0x0c + i];
    }
    dst[0x10] = src[0x10];
    *(u16 *)(dst + 0x11) = *(u16 *)(src + 0x11);
    u8 bits_2 = dst[0x13];
    u8 bits_3 = (u8)((src[0x13] ^ bits_2) & 1 ^ bits_2);
    dst[0x13] = bits_3;
    u8 bits = (u8)((src[0x13] ^ bits_3) & 2 ^ bits_3);
    dst[0x13] = bits;
    bits = (u8)((src[0x13] ^ bits) & 4 ^ bits);
    dst[0x13] = bits;
    return dst;
}
