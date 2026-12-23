#include "match.h"

extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_005af6a0();
};

void T::fn_005af6a0()
{
    u32 *self = (u32 *)this;
    u32 i;
    u32 item;
    u32 data;
    for (i = 0; i != 16; ++i) {
        item = self[i];
        if (item) {
            data = *(u32 *)item;
            if (data) {
                fn_009452ca(data);
                *(u32 *)item = 0;
            }
            fn_00944c94((void *)item);
        }
    }
}
