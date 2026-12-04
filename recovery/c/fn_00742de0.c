#include "cmre.h"

typedef u16 __attribute__((aligned(1), may_alias)) unaligned_u16;
typedef u32 __attribute__((aligned(1), may_alias)) unaligned_u32;

#define READ8(addr) CM_GLOBAL(volatile u8, (addr))
#define READ16(addr) CM_GLOBAL(volatile unaligned_u16, (addr))
#define READ32(addr) CM_GLOBAL(volatile unaligned_u32, (addr))
#define OBJECT 0xb74450u

extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern void CM_THISCALL cm_fn_0073e870(u32 self, u32 person, u32 code, u32 mode, u32 target);
extern void CM_THISCALL cm_fn_00741020(u32 self, volatile u32 person_home, volatile u32 club_home, volatile u32 code_home, volatile u32 sub_home);
extern void CM_STDCALL cm_fn_00758010(u32 person, volatile u32 club_home, u32 a3, u32 a4);
extern void CM_THISCALL cm_fn_0075a340(u32 self, u32 p, u32 q, u32 r, u32 mode);
extern void CM_THISCALL cm_fn_0075b440(u32 self, u32 person, u32 club, u32 mode);
extern int cm_fn_007615d0(u32 param_1);
extern u32 CM_CDECL cm_fn_007643d0(u32 selection);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 arg1, u32 arg2);
extern u32 CM_THISCALL cm_fn_00786b70(u32 self, u32 person, u32 type, u32 destination);
extern u32 CM_THISCALL cm_fn_00786d30(u32 self, volatile u32 person_arg, volatile u32 key_arg, volatile u32 index_arg, volatile u32 value_arg, volatile u32 optional_arg);
extern u32 CM_THISCALL cm_fn_007ff010(u32 param_1, u32 param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3, int param_4);
/*
 * CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * At preferred-image VAs 0x00742f1a–0x00742f23 and 0x00742f81–0x00742f88,
 * the caller supplies two stack words and puts the receiver in ECX.
 *
 * Boundaries: EAX/EDX residue on entry and the upper half of the first two
 * value words are not modeled as inputs: the setup at 0x00742f06–0x00742f75
 * leaves residue, but does not establish that the consumer reads those bits.
 */
extern u32 CM_THISCALL cm_fn_00801960(u32 self, u32 identifier, u32 value);
extern void CM_THISCALL cm_fn_00802d00(u32 self, int param_1, int param_2);
extern u32 cm_fn_00946464(u32 param_1, u32 param_2, u32 param_3, int param_4, void *param_5);

static inline u32 with_low_word(u32 full, u16 low)
{
    return (full & 0xffff0000u) | low;
}

static inline u16 command(u32 table_home, s32 index)
{
    u16 code = 0;
    if (index != -1) {
        u32 table = READ32(table_home);
        code = (u16)READ32(table + 0xba966u + (u32)index * 396u);
    }
    return code ? code : READ16(0xdd6bdeu);
}

