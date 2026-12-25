#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099c370[];
extern "C" u8 g_0099cae4[];
extern "C" u8 g_009ce408[];
extern "C" u8 g_009ce4fc[];
extern "C" u8 g_009ce50c[];
extern "C" u8 g_009ce514[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_005f07c0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_009464f0(s32, s32, ...);
extern "C" s32 fn_00946c40(s32);
struct T {
    void fn_0054a130(s32, s32, s32, s32);
    void fn_0054ae10(s32, s32, s32);
    u32 fn_005f0430(s32);
};

u32 T::fn_005f0430(s32 a1)
{
    u8 whole_frame[736];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Date o_frame;
    v2 = fn_00945b00(a1, (u32)g_0099c370);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 724);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 12)), (u32)g_009ce514);
        fn_009464f0(v2, (u32)g_009ce50c, (u32)(*(u8 (*)[200])(whole_frame + 12)));
        v3 = 0;
        v6 = self + 104;
        do {
            fn_005f07c0(v3, (u32)(*(u8 (*)[200])(whole_frame + 12)), 200, 0);
            fn_009464f0(v2, (u32)g_009ce50c, (u32)(*(u8 (*)[200])(whole_frame + 12)));
            v7 = 1;
            v4 = 100;
            do {
                if (*(u32 *)v6 > 0) {
                    *&(*(s32 *)(whole_frame + 0)) = *(s32 *)(v6 - 4);
                    v8 = fn_00946c40((u32)&(*(s32 *)(whole_frame + 0)));
                    ((T *)(u32)(u8 *)&o_frame)->fn_0054a130(*(s16 *)(v8 + 12), *(s8 *)(v8 + 16), (s16)(*(s16 *)(v8 + 20) + 1900), -1);
                    ((T *)(u32)(u8 *)&o_frame)->fn_0054ae10((u32)(*(u8 (*)[200])(whole_frame + 12)), 200, 255);
                    v5 = *(s32 *)v6;
                    fn_009464f0(v2, (u32)g_009ce4fc, fn_0090c310(v7, -1), v6 - 104, v6 - 54, (u32)(*(u8 (*)[200])(whole_frame + 12)), v5);
                }
                v6 = v6 + 120;
                v7 = v7 + 1;
                v4 = v4 - 1;
            } while (v4 != 0);
            fn_009464f0(v2, (u32)g_0099cae4);
            v3 = v3 + 1;
        } while (v3 < 28);
        fn_00945a09(v2);
        v1 = 1;
    }
    return v1;
}
