#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009874ec[];
extern "C" u8 g_00adae04[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
void fn_0048f410();
void fn_0048f450();
struct T {
    void fn_00408630();
    void fn_0051c800(s32);
    s32 fn_0068ab70(s32, s32);
};
struct V34_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void call(s32); };
struct V68_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s32, s32, s32, s32); };
struct V40_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s32, s32, s32); };
struct V3c_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00408630()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_238;
    s32 local_234;
    u8 local_22c[32];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    ((V34_0 *)self)->call(0);
    v18 = 0;
    for (v15 = 0; v15 < *(s16 *)(self + 62) && v18 < 2; v15 = v15 + 1) {
        v16 = *(s32 *)(*(s16 *)(self + 52) * 19 + *(s32 *)(self + 24) - v15 * 19 - 19);
        v17 = ((T *)self)->fn_0068ab70(v16 * 581 + *(s32 *)g_00ae23b4, 0);
        if (v17 != 0 && *(s8 *)(v17 + 55) != 3) {
            *(s8 *)(v17 + 55) = 3;
            v18 = v18 + 1;
            ((V68_1 *)self)->call(v16 * 581 + *(s32 *)g_00ae23b4, -2, 30, 30, 30);
            *(s32 *)(self + 238) = v16 * 581 + *(s32 *)g_00ae23b4;
            ((V40_2 *)self)->call(v16 * 581 + *(s32 *)g_00ae23b4, 3, -1, 0, 0);
        }
    }
    memset((s32 *)local_22c, 0, 32);
    v14 = *(s32 *)(self + 12);
    *(s32 *)local_22c = *(s32 *)*(s32 *)(*(s32 *)v14 + 177);
    *(s32 *)(local_22c + 8) = *(s32 *)*(s32 *)(*(s32 *)(v14 + 4) + 177);
    *(s32 *)(local_22c + 16) = *(s32 *)*(s32 *)(*(s32 *)(v14 + 8) + 177);
    *(s8 *)g_00adae04 = 2;
    fn_00945333(*(s32 *)(self + 24), *(s16 *)(self + 52), 19, (u32)fn_0048f450);
    v4 = *(s16 *)(self + 52);
    for (v5 = 0; v5 < *(s16 *)(self + 52); v5 = v5 + 1) {
        if (*(s32 *)(*(s32 *)(self + 24) + v5 * 19) != *(s32 *)*(s32 *)*(s32 *)(self + 177)) {
            v9 = 0;
            while (v9 < 8 && (*(s32 *)((u32)local_22c + v9 * 4) == 0 || *(s32 *)*(s32 *)((u32)local_22c + v9 * 4) != *(s32 *)(*(s32 *)(self + 24) + v5 * 19))) {
                v9 = v9 + 1;
            }
            if (v9 == 8) {
                v6 = 0;
                while (v6 < 8) {
                    if (*(s32 *)((u32)local_22c + v6 * 4) == 0) {
                        *(s32 *)((u32)local_22c + v6 * 4) = *(s32 *)(*(s32 *)(self + 24) + v5 * 19) * 581 + *(s32 *)g_00ae23b4;
                        break;
                    }
                    v6 = v6 + 1;
                }
                if (v6 == 8) {
                    break;
                }
            }
        }
    }
    fn_00945333(*(s32 *)(self + 24), v4, 19, (u32)fn_0048f410);
    v1 = ((V3c_3 *)self)->call(3, (u32)&local_238, (u32)&local_234, 0);
    *(s32 *)(*(s32 *)(self + 12) + 12) = (s32)(u32)new fn_00522e00(self, 8, (u32)local_22c, *&local_238, *(s32 *)(self + 4), v1, *(s16 *)(self + 64), 3, 1, *&local_234, 20, 1, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(self + 12) + 12) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009874ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 995);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)*(s32 *)(*(s32 *)(self + 12) + 12))->fn_0051c800(0);
        fn_009452ca(v1);
        *(s32 *)(self + 48) = 3;
    }
}
