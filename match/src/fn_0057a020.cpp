#include "match.h"

extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_0057a020(s32);
};

void T::fn_0057a020(s32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    if (*(s16 *)a1 == *(s16 *)((T *)(u32)local_8)->fn_00549f70(20, 5, 1998, -1)) {
        v2 = *(s32 *)g_00ae23b4;
        v1 = 0;
        if (*(s32 *)g_00ae235c > 0) {
            do {
                if (*(s32 *)(v2 + 83) == *(s32 *)(self + 10)) {
                    *(s8 *)(*(s32 *)v2 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) = 0;
                }
                v1 = v1 + 1;
                v2 = v2 + 581;
            } while (v1 < *(s32 *)g_00ae235c);
        }
    }
}
