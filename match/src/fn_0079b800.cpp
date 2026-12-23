#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0079b800();
};

void T::fn_0079b800()
{
    u32 self = (u32)this;
    u32 value;
    u32 result;
    value = *(u32 *)(self + 8u);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(self + 8u) = 0;
    }
    value = *(u32 *)(self + 12u);
    if (value != 0) {
        fn_009452ca(value);
        *(u32 *)(self + 12u) = 0;
    }
    value = *(u32 *)self;
    if (value == 0) {
        0;
        return;
    }
    result = fn_009452ca(value);
    *(u32 *)self = 0;
    result;
}
