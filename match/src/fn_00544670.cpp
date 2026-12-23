#include "match.h"

extern "C" u8 g_009cf260[];
extern "C" u8 g_009cf2ac[];
extern "C" u8 g_009cf430[];
extern "C" u8 g_009cf448[];
extern "C" u8 g_009cf4dc[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae233c[];

u32 fn_00544670(s32 a1)
{
    s32 v1;
    s32 v2;
    if (*(s8 *)g_00ae233c != 1) {
        v2 = *(s32 *)a1;
        if (v2 != *(s32 *)g_009cf260) {
            v1 = *(s32 *)(a1 + 113);
            if (v1 == 0 || v2 == *(s32 *)g_009cf430 || v2 == *(s32 *)g_009cf4dc || v2 == *(s32 *)g_009cf2ac || v2 == *(s32 *)g_009cf448 || *(s32 *)v1 != *(s32 *)g_009cfa10) {
                return 0;
            }
        }
    }
    return 1;
}
