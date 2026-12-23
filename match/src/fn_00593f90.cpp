#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c818c[];
extern "C" u8 g_009cf7e8[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00593f90();
    void fn_00594080();
    void fn_00594610();
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };
struct V94_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };

void T::fn_00593f90()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(self + 48);
    if (v3 >= *(s32 *)(self + 44) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c818c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 718);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (v3 == 2) {
        if (((V10_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf7e8 * 4))->call(0, 1) == 0) {
            return;
        }
        ((V94_1 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf7e8 * 4))->call();
    }
    switch (++*(s32 *)(self + 48)) {
    case 1:
        ((T *)self)->fn_00594080();
        break;
    case 3:
        ((T *)self)->fn_00594610();
        break;
    }
}
