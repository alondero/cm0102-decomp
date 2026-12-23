#include "match.h"

extern "C" u8 g_0096f104[];
extern "C" u32 fn_00944c94(void *);
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0068d040();
    void fn_007e7860();
};

void T::fn_007e7860()
{
    u32 self = (u32)this;
    u32 list;
    u32 pointer;
    list = *(u32 *)(self + 7u);
    *(u32 *)self = (u32)g_0096f104;
    if (list != 0) {
        ((T *)list)->fn_0068d040();
        fn_00944c94((void *)list);
    }
    pointer = *(u32 *)(self + 0xbu);
    if (pointer != 0) {
        fn_009452ca(pointer);
    }
}
