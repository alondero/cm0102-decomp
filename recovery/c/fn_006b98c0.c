#include "cmre.h"

#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define D(a) CM_GLOBAL(volatile u32, (a))
#define SB(a) ((s8)B(a))
#define SW(a) ((s16)W(a))
#define LOW8(a, b) (((a) & 0xffffff00u) | (u8)(b))

extern void CM_CDECL cm_fn_005a8f60(void);
extern u32 CM_THISCALL cm_fn_005b57c0(u32, u32);
extern void CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, u32);
extern u32 CM_THISCALL cm_fn_005fd480(u32, u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_006bac40(u32);
extern u32 CM_THISCALL cm_fn_006bba10(u32);
extern void CM_THISCALL cm_fn_006bbe40(u32);
extern u32 CM_THISCALL cm_fn_006bc030(u32, u32);
extern void CM_THISCALL cm_fn_006bd6b0(u32, u32);
extern void CM_THISCALL cm_fn_006bd760(u32);
extern u8 CM_THISCALL cm_fn_006bd930(u32);
extern u32 CM_THISCALL cm_fn_006be710(u32, u32);
extern void CM_THISCALL cm_fn_006beeb0(u32);
extern u8 CM_THISCALL cm_fn_006c3010(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_006c30e0(u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006c3aa0(u32);
extern u32 CM_THISCALL cm_fn_006c54a0(u32);
extern void CM_THISCALL cm_fn_006c9cd0(u32, u32, u32);
extern void CM_THISCALL cm_fn_006cd660(u32);
extern u32 CM_THISCALL cm_fn_006ce110(u32, u32);
extern u32 CM_THISCALL cm_fn_006ce460(u32, u32);
extern u32 CM_THISCALL cm_fn_006ceb90(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006cf750(u32, u32, u32);
extern void CM_THISCALL cm_fn_006d0b60(u32);
extern u32 CM_THISCALL cm_fn_006d0f80(u32);
extern void CM_THISCALL cm_fn_006d1210(u32, u32);
extern void CM_CDECL cm_fn_006d1cc0(u32);
extern void CM_THISCALL cm_fn_006d4a20(u32);
extern void CM_THISCALL cm_fn_006d6f70(u32, u32, u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_006f0630(u32);
extern void CM_THISCALL cm_fn_006f46b0(u32, u32, u32);
extern void CM_THISCALL cm_fn_006f4920(u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006f4aa0(u32);
extern void CM_THISCALL cm_fn_006f55c0(u32);
extern void CM_THISCALL cm_fn_006f6c00(u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_007103e0(u32);
extern void CM_THISCALL cm_fn_00713fc0(u32, u32);
extern u8 CM_THISCALL cm_fn_00714d00(u32);
extern u32 CM_THISCALL cm_fn_007160f0(u32);
extern u8 CM_THISCALL cm_fn_007164b0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00717410(u32);
extern u32 CM_THISCALL cm_fn_00896290(u32, u32);
extern u32 CM_THISCALL cm_fn_00896fe0(u32, u32, u32, u32, u32);
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32);
extern const char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void CM_CDECL cm_fn_00945934(u32) __attribute__((noreturn));

static void clear_detached(u32 self, u32 off)
{
    u32 p = D(self + off);
    if (p != 0 && D(p + 0x19e) == 0)
        D(self + off) = 0;
}

static u32 register_club(u32 self, u32 flag_off, u32 club_off, u32 *eax, u32 early_load)
{
    u32 match = D(self + 0x4792);
    u32 club, manager, registry;
    *eax = match;
    if (B(match + flag_off) != 0)
        return 0;
    club = D(match + club_off);
    *eax = cm_fn_00600a50(club, 1, 1, 0, 0);
    if (*eax == 0)
        return 0;
    match = D(self + 0x4792);
    club = D(match + club_off);
    if (early_load) {
        registry = D(0xb63c98);
        manager = D(club + 0xcf);
    } else {
        manager = D(club + 0xcf);
        registry = D(0xb63c98);
    }
    *eax = cm_fn_005fd480(registry, manager);
    return *eax == 0;
}

static void register_clubs(u32 self, u32 *eax, u32 early_load)
{
    u32 match, club, registry;
    if (register_club(self, 0x40, 0x1c, eax, early_load)) {
        match = D(self + 0x4792);
        if (early_load) {
            club = D(match + 0x1c);
            registry = D(0xde1d08);
        } else {
            registry = D(0xde1d08);
            club = D(match + 0x1c);
        }
        *eax = cm_fn_00896fe0(registry, club, 1, 0, 0);
    }
    if (register_club(self, 0x41, 0x20, eax, early_load)) {
        match = D(self + 0x4792);
        club = D(match + 0x20);
        registry = D(0xde1d08);
        *eax = cm_fn_00896fe0(registry, club, 1, 0, 0);
    }
}

static void message(u32 self, u32 id, u32 side)
{
    cm_fn_006d6f70(D(self + 0x8f7a), id, self, -1u, side, -1u, -1u, 0);
}

static void update_pair(u32 self, u8 *saved_x, u8 *saved_y, u8 x, u8 y)
{
    u32 a;
    a = cm_fn_006c30e0(self, 0, x, y,
                       !((s8)x >= 2 && (s8)x <= 6 && (s8)y >= 0 && (s8)y <= 1));
    y = B(self + 0x8ea8);
    D(self + 0xf586) = a;
    x = B(self + 0x8ea7);
    a = cm_fn_006c30e0(self, 1, x, y,
                       !((s8)x >= 2 && (s8)x <= 6 && (s8)y >= 10 && (s8)y <= 11));
    x = B(self + 0x8ea7);
    D(self + 0xf58a) = a;
    y = B(self + 0x8ea8);
    a = cm_fn_006ce110(self, 0);
    a = cm_fn_006c3010(self, a, x, y);
    y = B(self + 0x8ea8);
    B(self + 0x8eac) = (u8)a;
    x = B(self + 0x8ea7);
    a = cm_fn_006ce110(self, 1);
    a = cm_fn_006c3010(self, a, x, y);
    *saved_x = B(self + 0x8ea7);
    *saved_y = B(self + 0x8ea8);
    B(self + 0x8ead) = (u8)a;
}

/* The floating-to-integer conversions replace the helper calls at
   preferred-image VAs 0x006b9f82, 0x006ba6d5 and 0x006ba716. */
static void random_delay(u32 self, u8 add_first)
{
    s8 delta = (s8)cm_fn_0090cfc0(10);
    long double scaled;
    if (add_first)
        W(self + 0x8ed0) += delta;
    scaled = (long double)delta * CM_GLOBAL(volatile double, 0x9689b0);
    if (!add_first)
        W(self + 0x8ed0) += delta;
    delta = (s8)cm_fn_0090cfc0((u32)(long long)scaled);
    B(self + 0x8eb7) += delta;
}

static u8 eligible_link(u32 self, u32 p, s8 side)
{
    s8 x, y;
    if (SB(self + 0x8eae) == side) {
        y = SB(self + 0x8ea8);
        if (side == 0 ? y >= 3 : y <= 8)
            return 0;
    }
    if (((cm_fn_00717410(p) & 4u) || (cm_fn_00717410(p) & 2u)) &&
        cm_fn_00714d00(p) != 0)
        return 1;
    if ((cm_fn_00717410(p) & 8u) || (cm_fn_00717410(p) & 0x10u)) {
        side = SB(p + 0x27);
        y = SB(self + 0x8ea8);
        if (side == 0 ? y < 3 : y > 8)
            return 1;
    }
    side = SB(p + 0x27);
    y = SB(self + 0x8ea8);
    x = SB(self + 0x8ea7);
    return x >= 2 && x <= 6 && (side == 1 ? y >= 10 && y <= 11 : y >= 0 && y <= 1);
}

static void update_links(u32 self)
{
    for (s32 i = 0; i < SB(self + 0x8eb8); ++i) {
        u32 slot = self + 0x8f7e + (u32)i * 4;
        u32 p = D(slot);
        B(p + 0x18) = (u8)i;
        p = D(slot);
        B(p + 0x101) = 0;
        p = D(slot);
        D(p + 0x1aa) = 0;
    }
    for (s32 i = 0; i < SB(self + 0x8eb8); ++i) {
        u32 p = D(self + 0x8f7e + (u32)i * 4);
        u32 index = B(p + 0x19);
        s8 side = SB(p + 0x27);
        u32 to;
        s8 count;
        if (cm_fn_005b57c0(self + 0x91e2 + (u32)side * 0x18e3, index) & 1u)
            continue;
        to = cm_fn_007160f0(p);
        if (to == 0) {
            if ((u16)cm_fn_00717410(p) == 1 || p == D(self + 0xf582))
                continue;
            side = SB(p + 0x27);
            if (!(D(self + 0x9766 + (u32)side * 0x18e3) & 0x4000) &&
                !eligible_link(self, p, side))
                continue;
            to = cm_fn_006bc030(self, p);
            if (to == 0)
                continue;
        }
        D(p + 0x1aa) = to;
        count = SB(to + 0x101);
        if (count < 3) {
            D(to + 0x1ae + (u32)count * 4) = p;
            ++B(to + 0x101);
        }
    }
}

static u8 coordinates_match(u32 self, u32 p)
{
    u8 x = B(p + 0x102);
    if (x != B(self + 0x8ea7))
        return 0;
    x = B(p + 0x103);
    return x == B(self + 0x8ea8);
}

static void pending_action(u32 self)
{
    u32 p;
    u8 n = B(self + 0x1c5);
    if (n != 0) {
        B(self + 0x1c5) = --n;
        if (n == 0 && B(self + 0x8ea9) == 4 && D(self + 0x477e) == 0) {
            u8 b = B(self + 0x1c7);
            u8 a = B(self + 0x1c6);
            cm_fn_006c9cd0(self, a, b);
            return;
        }
    }
    if (B(self + 0x1c5) != 0)
        return;
    p = D(self + 0x477e);
    if (!p)
        return;
    if (!coordinates_match(self, p)) {
        u32 old = p;
        if (p != D(self + 0xf57a) || B(p + 0x2b) != 0 ||
            B(p + 0x105) == 0 || B(p + 0x107) == 0)
            return;
        B(self + 0x1c5) = 1;
        cm_fn_00713fc0(p, 1);
        p = D(self + 0x477e);
        B(self + 0x1c5) = 0;
        if (p != old || !coordinates_match(self, p))
            return;
    }
    u8 b = B(self + 0x1c9);
    u8 a = B(self + 0x1c8);
    cm_fn_006f6c00(p, W(self + 0x8ed6), a, b);
}

static void run_items(u32 self, u8 saved_x, u8 saved_y)
{
    u8 selected = 0;
    for (s32 i = 0; i < SB(self + 0x8eb8); ++i) {
        u32 slot = self + 0x8f7e + (u32)i * 4;
        u32 p = D(slot);
        u16 kind;
        u8 x;
        if (D(p + 0x1aa) != 0) {
            u8 side = B(self + 0x8eae);
            if (side != B(p + 0x27))
                continue;
        }
        if (!selected) {
            cm_fn_007103e0(D(slot));
        } else {
            s8 chance = SB(p + 0x104);
            if ((s32)chance > (s32)cm_fn_0090cfc0(10))
                cm_fn_007103e0(D(slot));
        }
        p = D(slot);
        kind = W(p + 0x198);
        if (kind == 0x11 || kind == 0x12) {
            /* The helper calls at preferred-image VAs 0x006ba3c8
               and 0x006ba3f4 convert the same expression. */
            long double a = CM_GLOBAL(volatile float, p + (kind == 0x11 ? 0x71 : 0xc1));
            a *= CM_GLOBAL(volatile float, 0x968960);
            a = CM_GLOBAL(volatile float, 0x96d2c0) - a;
            if ((u32)cm_fn_0090cfc0((u32)(long long)a) == 0)
                selected = 1;
        }
        if (B(self + 0x8eb2) != 0 || B(self + 0x1a8) != 0) {
            random_delay(self, 0);
            if (B(self + 0x8eb5) != 0)
                cm_fn_006d0b60(self);
            return;
        }
        pending_action(self);
        if (B(self + 0x8eb2) != 0 || B(self + 0x1a8) != 0) {
            random_delay(self, 1);
            return;
        }
        if (D(self + 0x91de) != 0)
            return;
        p = D(slot);
        kind = W(p + 0x198);
        if ((kind == 0x104 || kind == 0x76) && i < 0x16) {
            s8 count = SB(self + 0x8eb8);
            D(self + 0x8f7e + (u32)count * 4) = p;
            B(self + 0x8eb8) += 1;
        }
        cm_fn_006c3aa0(self);
        x = B(self + 0x8ea7);
        if (x != saved_x || B(self + 0x8ea8) != saved_y)
            update_pair(self, &saved_x, &saved_y, x, B(self + 0x8ea8));
    }
}

static void invalid_phase(void)
{
    u8 scratch[512];
    const char *text;
    cm_fn_00944cff(0xa15884, 0, 0, scratch + 256, scratch);
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, text, scratch + 256, scratch, 0x776);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    D(0xb67a34) = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(-1u);
}

/* Entry and result at preferred-image VAs 0x006b98c9, 0x006ba755–0x006ba75e;
   CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
u8 CM_THISCALL cm_fn_006b98c0(u32 self, volatile u8 ticks)
{
    u32 a, p, to;
    u8 saved_x, saved_y, x, y, side, kind;

    if (B(self) != 0) {
        cm_fn_006beeb0(self);
        cm_fn_006d0f80(self);
        cm_fn_006d1cc0(self);
        goto finish;
    }
    for (u32 i = 0; i < 40; ++i) {
        p = self + 0x47af + i * 0x1be;
        if (SB(p) >= 0 && D(p + 0x185) == 0)
            B(p) = 0xfb;
    }
    clear_detached(self, 0xf576);
    clear_detached(self, 0xf57a);
    clear_detached(self, 0xf57e);
    clear_detached(self, 0xf5ae);
    clear_detached(self, 0x91de);
    clear_detached(self, 0xf586);
    clear_detached(self, 0xf58a);
    clear_detached(self, 0xf5a6);
    clear_detached(self, 0xf5aa);
    clear_detached(self, 0xf58e);
    clear_detached(self, 0xf592);

    while (ticks != 0) {
        u8 phase = B(self + 0x8eb4);
        if (phase == 1) {
            cm_fn_006d1210(self, 0);
            --ticks;
            continue;
        }
        a = (u32)SB(self + 0x8eb3) - 1;
        if (a <= 5) {
            a = D(0x6bab64 + 4 * a);
            if (a == 0x6b9b1e || a == 0x6b9b41) {
                u32 submode = a == 0x6b9b1e ? 4 : 3;
                a = cm_fn_006be710(self, submode);
                if (B(self + 0x8eb3) == 0) {
                    cm_fn_006d1cc0(self);
                    register_clubs(self, &a, submode == 4);
                    if (submode == 4) {
                        a = (a & 0xffff0000u) | W(self + 0x8ed4);
                        cm_fn_006ce460(self, a);
                    }
                    goto finish_registered;
                }
                --ticks;
                continue;
            }
            __builtin_unreachable();
        }
        if (B(self + 0x1ca) == 0 && B(self + 0x8eb2) == 8 && B(self + 0x1a8) == 0) {
            u32 id = SW(self + 0x8ed0) <= 1 ? 0x212f : 0x1f74;
            side = B(self + 0x8eae);
            message(self, id, side);
            B(self + 0x1ca) = 1;
            continue;
        }
        if (B(self + 0x8eb2) != 0 && phase == 0 && B(self + 0x1a8) == 0) {
            for (u8 n = 1; ; ++n) {
                s8 team = (s8)cm_fn_0090cfc0(2);
                s8 index = (s8)cm_fn_0090cfc0(20);
                p = self + 0x4796 + (u32)(team * 20 + index) * 0x1be;
                if (SB(p + 0x19) < 0) {
                    if (n >= 20)
                        break;
                    if (cm_fn_007164b0(p, 1, 0) == 0)
                        continue;
                }
                if (n < 20 && SB(p + 0x19) >= 0) {
                    cm_fn_006d1210(self, p);
                    if (B(self + 0x8eb4) != 0)
                        goto next_tick;
                }
                break;
            }
        }
        if (B(self + 0x8eb4) == 2)
            B(self + 0x8eb4) = 0;

        if (B(self + 0x475a) != 0 && (p = D(self + 0x4761)) != 0) {
            side = B(p + 0x27);
            if (B(self + 0x8eb2) != 0) {
                to = D(self + 0xf582);
                if (to != 0 && SB(to + 0x27) == (side == 0)) {
                    s8 ball = SB(self + 0x8ea8);
                    s8 limit = SB(self + 0x475c);
                    if ((ball > limit && side == 1) || (ball < limit && side == 0)) {
                        cm_fn_006bba10(self);
                        goto prepare;
                    }
                }
                if ((u32)cm_fn_0090cfc0(5) == 0 && cm_fn_006bac40(self) != 0)
                    continue;
            } else if ((u32)cm_fn_0090cfc0(7) == 0) {
                side = 0xff;
                if (B(self + 0x475a) != 0 && (p = D(self + 0x4761)) != 0)
                    side = B(p + 0x27) == 0;
                message(self, 0x20ef, side);
                if (cm_fn_006bac40(self) != 0)
                    continue;
            }
        }
prepare:
        if (B(self + 0x1a8) == 0) {
            if (B(self + 0x8eb2) != 0)
                a = cm_fn_006c54a0(self);
            if (B(self + 0x1a8) == 0 && (kind = B(self + 0x8eb2)) != 0) {
                p = D(self + 0xf582);
                if (p == 0 || SB(p + 0x19) < 0) {
                    side = B(self + 0x8eae);
                    p = cm_fn_006ceb90(self, LOW8(a, side), LOW8(a, kind), 0);
                    y = B(self + 0x8ea8);
                    x = B(self + 0x8ea7);
                    D(self + 0xf582) = p;
                    cm_fn_006f46b0(p, x, y);
                    p = D(self + 0xf582);
                    W(p + 0x19c) = 0xc8;
                    a = (u32)cm_fn_006f0630(D(self + 0xf582));
                    side = B(self + 0x8eae);
                    y = B(self + 0x8ea8);
                    x = B(self + 0x8ea7);
                    p = D(self + 0xf582);
                    cm_fn_006f4920(p, x, y, 4, LOW8(a, side ? 1 : 10));
                }
            }
        }
        ++W(self + 0x8ed2);
        if (SW(self + 0x8ed2) >= 1 || B(self + 0x1a8) != 0) {
            u8 count = ticks;
            s8 stop = SB(self + 0xf638);
            ticks = count - 1;
            if (stop != -1 && stop * 11 < SW(self + 0x8ed0)) {
                p = D(self + 0x4792);
                B(self + 0xf5bd) = 0xfd;
                B(self + 0xf5f3) = 0xfd;
                B(p + 0x43) = 0xfd;
                to = D(self + 0x8f7a);
                B(self + 0x8eb2) = 0;
                cm_fn_006d6f70(to, 0x217b, self, -1u, 0, -1u, -1u, 0);
                return 8;
            }
            if (B(self + 0x8ebb) != 0)
                cm_fn_006ce460(self, 0x3de);
            ++W(self + 0x8ed0);
            W(self + 0x8ed2) = 0;
            a = cm_fn_006bd930(self);
            if (a > 4)
                invalid_phase();
            switch (D(0x6bab7c + 4 * a)) {
            case 0x6b9f00:
                for (u32 i = 0; i < 40; ++i) {
                    p = self + 0x4796 + i * 0x1be;
                    if (SB(p + 0x19) >= 0)
                        cm_fn_006f55c0(p);
                }
                break;
            case 0x6baa10:
                return 4;
            case 0x6ba94d:
                cm_fn_006d0f80(self);
                p = D(self + 0x4792);
                x = B(p + 0x4b);
                if (x != 0xff) {
                    y = B(p + 0x47);
                    if (y == 0xff) {
                        y = B(p + 0x43);
                        B(p + 0x4b) = x + y;
                        p = D(self + 0x4792);
                        y = B(p + 0x44);
                    } else {
                        B(p + 0x4b) = x + y;
                        p = D(self + 0x4792);
                        y = B(p + 0x48);
                    }
                    B(p + 0x4c) += y;
                }
                p = D(self + 0x4792);
                if (D(p) != -2u)
                    cm_fn_00896290(D(0xde1d08), p);
                kind = B(self + 0x8eb3);
                if (kind != 0) {
                    W(self + 0x8ed0) = (SW(self + 0x8ed0) / 30) * 30;
                    message(self, kind == 1 ? 0x2003 : 0x2002, 0);
                    return 4;
                }
                cm_fn_006d1cc0(self);
                register_clubs(self, &a, 0);
                goto finish_registered;
            default:
                __builtin_unreachable();
            }
        }
        if (B(self + 0x8eb2) == 0) {
            cm_fn_006bbe40(self);
            if (B(self + 0x8eb2) != 0) {
                random_delay(self, 0);
                continue;
            }
        }
        p = D(self + 0xf582);
        to = D(self + 0xf5aa);
        if (p != to && p != 0) {
            D(self + 0xf5aa) = 0;
            D(self + 0xf5a6) = 0;
        }
        x = B(self + 0x8ebb);
        side = B(self + 0x8eae);
        cm_fn_006cf750(self, LOW8(to, side), LOW8(p, x));
        for (u32 i = 0; i < 40; ++i) {
            p = self + 0x4796 + i * 0x1be;
            if (SB(p + 0x19) >= 0)
                cm_fn_006f4aa0(p);
        }
        cm_fn_006c3aa0(self);
        cm_fn_006cd660(self);
        cm_fn_006bd760(self);
        x = B(self + 0x8ea7);
        y = B(self + 0x8ea8);
        D(self + 0x91de) = 0;
        update_pair(self, &saved_x, &saved_y, x, y);
        B(self + 2) = 0xff;
        B(self + 3) = 0xff;
        if (D(self + 0x9766) & 0x1000)
            cm_fn_006bd6b0(self, 0);
        if (D(self + 0xb049) & 0x1000)
            cm_fn_006bd6b0(self, 1);
        update_links(self);
        run_items(self, saved_x, saved_y);
next_tick:
        ;
    }
    return 1;

finish:
    register_clubs(self, &a, 1);
finish_registered:
    cm_fn_006d4a20(self);
    return 2;
}
