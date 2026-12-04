#include "cmre.h"

/* boundaries — preferred-image VAs, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86
   line: cm_fn_00544410; detail: adjustment upper 24 bits are not modeled;
   evidence: 0x005a5e92–0x005a5e97 replaces CL and pushes ECX.
   line: cm_fn_005a74b0; detail: incidental ECX is not modeled;
   evidence: 0x005a5e47–0x005a5e4f loads the saved receiver before the call.
   line: R; detail: incoming EAX and EDX residue beyond the stack bound is not modeled;
   evidence: 0x005a5b01–0x005a5b0b and 0x005a5b52–0x005a5b5b push
   the same field through different registers, then discard one stack word. */

extern unsigned long long CM_THISCALL cm_fn_00417c10(void *, void *, u32);
extern u8 CM_THISCALL cm_fn_00418f60(u32, u32, u32);
extern void CM_THISCALL cm_fn_00419840(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32, u32, u32);
extern long long CM_CDECL cm_fn_00544410(u32, u32);
extern u32 CM_CDECL cm_fn_00547810(u32, u32);
extern void CM_CDECL cm_fn_00547af0(u32, u32, u32);
extern void CM_CDECL cm_fn_00547e70(u32, u32, u32);
extern void CM_FASTCALL cm_fn_0054a110(void *);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32, void *, u32);
extern u32 CM_THISCALL cm_fn_0054c770(u32, void *, u32);
extern void CM_THISCALL cm_fn_0056a100(u32, u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_005a69b0(u32, u32, u32, u32);
extern u32 CM_STDCALL cm_fn_005a74b0(u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u32, u32, u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(u32, u32, const void *, u32);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_007861e0(u32, void *, u32);
extern u32 CM_THISCALL cm_fn_00866f60(u32);
extern u32 CM_THISCALL cm_fn_008676d0(u32, u32);
extern u32 CM_THISCALL cm_fn_008676f0(u32);
extern void CM_THISCALL cm_fn_00867700(u32, u32, u32);
extern s32 CM_CDECL cm_fn_0090cfc0(s32);

#define D(a) CM_GLOBAL(volatile u32, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define B(a) CM_GLOBAL(volatile u8, (a))
#define S(a) ((s8)B(a))
#define H(a) ((s16)W(a))
#define L(off) (scratch + (off) - 0x10)
#define A(off) ((u32)L(off))
#define MODE (*(volatile u8 *)&mode)
#define LEVEL (*(volatile s8 *)&level)
#define STATE (*(volatile u8 *)&frame.state)
#define R(bound) cm_fn_0090cfc0(bound)

static void clamp_word(u32 addr)
{
    s32 value = H(addr);
    W(addr) = (u16)(value < 1 ? 1 : value > 10000 ? 10000 : value);
}

static void change_word(u32 table, int reload, u32 club, u32 offset, s32 delta)
{
    u32 index = D(club);
    if (reload)
        table = D(0xb67a44);
    u32 addr = D(table) + 73 * index + offset;
    W(addr) = (u16)(W(addr) + delta);
    index = D(club);
    addr = D(table) + 73 * index + offset;
    clamp_word(addr);
}

static void change_byte(u32 record, s32 delta)
{
    s32 value = S(record + 0x44) + (s8)(u8)delta;
    B(record + 0x44) = (u8)(value < -100 ? -100 : value > 100 ? 100 : value);
}

static int qualifies(u32 person, s32 minimum)
{
    u32 record = D(person + 0x61);
    if (!record || H(record + 0xb) <= 6750 || H(record + 0xd) <= minimum ||
        H(record + 5) <= 120)
        return 0;
    s32 age = S(person + 0x18);
    return age > 19 && age < 34;
}

void CM_THISCALL cm_fn_005a5980(u32 self, u32 person, volatile u32 level,
                               volatile u32 mode)
{
    volatile struct { u32 prev, handler, state; } frame;
    u32 buffer[0x134 / 4];
    u8 *scratch = (u8 *)buffer;
    u32 lookup, index, club, record, link, table, addr, base, result;
    s32 x, y, z;
    u8 accepted;
    unsigned long long copy_result;

    frame.state = ~0u;
    frame.handler = 0x0095935d;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_0054a110(L(0x46));
    frame.state = 0;
    B(A(0x1b)) = 1;
    B(A(0x14)) = 0;
    B(A(0x13)) = 0;
    if (!person || !D(person + 0x61))
        goto done;
    index = D(person);
    if ((s32)index >= (s32)D(0xae2364))
        goto done;
    lookup = cm_fn_004cf5a0(D(0xae1050), person);
    D(0xae1080) = lookup;
    if (!lookup)
        goto done;
    index = D(lookup + 4);
    club = D(0xae23b4) + 581 * index;
    D(A(0x30)) = club;
    if (!club)
        goto done;
    lookup = cm_fn_004cf5a0(D(0xae1050), person);
    D(0xae1080) = lookup;
    addr = 0;
    if (lookup) {
        index = D(lookup + 4);
        addr = D(0xae23b4) + 581 * index;
    }
    index = D(addr);
    D(A(0x28)) = index;
    record = cm_fn_004cf5f0(D(0xae1050), person, club);
    D(A(0x20)) = record;
    if (!record)
        goto done;
    u8 kind = MODE;
    if (kind <= 1 && cm_fn_00418f60(D(0xad9c6c), person, 0))
        MODE = 5;
    result = mode;
    lookup = level;
    accepted = cm_fn_005a69b0(self, person, lookup, result);
    B(A(0x27)) = accepted;
    if (!accepted)
        goto rejected;

    addr = club + 0xd7;
    D(A(0x30)) = 50;
    do {
        u32 other = D(addr);
        if (other && other != person) {
            u32 other_record = cm_fn_004cf5f0(D(0xae1050), other, club);
            if (other_record && (cm_fn_008676f0(other_record) & 2) &&
                R(S(person + 0x5b)))
                cm_fn_008676d0(other_record, 2);
            record = D(A(0x20));
        }
        result = D(A(0x30));
        addr += 4;
        D(A(0x30)) = --result;
    } while (result);
    x = S(person + 0x5b);
    kind = MODE;
    if (x > 2 && kind == 2)
        goto apply_mode;
    if (x > 4 && kind == 1)
        goto mode_one;
    if (x > 2 && kind == 3)
        goto apply_mode;
    if (!R(x))
        goto accepted_without_change;
    kind = MODE;

apply_mode:
    if (kind == 1) {
mode_one:
        y = LEVEL + 8;
        x = S(person + 0x5b);
        if (x < y && R(x)) {
            x = B(person + 0x5b);
            B(A(0x14)) = 1;
            B(person + 0x5b) = (u8)(x + 1);
        }
        link = D(person + 0x61);
        if (link) {
            result = D(A(0x20));
        }
        if (link && S(result + 0x44) < -25 && S(link + 0x44) < 10) {
            x = S(person + 0x5b);
            if (x < 10) {
                y = H(club + 0x80);
                if (H(link + 0xb) > y + 250 && (R(x) || B(A(0x14)))) {
                    link = D(person + 0x61);
                    result = D(A(0x20));
                    ++B(link + 0x44);
                    x = B(A(0x14));
                    B(result + 0x44) = 0;
                    B(A(0x14)) = (u8)(x | 2);
                }
            }
        }
    } else if (kind == 2) {
        y = LEVEL + 8;
        x = S(person + 0x5d);
        if (x < y && !R(x)) {
            x = B(person + 0x5d);
            B(A(0x14)) = 4;
            B(person + 0x5d) = (u8)(x + 1);
        }
    } else if (kind == 3) {
        link = D(person + 0x61);
        if (link) {
            y = LEVEL;
            x = S(link + 0x1c);
            if (x > 14 - y) {
                x = R(x);
                if (x > R(21)) {
                    link = D(person + 0x61);
                    B(A(0x14)) = 8;
                    --B(link + 0x1c);
                }
            }
        }
        y = LEVEL;
        x = S(person + 0x5d);
        if (x < y + 10 && !R(x)) {
            x = B(person + 0x5d);
            y = B(A(0x14));
            B(person + 0x5d) = (u8)(x + 1);
            B(A(0x14)) = (u8)(y | 4);
        }
    } else if (kind == 4) {
        y = LEVEL + 14;
        x = S(person + 0x58);
        if (x < y) {
            x = R(x);
            if (x < R(21)) {
                x = R(S(person + 0x5b));
                if (x > R(10)) {
                    x = B(person + 0x58);
                    B(A(0x14)) = 16;
                    B(person + 0x58) = (u8)(x + 1);
                }
            }
        }
        link = D(person + 0x61);
        if (link && S(link + 0x44) < y) {
            x = R(21);
            link = D(person + 0x61);
            if (S(link + 0x44) < x) {
                x = R(S(person + 0x5b));
                if (x > R(10)) {
                    link = D(person + 0x61);
                    ++B(link + 0x44);
                    B(A(0x14)) |= 2;
                }
            }
        }
        x = R(30);
        if (S(person + 0x5a) > x) {
            index = D(person);
            addr = D(0xae2d0c) + 79 * index + 10;
            x = B(addr);
            if (x > 12) {
                D(A(0x28)) = (u32)x;
                /* The original converts the x87 product at 0x005a5dd7. */
                B(addr) = (u8)(long long)((long double)(s32)D(A(0x28)) *
                                         CM_GLOBAL(const double, 0x968968));
                B(A(0x13)) = 1;
                goto report_change;
            }
        }
        x = R(10);
        if (S(person + 0x5a) < x) {
            index = D(person);
            base = D(0xae2d0c);
            if (B(base + 79 * index + 10) < 30) {
                addr = base + 79 * D(person) + 10;
                x = R(10);
                u8 previous = B(addr);
                B(A(0x13)) = 2;
                B(addr) = (u8)(previous + (u32)x + 1u);
            }
        }
    }

report_change:
    result = D(A(0x14));
    lookup = level;
    base = mode;
    cm_fn_005a74b0(person, base, 2, lookup, result);
    if (!B(A(0x13)) || !cm_fn_00600a50(club, 0, 1, 0, 0))
        goto send;
    link = D(club + 0xd3);
    if (!link)
        goto send;
    link = D(link + 0x69);
    if (!link)
        goto send;
    x = (s8)cm_fn_00544410(link, B(link + 0x19));
    x = R(x);
    if (x <= (s32)((u32)R(6) + 5))
        goto send;
    cm_fn_0054a110(L(0x59));
    link = D(club + 0xd3);
    index = D(person);
    STATE = 1;
    lookup = D(link);
    accepted = B(A(0x13));
    D(A(0x50)) = lookup;
    D(A(0x54)) = index;
    B(A(0x58)) = accepted;
    x = R(5);
    result = cm_fn_0054c5b0(0xae2c90, L(0x28), (u32)x + 2);
    STATE = 2;
    /* EDX is carried from 0x005a5f16 to 0x005a5f31, without assigning a meaning to it. */
    copy_result = cm_fn_00417c10(L(0x59), L(0x30), result);
    addr = D(self + 4);
    STATE = 1;
    cm_fn_0068d0d0(addr, (u32)(copy_result >> 32), L(0x50), 17);
    STATE = 0;
    goto send;

accepted_without_change:
    lookup = level;
    result = mode;
    cm_fn_005a74b0(person, result, 0, lookup, 0);
    cm_fn_00867700(record, 0x200, 0);
    if (qualifies(person, 3750)) {
        if (S(person + 0x57) > 15 && S(person + 0x5b) < 6 &&
            S(person + 0x59) < 6 && S(person + 0x5d) < 6 &&
            (cm_fn_008676f0(record) || D(record + 0x45)) &&
            S(record + 0x44) < -25 && cm_fn_00866f60(record) &&
            !R(S(person + 0x59) + 2))
            cm_fn_0056a100(D(0xae2a30), person, club, 4, 0);
    } else if ((B(record + 0x45) & 0x20) && !R(S(person + 0x5a)) &&
               S(person + 0x59) < 5) {
        x = S(person + 0x5d);
        if (!R((x + 5) * x))
            cm_fn_00419840(D(0xad9c6c), person, 0, 0);
    }
    goto send;

rejected:
    link = D(club + 0xbf);
    if (link)
        link = D(link + 0x69);
    B(A(0x13)) = link ? (u8)((S(link + 0x1d) >> 2) + 5) : 8;
    addr = D(self + 8) + index;
    x = S(addr);
    if (x < 100)
        B(addr) = (u8)(x + 1);
    addr = D(self + 8) + index;
    if (S(addr) < 0)
        B(addr) = 0;
    if (cm_fn_00600a50(club, 0, 1, 0, 0) && R(3)) {
        x = LEVEL;
        link = D(club + 0xcf);
        x = R(x + 1);
        B(link + 0x59) = (u8)(B(link + 0x59) - (u32)x);
        link = D(club + 0xcf);
        if (S(link + 0x59) < 1)
            B(link + 0x59) = 1;
    }
    table = D(0xb67a44);
    if (table) {
        u32 club_id = D(club);
        u32 stride = club_id * 73;
        x = H(D(table) + stride + 6);
        D(A(0x20)) = ((club_id * 9) & 0xffff0000u) | (u16)x;
        if (x < 4250) {
            base = D(self + 8);
            index = D(A(0x28));
            y = S(base + index);
            if (y > S(A(0x13))) {
                link = D(club + 0xbf);
                if (link)
                    link = D(link + 0x69);
                if (link && !MODE && y == S(A(0x13)) + 1) {
                    D(A(0x3a)) = club_id;
                    B(A(0x38)) = 1;
                    B(A(0x39)) = 8;
                    addr = D(table + 4);
                    if (addr) {
                        cm_fn_0068d0d0(addr, A(0x38), L(0x38), 6);
                        index = D(A(0x3a));
                        addr = D(table) + index * 73 + 2;
                        B(addr) |= 2;
                    }
                    cm_fn_0077bbe0(L(0x64), 0x1784, 0);
                    STATE = 3;
                    cm_fn_00785790(L(0x64), 0, 0);
                    cm_fn_007861e0(D(0xb7431c), L(0x64), club);
                    goto done;
                }
                x = link ? -100 * S(link + 0x14) : -500;
                addr = D(table) + stride + 6;
                W(addr) = (u16)(W(addr) + x);
                index = D(club);
                clamp_word(D(table) + 73 * index + 6);
                change_word(0, 1, club, 10, -250);
                change_word(0, 1, club, 12, -250);
                cm_fn_0077bbe0(L(0x64), 0x1784, 0);
                STATE = 5;
                cm_fn_00785790(L(0x64), 0, 0);
                cm_fn_007861e0(D(0xb7431c), L(0x64), club);
                goto done;
            }
            if ((s16)D(A(0x20)) >= 4250)
                goto decrease_small;
            index = D(A(0x28));
            base = D(self + 8);
            x = S(A(0x13));
            if (S(base + index) == x) {
                addr = D(table) + stride + 10;
                W(addr) = (u16)(W(addr) - 100);
                base = D(table);
                clamp_word(base + 73 * D(club) + 10);
                change_word(0, 1, club, 12, -100);
                cm_fn_0077bbe0(L(0x64), 0x1784, 0);
                STATE = 6;
                cm_fn_00785790(L(0x64), 0, 1);
                cm_fn_007861e0(D(0xb7431c), L(0x64), club);
                STATE = 0;
                goto after_table;
            }
        }
    }
decrease_small:
    change_word(table, 0, club, 10, -50);
    change_word(0, 1, club, 12, -50);

after_table:
    record = cm_fn_004cf5f0(D(0xae1050), person, club);
    if (!record)
        goto send;
    if (D(record + 0x45))
        goto large_change;
    link = D(person + 0x61);
    if (link) {
        addr = D(person + 0x39);
        x = H(link + 0xb);
        if (x > H(addr + 0x80))
            goto large_change;
    }
    lookup = level;
    result = mode;
    cm_fn_005a74b0(person, result, 0, lookup, 0);
    cm_fn_00867700(record, 0x200, 0);
    x = R(S(person + 0x59));
    change_byte(record, LEVEL * (x ? -5 : -15));
    goto check_qualification;

large_change:
    change_byte(record, LEVEL * -20);
    if (R(S(person + 0x59))) {
        lookup = level;
        result = mode;
        cm_fn_005a74b0(person, result, 0, lookup, 0);
        cm_fn_00867700(record, 0x200, 0);
        x = R(S(person + 0x59));
        change_byte(record, LEVEL * (x ? -5 : -15));
    } else {
        cm_fn_00867700(record, 0x200, 0);
        if (!R(S(person + 0x5b) / 2))
            cm_fn_00547e70(person, club, 1);
        if (!R(S(person + 0x5b) / 2))
            cm_fn_00547af0(person, D(club + 0xcf), 1);
        link = D(club + 0xbf);
        if (link && !R(S(link + 0x5d)))
            cm_fn_00547af0(D(club + 0xbf), person, 1);
        if (LEVEL == 1 && (R(S(person + 0x5b)) || R(2)))
            goto done;
        D(A(0x28)) = 50;
        D(A(0x20)) = club + 0xd7;
        do {
            u32 other = D(D(A(0x20)));
            if (!other)
                goto next_other;
            link = D(other + 0x61);
            if (!link || other == person)
                goto next_other;
            u32 person_record = D(person + 0x61);
            x = S(other + 0x59);
            y = H(link + 0xb);
            z = H(person_record + 0xb);
            if (y + 1250 < z)
                x = (s8)(u8)(x - (x > 5 ? 2 : 1));
            if (z > 3250 && z > H(D(A(0x30)) + 0x80) && x)
                x = (s8)(u8)(x - (x > 5 ? 2 : 1));
            if (cm_fn_00547810(person, other)) {
                if (x > 15 || !x)
                    goto affect_other;
                x = (s8)(u8)(x - (x > 5 ? 2 : 1));
            }
            if (x && R(x))
                goto next_other;
affect_other:
            club = D(A(0x30));
            link = cm_fn_004cf5f0(D(0xae1050), other, club);
            if (link)
                cm_fn_00867700(link, 0x400, 0);
            if (B(A(0x1b))) {
                lookup = level;
                result = mode;
                cm_fn_005a74b0(person, result, 1, lookup, 0);
                B(A(0x1b)) = 0;
            }
            if (!R(S(other + 0x5b)))
                cm_fn_00547af0(other, D(club + 0xcf), 1);
next_other:
            addr = D(A(0x20));
            result = D(A(0x28)) - 1;
            D(A(0x20)) = addr + 4;
            D(A(0x28)) = result;
        } while (result);
        club = D(A(0x30));
    }
    if ((B(record + 0x45) & 0x20) && !R(S(person + 0x5a)) && S(person + 0x59) < 10)
        cm_fn_00419840(D(0xad9c6c), person, 0, 0);

check_qualification:
    if (qualifies(person, 3250) && S(person + 0x57) > 10 &&
        S(person + 0x5b) < 10 && S(person + 0x59) < 10 && S(person + 0x5d) < 10 &&
        (cm_fn_008676f0(record) || D(record + 0x45)) &&
        S(record + 0x44) < -25 && cm_fn_00866f60(record) &&
        (!MODE || !R(S(person + 0x59))))
        cm_fn_0056a100(D(0xae2a30), person, club, 3, 1);

send:
    result = cm_fn_0054c770(0xae2c90, L(0x28), level);
    STATE = 7;
    cm_fn_00417c10(L(0x46), L(0x30), result);
    x = MODE;
    accepted = B(A(0x27));
    index = D(person);
    B(A(0x44)) = (u8)x;
    B(A(0x45)) = accepted;
    D(A(0x40)) = index;
    addr = D(self);
    STATE = 0;
    cm_fn_0068d0d0(addr, A(0x40), L(0x40), 14);
done:
    CM_FS(u32, 0) = frame.prev;
}
