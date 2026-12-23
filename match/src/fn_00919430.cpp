#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_004a1c50(s32);
    void fn_00687970(s32);
    void fn_0068d040();
    void fn_00919430();
    void fn_00919e30();
};
struct V0_0 {  virtual void call(s32); };
struct V8c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };

void T::fn_00919430()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    *(s32 *)(self + 76) = 0;
    ((T *)self)->fn_00687970(0);
    v8 = *(s32 *)(self + 186);
    if (v8 != 0) {
        fn_009452ca(v8);
        *(s32 *)(self + 186) = 0;
    }
    v7 = *(s32 *)(self + 16);
    if (v7 != 0) {
        ((T *)v7)->fn_0068d040();
        fn_00944c94(v7);
    }
    v6 = *(s32 *)(self + 8);
    if (v6 != 0) {
        ((T *)v6)->fn_004a1c50(1);
    }
    if (*(s16 *)(self + 64) < *(u16 *)g_00ae2c92) {
        do {
            *(s16 *)(self + 64) += 4;
        } while (*(s16 *)(self + 64) < *(u16 *)g_00ae2c92);
    }
    *(s32 *)(self + 69) = 0;
    *(s32 *)(self + 251) = 0;
    ((T *)self)->fn_00919e30();
    for (v4 = 0; v4 <= *(s32 *)(self + 48); v4 = v4 + 1) {
        v5 = *(s32 *)(*(s32 *)(self + 12) + v4 * 4);
        if (v5 != 0) {
            ((V0_0 *)v5)->call(1);
        }
    }
    fn_009452ca(*(s32 *)(self + 12));
    v3 = *(s8 *)(self + 246);
    if (v3 == 0) {
        *(s32 *)(self + 44) = 11;
    } else {
        if (v3 == 1) {
            *(s32 *)(self + 44) = 10;
        } else {
            if (v3 == 2) {
                *(s32 *)(self + 44) = 10;
            } else {
                if (v3 == 3) {
                    *(s32 *)(self + 44) = 9;
                }
            }
        }
    }
    *(s32 *)(self + 12) = fn_00944e46(*(s32 *)(self + 44) * 4);
    *(s32 *)(self + 48) = -1;
    if (((V8c_1 *)self)->call() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 874);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(self + 16) = (s32)(u32)new fn_0068d020();
}
