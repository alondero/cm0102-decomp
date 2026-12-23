#include "match.h"

extern "C" u8 g_00ae2d08[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b64738[];

s32 fn_00669600()
{
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)g_00ae2d08;
    if (v3 == 0) {
        v2 = (u32)g_00b63d60;
        do {
            v1 = *(s32 *)v2;
            if (v1 != 0 && (s8)(*(s8 *)(v1 + 284) & 2) != 0) {
                return v1;
            }
            v2 = v2 + 72;
        } while (v2 < (s32)(u32)g_00b64738);
        return 0;
    }
    return v3;
}
