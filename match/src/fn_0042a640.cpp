#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098aa30[];
extern "C" u8 g_009cf994[];
extern "C" u8 g_009cf998[];
extern "C" u8 g_009cf9a4[];
extern "C" u8 g_009cf9ac[];
extern "C" u8 g_009cf9b0[];
extern "C" u8 g_009cf9b4[];
extern "C" u8 g_009cf9bc[];
extern "C" u8 g_009cf9c0[];
extern "C" u8 g_009cf9c8[];
extern "C" u8 g_009cf9d0[];
extern "C" u8 g_009cf9d4[];
extern "C" u8 g_009cf9dc[];
extern "C" u8 g_009cf9e0[];
extern "C" u8 g_009cf9e4[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74340[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_0042a480();
    void fn_0042a640();
    void fn_0042b130();
    void fn_0042b520();
    void fn_0042b760();
    void fn_004a1c50(s32);
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    void fn_00687970(s32);
    void fn_0068a980(s8, s8, s8, s32);
    void fn_0068aa80();
    void fn_0079cee0(s32);
};
struct Vb0_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void call(s32); };
struct V0_1 {  virtual void call(s32); };
struct V8c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };
struct V5c_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };
struct V8_4 { virtual void v0(); virtual void v1(); virtual void call(); };

void T::fn_0042a640()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s32 *)(self + 76) = 0;
    ((Vb0_0 *)self)->call(1);
    ((T *)self)->fn_0042b760();
    ((T *)self)->fn_0042b520();
    ((T *)self)->fn_0042b130();
    ((T *)self)->fn_0068a980(1, 3, -3, 1);
    ((T *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9e0 * 4))->fn_0068a980(1, 3, -3, 1);
    ((T *)self)->fn_00687970(0);
    v4 = *(s32 *)(self + 186);
    if (v4 != 0) {
        fn_009452ca(v4);
        *(s32 *)(self + 186) = 0;
    }
    v3 = *(s32 *)(self + 8);
    if (v3 != 0) {
        ((T *)v3)->fn_004a1c50(1);
    }
    for (v1 = 0; v1 <= *(s32 *)(self + 48); v1 = v1 + 1) {
        v2 = *(s32 *)(*(s32 *)(self + 12) + v1 * 4);
        if (v2 != 0) {
            ((V0_1 *)v2)->call(1);
        }
    }
    *(s16 *)(self + 64) += 1;
    *(s32 *)(self + 48) = -1;
    if (((V8c_2 *)self)->call() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098aa30, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 547);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_0042a480() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098aa30, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 554);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006835c0() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_0098aa30, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 560);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006827d0(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_0098aa30, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 567);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((V5c_3 *)self)->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9e0 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9ac * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9c0 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf998 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9c8 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9b4 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9d4 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf994 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9a4 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9d0 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9bc * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9dc * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9b0 * 4))->call();
    ((V8_4 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf9e4 * 4))->call();
    ((T *)self)->fn_0068aa80();
    ((T *)*(s32 *)g_00b74340)->fn_0079cee0(*(s32 *)(self + 4));
}
