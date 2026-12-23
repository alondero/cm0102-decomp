#include "match.h"

struct T {
    void fn_008afdc0();
};

void T::fn_008afdc0()
{
    void *self = (void *)this;
    u8 *object;
    u8 mode;
    object = (u8 *)self;
    mode = object[0x25c];
    if (mode == 0) {
        *(u16 *)(object + 0x2c) = 0x204;
        *(u16 *)(object + 0x2e) = 0x204;
        *(u16 *)(object + 0x26) = 1;
        *(u16 *)(object + 0x28) = 0x804;
        *(u16 *)(object + 0x2a) = 0x84;
        *(u16 *)(object + 0x30) = 0x210;
        *(u16 *)(object + 0x32) = 0x810;
        *(u16 *)(object + 0x34) = 0x210;
        *(u16 *)(object + 0x36) = 0x240;
        *(u16 *)(object + 0x38) = 0x240;
        *(u16 *)(object + 0x3a) = 0x90;
    } else {
        if (mode == 2) {
            *(u16 *)(object + 0x30) = 2;
            *(u16 *)(object + 0x2c) = 0x204;
            *(u16 *)(object + 0x2e) = 0x204;
            *(u16 *)(object + 0x26) = 1;
            *(u16 *)(object + 0x28) = 0x808;
            *(u16 *)(object + 0x2a) = 0x88;
            *(u16 *)(object + 0x32) = 0x210;
            *(u16 *)(object + 0x34) = 0x210;
            *(u16 *)(object + 0x36) = 0x240;
            *(u16 *)(object + 0x38) = 0x240;
            *(u16 *)(object + 0x3a) = 0x210;
        } else {
            *(u16 *)(object + 0x26) = 1;
            *(u16 *)(object + 0x28) = 0x804;
            *(u16 *)(object + 0x2a) = 0x84;
            if (mode == 1) {
                *(u16 *)(object + 0x30) = 0x90;
                *(u16 *)(object + 0x2c) = 0x204;
                *(u16 *)(object + 0x2e) = 0x204;
                *(u16 *)(object + 0x32) = 0x210;
                *(u16 *)(object + 0x34) = 0x810;
                *(u16 *)(object + 0x36) = 0xc0;
            } else {
                *(u16 *)(object + 0x2c) = 2;
                *(u16 *)(object + 0x2e) = 0x204;
                *(u16 *)(object + 0x30) = 0x208;
                *(u16 *)(object + 0x32) = 0x90;
                *(u16 *)(object + 0x34) = 0x810;
                *(u16 *)(object + 0x36) = 0x220;
            }
            *(u16 *)(object + 0x38) = 0x240;
            *(u16 *)(object + 0x3a) = 0x840;
        }
    }
    *(u16 *)(object + 0x3c) = 1;
    *(u16 *)(object + 0x3e) = 0x40;
    *(u16 *)(object + 0x40) = 4;
    *(u16 *)(object + 0x42) = 0x10;
    *(u16 *)(object + 0x44) = 0x40;
    *(u16 *)(object + 0x46) = 4;
    *(u16 *)(object + 0x48) = 0x10;
    *(u16 *)(object + 0x4a) = 0x40;
    *(u16 *)(object + 0x4c) = 4;
}
