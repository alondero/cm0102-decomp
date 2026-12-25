#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009af334[];
extern "C" u8 g_009af3e0[];
extern "C" u8 g_00ad5900[];
extern "C" u8 g_00ad5940[];
extern "C" u8 g_00ad5978[];
extern "C" u8 g_00ad59b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_00417440 { u8 body[0x40]; fn_00417440(s32, s32); };
struct T {
    u32 fn_0092fff0(s32, s32);
};

u32 T::fn_0092fff0(s32 a1, s32 a2)
{
    u8 whole_frame[1040];
    s32 self = (s32)this;




    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    if (fn_00932c30(self + 35, 4, 1, a2) != 1) {
        fn_00944cff((u32)g_00ad59b0, 0, 0, (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 0)) + 4), (u32)(*(u8 (*)[256])(whole_frame + 260)));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 0)) + 4), (u32)(*(u8 (*)[256])(whole_frame + 260)), 112, (u32)g_00ad5978);
    } else if (fn_00932c30(self + 39, 4, 1, a2) != 1) {
        fn_00944cff((u32)g_00ad59b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 0)) + 4));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)((u8 *)&(*(u8 (*)[260])(whole_frame + 0)) + 4), 119, (u32)g_00ad5940);
    } else {
        if (a1 != 0) {
            v2 = (u32)new fn_00417440(a1, a2);
            *(s32 *)(self + 31) = v2;
            if (v2 == 0) {
                fn_00944cff((u32)g_00ad59b0, v2, v2, (u32)(*(u8 (*)[256])(whole_frame + 772)), (u32)(*(u8 (*)[256])(whole_frame + 516)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 772)), (u32)(*(u8 (*)[256])(whole_frame + 516)), 129, (u32)g_00ad5900);
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                goto L15_l;
            }
        }
        v1 = 1;
        return v1;
    }
    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
L15_l:;
    ;
    v1 = 0;
    return v1;
}
