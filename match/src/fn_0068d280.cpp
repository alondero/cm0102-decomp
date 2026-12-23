#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    void fn_0068d010();
    u32 fn_0068d280(u32);
};

u32 T::fn_0068d280(u32 node)
{
    u32 self = (u32)this;
    u32 first;
    u32 a;
    u32 b;
    first = *(u32 *)(self + 2);
    if (node == first) {
        a = *(u32 *)(node + 6);
        *(u32 *)(self + 2) = a;
    } else {
        b = *(u32 *)(node + 10);
        a = *(u32 *)(node + 6);
        *(u32 *)(b + 6) = a;
    }
    if (node == *(u32 *)(self + 6)) {
        b = *(u32 *)(node + 10);
        *(u32 *)(self + 6) = b;
    } else {
        a = *(u32 *)(node + 6);
        b = *(u32 *)(node + 10);
        *(u32 *)(a + 10) = b;
    }
    a = *(u32 *)(self + 10);
    *(u16 *)self = (u16)(*(u16 *)self - 1);
    if (node == a) {
        a = *(u32 *)(a + 6);
        *(u32 *)(self + 10) = a;
    }
    if (node) {
        ((T *)(void *)node)->fn_0068d010();
        fn_00944c94((void *)node);
    }
    return 1;
}
