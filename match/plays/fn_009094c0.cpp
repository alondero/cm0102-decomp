#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa1fb4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
void fn_0090a130();
struct T {
    void fn_0051c800(s32);
    void fn_009094c0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_009094c0()
{
    u8 whole_frame[1120];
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
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v10 = *(s32 *)(self + 12);
    v13 = *(s32 *)v10;
    v9 = *(s32 *)(v10 + 4);
    v5 = fn_00944e46(32);
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1fb4, v5, v5, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1421);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v5);
            *(s32 *)g_00b67a34 = v5;
        }
    } else {
        v18 = *(s32 *)(self + 177);
        *&(*(s32 *)(whole_frame + 12)) = *(s32 *)v18;
        *(s16 *)(*(u8 (*)[68])(whole_frame + 16)) = *(s16 *)(v18 + 25);
        *(s32 *)((*(u8 (*)[68])(whole_frame + 16)) + 2) = *(s32 *)*(s32 *)(v13 + 177);
        *(s16 *)((*(u8 (*)[68])(whole_frame + 16)) + 6) = *(s16 *)(*(s32 *)(v13 + 177) + 25);
        *(s32 *)((*(u8 (*)[68])(whole_frame + 16)) + 8) = *(s32 *)*(s32 *)(v9 + 177);
        *(s16 *)((*(u8 (*)[68])(whole_frame + 16)) + 12) = *(s16 *)(*(s32 *)(v9 + 177) + 25);
        fn_00945333((u32)&(*(s32 *)(whole_frame + 12)), 3, 6, (u32)fn_0090a130);
        *(s32 *)(v5 + 4) = *&(*(s32 *)(whole_frame + 12));
        *(s32 *)(v5 + 12) = *(s32 *)((*(u8 (*)[68])(whole_frame + 16)) + 2);
        *(s32 *)(v5 + 20) = *(s32 *)((*(u8 (*)[68])(whole_frame + 16)) + 8);
        v16 = *(s32 *)(self + 177);
        v12 = 0;
        v15 = v16 + 84;
        v8 = 59;
        v6 = 3;
        while (1) {
            v7 = v8 + 59;
            v17 = v12 * 6;
            *(s32 *)((u32)&(*(s32 *)(whole_frame + 12)) + v17) = *(s32 *)(v8 + v16);
            *(s16 *)((u32)(*(u8 (*)[68])(whole_frame + 16)) + v17) = *(s16 *)v15;
            v14 = (s8)(v12 + 1) * 6;
            *(s32 *)((u32)&(*(s32 *)(whole_frame + 12)) + v14) = *(s32 *)(*(s32 *)(v13 + 177) + v7 - 59);
            *(s16 *)((u32)(*(u8 (*)[68])(whole_frame + 16)) + v14) = *(s16 *)(*(s32 *)(v13 + 177) + v7 - 34);
            v11 = (s8)(v12 + 2) * 6;
            v12 = v12 + 3;
            *(s32 *)((u32)&(*(s32 *)(whole_frame + 12)) + v11) = *(s32 *)(*(s32 *)(v9 + 177) + v7 - 59);
            *(s16 *)((u32)(*(u8 (*)[68])(whole_frame + 16)) + v11) = *(s16 *)(*(s32 *)(v9 + 177) + v7 - 34);
            v15 = v15 + 59;
            v6 = v6 - 1;
            if (v6 == 0) {
                break;
            }
            v8 = v7;
        }
        fn_00945333((u32)&(*(s32 *)(whole_frame + 12)), 9, 6, (u32)fn_0090a130);
        *(s32 *)(v5 + 28) = *&(*(s32 *)(whole_frame + 12));
        *(s32 *)(v5 + 24) = *(s32 *)((*(u8 (*)[68])(whole_frame + 16)) + 2);
        *(s32 *)(v5 + 16) = *(s32 *)((*(u8 (*)[68])(whole_frame + 16)) + 8);
        *(s32 *)(v5 + 8) = *(s32 *)((*(u8 (*)[68])(whole_frame + 16)) + 14);
        *(s32 *)v5 = *(s32 *)((*(u8 (*)[68])(whole_frame + 16)) + 20);
        v2 = ((V3c_0 *)self)->call(2, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 8)), 0);
        v3 = (u32)new fn_00522e00(self, 8, v5, *&(*(s32 *)(whole_frame + 0)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 2, 1, *&(*(s32 *)(whole_frame + 8)), 18, 1, 0, 0, 0);
        *(s32 *)(*(s32 *)(self + 12) + 8) = v3;
        fn_009452ca(v2);
        v1 = *(s32 *)(*(s32 *)(self + 12) + 8);
        if (v1 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00aa1fb4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1476);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)v1)->fn_0051c800(0);
        }
    }
}
