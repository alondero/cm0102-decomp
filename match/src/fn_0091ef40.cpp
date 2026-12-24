#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4afc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004a1c50(s32);
    void fn_00687970(s32);
    s32 fn_0091ec00();
    void fn_0091ef40();
    void fn_0091fa80();
};
struct V0_0 {  virtual void call(s32); };
struct V5c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };
struct V8c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };

void T::fn_0091ef40()
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s32 *)(((s32)this) + 76) = 0;
    ((T *)((s32)this))->fn_00687970(0);
    v5 = *(s32 *)(((s32)this) + 186);
    if (v5 != 0) {
        fn_009452ca(v5);
        *(s32 *)(((s32)this) + 186) = 0;
    }
    v4 = *(s32 *)(((s32)this) + 239);
    if (v4 != 0) {
        fn_009452ca(v4);
    }
    for (v2 = 0; v2 <= *(s32 *)(((s32)this) + 48); v2 = v2 + 1) {
        v3 = *(s32 *)(*(s32 *)(((s32)this) + 12) + v2 * 4);
        if (v3 != 0) {
            ((V0_0 *)v3)->call(1);
        }
    }
    fn_009452ca(*(s32 *)(((s32)this) + 12));
    v1 = *(s32 *)(((s32)this) + 8);
    *(s32 *)(((s32)this) + 48) = -1;
    if (v1 != 0) {
        ((T *)v1)->fn_004a1c50(1);
    }
    if (*(s16 *)(((s32)this) + 64) < *(u16 *)g_00ae2c92) {
        do {
            *(s16 *)(((s32)this) + 64) += 4;
        } while (*(s16 *)(((s32)this) + 64) < *(u16 *)g_00ae2c92);
    }
    *(s32 *)(((s32)this) + 69) = 0;
    *(s32 *)(((s32)this) + 48) = -1;
    ((T *)((s32)this))->fn_0091fa80();
    ((V5c_1 *)((s32)this))->call();
    *(s32 *)(((s32)this) + 44) = 3;
    *(s32 *)(((s32)this) + 12) = fn_00944e46(12);
    if (((V8c_2 *)((s32)this))->call() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4afc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 773);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)((s32)this))->fn_0091ec00() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4afc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 780);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
}
