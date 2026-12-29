#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u8 *copy_official_record(u8 *);  // fn_0079c530
};

u8 *T::copy_official_record(u8 *src)
{
    u8 *dst = (u8 *)this;
    u32 local[2];
    *(u32 *)(dst + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(dst + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(dst + 0x08) = *(u32 *)(src + 0x08);
    ((T *)(u32 *)(dst + 0x0c))->copy_date(local, (u16 *)(src + 0x0c));
    *(u16 *)(dst + 0x14) = *(u16 *)(src + 0x14);
    *(u32 *)(dst + 0x16) = *(u32 *)(src + 0x16);
    *(u32 *)(dst + 0x1a) = *(u32 *)(src + 0x1a);
    *(u16 *)(dst + 0x1e) = *(u16 *)(src + 0x1e);
    *(u16 *)(dst + 0x20) = *(u16 *)(src + 0x20);
    *(u16 *)(dst + 0x22) = *(u16 *)(src + 0x22);
    dst[0x24] = src[0x24];
    dst[0x25] = src[0x25];
    dst[0x26] = src[0x26];
    dst[0x27] = src[0x27];
    dst[0x28] = src[0x28];
    dst[0x29] = src[0x29];
    dst[0x2a] = src[0x2a];
    return dst;
}
