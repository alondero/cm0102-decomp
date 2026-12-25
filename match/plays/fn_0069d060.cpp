#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00a05298[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
s32 fn_0053ca90(s32);
s32 fn_00540a50(s32, s32, s32);
s8 fn_00544820(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    void fn_0069ba50(s32, s32);
    void fn_0069d060();
};

void T::fn_0069d060()
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v2 = *(s32 *)g_00ae23b4;
    v6 = *(s32 *)g_00ae235c;
    *&(*(s32 *)(whole_frame + 4)) = 0;
    if (v6 > 0) {
        v3 = v2 + 4;
        v1 = 0;
        do {
            if (fn_0053ca90(v2) == 0 && fn_00544820(v2) != 0 && (fn_00540a50(v2, (u32)&(*(s32 *)(whole_frame + 4)), 1) == 0 || *&(*(s32 *)(whole_frame + 4)) != 0)) {
                v4 = 0;
                *(s32 *)(*(s32 *)(self + 8) + 10) = *(s32 *)(*(s32 *)(self + 8) + 2);
                if (*(s16 *)*(s32 *)(self + 8) > 0) {
                    while (1) {
                        v5 = ((T *)*(s32 *)(self + 8))->fn_0068d1b0();
                        if (v5 == 0) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x311e);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return;
                        }
                        if (*(s32 *)(v5 + 14) != *(s32 *)v2) {
                            v4 = v4 + 1;
                            if (v4 >= *(s16 *)*(s32 *)(self + 8)) {
                                break;
                            }
                        } else {
                            goto L11_l;
                        }
                    }
                }
                fn_00944c9f((u32)g_00de1f64, (u32)g_00a05298, v3);
                ((T *)self)->fn_0069ba50(v2, 0);
            }
        L11_l:;
            ;
            v1 = v1 + 1;
            v2 = v2 + 581;
            v3 = v3 + 581;
        } while (v1 < *(s32 *)g_00ae235c);
    }
}
