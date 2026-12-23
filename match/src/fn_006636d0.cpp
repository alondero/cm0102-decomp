#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf768[];
extern "C" u8 g_009eabc8[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74340[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    void fn_004a1c50(s32);
    s32 fn_006634e0();
    void fn_006636d0();
    s32 fn_006827d0(s32);
    s32 fn_006835c0();
    void fn_00687970(s32);
    void fn_0068aa80();
    void fn_0079cee0(s32);
};
struct Vb0_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void call(s32); };
struct V0_1 {  virtual void call(s32); };
struct V8c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };
struct V8_3 { virtual void v0(); virtual void v1(); virtual void call(); };
struct V5c_4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

void T::fn_006636d0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s32 *)(self + 76) = 0;
    ((Vb0_0 *)self)->call(1);
    ((T *)self)->fn_00687970(0);
    v5 = *(s32 *)(self + 186);
    if (v5 != 0) {
        fn_009452ca(v5);
        *(s32 *)(self + 186) = 0;
    }
    v4 = *(s32 *)(self + 8);
    if (v4 != 0) {
        ((T *)v4)->fn_004a1c50(1);
    }
    for (v2 = 0; v2 <= *(s32 *)(self + 48); v2 = v2 + 1) {
        v3 = *(s32 *)(*(s32 *)(self + 12) + v2 * 4);
        if (v3 != 0) {
            ((V0_1 *)v3)->call(1);
        }
    }
    fn_009452ca(*(s32 *)(self + 12));
    *(s32 *)(self + 44) = 3;
    v1 = fn_00944e46(12);
    *(s32 *)(self + 12) = v1;
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009eabc8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 436);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    *(s16 *)(self + 64) += 1;
    *(s32 *)(self + 48) = -1;
    if (((V8c_2 *)self)->call() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009eabc8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 446);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006634e0() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009eabc8, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 453);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006835c0() == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009eabc8, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 459);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_006827d0(0) == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009eabc8, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 466);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((V8_3 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf768 * 4))->call();
    ((V5c_4 *)self)->call();
    ((T *)self)->fn_0068aa80();
    ((T *)*(s32 *)g_00b74340)->fn_0079cee0(*(s32 *)(self + 4));
}
