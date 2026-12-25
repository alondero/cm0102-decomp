#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f15f4[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0048e3e0(s32, s32, s32, s32, s32, s32, s32);
    void fn_005999a0(s32);
    s32 fn_005a0590(s32);
    void fn_00682e10();
};
struct V6c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void call(s32); };

void T::fn_00682e10()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s8 v9;
    v9 = *(s8 *)(self + 225);
    if (v9 != 2) {
        if (v9 == 3) {
            v8 = g_00adadfc;
            if (v8 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 479);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
            ((V6c_0 *)*(s32 *)(v8 + *(s32 *)*(s32 *)(self + 4) * 4))->call(self);
            return;
        }
        v7 = *(s16 *)(self + 62);
        v4 = 0;
        if (v7 > 0) {
            v3 = 0;
            do {
                v3 = v3 + v4 + 1;
                v4 = v4 + 1;
            } while (v4 < v7);
        } else {
            v3 = 0;
        }
        v5 = *(s32 *)(self + 40);
        v1 = 0;
        if (v7 > 0) {
            do {
                v2 = (*(s16 *)(self + 62) - v1) * (v5 / v3);
                v6 = v1 * 59;
                ((T *)((T *)g_00ae2a38)->fn_005a0590(*(s32 *)(*(s32 *)(self + 177) + v6)))->fn_005999a0(v2);
                if (v2 > 1000) {
                    ((T *)self)->fn_0048e3e0(*(s32 *)(*(s32 *)(self + 177) + v6), v2, (s8)(v2 >> 31), (s8)(v1 + 1), 0, 0, -2);
                }
                v1 = v1 + 1;
            } while (v1 < *(s16 *)(self + 62));
        }
    }
}
