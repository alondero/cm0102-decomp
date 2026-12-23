#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_00544f30();
};

void T::fn_00544f30()
{
    void *self = (void *)this;
    u8 *base;
    u32 field;
    base = (u8 *)self;
    field = *(u32 *)(base + 0x20);
    if (field != 0) {
        fn_009452ca(field);
    }
    field = *(u32 *)(base + 0x24);
    if (field != 0) {
        fn_009452ca(field);
    }
    field = *(u32 *)(base + 0x28);
    if (field != 0) {
        fn_009452ca(field);
    }
    field = *(u32 *)(base + 0x2c);
    if (field != 0) {
        fn_009452ca(field);
    }
    field = *(u32 *)(base + 0x30);
    if (field != 0) {
        fn_009452ca(field);
    }
    field = *(u32 *)(base + 0x34);
    if (field != 0) {
        fn_009452ca(field);
    }
    field = *(u32 *)(base + 0x38);
    if (field != 0) {
        fn_009452ca(field);
    }
    field = *(u32 *)(base + 0x3c);
    if (field != 0) {
        fn_009452ca(field);
    }
}
