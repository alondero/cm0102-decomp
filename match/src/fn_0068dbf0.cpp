#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_0068d040();
    s32 fn_0068dbf0(s32);
    s32 fn_0068e180(s32);
    void fn_0068f130();
};

s32 T::fn_0068dbf0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s8 v30;
    s32 v31;
    check_disc();
    ;
    *(s32 *)(self + 8) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 4) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 12) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 16) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 20) = (s32)(u32)new fn_0068d020();
    if (a1 == 0) {
        v18 = fn_00944e46(*(s32 *)g_00ae235c * 73);
        *(s32 *)self = v18;
        if (v18 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 105);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    } else {
        if (((T *)self)->fn_0068e180(a1) != 0) {
            return self;
        }
        v17 = *(s32 *)self;
        if (v17 != 0) {
            fn_009452ca(v17);
            *(s32 *)self = 0;
        }
        v16 = *(s32 *)(self + 8);
        if (v16 != 0) {
            ((T *)v16)->fn_0068d040();
            fn_00944c94(v16);
            *(s32 *)(self + 8) = 0;
        }
        v15 = *(s32 *)(self + 4);
        if (v15 != 0) {
            ((T *)v15)->fn_0068d040();
            fn_00944c94(v15);
            *(s32 *)(self + 4) = 0;
        }
        v14 = *(s32 *)(self + 12);
        if (v14 != 0) {
            ((T *)v14)->fn_0068d040();
            fn_00944c94(v14);
            *(s32 *)(self + 12) = 0;
        }
        v13 = *(s32 *)(self + 16);
        if (v13 != 0) {
            ((T *)v13)->fn_0068d040();
            fn_00944c94(v13);
            *(s32 *)(self + 16) = 0;
        }
        v12 = *(s32 *)(self + 20);
        if (v12 != 0) {
            ((T *)v12)->fn_0068d040();
            fn_00944c94(v12);
            *(s32 *)(self + 20) = 0;
        }
        v11 = fn_00944e46(*(s32 *)g_00ae235c * 73);
        *(s32 *)self = v11;
        if (v11 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 159);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 8) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 12) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 16) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 20) = (s32)(u32)new fn_0068d020();
    }
    ((T *)self)->fn_0068f130();
    return self;
}