int CM_CDECL cm_fn_00742de0(u32 selection)
{
    volatile struct {
        u32 prev, handler, state;
    } frame;
    union {
        u32 align;
        u8 bytes[0x114 - 0x1c];
    } scratch;
    u8 *const packet = scratch.bytes;
    u8 *const object = packet + 0x18;
    u32 arg0, arg1, arg2, arg3, arg4, arg9, scaled, saved, table_home;
    s32 index, result = -9;

    frame.state = 0xffffffffu;
    frame.handler = 0x95d79bu;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;

    arg0 = cm_fn_007ff010(OBJECT, 0);
    arg1 = cm_fn_007ff010(OBJECT, 1);
    arg2 = cm_fn_007ff010(OBJECT, 2);
    arg3 = cm_fn_007ff010(OBJECT, 3);
    arg4 = cm_fn_007ff010(OBJECT, 4);
    arg9 = cm_fn_007ff010(OBJECT, 9);
    scaled = (u32)(s32)(s16)READ16(0xb77c7au) * 0x300u;
    saved = READ32(0xb74c26u + scaled);
    table_home = OBJECT + scaled + 0x7fcu;

    if (READ32(0xb77c84u)) {
        READ32(0xdd6be4u) = 0;
        goto done;
    }

    index = (s16)selection;
    if (command(table_home, index) == 0x1485) {
        u32 submode = 0;
        u32 id, eax;
        u16 word;
        if (index != -1) {
            u32 table = READ32(table_home);
            submode = READ32(table + 0xba9a6u + (u32)index * 396u);
        }
        id = cm_fn_007ff010(OBJECT, 8);
        word = READ16(submode == 1 ? 0xaebdecu : 0xae317eu);
        (void)cm_fn_00801960(OBJECT, id, word);
        word = READ16(submode == 2 ? 0xaebdecu : 0xae317eu);
        eax = cm_fn_00801960(OBJECT, id + 1u, word);
        word = READ16(submode == 1 || submode == 2 ? 0xae317eu : 0xaebdecu);
        eax = with_low_word(eax, word);
        (void)cm_fn_00801960(OBJECT, id + 2u, eax);
        cm_fn_007ff270(OBJECT, 3, (char *)submode, 0);
        cm_fn_00802d00(OBJECT, 0, 0);
        result = 0;
        goto done;
    }

    if (command(table_home, index) != 0x109b) {
        if (command(table_home, index) != 0x109c) {
            result = cm_fn_007615d0(selection);
            if (result == 0)
                result = (s32)cm_fn_007643d0(selection);
        }
        goto done;
    }

    if (!arg3)
        goto done;

    (void)cm_fn_0077bbe0(object, 0, 0);
    frame.state = 0;
    (void)cm_fn_00786b70(READ32(0xb7431cu), saved, arg0, (u32)object);

    if ((s32)arg4 > -1) {
        u32 club = READ32(0xae23bcu) + arg4 * 0x6eu;
        u32 code = READ32((u32)object);
        u32 person = READ32(0xae23b4u) + arg1 * 0x245u;
        u32 self = READ32(0xb6b7c8u);
        u32 second, third, ptr;
        cm_fn_0054a110((u16 *)packet);
        READ32((u32)packet + 8u) = club ? READ32(club) : ~0u;
        READ32((u32)packet + 12u) = person ? READ32(person) : ~0u;
        *(volatile unaligned_u32 *)(packet + 0x13) = code;
        *(volatile unaligned_u16 *)(packet + 0x11) = (u16)(s16)(s8)arg2;
        third = READ32(self + 8u);
        second = READ32(self);
        READ8((u32)packet + 0x10u) = 0;
        ptr = cm_fn_00946464((u32)packet, second, third, 0x17, (void *)0x757ee0u);
        if (ptr)
            READ8(ptr + 0x10u) = (u8)arg3;
    }

    if (arg2 == 0x1f && arg9 != ~0u && arg4 != ~0u) {
        u32 base = READ32(0xae23b4u);
        u32 club = READ32(0xae23bcu) + arg4 * 0x6eu;
        (void)READ32(0xb6b7c8u);
        cm_fn_00758010(club, base + arg9 * 0x245u, base + arg1 * 0x245u, arg3);
    }

    {
        u32 code = READ32((u32)object);
        u16 sub = (u16)(s16)(s8)arg2;
        u32 base, club, self;
        if (code == 0xbdf) {
            u32 word = with_low_word(arg2, sub);
            club = 0;
            if ((s32)arg4 > -1) {
                base = READ32(0xae23bcu);
                club = base + arg4 * 0x6eu;
                word = with_low_word(base, sub);
            }
            base = READ32(0xae23b4u);
            self = READ32(0xb6b7c8u);
            cm_fn_0073e870(self, base + arg1 * 0x245u, word, arg3, club);
        } else if (code == 0xbe6) {
            base = READ32(0xae23b4u);
            club = READ32(0xae23bcu) + arg4 * 0x6eu;
            self = READ32(0xb6b7c8u);
            cm_fn_0075a340(self, club, base + arg1 * 0x245u, base + arg9 * 0x245u, arg3);
        } else {
            base = READ32(0xae23b4u);
            club = READ32(0xae23bcu) + arg4 * 0x6eu;
            self = READ32(0xb6b7c8u);
            if (code == 0xbe8)
                cm_fn_0075b440(self, club, base + arg1 * 0x245u, arg3);
            else
                cm_fn_00741020(self, club, base + arg1 * 0x245u,
                               with_low_word(arg2, sub), arg3);
        }
    }

    {
        u32 code = READ32((u32)object);
        u32 key = 10;
        if (code == 0xfbc)
            key = 7;
        else if (code == 0xbdd)
            key = 0xd;
        else if (code == 0xbe6 || code == 0xbe8)
            key = 0x12;
        (void)cm_fn_00786d30(READ32(0xb7431cu), saved, arg0, key, arg3, 0);
    }
done:
    CM_FS(u32, 0) = frame.prev;
    return result;
}
