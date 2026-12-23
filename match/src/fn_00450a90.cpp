#include "match.h"

struct T {
    u32 fn_00450a90(u32);
};

u32 T::fn_00450a90(u32 arg1)
{
    void *self = (void *)this;
    *(u32 *)self = arg1;
    return (u32)self;
}
