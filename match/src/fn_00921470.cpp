#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4ce0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004a1c50(s32);
    void fn_00687970(s32);
    void fn_00920d10();
    s32 fn_00920eb0();
    void fn_00921470();
};
struct V8c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual s32 call(); };

void T::fn_00921470()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    *(s32 *)(self + 76) = 0;
    ((T *)self)->fn_00687970(0);
    if (*(s32 *)(self + 186) != 0) {
        fn_009452ca(*(s32 *)(self + 186));
        *(s32 *)(self + 186) = 0;
    }
    if (*(s32 *)(self + 8) != 0) {
        ((T *)*(s32 *)(self + 8))->fn_004a1c50(1);
    }
    if (*(s16 *)(self + 64) < *(u16 *)g_00ae2c92) {
        do {
            *(s16 *)(self + 64) += 4;
        } while (*(s16 *)(self + 64) < *(u16 *)g_00ae2c92);
    }
    *(s32 *)(self + 69) = 0;
    ((T *)self)->fn_00920d10();
    if (((V8c_0 *)self)->call() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4ce0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 737);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)self)->fn_00920eb0() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4ce0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 744);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
}
