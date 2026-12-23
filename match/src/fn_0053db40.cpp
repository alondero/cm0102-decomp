#include "match.h"

extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2d1c[];
extern "C" s32 fn_00945333(s32, s32, s32, s32);
void fn_00540020();

#pragma pack(push, 1)
struct R { s32 id; u8 p[577]; };
#pragma pack(pop)
u32 fn_0053db40(s8 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 != 0) {
        for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1++) {
            (*(s32 **)g_00ae2d1c)[v1] = (*(R **)g_00ae23b4)[v1].id;
        }
    }
    return fn_00945333(*(s32 *)g_00ae2d1c, *(s32 *)g_00ae235c, 4, (u32)fn_00540020);
}
