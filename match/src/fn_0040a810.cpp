#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f54[];
struct T {
    void fn_0040a810(s32);
};

void T::fn_0040a810(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    if (*(s32 *)(v1 + 83) == *(s32 *)(self + 10)) {
        *(s8 *)(*(s32 *)v1 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) += 1;
    }
}
