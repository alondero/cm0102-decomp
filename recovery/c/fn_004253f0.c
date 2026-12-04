#include "cmre.h"

#define UI 0x00b74450u
#define TEXT 0x00de1f64u
#define WORD(va) CM_GLOBAL(volatile u16, va)
#define DWORD(va) CM_GLOBAL(volatile u32, va)

extern u32 CM_CDECL cm_fn_0041c8e0(u32, u32);
extern u32 CM_THISCALL cm_fn_004ae590(u32, u32);
extern u32 CM_THISCALL cm_fn_004ae630(u32);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *, u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *, u16, int, int, int *, u16, u16, u16, u8);
extern u32 CM_CDECL cm_fn_0053b640(u32, u8, u32, u32);
extern u32 CM_CDECL cm_fn_0053dba0(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32, u32, u32, u32, u32, u32, u32, u32,
                                      u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern char *CM_CDECL cm_fn_0066f4e0(int, char *);
extern u32 CM_STDCALL cm_fn_006a8770(s8, u32, s16);
extern u8 CM_STDCALL cm_fn_006ae180(u32, u8);
extern void CM_CDECL cm_fn_0075db00(char, int);
extern u32 CM_THISCALL cm_fn_007ff010(int, int);
extern void CM_THISCALL cm_fn_007ff270(int, int, char *, int);
extern void CM_THISCALL cm_fn_00803f30(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00803f80(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32, u32, u32,
                                      u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32, u32, u32, u32, u32,
                                                     u32, u32, u32, u32, u32);

struct scratch_004253f0 {
    u8 pad0[3];
    volatile u8 selected;
    volatile u32 counter;
    volatile u8 group4[4];
    volatile union { u32 full; u8 bytes[4]; } selector;
    volatile u8 group7[7];
    u8 pad17;
    volatile u32 output18;
    int object;
    u32 pad20;
    volatile u32 output24;
    volatile u32 record;
    u8 name[500];
};

/*
 * ABI evidence uses preferred-image VAs of CM 01/02 3.9.68,
 * SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * The entry uses no incoming arguments and returns with no stack pop at
 * 0x004257eb. The destructor's EAX survives from 0x004257d0 to that return.
 * The ECX setup at 0x0042550c and two pushes at 0x00425511–0x00425513
 * feed the call at 0x00425518. Both words are gone at the frame access
 * at 0x00425531; the intervening caller adjustment is for the divisor call.
 *
 * boundaries:
 * - The ECX values loaded at 0x00425610 and 0x00425633 are preserved as
 *   memory reads; register consumption at the calls is unproven.
 * - Selector argument upper bits at 0x00425620 and 0x00425639, the handle
 *   upper half at 0x004255ba, and the high halves of the word arguments
 *   pushed at 0x0042559f, 0x0042567d, 0x00425736–0x0042573b,
 *   0x0042577a and 0x004257aa–0x004257af have no established consumer.
 * - The semantic comparison can report an exact address for a fault
 *   derived from a relocated local passed at 0x004254c7.
 */
u32 CM_CDECL cm_fn_004253f0(void)
{
    volatile struct { u32 prev, handler, state; } seh;
    struct scratch_004253f0 f;
    u32 index, record, person, result;

    seh.state = 0xffffffffu;
    seh.handler = 0x0095430bu;
    seh.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&seh;

    f.group7[0] = 2;
    f.group7[1] = 0x14;
    f.group7[2] = 2;
    f.group7[3] = 10;
    f.group7[4] = 2;
    f.group7[5] = 4;
    f.group7[6] = 3;
    f.group4[0] = 3;
    f.group4[1] = 1;
    f.group4[2] = 2;
    f.group4[3] = 0x11;
    cm_fn_004ae590((u32)&f.object, 0);
    seh.state = 0;
    f.counter = 0;
    index = cm_fn_007ff010(UI, 0);
    record = DWORD(0x00ae23b4) + index * 0x245u;
    person = DWORD(record + 0xcfu);
    f.record = record;

    if (person != 0) {
        u32 first, second, panel, table, packed, row, value;
        u32 word1, word2, weight, bl;
        s32 divisor;

        f.selected = (u8)cm_fn_007ff010(UI, 1);
        cm_fn_007ff010(UI, 2);
        cm_fn_0041c8e0(7, 0);
        cm_fn_0053b640(record, 1, (u32)&f.output24, (u32)&f.output18);
        cm_fn_0053dba0(person, (u32)f.name, 500, 1);
        second = f.output24;
        first = f.output18;
        cm_fn_00803f30(UI, first, second, (u32)f.name);
        cm_fn_0066f4e0(TEXT, (char *)0x0098a1d8);
        cm_fn_00803f80(UI, TEXT, 1);

        divisor = (s32)cm_fn_005e5cd0(3);
        f.selector.bytes[0] = (u8)(405 / divisor);
        table = (u32)(s32)(s16)WORD(0x00b77c7a);
        packed = f.selector.full;
        panel = cm_fn_0055fba0(DWORD(0x00b74c4cu + table * 0x300u),
                              0x6e, 0x8c, 0x30c, 0x221, 7, (u32)f.group7,
                              packed, 0, 2, 0, 0xffffffffu);
        cm_fn_0066f4e0(TEXT, (char *)0x0098a1a8);
        cm_fn_004ae660(&f.object, TEXT);
        word1 = WORD(0x00ae3184);
        f.counter = 0;
        cm_fn_004aeaf0(&f.object, (u16)panel, 0x6e, 0x30c,
                       (int *)&f.counter, 3, (u16)word1, 0, 0);

        row = f.counter;
        table = (u32)(s32)(s16)WORD(0x00b77c7a);
        table = DWORD(0x00b74c4cu + table * 0x300u);
        f.counter = row + 2;
        panel = cm_fn_0055fba0(table, 0x6e, 0x8c, 0x30c, 0x221, 2,
                              (u32)&f.group4[2], packed, 0, 1, 0, 0xffffffffu);

        bl = 1;
        f.selector.bytes[0] = (u8)bl;
        for (;;) {
            value = f.selector.full;
            (void)DWORD(0x00b67a44);
            cm_fn_006a8770((s8)value, TEXT, 2000);
            if (bl == 6)
                break;
            record = f.record;
            (void)DWORD(0x00b67a44);
            if (cm_fn_006ae180(record, (u8)value) == 0) {
                word1 = WORD(0x00ae317e);
                weight = 0;
            } else {
                u8 selected = f.selected;
                word1 = WORD(0x00ae3184);
                weight = 100;
                if (selected == bl)
                    word1 = WORD(0x00aebdec);
            }
            row = f.counter;
            value = cm_fn_008040a0(UI, panel, 1, row, 1, 0, 1, 3,
                                   word1, TEXT, weight, bl);
            if (bl == 1)
                cm_fn_007ff270(UI, 2, (char *)(u32)(s32)(s16)value, 0);
            row = f.counter + 1;
            ++bl;
            f.counter = row;
            f.selector.bytes[0] = (u8)bl;
        }

        cm_fn_0075db00(4, 0);
        first = f.output18;
        table = (u32)(s32)(s16)WORD(0x00b77c7a);
        panel = cm_fn_0055fba0(DWORD(0x00b74c4cu + table * 0x300u),
                               0x64, 0x22b, 0x316, 0x24e, 2, (u32)f.group4,
                               1, 0, 1, first, 0xffffffffu);
        value = (u32)cm_fn_0066f4e0(TEXT, (char *)0x0098a1a0);
        word1 = (value & 0xffff0000u) | WORD(0x00ae3184);
        word2 = WORD(0x00ae317e);
        cm_fn_008040a0(UI, panel, 0, 0, 0x30, word2, 0xc, 3, word1, TEXT, 8, 0);
        value = (u32)cm_fn_0066f4e0(TEXT, (char *)0x0098a198);
        if (f.selected == 0) {
            word1 = WORD(0x00ae3184);
            word2 = (value & 0xffff0000u) | WORD(0x00ae317e);
            cm_fn_00804100(UI, panel, 1, 0, 0x30, word2, 0x2c, 3, word1, TEXT);
        } else {
            word1 = WORD(0x00ae3184);
            word2 = WORD(0x00ae317e);
            cm_fn_008040a0(UI, panel, 1, 0, 0x30, word2, 0xc, 3, word1, TEXT, 9, 0);
        }
    }
    seh.state = 0xffffffffu;
    result = cm_fn_004ae630((u32)&f.object);
    CM_FS(u32, 0) = seh.prev;
    return result;
}
