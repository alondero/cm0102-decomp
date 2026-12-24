#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_0088c6d0 { u8 body[0xee]; fn_0088c6d0(u16, s32, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32); };
struct T {
    s32 fn_006826d0(s32);
    s32 fn_006827d0(s32);
    u32 fn_0091a240();
};
struct V0_0 {  virtual void call(s32); };

u32 T::fn_0091a240()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    Date o_frame_0(*(s16 *)*(s32 *)(self + 186), (s16)(*(s16 *)(*(s32 *)(self + 186) + 2) + *(s16 *)(self + 64)));
    Date o_frame_8(*(s16 *)(*(s16 *)(self + 169) * 65 + *(s32 *)(self + 186) - 65), (s16)(*(s16 *)(*(s16 *)(self + 169) * 65 + *(s32 *)(self + 186) - 63) + *(s16 *)(self + 64)));
    v2 = -1;
    if (v2 <= *(s8 *)(self + 255)) {
        v5 = 0;
        for (; v2 <= *(s8 *)(self + 255); v2++) {
            if (v2 > -1) {
                v9 = *(s32 *)(*(s32 *)(self + 12) + v2 * 4);
            } else {
                v9 = self;
            }
            ((T *)v9)->fn_006827d0(0);
            v7 = *(s32 *)((T *)v9)->fn_006826d0(1);
            v3 = fn_00944e46(16);
            if (v3 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1404);
                    v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return v1;
            }
            for (v10 = 0; v10 < 4; v10++) {
                ((s32 *)v3)[v10] = *(s32 *)*(s32 *)((T *)v9)->fn_006826d0(v10);
            }
            v4 = (u32)new fn_0088c6d0(4, v3, -1, -1, (u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_8, *(s32 *)*(s32 *)(self + 4), *(s8 *)(self + 194), *(s8 *)(self + 195), self + 197, (*(s16 *)(v9 + 62) - 1) * *(s16 *)(v9 + 62) * 2, *(s32 *)(self + 16));
            v6 = 0;
            while (v6 < 4) {
                if (*(s32 *)((T *)v4)->fn_006826d0(v6) == v7) {
                    memcpy((s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4) + 177) + v5), (s32 *)(*(s32 *)(v4 + 177) + v6 * 59), 59);
                    *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4) + 177) + v5 + 9) = 0;
                    v5 = v5 + 59;
                    *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4) + 177) + v5 - 54) = 0;
                    goto L17_l;
                }
                v6 = v6 + 1;
            }
        L17_l:;
            ;
            if (v4 != 0) {
                ((V0_0 *)v4)->call(1);
            }
            fn_009452ca(v3);
        }
    }
    return ((T *)*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4))->fn_006827d0(0);
}
