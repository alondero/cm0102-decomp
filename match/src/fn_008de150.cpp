#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_004cf5a0(u32);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
    u32 fn_007875e0(u32);
    u32 fn_008de150(u32, u32, u32, u32);
};

u32 T::fn_008de150(u32 item, u32 other, u32 argument, u32 mode)
{
    u32 unused_this = (u32)this;
    u32 a;
    u32 c;
    u32 d;
    u32 record;
    u32 club_base;
    u32 club;
    u32 related;
    u32 p;
    d = *(u32 *)g_00ae23bc;
    record = d + *(u32 *)(item + 0xc) * 110u;
    a = ((T *)*(u32 *)g_00ae1050)->fn_004cf5a0(record);
    club_base = *(u32 *)g_00ae23b4;
    *(u32 *)g_00ae1080 = a;
    if (a && (*(u8 *)(a + 0x35) & 0x3fu) != 5u) {
        a = *(u32 *)(a + 4);
        related = club_base + a * 581u;
    } else {
        related = 0;
    }
    club = club_base + *(u32 *)(item + 8) * 581u;
    *(u32 *)g_00b7431c;
    a = ((T *)*(u32 *)g_00b7431c)->fn_007875e0(club);
    if (a) {
        Message o_scratch(0xfad, 0);
        d = *(u32 *)related;
        ((T *)(u8 *)&o_scratch)->fn_00785790(0, d);
        ((T *)(u8 *)&o_scratch)->fn_00785790(1, *(u32 *)club);
        ((T *)(u8 *)&o_scratch)->fn_00785790(2, *(u32 *)record);
        ((T *)(u8 *)&o_scratch)->fn_00785790(3, *(u32 *)(*(u32 *)(record + 4) + 0x33));
        ((T *)(u8 *)&o_scratch)->fn_00785790(4, *(u32 *)(*(u32 *)(record + 8) + 0x33));
        ((T *)(u8 *)&o_scratch)->fn_00785790(5, *(u32 *)(*(u32 *)(record + 0xc) + 0x33));
        ((T *)(u8 *)&o_scratch)->fn_00785790(6, *(u32 *)other);
        ((T *)(u8 *)&o_scratch)->fn_00785790(7, *(u32 *)(*(u32 *)(other + 4) + 0x33));
        ((T *)(u8 *)&o_scratch)->fn_00785790(8, *(u32 *)(*(u32 *)(other + 8) + 0x33));
        ((T *)(u8 *)&o_scratch)->fn_00785790(9, *(u32 *)(*(u32 *)(other + 0xc) + 0x33));
        ((T *)(u8 *)&o_scratch)->fn_00785790(10, argument);
        ((T *)(u8 *)&o_scratch)->fn_00785790(11, *(u32 *)(item + 0x1b));
        ((T *)(u8 *)&o_scratch)->fn_00785790(12, (u32)(s32)(s16)mode);
        a = ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_scratch, club);
    }
    return a;
}
