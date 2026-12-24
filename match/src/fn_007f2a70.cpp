#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf5e0;
extern "C" s32 g_009cf5e4;
extern "C" s32 g_009cf5e8;
extern "C" u8 g_009d029c[];
extern "C" u8 g_009d02a0[];
extern "C" u8 g_00a7af70[];
extern "C" s32 *g_00adadfc;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74340[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004a1c50(s32);
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    void fn_00687970(s32);
    void fn_0068a980(s8, s8, s8, s32);
    void fn_0068aa80();
    void fn_0079cee0(s32);
    s32 fn_007f2820();
    void fn_007f2a70();
};
struct Vb0_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void call(s32); };
struct V0_1 {  virtual void call(s32); };
struct V8c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };
struct V8_3 { virtual void v0(); virtual void v1(); virtual void call(); };
struct V5c_4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

void T::fn_007f2a70()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    *(s32 *)(self + 76) = 0;
    ((Vb0_0 *)self)->call(0);
    if (*(s16 *)(self + 64) == 1999) {
        *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)g_009d029c * 581 + 87) = g_009cf5e8 * 107 + *(s32 *)g_00ae23d0;
        *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)g_009d02a0 * 581 + 87) = g_009cf5e8 * 107 + *(s32 *)g_00ae23d0;
    }
    ((T *)self)->fn_00687970(0);
    v5 = *(s32 *)(self + 186);
    if (v5 != 0) {
        fn_009452ca(v5);
        *(s32 *)(self + 186) = 0;
    }
    v3 = 0;
    if (*(s32 *)(self + 48) >= 0) {
        v2 = 0;
        do {
            v4 = *(s32 *)(*(s32 *)(self + 12) + v2 * 4);
            if (v4 != 0) {
                ((V0_1 *)v4)->call(1);
            }
            v3 = v3 + 1;
            v2 = v3;
        } while (v2 <= *(s32 *)(self + 48));
    }
    *(s32 *)(self + 48) = -1;
    fn_009452ca(*(s32 *)(self + 12));
    v1 = *(s32 *)(self + 8);
    if (v1 != 0) {
        ((T *)v1)->fn_004a1c50(1);
    }
    *(s16 *)(self + 64) += 1;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 12) = 0;
    if (((V8c_2 *)self)->call() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 824);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_007f2820() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 831);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006835c0() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 837);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006827d0(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a7af70, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 844);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)g_00adadfc[g_009cf5e4])->fn_0068a980(2, -3, 3, 0);
    ((T *)g_00adadfc[g_009cf5e8])->fn_0068a980(2, 0, -3, 0);
    ((V8_3 *)g_00adadfc[g_009cf5e0])->call();
    ((V8_3 *)g_00adadfc[g_009cf5e4])->call();
    { V8_3 **p = (V8_3 **)g_00adadfc; p[g_009cf5e8]->call(); }
    ((V5c_4 *)self)->call();
    ((T *)self)->fn_0068aa80();
    ((T *)*(s32 *)g_00b74340)->fn_0079cee0(*(s32 *)(self + 4));
}
