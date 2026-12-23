#include "match.h"

extern "C" u8 g_00b63d6c[];
extern "C" u8 g_00b64744[];
struct V1c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void call(s32); };

s32 fn_006692f0()
{
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = (u32)g_00b63d6c;
    do {
        if (*(s32 *)(v1 + 4) != 0) {
            v2 = 0;
            if (*(s32 *)v1 > 0) {
                do {
                    v3 = *(s32 *)(*(s32 *)(v1 + 4) + v2 * 4);
                    if (v3 != 0) {
                        ((V1c_0 *)v3)->call(1);
                    }
                    v2 = v2 + 1;
                } while (v2 < *(s32 *)v1);
            }
        }
        v1 = v1 + 72;
    } while (v1 < (s32)(u32)g_00b64744);
    return 1;
}
