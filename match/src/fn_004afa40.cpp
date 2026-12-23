#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_004afa40();
    void fn_0068d040();
};

u32 T::fn_004afa40()
{
    u32 *self = (u32 *)this;
    u32 pointer;
    pointer = self[0];
    if (pointer) {
        fn_00944c94((void *)pointer);
        self[0] = 0;
    }
    pointer = self[1];
    if (pointer) {
        ((T *)pointer)->fn_0068d040();
        fn_00944c94((void *)pointer);
        self[1] = 0;
    }
    return 1;
}
