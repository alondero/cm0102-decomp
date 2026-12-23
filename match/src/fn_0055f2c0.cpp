#include "match.h"

u32 fn_005e2eb0(u32, u32, u32, u32);
void fn_005e42e0(u32, u32, u32, u32);
struct T {
    void fn_0055f2c0();
};

void T::fn_0055f2c0()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)(self + 0x12f4fau);
    if (value != 0) {
        value;
        return;
    }
    *(u32 *)(self + 0x12f4fau) = 1;
    fn_005e42e0(0, 0, 0x31fu, 0x257u);
    fn_005e2eb0(0, 0, 0x31fu, 0x257u);
}
