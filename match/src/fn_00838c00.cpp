#include "match.h"

extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_006b6970();
struct T {
    s32 fn_005fd210(s32);
    void fn_005fd2f0(s32, s32);
};

void fn_00838c00()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    v1 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    if (v1 != 0) {
        v4 = *(s8 *)(v1 + 95);
        if (v4 != 0 && v4 != 5) {
            v3 = *(s32 *)g_00b63c98;
            if (v3 != 0) {
                v2 = ((T *)v3)->fn_005fd210(0);
                if (v2 == 0) {
                    ((T *)*(s32 *)g_00b63c98)->fn_005fd2f0(1, v2);
                }
            }
        } else {
            *(s8 *)(v1 + 95) = 0;
        }
    }
    fn_006b6970();
}
