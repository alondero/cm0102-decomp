#include "match.h"

struct T {
    void fn_004671a0(u32);
};

void T::fn_004671a0(u32 arg1)
{
    void *self = (void *)this;
    *(u32 *)self = arg1;
}
