#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    void fn_0068d010();
};

void T::fn_0068d010()
{
    void *self = (void *)this;
    fn_00944c94((void *)*(u32 *)self);
}
