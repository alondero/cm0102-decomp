#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    u32 fn_0063ae80(u8);
    void fn_0063aea0();
};

u32 T::fn_0063ae80(u8 arg_flag)
{
    u32 self = (u32)this;
    ((T *)self)->fn_0063aea0();
    if ((arg_flag & 1) != 0) {
        fn_00944c94((void *)self);
    }
    return self;
}
