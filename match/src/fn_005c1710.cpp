#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f54[];
struct T {
    Date fn_0040a7d0(s16);
    Date fn_0054c8e0(s32);
    void fn_005c1710(s32);
};

void T::fn_005c1710(s32 a1)
{
    s32 self = (s32)this;
    s16 early_1;
    s32 local_24__0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    early_1 = *(s16 *)(a1 + 2);
    v6 = *(s32 *)(self + 4);
    ;
    *(Words2 *)&local_24__0 = *(Words2 *)(u32)&(((T *)(u32)&(((T *)(v6 + 12))->fn_0040a7d0(early_1)))->fn_0054c8e0(1));
    if (*(s16 *)((u8 *)&local_24__0 + 2) == *(s16 *)(a1 + 2) && (s16)local_24__0 == *(s16 *)a1) {
        v3 = *(s32 *)g_00ae23b4;
        for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1 = v1 + 1, v3 = v3 + 581) {
            if (*(s32 *)(v3 + 83) == *(s32 *)(self + 10)) {
                v2 = *(s32 *)v3 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332);
                *(s8 *)v2 = 0;
                *(s8 *)(v2 + 1) = 0;
            }
        }
    }
}
