#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" s32 g_00adae10;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_004ad1a0();
struct T {
    void fn_00448670();
    u32 fn_004a4850(s32);
    void fn_005a53c0();
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_004a4850(s32 a1)
{
    u8 record_39[28];
    u8 record_25[12];
    s32 self = (s32)this;
    u8 frame__0[29];
    u8 local_22f[35];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    {
    Date o_frame_1d;
    {
    Date &o_frame_25 = *new (record_25) Date;
    {
    Date o_frame_31;
    Date &o_frame_39 = *new (record_39) Date;
    ((T *)(u32)(u8 *)&(*(u8 (*)[20])(record_39 + 8)))->fn_00448670();
    ((T *)(u32)local_22f)->fn_00448670();
    v1 = *(s32 *)(self + 1382);
    }
    }
    }
    if (v1 != 0) {
        ((T *)(u32)((u8 *)&frame__0 + 25))->fn_005a53c0();
    } else {
        if (a1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0099ca94, a1, a1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3297);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                *(s32 *)g_00b67a34 = a1;
            }
        } else if (*(s32 *)(self + 12) != 0) {
            if (*(s8 *)(self + 24) != -1) {
                *(s8 *)(self + 24) = -1;
                g_00adae10 = self;
                fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 20), 118, (u32)fn_004ad1a0);
            }
            v4 = *(s32 *)a1;
            g_00adae10 = self;
            v2 = *(s32 *)(self + 20);
            v3 = *(s32 *)(self + 12);
            *(s32 *)&frame__0 = v4;
            v1 = fn_00946464((u32)(u8 *)&frame__0, v3, v2, 118, (u32)fn_004ad1a0);
            ((T *)(u32)local_22f)->fn_005a53c0();
            ((T *)(u32)(u8 *)&(*(u8 (*)[20])(record_39 + 8)))->fn_005a53c0();
            ((T *)(u32)(u8 *)&(*(u8 (*)[4])(record_25 + 8)))->fn_005a53c0();
            ((T *)(u32)((u8 *)&frame__0 + 25))->fn_005a53c0();
            return v1;
        }
        ((T *)(u32)(u8 *)&(*(u8 (*)[4])(record_25 + 8)))->fn_005a53c0();
        ((T *)(u32)((u8 *)&frame__0 + 25))->fn_005a53c0();
        v1 = 0;
    }
    return v1;
}
