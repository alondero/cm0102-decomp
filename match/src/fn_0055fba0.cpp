#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2908[];
extern "C" u8 g_00ae290c[];
extern "C" u8 g_00ae2910[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_00402ac0(s32, s32, u16, s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);
    void fn_00560140(u8);
    void fn_005601e0(u16);
    void fn_00560290(u16);
    void fn_00560340(s32);
    void fn_005603e0(s16);
    void fn_00569540(s32, s16);
};

;
struct Buf { u8 *p; s32 n; u32 size; void put16(s16 v) { if ((u32)(n + 2) > size) { u8 file_name[256]; u8 file_type[256]; fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type); fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 134); fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0); *(s32 *)g_00b67a34 = 0; } else { *(s16 *)(p + n) = v; n += 2; } } __forceinline void put8(s8 v) { if ((u32)(n + 1) > size) { u8 file_name[256]; u8 file_type[256]; fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type); fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 138); fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0); *(s32 *)g_00b67a34 = 0; } else { *(s8 *)(p + n) = v; n += 1; } } void putb(s8 v) { if ((u32)(n + 1) > size) { u8 file_name[256]; u8 file_type[256]; fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type); fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 133); fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0); *(s32 *)g_00b67a34 = 0; } else { *(s8 *)(p + n) = v; n += 1; } } void put(const void *s, s16 len) { ((T *)this)->fn_005601e0(len); memcpy((s32 *)(p + n), (s32 *)s, len); n += len; } };
inline void put2(const void *s, u32 l) { memcpy((s32 *)(((Buf *)g_00ae2908)->p + ((Buf *)g_00ae2908)->n), (s32 *)s, l); }
s16 T::fn_0055fba0(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5, s32 a6, u8 a7, s32 a8, s32 a9, s16 a10, s16 a11)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    ((Buf *)g_00ae2908)->put16(a1);
    ((Buf *)g_00ae2908)->put16(a2);
    ((Buf *)g_00ae2908)->put16(a3);
    ((Buf *)g_00ae2908)->put16(a4);
    ((Buf *)g_00ae2908)->put8(a5);
    ((Buf *)g_00ae2908)->putb(a6 != 0);
    if (a6 != 0) {
        ((Buf *)g_00ae2908)->put((const void *)a6, a5);
    }
    ((Buf *)g_00ae2908)->put8(a7);
    ((T *)(u32)g_00ae2908)->fn_00560140((s8)(a8 != 0));
    if (a8 != 0) {
        ((T *)(u32)g_00ae2908)->fn_00569540(a8, a7);
    }
    ((T *)(u32)g_00ae2908)->fn_00560340(a9);
    ((T *)(u32)g_00ae2908)->fn_00560290(a10);
    ((T *)(u32)g_00ae2908)->fn_005601e0(a11);
    v1 = *(s16 *)(self + 0x12e99e);
    if (v1 >= 249) {
        *(s32 *)(self + 0x12f54d) = 1;
        return -1;
    }
    memset((s32 *)((*(s16 *)(self + 0x12e99e))++ * 3057 + self + 4), 0, 3057);
    ((T *)(*(s16 *)(self + 0x12e99e) * 3057 + self - 3053))->fn_00402ac0(self + 4, self + 0xba95e, (s16)(*(s16 *)(self + 0x12e99e) - 1), a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    ((T *)self)->fn_005603e0((s16)(*(s16 *)(self + 0x12e99e) - 1));
    return *(s16 *)(self + 0x12e99e) - 1;
}
