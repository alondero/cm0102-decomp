#include "cmre.h"

#define B(addr) CM_GLOBAL(volatile u8, (u32)(addr))
#define W(addr) CM_GLOBAL(volatile u16, (u32)(addr))
#define D(addr) CM_GLOBAL(volatile u32, (u32)(addr))

extern void CM_STDCALL cm_fn_009463af(u32, u32, u32, u32, u32);
extern void CM_STDCALL cm_fn_009462bb(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_0068d1d0(u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern u16 CM_THISCALL cm_fn_007357c0(u32, u32);
extern u8 CM_THISCALL cm_fn_00418f60(u32, u32, u32);
extern u8 CM_THISCALL cm_fn_00418ff0(u32, u32);
extern u8 CM_THISCALL cm_fn_00419070(u32, u32);
extern u32 CM_THISCALL cm_fn_0054cab0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_005acbe0(u32, u32, u32, u32, u32, u32, u32,
                                     u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00729600(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);

u8 CM_THISCALL cm_fn_005a69b0(u32 self, u32 player, volatile u32 level,
                              volatile u32 kind)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0xe10];
    const u32 base = (u32)scratch;
    const u32 array = base + 0x1b3;
    u32 eax, cursor, lookup, target, item, key, club, side;
    u32 date, year, day, first_out, second_out, mode;
    u32 esi_high = 0;
    u32 random;
    u16 current_year;
    u8 result;
    s32 i;

    frame.state = ~0u;
    frame.handler = 0x009593c8;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_009463af(array, 0x625, 2, 0x00453c30, 0x00453c10);
    frame.state = 0;
    cm_fn_0068d020(base);
    B(&frame.state) = 1;
    if (!D(player + 0x39))
        goto yes;
    lookup = cm_fn_004cf5a0(D(0x00ae1050), player);
    D(base + 0x10) = lookup;
    if (!lookup)
        goto yes;

    cursor = D(self);
    D(cursor + 0xa) = D(cursor + 2);
    cursor = D(self);
    if ((s16)W(cursor) > 0) {
        for (i = 0; ; ++i) {
            item = cm_fn_0068d1b0(cursor);
            if (!item) {
                current_year = W(0x00ae2c92);
                break;
            }
            key = D(item);
            if (key == D(player)) {
                date = D(item + 6);
                esi_high = date & 0xffff0000u;
                eax = D(item + 0xa);
                current_year = W(0x00ae2c92);
                D(base + 0x14) = date;
                D(base + 0x18) = eax;
                if ((u16)(date >> 16) > current_year ||
                    ((u16)(date >> 16) == current_year &&
                     (s16)date > (s16)W(0x00ae2c90))) {
                    if (!B(item + 5))
                        goto no;
                    random = cm_fn_0090cfc0((u32)(s32)(s8)B(player + 0x5b));
                    if (!random)
                        goto no;
                    current_year = W(0x00ae2c92);
                }
            } else {
                current_year = W(0x00ae2c92);
            }
            cursor = D(self);
            if (i + 1 >= (s16)W(cursor))
                break;
        }
    } else {
        current_year = W(0x00ae2c92);
    }

    target = (u32)((s32)(s8)B(&kind) - 1);
    if (target > 4)
        goto no;
    switch (D(0x005a7388u + 4 * target)) {
    case 0x005a6b45:
        if (cm_fn_007357c0(D(0x00b6b7c8), player))
            goto yes;
        if (cm_fn_00418f60(D(0x00ad9c6c), player, 0))
            goto yes;
        if (cm_fn_00418ff0(D(0x00ad9c6c), player) && (s8)B(&level) <= 3)
            goto yes;
        if (cm_fn_00419070(D(0x00ad9c6c), player)) {
            u8 n = B(&level);
            if (n == 1 || n == 2)
                goto yes;
        }
        club = D(player + 0x61);
        if (club && (s8)B(D(base + 0x10) + 0x44) < -25 &&
            (s8)B(club + 0x44) < 10 && (s8)B(player + 0x5b) < 10) {
            s32 rating = (s16)W(D(player + 0x39) + 0x80);
            if ((s16)W(club + 0xb) > rating + 250)
                goto yes;
        }
        current_year = W(0x00ae2c92);
        first_out = base + 0x14;
        second_out = base + 0x3c;
        mode = 1;
        break;
    case 0x005a6e49:
        first_out = base + 0x2c;
        second_out = base + 0x1c;
        mode = 2;
        break;
    case 0x005a702f:
        first_out = base + 0x34;
        second_out = base + 0x24;
        mode = 3;
        break;
    case 0x005a71d4:
        club = D(player + 0x61);
        if (!club)
            goto no;
        key = D(club);
        club = D(D(0x00b74350) + 0x30) + key * 39u;
        if (!club)
            goto no;
        target = B(club + 0x26) & 15;
        if (!target)
            goto no;
        if (target < 4)
            goto yes;
        i = (s8)B(&level);
        if ((target == 4 && i <= 2) || (target == 5 && i <= 1))
            goto yes;
        goto no;
    default:
        goto no;
    }

    W(base + 0x10) = current_year;
    eax = cm_fn_0054cab0(0x00ae2c90, first_out, 8);
    year = esi_high | W(eax + 2);
    B(&frame.state) = 2 * mode;
    eax = cm_fn_0054cab0(0x00ae2c90, second_out, 8);
    club = D(player + 0x39);
    day = (eax & 0xffff0000u) | W(eax);
    club = D(club);
    if (mode == 2) {
        date = (club & 0xffff0000u) | W(0x00ae2c90);
        target = D(base + 0x10);
    } else {
        target = D(base + 0x10);
        date = (club & 0xffff0000u) | W(0x00ae2c90);
    }
    cursor = D(0x00ae2a58);
    B(&frame.state) = 2 * mode + 1;
    cm_fn_005acbe0(cursor, day, year, date, target, club, base,
                   ~0u, ~0u, ~0u);
    current_year = W(base);
    B(&frame.state) = 1;
    if (current_year) {
        D(base + 0xa) = D(base + 6);
        while ((eax = cm_fn_0068d1d0(base)) != 0) {
            if ((s8)B(eax + 0x43) > -1) {
                for (i = 0; i < 0x4c; i += 4)
                    D(base + 0x44 + i) = D(eax + i);
                W(base + 0x90) = W(eax + 0x4c);
                B(base + 0x92) = B(eax + 0x4e);
                key = D(base + 0x4c);
                cm_fn_00729600(D(0x00b6b7c0), key, base + 0x94);
                club = D(player + 0x39);
                target = D(base + 0x94);
                key = D(club);
                if (target == key)
                    side = array;
                else if (D(base + 0x98) == key)
                    side = base + 0x7d8;
                else
                    goto no;

                key = D(player);
                if (mode == 2)
                    i = (s8)B(&level);
                cursor = side + 0x9f;
                for (u32 row = 0; row < 20; ++row, cursor += 0x49) {
                    u8 a, b = 0;
                    if (D(cursor - 0x2e) != key)
                        continue;
                    if (mode == 1)
                        b = B(cursor - 2);
                    a = B(cursor);
                    if (mode == 1 && b == 1) {
                        if ((a == 1 || a == 2 || a == 4 || a == 5 ||
                             a == 6 || a == 8) && B(&level) == 1)
                            goto yes;
                        continue;
                    }
                    if (a == 11 || a == 12)
                        goto yes;
                    a = B(cursor + 1);
                    if (a == 11 || a == 12)
                        goto yes;
                    if (mode == 3)
                        continue;
                    if (mode == 2)
                        b = B(cursor - 2);
                    if (b == 2) {
                        if ((mode == 2 && i == 1) ||
                            (mode == 1 && (s8)B(&level) <= 2))
                            goto yes;
                    } else if (B(cursor - 1) == 1 && b < 2 &&
                               ((mode == 2 && i <= 2) ||
                                (mode == 1 && (s8)B(&level) <= 3))) {
                        goto yes;
                    }
                }
                if (mode != 1)
                    goto no;
                break;
            }
        }
    }
    if (mode != 1)
        goto no;
    if (B(&level) == 1) {
        s32 second;
        random = cm_fn_0090cfc0(50);
        i = (s8)B(player + 0x5d);
        second = (s8)B(player + 0x5a);
        if (i + second > (s32)random)
            goto yes;
    }
    random = cm_fn_0090cfc0(100);
    result = random == 0;
    goto cleanup;

yes:
    result = 1;
    goto cleanup;
no:
    result = 0;
cleanup:
    B(&frame.state) = 0;
    cm_fn_0068d040(base);
    frame.state = ~0u;
    cm_fn_009462bb(array, 0x625, 2, 0x00453c10);
    CM_FS(u32, 0) = frame.prev;
    return result;
}
