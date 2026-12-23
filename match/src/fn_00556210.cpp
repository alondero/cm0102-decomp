#include "match.h"

extern "C" u8 g_00adadfc[];
struct T {
    void fn_00556210(s32);
};
struct V0_0 {  virtual void call(); };

void T::fn_00556210(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    v3 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)a1 * 4);
    if (v3 != 0) {
        v2 = *(s8 *)(v3 + 80);
        if (v2 != -1) {
            v1 = *(s32 *)(*(s32 *)self + v2 * 4);
            if (v1 != 0) {
                ((V0_0 *)v1)->call();
            }
        }
    }
}
