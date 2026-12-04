#include "cmre.h"

extern void CM_CDECL cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_006bac40(u32);
extern void CM_THISCALL cm_fn_006bb8d0(void *, void *, float);
extern u32 CM_THISCALL cm_fn_006bb950(u32, u32, u32);
extern u8 CM_THISCALL cm_fn_006bba50(u32);
extern u32 CM_THISCALL cm_fn_006c38c0(u32, u32);
extern u8 CM_THISCALL cm_fn_006cbbb0(u32, u32);
extern void CM_THISCALL cm_fn_006cd770(u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_006ce110(volatile u8 *, s8);
extern u32 CM_THISCALL cm_fn_006ce310(u8 *, s8, u8 *, u8 *, u8 *, u8 *, u8 *, s8);
extern u32 CM_THISCALL cm_fn_006d4250(u32);
extern void CM_THISCALL cm_fn_006d6f70(u32, u16, u32, u32, u8, s8, s8, u32);
extern u32 CM_THISCALL cm_fn_006eecb0(u32, u32);
extern unsigned long long CM_THISCALL cm_fn_006f0630(u32);
extern u32 CM_THISCALL cm_fn_00700420(u32, u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00716e10(u32, u32);
extern u32 CM_THISCALL cm_fn_007172d0(u32, u32);
extern u32 CM_THISCALL cm_fn_00717470(u32, s16);
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void CM_CDECL cm_fn_00945934(u32);

#define B(addr, off) CM_GLOBAL(volatile u8, (addr) + (u32)(off))
#define W(addr, off) CM_GLOBAL(volatile u16, (addr) + (u32)(off))
#define D(addr, off) CM_GLOBAL(volatile u32, (addr) + (u32)(off))
#define MATCH(p) D(p, 0x19e)
#define RNG(n) ((u32)cm_fn_0090cfc0((u32)(n)))
#define SWAP_LOW(x, y) (((x) & 0xffffff00u) | (u8)(y))

/* Preferred-image VAs in CM0102 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The commentary call at 0x0070ac15 takes its receiver from 0x0070ac0f
   and its seven stack words from 0x0070ab72 through 0x0070ab7b.
   The random call at 0x0070a95b has one stack argument, as shown by
   the two pushes and combined cleanup through 0x0070a96f.
   The calls at 0x0070ac47 and 0x0070ad95 each have a receiver and one
   stack argument; their caller setups begin at 0x0070ac3c and 0x0070ad92.
   Boundaries: upper bits of byte arguments and unmodelled register residue
   at calls such as 0x0070a99d, 0x0070ac47, 0x0070afeb and 0x0070c015
   are not established as consumed by the caller listing. */
static void report(u32 match, u16 code, u32 index, u32 side, u32 count)
{
    u32 receiver = D(match, 0x8f7a);
    cm_fn_006d6f70(receiver, code, match, index, (u8)side, -1, -1, count);
}

static void report_player(u32 player, u32 subject, u16 code)
{
    u8 side = B(subject, 0x27);
    u8 index = B(subject, 0x2e);
    u32 match = MATCH(player);
    report(match, code, index, side, 0);
}

static void report_side(u32 player, u16 code)
{
    u8 side = B(player, 0x27);
    u32 match = MATCH(player);
    report(match, code, (u32)-1, side, 0);
}

static int qualifies(u32 player)
{
    u32 match = MATCH(player);
    return match != 0 && (u16)cm_fn_006c38c0(match, player) == 1;
}

static void report_checks(u32 player, u32 other)
{
    static const u16 codes[] = {0x219f, 0x21a0, 0x21b0, 0x21b3, 0x21b4, 0x21b5};
    for (u32 i = 0; i < sizeof codes / sizeof codes[0]; ++i) {
        if (cm_fn_00717470(other, (s16)codes[i])) {
            report_player(player, other, codes[i]);
            return;
        }
    }
}

static int side_record_is_eight(u32 match, u8 side)
{
    u32 off = side ? 0x20 : 0x1c;
    u32 record = D(D(match, 0x4792), off);
    if (!D(record, 0x53))
        return 0;
    record = D(D(match, 0x4792), off);
    return B(D(record, 0x53), 0x77) == 8;
}

static int late_interval(s32 time)
{
    return (time >= 85 && time < 90) || time >= 115;
}

void CM_THISCALL cm_fn_0070a910(u32 player, volatile float divisor)
{
    union {
        u8 bytes[0x214];
        struct {
            u8 scores[8];
            volatile u32 value;
            s32 integer;
        } words;
    } scratch;
    u8 *s = scratch.bytes;
    u32 match, other, random, first, second;
    s16 roll, rating;
    u8 type, side, a, b;
    s32 relative, time;

    float initial_divisor = divisor;
    double compare = CM_GLOBAL(volatile double, 0x9689a0);
    int replace_divisor = !(initial_divisor < compare || initial_divisor > compare);
    s[8] = 0;
    s[2] = 0;
    s[4] = 0;
    if (replace_divisor)
        divisor = 1.0f;
    match = MATCH(player);
    s8 multiplier = (s8)B(match, 0x8eaa);
    first = RNG(2000);
    second = RNG(1000);
    scratch.words.integer = (s32)((second - first) * (u32)(multiplier + 1));
    /* The original conversion at 0x0070a987 uses the x87 quotient. */
    u32 converted = (u32)(long long)((long double)scratch.words.integer / divisor);
    roll = (s16)converted;
    side = B(player, 0x27);
    match = MATCH(player);
    other = cm_fn_006ce110((volatile u8 *)match, side == 0);
    if (other == 0) {
        cm_fn_00944cff(0xa16058, 0, 0, s + 0x114, s + 0x14);
        char *message = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, message, s + 0x114, s + 0x14, 0x3ef1);
        cm_fn_005e8290((const char *)&CM_GLOBAL(u8, 0x9870e0),
                       (const char *)&CM_GLOBAL(u8, 0xae24d0), 0);
        D(0xb67a34u, 0) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934((u32)-1);
    }
    if ((s8)B(MATCH(player), 0x8ea9) > 3)
        s[8] = 1;
    type = s[8];
    u32 select = scratch.words.value;
    second = SWAP_LOW((u32)(s + 3), B(player, 0x103));
    first = SWAP_LOW((u32)(s + 5), B(player, 0x102));
    scratch.words.value = cm_fn_00700420(other, first, second, select, (u32)-1,
                                       (u32)(s + 5), (u32)(s + 3));
    rating = (s16)scratch.words.value;
    if (!s[3]) {
        if (rating > 375)
            s[2] = 1;
        else if (rating > 260)
            s[4] = 1;
    }

    if (roll > 240) {
        type = 1;
    } else if (roll < 10) {
        if (type) {
            random = RNG(4);
            type = (u8)((random ? 255u : 0u) + 4);
        } else {
            type = 2;
        }
    } else {
        relative = 240 - roll;
        if (relative > 50) {
            if (type) {
                random = RNG(4);
                type = (u8)((random ? 255u : 0u) + 7);
            } else {
                type = 5;
            }
        } else {
            type = (u8)((type != 0) + (relative > 10 ? 8 : relative > 6 ? 10 : 12));
        }
    }
    if (cm_fn_006bba50(MATCH(player)) == 255) {
        ++B(player, 0xa);
        if (type == 1)
            ++B(player, 0xb);
    }
    side = B(player, 0x27);
    match = MATCH(player);
    cm_fn_006ce310((u8 *)match, (s8)side, s, s + 1, s + 6, s + 0x13, s + 7, 1);

    if (type != 1) {
        if (type >= 8 && type <= 13) {
            u32 target = D(0x70c028u, 4u * (type - 8u));
            u16 code;
            switch (target) {
            case 0x70ab66: code = 0x1fc6; break;
            case 0x70ab85: code = 0x1fc7; break;
            case 0x70aba1: code = 0x1fc8; break;
            case 0x70abbd: code = 0x1fc9; break;
            case 0x70abd9: code = 0x1fca; break;
            case 0x70abf5: code = 0x1fcb; break;
            default: __builtin_unreachable();
            }
            report_player(player, player, code);
        }
        if (type >= 12 && type <= 13) {
            if (s[3] && !s[5] && qualifies(other))
                report_player(player, other, 0x20d5);
            report_player(player, player, 0x211c);
            match = MATCH(player);
            side = B(player, 0x27);
            b = B(match, 0x8ea8);
            a = B(match, 0x8ea7);
            cm_fn_006cd770(match, a, b, 2, side, 1, 1, 0);
            if (qualifies(other)) {
                random = RNG(3);
                B(other, 0x2b) += (u8)random;
            }
            B(MATCH(player), 0x1cd) = 1;
        }
        return;
    }

    relative = rating + roll;
    roll = relative ? (s16)((100 * roll) / relative) : 0;
    if (roll <= 71) {
        if (s[4] && qualifies(other)) {
            s8 field = (s8)B(other, 0x17);
            W(other, 0x35) += 350;
            if (RNG(field * 20 + 50) == 0) {
                random = RNG(4);
                if ((u8)cm_fn_007172d0(other, random))
                    cm_fn_006eecb0(other, 0);
            }
            type = s[2];
        } else {
            type = s[2];
            if (type && qualifies(other)) {
                s8 field = (s8)B(other, 0x17);
                W(other, 0x35) += 600;
                if (RNG((field + 1) * 20) == 0) {
                    random = RNG(7);
                    if ((u8)cm_fn_007172d0(other, random))
                        cm_fn_006eecb0(other, 0);
                }
            }
        }
        if (roll <= 51) {
            random = RNG(3);
            a = B(other, 0x2b);
            W(other, 0x35) += 200;
            B(other, 0x2b) = a + (u8)random;
            if (type) {
                report_player(player, other, 0x2112);
                report_checks(player, other);
            } else {
                report_player(player, other, s[4] ? 0x2110 : 0x1fe5);
            }
            report_player(player, player, 0x211c);
            cm_fn_006f0630(other);
        } else if (roll <= 61) {
            if (type) {
                report_player(player, other, 0x2111);
                report_checks(player, other);
            } else {
                report_player(player, other, s[4] ? 0x210f : 0x1fe4);
            }
            side = B(player, 0x27);
            if (side == 1)
                B(MATCH(player), 0x8ea8) = 255;
            else if (side == 0)
                B(MATCH(player), 0x8ea8) = 12;
            match = MATCH(player);
            side = B(player, 0x27);
            B(match, 0x8eae) = side;
            D(MATCH(player), 0xf582) = 0;
            report_player(player, player, 0x211c);
            B(MATCH(player), 0x8eb2) = 3;
            report_side(player, 0x1f75);
        } else {
            if (type) {
                report_player(player, other, 0x2111);
                report_checks(player, other);
            } else {
                report_player(player, other, s[4] ? 0x210f : 0x1fe6);
            }
            report_player(player, player, 0x211c);
            W(other, 0x35) += 140;
            random = RNG(3);
            B(other, 0x2b) += (u8)random + 1;
            side = B(player, 0x27);
            match = MATCH(player);
            b = B(match, 0x8ea8);
            a = B(match, 0x8ea7);
            cm_fn_006cd770(match, a, b, 0, side == 0, 0, 1, 0);
            B(MATCH(player), 0x1cd) = 1;
        }
        return;
    }

    if (cm_fn_006bba50(MATCH(player)) == 255) {
        if ((u8)cm_fn_006d4250(MATCH(player)))
            B(MATCH(player), 0x1a8) = 1;
        a = B(player, 0xc);
        W(player, 0x35) += 137;
        ++W(player, 0x3d);
        ++W(player, 0x3f);
        ++W(player, 0x41);
        ++W(player, 0x43);
        ++W(player, 0x45);
        B(player, 0xc) = a + 1;
        if (qualifies(other)) {
            a = B(other, 0xf);
            u32 record = D(other, 0x69);
            B(other, 0xf) = a + 1;
            if (RNG((s8)B(record, 0x58) + 1) != 0 &&
                RNG((s8)B(D(other, 0x69), 0x5a) + 1) != 0) {
                u32 n = B(other, 0xf);
                a = (u8)RNG(n * n);
                b = B(player, 0xf);
                if ((s8)a < (s32)b)
                    a = b;
                B(other, 0x100) += a;
                cm_fn_006eecb0(other, 0);
            }
            W(other, 0x35) -= 500;
            a = s[3];
            u16 word = W(other, 0x35);
            if (a)
                W(other, 0x35) = word - 600;
        }
    }
    if (!s[3] && RNG(50) == 0 && !s[5] && qualifies(other))
        report_player(player, other, 0x20d6);
    report_player(player, player, 0x1fff);

    if (RNG(3) != 0 && (s8)cm_fn_006bba50(MATCH(player)) > -1)
        goto alternate;
    a = cm_fn_006bba50(MATCH(player));
    report_player(player, player, (s8)a > -1 ? 0x2115 : 0x2114);
    if (RNG(3) != 0 && (s8)cm_fn_006bba50(MATCH(player)) > -1)
        goto alternate;
    if (B(player, 0xc) == 3)
        report_player(player, player, B(player, 0x30) ? 0x2011 : 0x1fd5);
    if ((s8)cm_fn_006bba50(MATCH(player)) > -1) {
alternate:
        report_side(player, 0x20ed);
        a = cm_fn_006bba50(MATCH(player));
        cm_fn_006bac40(MATCH(player));
        side = B(player, 0x27);
        float factor = 1.45f;
        if (a == side) {
            match = MATCH(player);
            report(match, 0x20df, (u32)-1, side, 0);
            first = s[0];
            second = s[1];
            if ((s32)RNG((s8)second - (s8)first + 3) > 0)
                report_side(player, 0x20d9);
            factor = 3.0f;
        } else {
            first = s[0];
            second = s[1];
            if ((first == second || (s8)first - 1 == (s8)second) && !RNG(40))
                report_side(player, 0x20d9);
        }
        cm_fn_006bb8d0((void *)MATCH(player), (void *)player, factor);
        cm_fn_00716e10(player, 0);
        return;
    }

    if (B(player, 0x30) && B(player, 0xc) == 1) {
        u32 test = cm_fn_00717470(player, 0x21b6);
        match = MATCH(player);
        s16 count = (s16)W(player, 0x3d);
        side = B(player, 0x27);
        a = B(player, 0x2e);
        report(match, test ? 0x21b6 : 0x2010, a, side, (u32)(s32)count);
    } else {
        s16 count = (s16)W(player, 0x3d);
        u16 code = 0;
        if (count == 1) {
            code = 0x200f;
        } else {
            s16 second_count = (s16)W(player, 0x3f);
            if (second_count == 1) {
                count = 1;
                code = 0x200b;
            } else if (W(player, 0x43) == 1) {
                count = 1;
                code = 0x2012;
            } else if (second_count >= 10 && second_count % 10 == 0) {
                count = second_count;
                code = 0x200b;
            } else if (count == 50 || (count >= 100 && count % 100 == 0)) {
                code = 0x200a;
            } else {
                s16 third = (s16)W(player, 0x41);
                if (third != count && (third == 50 || (third >= 100 && third % 100 == 0))) {
                    count = third;
                    code = 0x200c;
                } else {
                    count = (s16)W(player, 0x43);
                    if (count != third && count >= 100 && count % 100 == 0) {
                        code = 0x200d;
                    } else {
                        count = (s16)W(player, 0x45);
                        if (count == 1 || (count >= 5 && count % 5 == 0))
                            code = 0x200e;
                    }
                }
            }
        }
        if (code) {
            if (code == 0x200b || code == 0x200c) {
                match = MATCH(player);
                side = B(player, 0x27);
                a = B(player, 0x2e);
            } else if (code == 0x200d) {
                a = B(player, 0x2e);
                match = MATCH(player);
                side = B(player, 0x27);
            } else {
                side = B(player, 0x27);
                if (code == 0x200a || code == 0x200e) {
                    match = MATCH(player);
                    a = B(player, 0x2e);
                } else {
                    a = B(player, 0x2e);
                    match = MATCH(player);
                }
            }
            report(match, code, a, side, (u32)(s32)count);
        }
    }
    if (s[5] && qualifies(other)) {
        s32 count = (s8)s[5];
        side = B(other, 0x27);
        match = MATCH(player);
        a = B(other, 0x2e);
        report(match, 0x1fe1, a, side, (u32)count);
    }
    ++s[0];
    match = MATCH(player);
    if (B(match, 0x1a8)) {
        side = B(player, 0x27);
        report(match, 0x1fd2, (u32)-1, side, 0);
        goto finish_score;
    }
    if (!s[7]) {
        b = s[1];
        relative = (s8)s[0] - (s8)b;
        scratch.words.integer = (s8)b;
        if (relative == 2) {
            time = (s16)W(match, 0x8ed0) / 11;
            if ((time >= 70 && W(match, 0x8ed4) == 990) || time >= 106) {
                side = B(player, 0x27);
                report(match, 0x1fd0, (u32)-1, side, 0);
                side = B(player, 0x27);
                match = MATCH(player);
                cm_fn_006bb950(match, side == 0, 0x3fc66666);
                goto finish_score;
            }
        }
        if (relative == 1 || s[6]) {
            time = (s16)W(match, 0x8ed0) / 11;
            if ((time >= 80 && W(match, 0x8ed4) == 990) || time >= 110) {
                side = B(player, 0x27);
                report(match, 0x1fd1, (u32)-1, side, 0);
                goto factor_145;
            }
        }
        if (s[0] == b && !s[6]) {
            time = (s16)W(match, 0x8ed0) / 11;
            if (time >= 70) {
                side = B(player, 0x27);
                s[2] = 255;
                s8 their_value = (s8)cm_fn_006cbbb0(match, SWAP_LOW((u32)time, side == 0));
                match = MATCH(player);
                side = B(player, 0x27);
                s8 our_value = (s8)cm_fn_006cbbb0(match, side);
                b = 255;
                if (our_value < their_value) {
                    side = B(player, 0x27);
                    match = MATCH(player);
                    b = B(match, 4 + (s8)side);
                }
                match = MATCH(player);
                time = (s16)W(match, 0x8ed0) / 11;
                u16 code = b == 255 ? 0x1fd6 : 0x1fd7;
                u32 factor = b == 255 ? 0x3faccccd : 0x3fb33333;
                int late = late_interval(time);
                if (late) {
                    code += 2;
                    factor = b == 255 ? 0x3fb9999a : 0x3fd33333;
                }
                side = B(player, 0x27);
                cm_fn_006bb950(match, late ? SWAP_LOW((u32)time, side == 0) : side == 0, factor);
                side = B(player, 0x27);
                match = MATCH(player);
                report(match, code, (u32)-1, side, (u32)(s32)(s8)b);
                goto finish_score;
            }
        }
        if (relative < 0 && relative > -3) {
            time = (s16)W(match, 0x8ed0) / 11;
            if (time >= 80 || (time >= 70 && s[0] == 1) ||
                (time >= 60 && s[0] == 1 && scratch.words.integer == 3)) {
                side = B(player, 0x27);
                report(match, late_interval(time) ? 0x1fdb : 0x1fda, (u32)-1, side, 0);
                goto finish_score;
            }
        }
    }
    if (s[6] && (s16)W(match, 0x8ed0) / 11 < 80) {
        side = B(player, 0x27);
        report(match, 0x1fdc, (u32)-1, side, 0);
factor_145:
        side = B(player, 0x27);
        match = MATCH(player);
        cm_fn_006bb950(match, side == 0, 0x3fb9999a);
    } else {
        side = B(player, 0x27);
        cm_fn_006bb950(match, side == 0, 0x3fa00000);
    }

finish_score:
    if (s[3] && !s[5] && qualifies(other))
        report_player(player, other, 0x20d5);
    cm_fn_006bb8d0((void *)MATCH(player), (void *)player, 0.1f);
    side = B(player, 0x27);
    match = MATCH(player);
    ++B(match, 0xf5bd + 54 * (s8)side);
    random = RNG(5);
    a = s[0];
    b = s[1];
    if ((s8)a - (s8)b > (s32)(random + 2)) {
        if (!RNG(7)) {
            match = MATCH(player);
            side = B(player, 0x27);
            if (side_record_is_eight(match, side)) {
                report(match, 0x2117, (u32)-1, side, 0);
                goto reset;
            }
        }
        b = s[1];
        a = s[0];
    }
    if (a == b || (s8)a - 1 == (s8)b || s[6]) {
        first = RNG((s16)W(MATCH(player), 0x8ed0) / 11);
        second = RNG(120);
        if ((s32)first > (s32)second) {
            match = MATCH(player);
            side = B(player, 0x27);
            if (side_record_is_eight(match, side))
                report(match, 0x2116, (u32)-1, side, 0);
        }
    }
reset:
    side = B(player, 0x27);
    B(MATCH(player), 0x8eae) = side == 0;
    D(MATCH(player), 0xf582) = 0;
    B(MATCH(player), 0x8eb2) = 8;
    B(MATCH(player), 0x1ca) = 0;
}
