#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b4a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004a1c50(s32);
    s32 fn_0088d5a0();
    void fn_0088d690();
    void fn_0088da20();
    void fn_0088dda0(s8);
};
struct V8c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };
struct V94_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual s32 call(); };
struct V5c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

void T::fn_0088d690()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v6 = *(s32 *)(self + 167);
    *(s32 *)(self + 76) = 0;
    if (v6 != 0) {
        fn_009452ca(v6);
        *(s32 *)(self + 167) = 0;
    }
    v5 = *(s32 *)(self + 163);
    if (v5 != 0) {
        fn_009452ca(v5);
        *(s32 *)(self + 163) = 0;
    }
    if (*(s32 *)(self + 173) != 0) {
        for (v3 = 0; v3 < *(s16 *)(self + 60); v3 = v3 + 1) {
            v4 = *(s32 *)(*(s32 *)(self + 173) + v3 * 4);
            if (v4 != 0) {
                fn_009452ca(v4);
                *(s32 *)(*(s32 *)(self + 173) + v3 * 4) = 0;
            }
        }
        fn_009452ca(*(s32 *)(self + 173));
        *(s32 *)(self + 173) = 0;
    }
    v2 = *(s32 *)(self + 8);
    if (v2 != 0) {
        ((T *)v2)->fn_004a1c50(1);
    }
    *(s16 *)(self + 64) += 1;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 177) = 0;
    ((T *)self)->fn_0088da20();
    if (((T *)self)->fn_0088d5a0() < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 497);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((V8c_0 *)self)->call() < 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 504);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((V94_1 *)self)->call() < 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 511);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = 0;
    do {
        ((T *)self)->fn_0088dda0(v1);
        v1 = v1 + 1;
    } while (v1 < 7);
    fn_009452ca(*(s32 *)(self + 178));
    *(s32 *)(self + 178) = 0;
    ((T *)self)->fn_0088da20();
    ((V5c_2 *)self)->call();
    fn_009452ca(*(s32 *)(self + 178));
    *(s32 *)(self + 178) = 0;
}
