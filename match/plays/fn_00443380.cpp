#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b644[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00444190(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_00443380(s32);
    s32 fn_0058f120(s32, s32);
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1d0();
};

u32 T::fn_00443380(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[21];
    u8 local_22c[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b644, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 388);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        v1 = 0;
    } else {
        v1 = 0;
        v1 = 0;
        if (fn_00444190(a1, (u32)(frame + 0), (u32)local_22c, 0, 0) != 0 && *(s32 *)local_22c == 0) {
            v1 = (u32)new fn_0068d020();
            ((T *)v1)->fn_0068d0d0((u32)(frame + 0), 21);
        }
        v2 = ((T *)*(s32 *)self)->fn_0058f120(*(s32 *)(*(s32 *)a1 * 16 + *(s32 *)(self + 8)), *(s32 *)(*(s32 *)a1 * 16 + *(s32 *)(self + 8) + 4));
        if (v2 != 0) {
            *(s32 *)(v2 + 10) = *(s32 *)(v2 + 6);
            v3 = ((T *)v2)->fn_0068d1d0();
            if (v3 != 0) {
                do {
                    if (v1 == 0) {
                        v1 = (u32)new fn_0068d020();
                    }
                    ((T *)v1)->fn_0068d0d0(v3, 21);
                    v3 = ((T *)v2)->fn_0068d1d0();
                } while (v3 != 0);
            }
            ((T *)v2)->fn_0068d040();
            fn_00944c94(v2);
        }
    }
    return v1;
}
