#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098aba4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0042e430();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0042e430()
{
    u8 whole_frame[1168];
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
    s8 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    *(s8 *)(*(u8 (*)[16])(whole_frame + 4)) = 0;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 1) = 2;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 2) = 4;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 3) = 6;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = 8;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 5) = 10;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 6) = 12;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 7) = 14;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = 15;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 9) = 13;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 10) = 11;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 11) = 9;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = 7;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 13) = 5;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 14) = 3;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 4)) + 15) = 1;
    v1 = fn_00944e46(64);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 742);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v11 = -1;
    v16 = (u32)(*(u8 (*)[92])(whole_frame + 40));
    v18 = (u32)((*(u8 (*)[8])(whole_frame + 32)) + 4);
    do {
        if (v11 == -1) {
            v14 = self;
        } else {
            v14 = *(s32 *)(*(s32 *)(self + 12) + v11 * 4);
        }
        v13 = *(s32 *)(v14 + 177);
        v17 = v18 + 6;
        v15 = v16 + 6;
        v18 = v17 + 6;
        v16 = v15 + 6;
        *(s32 *)(v18 - 12) = *(s32 *)v13;
        *(s16 *)(v16 - 12) = *(s16 *)(v13 + 25);
        v12 = *(s16 *)(v13 + 84);
        *(s32 *)v17 = *(s32 *)(v13 + 59);
        *(s16 *)v15 = v12;
        v11 = v11 + 1;
    } while (v11 < 7);
    v5 = 0;
    do {
        v7 = 0;
        v10 = 16;
        v8 = (u32)((*(u8 (*)[8])(whole_frame + 32)) + 4);
        do {
            if ((v7 == 0 || *(s16 *)(v8 + 4) > *(s16 *)(v7 + 4)) && *(s32 *)v8 != 0) {
                v7 = v8;
            }
            v8 = v8 + 6;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (v7 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 779);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        v9 = *(s8 *)((u32)(*(u8 (*)[16])(whole_frame + 4)) + v5);
        v6 = *(s32 *)v7;
        v5 = v5 + 1;
        *(s32 *)v7 = 0;
        *(s32 *)(v1 + v9 * 4) = v6;
    } while (v5 < 16);
    v2 = ((V3c_0 *)self)->call(7, (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 28)), 0);
    v3 = (u32)new fn_00522e00(self, 16, v1, *&(*(s32 *)(whole_frame + 24)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 7, 1, *&(*(s32 *)(whole_frame + 28)), 20, 0, 0, 0, 0);
    *(s32 *)(*(s32 *)(self + 12) + 28) = v3;
    if (*(s32 *)(*(s32 *)(self + 12) + 28) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_0098aba4, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 795);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_009452ca(v2);
    fn_009452ca(v1);
    *(s32 *)(self + 48) = 7;
}
