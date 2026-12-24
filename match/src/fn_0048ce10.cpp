#include "match.h"

extern "C" u8 g_00adadfc[];
struct T {
    s8 fn_0048ce10();
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };

s8 T::fn_0048ce10()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (*(s32 *)(self + 28) > -1) {
        return 0;
    }
    if (((V10_0 *)self)->call(1, 1) == 0) {
        ;
        return 0;
    }
    v1 = *(s32 *)(self + 32);
    while (v1 >= 0) {
        v2 = *(s32 *)(*(s32 *)g_00adadfc + v1 * 4);
        if (((V10_0 *)v2)->call(1, 1) == 0) {
            return 0;
        }
        v1 = *(s32 *)(v2 + 32);
    }
    return 1;
}
