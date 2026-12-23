#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    void fn_004ae630();
    void fn_0068d040();
};

void T::fn_004ae630()
{
    u32 self = (u32)this;
    u32 pointer;
    pointer = *(u32 *)self;
    if (pointer != 0) {
        fn_00944c94((void *)pointer);
    }
    pointer = *(u32 *)(self + 4u);
    if (pointer != 0) {
        ((T *)pointer)->fn_0068d040();
        fn_00944c94((void *)pointer);
    }
}
