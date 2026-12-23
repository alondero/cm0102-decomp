#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a9e98c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
u32 fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
void fn_008f24c0();
void fn_008f2800();
void fn_008f9a20();
void fn_008fac30();
struct T {
    u32 fn_004cc9e0(u32, u32);
    u32 fn_004cf5a0(u32);
    s32 fn_0054cfb0();
    u32 fn_00785830(u32);
    u32 fn_00786b70(u32, u32, u32);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
    u32 fn_008c61e0(u32);
    u32 fn_008d0590(u32, u32, u32, u32, u32, u32, u32);
};

u32 fn_008f1c30(u32 p1, u32 p2)
{
    u32 local__c;
    u32 local__8;
    s8 local__3;
    s8 local__2;
    u32 a;
    u32 b;
    u32 obj;
    u32 rec;
    u32 first;
    u32 other;
    u32 base;
    u32 x;
    u32 r;
    u32 ratio;
    s32 q;
    Message o_local_10(0, 0);
    ((T *)*(u32 *)g_00b7431c)->fn_00786b70(p1, p2, (u32)(u8 *)&o_local_10);
    a = ((T *)(u8 *)&o_local_10)->fn_00785830(6);
    b = ((T *)(u8 *)&o_local_10)->fn_00785830(7);
    obj = *(u32 *)((T *)(void *)*(u32 *)g_00de1f54)->fn_008c61e0(a);
    if (*(u32 *)(obj + 0x24) == b && *(u8 *)(obj + 0x2c) != 3) {
        rec = *(u32 *)g_00ae23bc + *(u32 *)(obj + 0xc) * 110u;
        r = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f9a20, (u32)fn_008fac30, 1, 0, 0);
        if (!r) {
            return r;
        }
        r = ((T *)(u32)g_00b74450)->fn_007ff270(0, rec, 0);
        first = ((T *)*(u32 *)g_00ae1050)->fn_004cf5a0(rec);
        other = ((T *)*(u32 *)g_00ae1050)->fn_004cc9e0(*(u32 *)rec, *(u32 *)(obj + 8));
        if (!other) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a9e98c, 0, 0, (void *)file_name, (void *)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x237f);
                r = fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            return r;
        }
        ratio = (u32)((s32)((u32)((s32)(*(u32 *)(other + 12) * 100u) / (s32)*(u32 *)(first + 12)) + 5u) / 10) * 10u;
        r = ((T *)(u32)g_00b74450)->fn_007ff270(1, *(u32 *)(first + 12), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(2, *(u32 *)(first + 12), 0);
        a = ((T *)*(u32 *)g_00ae1050)->fn_004cf5a0(rec);
        base = *(u32 *)g_00ae23b4;
        *(u32 *)g_00ae1080 = a;
        ((T *)*(u32 *)g_00de1f54)->fn_008d0590(base + *(u32 *)(obj + 8) * 0x245u, a ? base + *(u32 *)(a + 4) * 0x245u : 0, rec, (u32)(u8 *)&local__3, (u32)(u8 *)&local__8, (u32)(u8 *)&local__2, (u32)(u8 *)&local__c);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(3, (u32)(s32)local__3, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(4, local__8 & 0xffff, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(5, (u32)(s32)local__2, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(6, local__c & 0xffff, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(7, obj, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(8, other, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(9, *(u32 *)(obj + 0x24), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(10, (u32)0, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(11, ratio, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(12, (u32)(s32)(s8)(u32)((T *)(s16 *)(other + 0x2d))->fn_0054cfb0(), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(13, (u32)*(u16 *)(other + 0x2f), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(14, (u32)(s32)*(s8 *)(other + 0x1c), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(15, (u32)(s32)*(s8 *)(other + 0x1d), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(16, ratio, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(17, (u32)(s32)(s8)(u32)((T *)(s16 *)(other + 0x2d))->fn_0054cfb0(), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(18, (u32)*(u16 *)(other + 0x2f), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(19, (u32)(s32)*(s8 *)(other + 0x1c), 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(20, (u32)(s32)*(s8 *)(other + 0x1d), 0);
    } else {
        r = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f24c0, (u32)fn_008f2800, 1, 0, 0);
        if (!r) {
            return r;
        }
        r = ((T *)(u32)g_00b74450)->fn_007ff270(0, obj, 0);
        r = ((T *)(u32)g_00b74450)->fn_007ff270(1, b, 0);
    }
    return r;
}
