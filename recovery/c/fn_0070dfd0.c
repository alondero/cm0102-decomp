#include "cmre.h"

/* Preferred-image VAs below refer to CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The entry takes its receiver from ECX at VA 0x0070dfd9, sets the
   result in AL at VA 0x0070ec4b, and drops four words at VA 0x0070ec54.
   At VA 0x0070e195 the object is pushed while ECX still holds the match;
   the comparison at VA 0x0070e19b uses only AX from that call. At VA
   0x0070e9ac the match goes in ECX and the next two pushes pass the
   player and the raw local word to the call at VA 0x0070e9b4. The
   call at VA 0x0070e0ef takes its receiver from the field read at VA
   0x0070e0e2 and seven previously pushed stack words. The stack
   adjustment at VA 0x0070e071 removes the random bound after the call
   at VA 0x0070e05d.

   Boundaries: the caller sets only the low bytes of several pushed
   registers, such as the side and slot at VAs 0x0070e0cf and 0x0070e0d2.
   Consumption of the upper bits is unproven. Likewise, the call at VA
   0x0070ebca sets ECX at VA 0x0070ebc8 but leaves EDX as residue from
   the previous call; the caller does not establish what EDX means. */

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, s32);
extern void CM_THISCALL cm_fn_006bb8d0(u32, u32, u32);
extern void CM_THISCALL cm_fn_006bb9a0(u32, u32, u32, u32, u32, u8, u8, u8, u8, u8);
extern u16 CM_THISCALL cm_fn_006c38c0(u32, u32);
extern u8 CM_STDCALL cm_fn_006cb650(s8);
extern void CM_THISCALL cm_fn_006cd770(u32, u32, u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006cda20(u32, u32, u8);
extern u32 CM_THISCALL cm_fn_006ce110(u32, s8);
extern u32 CM_THISCALL cm_fn_006ceb90(u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_006cfca0(u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006cfd10(u32, u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006d6f70(u32, u16, u32, u32, u8, s8, s8, u32);
extern void CM_THISCALL cm_fn_006f0630(u32);
extern void CM_THISCALL cm_fn_00716e10(u32, u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern const char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define D(a) CM_GLOBAL(volatile u32, (a))
#define M D(player + 0x19e)
#define SIDE B(player + 0x27)
#define X B(player + 0x102)
#define Y B(player + 0x103)
#define NO_PLAYER ((u32)-1)

static int in_x(s8 x)
{
    return x >= 2 && x <= 6;
}

static int in_y(u8 side, s8 y)
{
    return side == 1 ? y >= 10 && y <= 11 : y >= 0 && y <= 1;
}

static int in_area(u8 side, s8 x, u32 player)
{
    return in_x(x) && in_y(side, (s8)Y);
}

static int outlying(u32 other)
{
    u8 side = B(other + 0x27);
    return side == 1 ? (s8)B(other + 0x103) < 4
                     : side == 0 && (s8)B(other + 0x103) > 7;
}

static void emit(u32 match, u16 code, u32 slot, u8 side, u32 detail)
{
    u32 receiver = D(match + 0x8f7a);
    cm_fn_006d6f70(receiver, code, match, slot, side, -1, -1, detail);
}

static void emit_player(u32 player, u16 code)
{
    u8 side = SIDE;
    u8 slot = B(player + 0x2e);
    u32 match = M;
    emit(match, code, slot, side, 0);
}

static void emit_opposite(u32 player, u16 code, u32 other)
{
    u8 side = SIDE;
    u32 slot = other ? B(other + 0x2e) : NO_PLAYER;
    u32 match = M;
    emit(match, code, slot, !side, 0);
}

u8 CM_THISCALL cm_fn_0070dfd0(u32 player, s16 first, float factor, s8 detail, u8 mode)
{
    union {
        u32 alignment;
        u8 bytes[0x220];
    } frame;
    u32 l = (u32)frame.bytes;
    u32 match, target, bound, r, a, b, p, q, code, other, kind, side_home;
    u32 edi, ebp, eax, side, slot, fourth, x, y;
    u16 ax, restart;
    u8 result;
    s8 state;
    long double divisor;

    B(l + 0x10) = 0;
    side = SIDE;
    match = M;
    if (cm_fn_006ce110(match, (s8)side) == player)
        return 0;
    match = M;
    if (D(match + 0xf582) == player)
        return 0;
    a = B(match + 0x8eae);
    side = SIDE;
    if (a != side && B(player + 0x10d) == 0)
        return 0;
    state = (s8)B(match + 0x8ea9);
    if ((u32)(s32)state > 4)
        goto invalid_state;
    target = D(0x0070ec58u + (u32)state * 4);
    switch (target) {
    case 0x0070e03c: bound = 300; break;
    case 0x0070e043: bound = 400; break;
    case 0x0070e04a: bound = 500; break;
    case 0x0070e051: bound = 1000; break;
    case 0x0070e058: bound = 1800; break;
    default: goto invalid_state;
    }

    r = cm_fn_0090cfc0(bound);
    divisor = (long double)factor + CM_GLOBAL(volatile double, 0x00967890);
    D(l + 4) = r;
    if (divisor > CM_GLOBAL(volatile double, 0x009689a0)) {
        D(l + 4) = (u32)(s32)(s16)r;
        /* The conversion at VA 0x0070e092 truncates the x87 quotient. */
        r = (u32)(long long)((long double)(s32)D(l + 4) / divisor);
        D(l + 4) = r;
    }
    match = M;
    side = SIDE;
    if (B(match + 0x8eab) == side) {
        if (cm_fn_0090cfc0((u32)((s16)r + 100)) != 0)
            return 0;
        emit_player(player, 0x1f5e);
        match = M;
        a = D(match + 0x4782) - 300u;
        D(match + 0x4782) = a;
        match = M;
        side_home = (a & 0xffffff00u) | SIDE;
        bound = (u32)(s32)(s8)B(match + 0x8eaa);
        eax = cm_fn_0090cfc0(bound);
        x = X;
        eax = (eax & 0xffffff00u) | (u8)(eax + 1);
        y = Y;
        match = M;
        cm_fn_006cd770(match, x, (eax & 0xffffff00u) | y, eax, side_home, 0, 1, player);
        return 1;
    }

    x = X;
    if (in_area((u8)side, (s8)x, player) && cm_fn_006c38c0(match, player) == 1)
        goto select_bound;
    side = SIDE;
    x = X;
    a = (u32)in_area((u8)side, (s8)x, player);
    p = D(player + 0x69);
    bound = (u32)((s8)B(p + 0x5c) * 200 + (s32)a * 500 + 100);
    if (cm_fn_0090cfc0(bound) == 0) {
        ax = W(player + 0x164);
        D(l + 8) = 0x25;
        ax = (u16)(ax << 1);
        goto roll;
    }

select_bound:
    match = M;
    if (B(match + 0x8ea9) == 4) {
        if (cm_fn_006c38c0(match, player) == 1)
            goto select_one;
        ax = W(player + 0x144);
        D(l + 8) = 0x15;
    } else if (cm_fn_006c38c0(match, player) != 1) {
        ax = W(player + 0x162);
        D(l + 8) = 0x24;
    } else {
        match = M;
        if (B(match + 0x8ea9) == 3 && cm_fn_0090cfc0(4) != 0)
            goto select_one;
        ax = W(player + 0x16c);
        D(l + 8) = 0x29;
    }
    goto roll;

select_one:
    ax = W(player + 0x11c);
    D(l + 8) = 1;

roll:
    if (mode) {
        D(l + 0x14) = (u32)(s32)(s16)ax;
        /* The conversion at VA 0x0070e2c3 truncates the x87 product. */
        ax = (u16)(long long)((long double)(s32)D(l + 0x14)
                              * CM_GLOBAL(volatile double, 0x00969520));
    }
    eax = cm_fn_0090cfc0((u32)(s32)(s16)ax);
    r = D(l + 4);
    edi = eax - (u32)(first / 3) - r;
    if ((s16)edi < -100) {
        eax = cm_fn_0090cfc0(2);
        B(player + 0x2b) += (u8)eax;
        return 0;
    }
    if ((s16)edi < 0)
        return 0;
    eax = cm_fn_0090cfc0(150);
    if ((s32)(eax + 200u) < first)
        B(l + 0x10) = 1;
    ebp = D(l + 8);
    match = M;
    result = cm_fn_006cfca0(match, player, ebp, l + 0x18, l + 0x0c);
    B(l) = result;
    if (!result)
        goto ordinary;
    eax = cm_fn_0090cfc0(5);
    if (!eax && !B(l + 0x10)) {
        a = D(l + 0x0c);
        b = D(l + 0x18);
        y = Y;
        x = X;
        result = B(l);
        match = M;
        cm_fn_006bb9a0(match, ebp, player, 0, 0, result, (u8)x, (u8)y, (u8)b, (u8)a);
        goto ordinary;
    }
    if (!B(l))
        goto ordinary;
    side_home = D(l + 0x10);
    a = D(l + 0x0c);
    b = D(l + 0x18);
    match = M;
    cm_fn_006cfd10(match, player, l, b, a, side_home, l + 0x1c);
    emit_player(player, 0x1fe8);
    target = (u32)((s32)(s8)B(l) - 2);
    edi = (u32)-1;
    if (target <= 4)
        target = D(0x0070ec6cu + target * 4);
    switch (target) {
    case 0x0070e45f: edi = 0x1ff5; break;
    case 0x0070e466: edi = 0x1ff7; break;
    case 0x0070e46d: edi = 0x1ff9; break;
    case 0x0070e474: edi = 0x1ff8; break;
    default:
        eax = cm_fn_0090cfc0(7);
        if ((s8)B(l + 0x0c) > (s32)(eax + 2u))
            edi = 0x210a;
        break;
    }
    if (B(l) == 7) {
        match = M;
        restart = 0x1f79;
        B(match + 0x8eb2) = 7;
    } else {
        side = SIDE;
        x = X;
        if (in_area((u8)side, (s8)x, player)) {
            if (edi == (u32)-1) {
                eax = cm_fn_0090cfc0(4);
                if (eax <= 1)
                    emit_opposite(player, eax ? 0x20ec : 0x20e9, 0);
            }
            match = M;
            restart = 0x1f7a;
            B(match + 0x8eb2) = 5;
            match = M;
            D(match + 0x478a) = 0;
            W(player + 0x35) -= 500;
        } else {
            match = M;
            restart = 0x1f79;
            B(match + 0x8eb2) = 6;
        }
    }
    match = M;
    B(match + 0x8ea7) = X;
    match = M;
    B(match + 0x8ea8) = Y;
    side = SIDE;
    match = M;
    B(match + 0x8eae) = !side;
    match = M;
    D(match + 0xf582) = 0;
    if (restart == 0x1f7a)
        emit_opposite(player, 0x1f7a, 0);
    if ((s32)edi > -1) {
        if (cm_fn_0090cfc0(4) == 0) {
            ebp = cm_fn_0090cfc0((u32)(s32)(s8)B(l + 0x0c));
            eax = cm_fn_0090cfc0(20);
            if ((s32)ebp > (s32)eax) {
                match = M;
                side = SIDE;
                p = D(match + 0x4792);
                q = side ? 0x1c : 0x20;
                p = D(p + q);
                ebp = D(p + 0x53);
                if (ebp) {
                    p = D(match + 0x4792);
                    p = D(p + q);
                    p = D(p + 0x53);
                    if (B(p + 0x77) == 8)
                        emit(match, 0x20f5, 0, 0, 0);
                }
            }
            emit_player(player, 0x2109);
            ebp = D(l + 8);
        }
        emit_player(player, (u16)edi);
        result = B(l);
        if (result >= 3 && result <= 6) {
            match = M;
            cm_fn_006cda20(match, player, 0);
        }
    }
    if (restart != 0x1f7a) {
        match = M;
        B(l + 0x14) = B(match + 0x8eb2);
        kind = D(l + 0x14);
        side = SIDE;
        other = cm_fn_006ceb90(match, !side, kind, 0);
        if (!other) {
            emit_opposite(player, restart, 0);
        } else {
            result = B(l);
            side = SIDE;
            match = M;
            if (result == 7) {
                slot = B(other + 0x2e);
                emit(match, 0x21e2, slot, !side, 0);
            } else {
                emit(match, restart, NO_PLAYER, !side, 0);
            }
            if (restart == 0x1f79) {
                if (B(l) == 7) {
                    a = B(other + 0x27);
                    if (a > 1)
                        goto finish_restart;
                    y = B(other + 0x103);
                    if (a == 1 ? (s8)y >= 4 : (s8)y <= 7)
                        goto finish_restart;
                    side = SIDE;
                    x = B(other + 0x102);
                    if (!in_x((s8)x) || !in_y((u8)side, (s8)y)) {
                        match = M;
                        slot = B(other + 0x2e);
                        emit(match, 0x21e1, slot, !side, 0);
                    }
                } else {
                    x = X;
                    if (!in_x((s8)x) && outlying(other))
                        emit_opposite(player, 0x21df, other);
                    else if (outlying(other))
                        emit_opposite(player, 0x21e0, other);
                }
            }
        }
    }

finish_restart:
    (void)M;
    if (!cm_fn_006cb650((s8)ebp)) {
        if (!cm_fn_0090cfc0(9)) {
            side = SIDE;
            match = M;
            emit(match, 0x20df, NO_PLAYER, (u8)side, 0);
            if (!cm_fn_0090cfc0(3)) {
                side = SIDE;
                match = M;
                emit(match, 0x20e0, NO_PLAYER, (u8)side, 0);
            }
            result = B(l);
            if (((result >= 3 && result <= 6) || restart == 0x1f7a) &&
                !cm_fn_0090cfc0(2)) {
                side = SIDE;
                match = M;
                emit(match, 0x20d9, NO_PLAYER, (u8)side, 0);
            }
        }
        a = D(l + 0x1c);
        match = M;
        cm_fn_006bb8d0(match, player, a);
        cm_fn_00716e10(player, 0);
    }
    return 1;

ordinary:
    if ((s16)edi >= 400) {
        a = B(player + 0x12);
        b = B(player + 0x2b);
        W(player + 0x35) += 30;
        B(player + 0x12) = (u8)(a + 1);
        x = X;
        B(player + 0x2b) = (u8)(b + 1);
        if (x == 4 && ((y = Y) == 0 || y == 11)) {
            emit_player(player, 0x1ffe);
        } else {
            code = mode ? 0x21d6 : detail == 5 ? 0x1f66 : 0x1f65;
            if (mode) {
                side = SIDE;
                match = M;
                slot = B(player + 0x2e);
            } else {
                match = M;
                side = SIDE;
                slot = B(player + 0x2e);
            }
            emit(match, (u16)code, slot, (u8)side, (u32)(s32)detail);
        }
        cm_fn_006f0630(player);
        W(player + 0x198) = (u16)ebp;
        return 1;
    }
    side = SIDE;
    match = M;
    if (cm_fn_006ce110(match, (s8)side) == player) {
        emit_player(player, 0x1fe7);
    } else {
        if (X == 4 && ((y = Y) == 0 || y == 11) && (s16)edi > 200) {
            emit_player(player, 0x1ffd);
            match = M;
            fourth = 0;
        } else {
            code = mode ? 0x21d8 : detail == 5 ? 0x1f85 : 0x1f84;
            if (mode) {
                side = SIDE;
                match = M;
                slot = B(player + 0x2e);
            } else {
                match = M;
                side = SIDE;
                slot = B(player + 0x2e);
            }
            emit(match, (u16)code, slot, (u8)side, (u32)(s32)detail);
            match = M;
            fourth = player;
        }
        D(match + 0x4782) -= 300;
        side_home = (match & 0xffffff00u) | SIDE;
        eax = cm_fn_0090cfc0(3);
        y = Y;
        x = X;
        match = M;
        cm_fn_006cd770(match, x, y, eax, side_home, 0, 1, fourth);
    }
    a = B(player + 0x12);
    W(player + 0x35) += 20;
    B(player + 0x12) = (u8)(a + 1);
    eax = cm_fn_0090cfc0(2);
    a = B(player + 0x2b);
    W(player + 0x198) = (u16)ebp;
    B(player + 0x2b) = (u8)(a + eax + 1);
    return 1;

invalid_state:
    cm_fn_00944cff(0x00a16058, 0, 0, frame.bytes + 0x120, frame.bytes + 0x20);
    {
        const char *text = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text,
                      frame.bytes + 0x120, frame.bytes + 0x20, 0x4755);
    }
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    D(0x00b67a34) = 0;
    return 0;
}
