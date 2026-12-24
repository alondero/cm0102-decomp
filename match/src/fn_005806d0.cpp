#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae23a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74318[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, u8);
    void fn_005806d0();
    void fn_00775070(s32, s32);
    void fn_00775220(s32, s32);
};

void T::fn_005806d0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    s16 v13;
    s16 v14;
    s16 v15;
    s16 v16;
    s16 v17;
    s16 v18;
    s8 v19;
    v4 = 0;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1779);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_00945333(*(s32 *)(self + 238), *(s32 *)(self + 242), 4, (u32)fn_004b07d0);
    ((T *)*(s32 *)g_00b74318)->fn_00775070(*(s32 *)g_00ae23a4 + *(s32 *)g_009cfa10 * 198, 1);
    v2 = 0;
    if (*(s32 *)(self + 242) > 0) {
        v1 = 0;
        do {
            v19 = *(s8 *)(self + 246);
            if (v19 == 1) {
                if (v2 < 9) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 1);
                    goto L52_l;
                }
                if (v2 < 12) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 10);
                    goto L52_l;
                }
                if (v2 < 15) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 13);
                    goto L52_l;
                }
                if (v2 < 18) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 16);
                    goto L52_l;
                }
                if (v2 < 27) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 19);
                    goto L52_l;
                }
                if (v2 < 36) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 28);
                    goto L52_l;
                }
                if (v2 < 45) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 37);
                    goto L52_l;
                }
                v3 = *(s32 *)(*(s32 *)(self + 238) + v4 * 4);
            } else {
                if (v19 != 2) {
                    goto L52_l;
                }
                if (v2 < 9) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 1);
                    goto L52_l;
                }
                if (v2 < 10) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 10);
                    goto L52_l;
                }
                if (v2 < 14) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 11);
                    goto L52_l;
                }
                if (v2 < 18) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 15);
                    goto L52_l;
                }
                if (v2 < 27) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 19);
                    goto L52_l;
                }
                if (v2 < 36) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 28);
                    goto L52_l;
                }
                if (v2 < 45) {
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(*(s32 *)(self + 238) + v4++ * 4), 37);
                    goto L52_l;
                }
                v3 = *(s32 *)(*(s32 *)(self + 238) + v4 * 4);
            }
            v4 = v4 + 1;
            ((T *)*(s32 *)(self + 8))->fn_004a2540(v3, 46);
        L52_l:;
            ;
            ((T *)*(s32 *)g_00b74318)->fn_00775220(*(s32 *)(*(s32 *)(*(s32 *)(self + 238) + v1 * 4) + 83), *(s32 *)(self + 4));
            v2 = v2 + 1;
            v1 = v2;
        } while (v1 < *(s32 *)(self + 242));
    }
}
