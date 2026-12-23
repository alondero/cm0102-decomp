#include "match.h"

extern "C" u8 g_00b63d74[];
extern "C" u8 g_00b64738[];
extern "C" u8 g_00b6474c[];

s32 fn_00669140()
{
    s32 v1;
    s8 v2;
    s32 v3;
    v2 = 0;
    *(s8 *)g_00b64738 = 0;
    v1 = (u32)g_00b63d74;
    do {
        v3 = *(s32 *)(v1 - 20);
        if (v3 == 0 || *(s8 *)(v3 + 284) != 0) {
            *(s8 *)v1 = v2;
            v2 = v2 + 1;
            *(s8 *)g_00b64738 = v2;
        }
        v1 = v1 + 72;
    } while (v1 < (s32)(u32)g_00b6474c);
    return 1;
}
