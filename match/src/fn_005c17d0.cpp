#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f54[];
struct T {
    void fn_005c17d0(s32);
};

void T::fn_005c17d0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    if (*(s32 *)(v2 + 83) == *(s32 *)(self + 10)) {
        v1 = *(s32 *)v2 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332);
        if (*(s8 *)(a1 + 47) != 0) {
            *(s8 *)(v1 + 1) += 1;
            return;
        }
        *(s8 *)v1 += 1;
    }
}
