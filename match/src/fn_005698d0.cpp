#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_005698d0();
    void fn_0068d040();
};

void T::fn_005698d0()
{
    u32 *self = (u32 *)this;
    u32 pointer;
    pointer = self[1];
    if (pointer) {
        fn_009452ca(pointer);
        self[1] = 0;
    }
    pointer = self[0];
    if (pointer) {
        ((T *)pointer)->fn_0068d040();
        fn_00944c94((void *)pointer);
        self[0] = 0;
    }
}
