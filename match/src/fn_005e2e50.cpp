#include "match.h"

extern "C" u8 g_00ae31a4[];
extern "C" u8 g_00aebde4[];
extern "C" u8 g_00aebe0c[];

u32 fn_005e2e50()
{
    s32 v1;
    s32 v2;
    v1 = *(s32 *)g_00aebe0c;
    if (v1 == 0) {
        v2 = *(s32 *)g_00ae31a4;
        if (v2 != 0 && ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)v2 + 96))(v2) != 0) {
            ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)*(s32 *)g_00ae31a4 + 108))(*(s32 *)g_00ae31a4);
        }
        v1 = *(s32 *)g_00aebde4;
        if (v1 != 0) {
            v1 = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)v1 + 96))(v1);
            if (v1 != 0) {
                v1 = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)*(s32 *)g_00aebde4 + 108))(*(s32 *)g_00aebde4);
            }
        }
    }
    return v1;
}
