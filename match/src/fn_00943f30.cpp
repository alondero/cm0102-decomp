#include "match.h"
extern "C" s32 _setjmp(s32 *);
void fn_00944350(s32);
void fn_009445d0(s32, s32);
void fn_00942140(s32);

extern "C" void fn_00943f30(s32 a1, s32 *a2)
{
    if (a2 != 0 && (*a2 = _setjmp((s32 *)(*(s32 *)(a1 + 0x5c) + 0x10))) != 0) {
        fn_00944350(*(s32 *)(a1 + 0x5c));
        return;
    }
    s32 i;
    s32 *table = *(s32 **)(a1 + 8);
    if (table != 0) {
        fn_009445d0(table[0], table[3]);
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)a1;
    if (table != 0) {
        for (i = 0; i < *(s16 *)(table + 2); i++) {
            s32 *entry = ((s32 **)table[4])[i];
            fn_009445d0(entry[0], (s32)entry);
        }
        fn_009445d0(table[0], table[4]);
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)(a1 + 0xc);
    if (table != 0) {
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)(a1 + 0x18);
    if (table != 0) {
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)(a1 + 0x1c);
    if (table != 0) {
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)(a1 + 0x20);
    if (table != 0) {
        fn_009445d0(table[0], table[3]);
        fn_009445d0(table[0], table[4]);
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)(a1 + 0x24);
    if (table != 0) {
        fn_009445d0(table[0], table[3]);
        fn_009445d0(table[0], table[4]);
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)(a1 + 0x10);
    if (table != 0) {
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)(a1 + 0x14);
    if (table != 0) {
        fn_009445d0(table[0], table[1]);
        fn_009445d0(table[0], (s32)table);
    }
    table = *(s32 **)(a1 + 0x28);
    if (table != 0) {
        for (i = 0; i < *(s16 *)((s32)table + 6); i++) {
            fn_009445d0(table[0], ((s32 *)table[2])[i]);
        }
        fn_009445d0(table[0], table[2]);
        fn_009445d0(table[0], table[3]);
        fn_009445d0(table[0], (s32)table);
    }
    s32 kerning = *(s32 *)(a1 + 0x2c);
    if (kerning != 0) {
        for (i = 0; i < *(s32 *)(kerning + 6); i++) {
            s32 *part = (*(s32 ***)(kerning + 0xa))[i];
            if (*(s16 *)(part + 1) == 0) {
                s32 *pairs = (s32 *)part[3];
                if (pairs != 0) {
                    fn_009445d0(pairs[0], pairs[3]);
                    fn_009445d0(pairs[0], (s32)pairs);
                }
            }
            fn_009445d0(part[0], (s32)part);
        }
        fn_009445d0(*(s32 *)kerning, *(s32 *)(kerning + 0xa));
        fn_009445d0(*(s32 *)kerning, kerning);
    }
    fn_00942140(*(s32 *)(a1 + 4));
    fn_009445d0(*(s32 *)(a1 + 0x5c), a1);
}
