#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct T {
    u32 fn_004a25f0(u32);
};

u32 T::fn_004a25f0(u32 match)
{
    u32 self = (u32)this;
    u8 scratch[512];
    u32 local;
    u32 text;
    u32 value;
    u32 old;
    s32 side;
    s32 index;
    u32 row;
    local = (u32)scratch;
    if (match == 0) {
        fn_00944cff((u32)g_0099ca94, 0, 0, local + 0x100, local);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), local + 0x100, local, 0x707);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    if (*(u8 *)(match + 0x4c) != 0) {
        return 0;
    }
    value = *(u32 *)(self + 0x5ca);
    *(u32 *)(self + 0x5ca) = value + 1;
    side = 0;
    do {
        index = 0;
        row = match + side * 0x625 + 0x1c2;
        do {
            if (*(u32 *)(row - 0x32) != 0xffffffffu && *(u32 *)(row - 0x2e) != 0xffffffffu && (index <= 10 || (s8)*(u8 *)row != -1)) {
                do {
                    value = *(u8 *)(row + 12);
                    old = *(u32 *)(self + 0x56a);
                    *(u32 *)(self + 0x56a) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 13);
                    old = *(u32 *)(self + 0x56e);
                    *(u32 *)(self + 0x56e) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 14);
                    old = *(u32 *)(self + 0x572);
                    *(u32 *)(self + 0x572) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 15);
                    old = *(u32 *)(self + 0x576);
                    *(u32 *)(self + 0x576) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 16);
                    old = *(u32 *)(self + 0x57a);
                    *(u32 *)(self + 0x57a) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 17);
                    old = *(u32 *)(self + 0x57e);
                    *(u32 *)(self + 0x57e) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 13);
                    old = *(u32 *)(self + 0x582);
                    *(u32 *)(self + 0x582) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 12);
                    old = *(u32 *)(self + 0x586);
                    *(u32 *)(self + 0x586) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 17);
                    old = *(u32 *)(self + 0x58a);
                    *(u32 *)(self + 0x58a) = old + value;
                } while (0);
                if (side == 0) {
                    do {
                        value = *(u8 *)(row - 13);
                        old = *(u32 *)(self + 0x58e);
                        *(u32 *)(self + 0x58e) = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 12);
                        old = *(u32 *)(self + 0x592);
                        *(u32 *)(self + 0x592) = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 17);
                        old = *(u32 *)(self + 0x596);
                        *(u32 *)(self + 0x596) = old + value;
                    } while (0);
                } else {
                    do {
                        value = *(u8 *)(row - 13);
                        old = *(u32 *)(self + 0x59a);
                        *(u32 *)(self + 0x59a) = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 12);
                        old = *(u32 *)(self + 0x59e);
                        *(u32 *)(self + 0x59e) = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 17);
                        old = *(u32 *)(self + 0x5a2);
                        *(u32 *)(self + 0x5a2) = old + value;
                    } while (0);
                }
                do {
                    value = *(u8 *)(row - 11);
                    old = *(u32 *)(self + 0x5a6);
                    *(u32 *)(self + 0x5a6) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 10);
                    old = *(u32 *)(self + 0x5aa);
                    *(u32 *)(self + 0x5aa) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 21);
                    old = *(u32 *)(self + 0x5ae);
                    *(u32 *)(self + 0x5ae) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 7);
                    old = *(u32 *)(self + 0x5b2);
                    *(u32 *)(self + 0x5b2) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 9);
                    old = *(u32 *)(self + 0x5b6);
                    *(u32 *)(self + 0x5b6) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 8);
                    old = *(u32 *)(self + 0x5ba);
                    *(u32 *)(self + 0x5ba) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 3);
                    old = *(u32 *)(self + 0x5be);
                    *(u32 *)(self + 0x5be) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 6);
                    old = *(u32 *)(self + 0x5c2);
                    *(u32 *)(self + 0x5c2) = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 5);
                    old = *(u32 *)(self + 0x5c6);
                    *(u32 *)(self + 0x5c6) = old + value;
                } while (0);
            }
            ++index;
            row += 0x49;
        } while (index < 20);
        ++side;
    } while (side < 2);
    return 1;
}
