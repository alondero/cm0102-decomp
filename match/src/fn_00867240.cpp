#include "match.h"

struct Man110 { u8 b[110]; };
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
void fn_00549d60(s32, s32);
struct T {
    void fn_004d9460(s32, s32);
    s32 fn_00866f60();
    void fn_00867240(s32);
    s32 fn_008c5450(s32, s32);
};

void T::fn_00867240(s32 a1)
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
    v10 = (*(s32 *)g_00ae1080 = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)self * 110)) != 0 && (*(u8 *)(*(s32 *)g_00ae1080 + 0x35) & 0x3f) != 5 ? *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)g_00ae1080 + 4) * 581 : 0;
    v8 = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
    if (v10 != 0 && *(s32 *)(v8 + 97) != 0 && *(s32 *)(self + 4) == *(s32 *)v10 && (s8)(*(s8 *)(self + 78) & 8) != 0 && *(s8 *)(self + 73) == 0) {
        v9 = ((T *)self)->fn_00866f60();
        if (v9 == 0 && (s8)(*(s8 *)(self + 79) & 240) != 112 && ((T *)*(s32 *)g_00de1f54)->fn_008c5450(v8, v9) == 0) {
            ((T *)*(s32 *)g_00ae1050)->fn_004d9460(self, a1);
            *(s8 *)(self + 78) = *(s8 *)(self + 78) & 247;
            *(s8 *)(self + 68) = *(s8 *)(v8 + 91) + *(s8 *)(v8 + 89) + 5;
            if (*(u8 *)(self + 62) > 0) {
                *(s8 *)(self + 62) = 0;
            }
            if (*(s8 *)(self + 61) < 15) {
                *(s8 *)(self + 61) = 15;
            }
            v7 = *(s32 *)(self + 69);
            if ((s8)(v7 & 16) != 0) {
                *(s32 *)(self + 69) = v7 & 0xffffffefu;
                ((T *)self)->fn_00867240(v7);
                fn_00549d60(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 16);
            }
            v6 = *(s32 *)(self + 69);
            if ((s8)(v6 & 1) != 0) {
                *(s32 *)(self + 69) = v6 & 0xfffffffeu;
                ((T *)self)->fn_00867240(v6);
                fn_00549d60(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 1);
            }
            v5 = *(s32 *)(self + 69);
            if ((s8)(v5 & 4) != 0) {
                *(s32 *)(self + 69) = v5 & 0xfffffffbu;
                ((T *)self)->fn_00867240(v5);
                fn_00549d60(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 4);
            }
            v4 = *(s32 *)(self + 69);
            if ((s8)(v4 & 8) != 0) {
                *(s32 *)(self + 69) = v4 & 0xfffffff7u;
                ((T *)self)->fn_00867240(v4);
                fn_00549d60(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 8);
            }
            v3 = *(s32 *)(self + 69);
            if ((v3 & 256) != 0) {
                *(s32 *)(self + 69) = v3 & 0xfffffeffu;
                ((T *)self)->fn_00867240(v3);
                fn_00549d60(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 256);
            }
            v2 = *(s32 *)(self + 69);
            if ((s8)(v2 & 128) != 0) {
                *(s32 *)(self + 69) = v2 & 0xffffff7fu;
                ((T *)self)->fn_00867240(v2);
                fn_00549d60(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 128);
            }
            v1 = *(s32 *)(self + 69);
            if ((v1 & 0x10000) != 0) {
                *(s32 *)(self + 69) = v1 & 0xfffeffffu;
                ((T *)self)->fn_00867240(v1);
                fn_00549d60(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 0x10000);
            }
        }
    }
}
