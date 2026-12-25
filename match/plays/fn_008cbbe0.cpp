#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_004cf5a0(s32);
    void fn_008c44e0(s32, s32, s32, s32);
    void fn_008c6220(s32, s32, s32);
    s32 fn_008c7690(s32, s32);
    void fn_008c9390(s32);
    void fn_008cbbe0();
    void fn_008cbf40(s32);
    s8 fn_008cfc90(s32, s32, s32, s32);
    void fn_008dbef0(s32);
};

void T::fn_008cbbe0()
{
    u8 whole_frame[520];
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
    s32 v13;
    s32 v14;
    v3 = 0;
    v1 = 0;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    if (*(s32 *)(self + 2344) > 0) {
        v7 = 0;
        do {
            if (((T *)(v1 * 12 + *(s32 *)(self + 2336)))->fn_00456740(g_00ae2c90, g_00ae2c94) != 0) {
                break;
            }
            v8 = *(s32 *)(*(s32 *)self + *(s32 *)(v1 * 12 + *(s32 *)(self + 2336) + 8) * 4);
            if (v8 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2846);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else if (((T *)self)->fn_008c7690(v8, 1) != 0) {
                if (((T *)self)->fn_008cfc90(v8, *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 8) * 581, (u32)&(*(s32 *)(whole_frame + 0)), 0) != 0) {
                    v14 = *&(*(s32 *)(whole_frame + 0));
                    if ((s16)v14 != 9) {
                        ((T *)self)->fn_008c44e0(v8, *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 8) * 581, v14, 0);
                        goto L24_l;
                    }
                }
                if (club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(v8 + 12) * 110) != 0) {
                    v11 = club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(v8 + 12) * 110);
                    if (((T *)self)->fn_008cfc90(v8, v11, (u32)&(*(s32 *)(whole_frame + 0)), 0) != 0 && *(s16 *)&(*(s32 *)(whole_frame + 0)) != 9) {
                        v10 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(v8 + 12) * 110);
                        *(s32 *)g_00ae1080 = v10;
                        if (v10 != 0 && ((Bits0_6 *)(v10 + 53))->field != 5) {
                            ((T *)self)->fn_008c44e0(v8, *(s32 *)g_00ae23b4 + *(s32 *)(v10 + 4) * 581, *&(*(s32 *)(whole_frame + 0)), 0);
                            goto L24_l;
                        }
                        ((T *)self)->fn_008c44e0(v8, 0, *&(*(s32 *)(whole_frame + 0)), 0);
                        goto L24_l;
                    }
                }
                ((T *)self)->fn_008dbef0(v8);
                ((T *)self)->fn_008c9390(v8);
                *(s8 *)(v8 + 44) = 20;
                ((T *)self)->fn_008c6220(v8, 10, 0);
            }
        L24_l:;
            ;
            v1 = v1 + 1;
            v7 = v7 + 1;
        } while (v7 < *(s32 *)(self + 2344));
        v5 = 0;
        v6 = v1;
        if (v1 < 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x288a);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v5 = 0;
            v6 = v1;
        }
        if (v6 != v5) {
            if (v1 < *(s32 *)(self + 2344)) {
                v4 = v1 * 12;
                v2 = v1;
                do {
                    ((T *)(v3 + *(s32 *)(self + 2336)))->fn_008cbf40(v4 + *(s32 *)(self + 2336));
                    v2 = v2 + 1;
                    v4 = v4 + 12;
                    v3 = v3 + 12;
                } while (v2 < *(s32 *)(self + 2344));
            }
            *(s32 *)(self + 2344) -= v1;
        }
    }
}
