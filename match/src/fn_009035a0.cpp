#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf5bc[];
extern "C" u8 g_009cf6f8[];
extern "C" u8 g_00aa1a1c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
    void fn_009035a0(s32);
    void fn_00903b50();
    void fn_00903cc0();
    s32 fn_00904040(s32);
    void fn_00904210(s32, s32);
    void fn_00904580(s32, s32);
    void fn_00904e30(s32, s32);
    void fn_009058e0();
    void fn_00905f00();
};

void T::fn_009035a0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_2f0;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    v5 = 0;
    if (a1 != 0) {
        if (*(s16 *)g_00ae2c90 == 100) {
            v4 = *(s32 *)g_00adadfc;
            v3 = *(s32 *)(v4 + *(s32 *)g_009cf5bc * 4);
            if (v3 == 0) {
                return;
            }
            if (*(s32 *)(v4 + *(s32 *)g_009cf6f8 * 4) != 0) {
                Message o_frame(22, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(u16 *)(self + 1081));
                if (*(s16 *)(v3 + 62) > 0) {
                    do {
                        v6 = v5 * 59;
                        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)(v3 + 177) + v6)) != 0) {
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)*(s32 *)(*(s32 *)(v3 + 177) + v6));
                            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)(*(s32 *)(v3 + 177) + v6));
                        }
                        v5 = v5 + 1;
                    } while (v5 < *(s16 *)(v3 + 62));
                }
            }
        }
        ((T *)self)->fn_009058e0();
    } else {
        v2 = *(s16 *)g_00ae2c92;
        if (v2 != *(s16 *)(self + 1081)) {
            *(s16 *)(self + 1081) = v2;
            ((T *)self)->fn_00903b50();
            ((T *)self)->fn_00903cc0();
            v1 = ((T *)self)->fn_00904040((u32)&local_2f0);
            if ((s16)v1 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 695);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                ((T *)self)->fn_00904210(*&local_2f0, v1);
                ((T *)self)->fn_00904580(*&local_2f0, v1);
                ((T *)self)->fn_00904e30(*&local_2f0, v1);
                fn_009452ca(*&local_2f0);
            }
            ((T *)self)->fn_00905f00();
        }
    }
}
