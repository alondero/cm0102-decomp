#include "match.h"

extern "C" u8 g_009c3480[];
extern "C" u8 g_009ca208[];
extern "C" u8 g_009ca214[];
extern "C" u8 g_009ca228[];
extern "C" u8 g_009ca23c[];
extern "C" u8 g_009ca258[];
extern "C" u8 g_009ca274[];
extern "C" u8 g_009ca280[];
extern "C" u8 g_009ca294[];
extern "C" u8 g_009ca2a8[];
void fn_0066f4e0(s32, s32);

void __stdcall fn_005a73a0(s8 a1, s32 a2, s16 a3, s8 a4)
{
    u32 v1;
    u32 v2;
    if (a2 != 0) {
        if (a3 < 50) {
            *(s8 *)a2 = 0;
            return;
        }
        if (a4 == 0) {
            v2 = a1 - 1;
            switch ((s32)v2) {
            case 0:
                fn_0066f4e0(a2, (u32)g_009c3480);
                return;
            case 1:
                fn_0066f4e0(a2, (u32)g_009ca2a8);
                return;
            case 2:
                fn_0066f4e0(a2, (u32)g_009ca294);
                return;
            case 3:
                fn_0066f4e0(a2, (u32)g_009ca280);
                return;
            default:
                fn_0066f4e0(a2, (u32)g_009ca274);
                return;
            }
        } else {
            v1 = a1 - 1;
            switch ((s32)v1) {
            case 0:
                fn_0066f4e0(a2, (u32)g_009ca258);
                return;
            case 1:
                fn_0066f4e0(a2, (u32)g_009ca23c);
                return;
            case 2:
                fn_0066f4e0(a2, (u32)g_009ca228);
                return;
            case 3:
                fn_0066f4e0(a2, (u32)g_009ca214);
                return;
            default:
                fn_0066f4e0(a2, (u32)g_009ca208);
                break;
            }
        }
    }
}
