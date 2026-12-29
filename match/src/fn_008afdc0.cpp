#include "game.h"

void TeamAward::set_formation_positions()
{
    void *self = (void *)this;
    u8 *object;
    object = (u8 *)self;
    u8 mode = object[0x25c];
    if (mode == 0) {
        *(u16 *)(object + 44) = 0x204;
        *(u16 *)(object + 46) = 0x204;
        *(u16 *)(object + 38) = 1;
        *(u16 *)(object + 40) = 0x804;
        *(u16 *)(object + 42) = 0x84;
        *(u16 *)(object + 48) = 0x210;
        *(u16 *)(object + 50) = 0x810;
        *(u16 *)(object + 52) = 0x210;
        *(u16 *)(object + 54) = 0x240;
        *(u16 *)(object + 56) = 0x240;
        *(u16 *)(object + 58) = 0x90;
    } else {
        if (mode == 2) {
            *(u16 *)(object + 48) = 2;
            *(u16 *)(object + 44) = 0x204;
            *(u16 *)(object + 46) = 0x204;
            *(u16 *)(object + 38) = 1;
            *(u16 *)(object + 40) = 0x808;
            *(u16 *)(object + 42) = 0x88;
            *(u16 *)(object + 50) = 0x210;
            *(u16 *)(object + 52) = 0x210;
            *(u16 *)(object + 54) = 0x240;
            *(u16 *)(object + 56) = 0x240;
            *(u16 *)(object + 58) = 0x210;
        } else {
            *(u16 *)(object + 38) = 1;
            *(u16 *)(object + 40) = 0x804;
            *(u16 *)(object + 42) = 0x84;
            if (mode == 1) {
                *(u16 *)(object + 48) = 0x90;
                *(u16 *)(object + 44) = 0x204;
                *(u16 *)(object + 46) = 0x204;
                *(u16 *)(object + 50) = 0x210;
                *(u16 *)(object + 52) = 0x810;
                *(u16 *)(object + 54) = 0xc0;
            } else {
                *(u16 *)(object + 44) = 2;
                *(u16 *)(object + 46) = 0x204;
                *(u16 *)(object + 48) = 0x208;
                *(u16 *)(object + 50) = 0x90;
                *(u16 *)(object + 52) = 0x810;
                *(u16 *)(object + 54) = 0x220;
            }
            *(u16 *)(object + 56) = 0x240;
            *(u16 *)(object + 58) = 0x840;
        }
    }
    *(u16 *)(object + 60) = 1;
    *(u16 *)(object + 62) = 0x40;
    *(u16 *)(object + 64) = 4;
    *(u16 *)(object + 66) = 0x10;
    *(u16 *)(object + 68) = 0x40;
    *(u16 *)(object + 70) = 4;
    *(u16 *)(object + 72) = 0x10;
    *(u16 *)(object + 74) = 0x40;
    *(u16 *)(object + 76) = 4;
}
