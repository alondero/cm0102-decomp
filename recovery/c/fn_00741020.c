#include "cmre.h"

#define B(addr) CM_GLOBAL(volatile u8, addr)
#define W(addr) CM_GLOBAL(volatile u16, addr)
#define D(addr) CM_GLOBAL(volatile u32, addr)
#define F(addr) CM_GLOBAL(volatile double, addr)
#define SB(addr) ((s8)B(addr))
#define SW(addr) ((s16)W(addr))

extern long double CM_THISCALL cm_fn_004a2e10(u32 self, u32 club, u32 selector);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 person);
extern u32 CM_CDECL cm_fn_0053b900(u32 *club);
extern u32 CM_CDECL cm_fn_00544710(u32 person, u32 amount, u32 selector);
extern u32 CM_CDECL cm_fn_00547790(u32 person, u32 club);
extern u32 CM_CDECL cm_fn_005477d0(u32 person, u32 club);
extern u32 CM_CDECL cm_fn_00547810(u32 person, u32 object);
extern u32 CM_CDECL cm_fn_00547840(u32 person, u32 object);
extern void CM_CDECL cm_fn_00547af0(u32 person, u32 value, u32 selector);
extern u32 CM_CDECL cm_fn_00547c50(u32 person, u32 value);
extern void CM_THISCALL cm_fn_0056a100(u32 self, u32 person, u32 club, u32 selector, u32 flag);
/* CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Preferred-image VA 0x00741294 sets ECX to self after three stack arguments.
   VAs 0x00741b84 and 0x00741c18 do so after five arguments; VAs 0x00741bb6
   and 0x00741c86 do so after six. No caller stack cleanup follows those calls. */
extern void CM_THISCALL cm_fn_0072bbf0(u32 self, u32 person, u32 club, u32 code);
extern void CM_THISCALL cm_fn_00736c00(u32 self, u32 club, u32 code, u32 flags, u32 value, u32 sub, u32 unused, u32 person);
extern u32 CM_THISCALL cm_fn_00738340(u32 self, u32 club, u32 person, u32 code, u32 amount, u32 sub);
extern u32 CM_THISCALL cm_fn_007386f0(u32 self, u32 club, u32 person, u32 code, u32 amount, u32 sub, u32 unused);
extern u32 CM_THISCALL cm_fn_00866f60(volatile u32 *self);
extern u32 CM_THISCALL cm_fn_00867560(u32 self, u32 flag);
extern u32 CM_THISCALL cm_fn_008676d0(u32 self, u32 mask);
extern u32 CM_THISCALL cm_fn_008676f0(volatile u8 *self);
extern void CM_THISCALL cm_fn_00867700(u32 self, u32 mask, u32 flags);
/* CM0102 3.9.68, SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   At preferred-image VAs 0x00741438–0x00741444 the caller pushes one bound,
   removes that one word after the call, and compares the full EAX result.
   The callee reads the stack bound at VA 0x0090cfc2. */
extern s32 CM_CDECL cm_fn_0090cfc0(u32 bound);

static s32 roll(u32 bound)
{
    return cm_fn_0090cfc0(bound);
}

static void adjust_word(u32 club, u32 offset, s32 amount)
{
    u32 id = D(club);
    u32 table = D(0x00b67a44);
    u32 addr = id * 73u + D(table) + offset;
    s16 n;
    W(addr) = (u16)(W(addr) + amount);
    id = D(club);
    addr = id * 73u + D(table) + offset;
    n = SW(addr);
    W(addr) = n < 1 ? 1 : n > 10000 ? 10000 : (u16)n;
}

static void set_flags(u32 record, u32 person)
{
    s32 result = roll(SB(person + 0x5a));
    cm_fn_00867700(record, 8, 0);
    if (result == 0)
        cm_fn_00867700(record, 0x2000, 0);
}

static u32 roster_amount(u32 bound)
{
    u32 a = (u32)roll(bound);
    u32 b = (u32)roll(bound);
    return (a & 0xffffff00u) | (u8)(a - b);
}

void CM_THISCALL cm_fn_00741020(u32 self, volatile u32 person_home,
                               volatile u32 club_home, volatile u32 code_home,
                               volatile u32 sub_home)
{
    u32 club = club_home;
    u32 person, object, other = 0, profile, code, sub;
    s8 age, v;
    s32 r;
    volatile double factor = 0.5;
    volatile union { float f; u32 bits; } value;

    if (!club) return;
    person = person_home;
    if (!person) return;
    object = D(club + 0xcf);
    if (!object || !D(object + 0x69)) return;
    club_home = cm_fn_004cf5a0(D(0x00ae1050), person);
    if (!club_home) return;
    if (!cm_fn_0053b900((u32 *)club)) {
        u32 p = D(club + 0x57);
        u32 id;
        if (!p) return;
        id = D(p);
        if (!D(D(0x00adadfc) + id * 4u)) return;
    }
    if (!cm_fn_0053b900((u32 *)club)) {
        u32 p = D(club + 0x57);
        u32 table = D(0x00adadfc);
        u32 id = D(p);
        other = D(D(table + id * 4u) + 8);
        if (!other) return;
    }
    person = person_home;
    age = SB(person + 0x18);
    profile = D(club + 0xbf);
    if (profile) {
        long double t = (s32)SB(profile + 0x57) - 10;
        t *= F(0x00967888);
        t += F(0x00967890);
        factor = (double)t;
    }
    value.f = other ? (float)cm_fn_004a2e10(other, club, 3) : 0.0f;
    code = code_home;

    if ((u16)code == 0x25) {
        switch (B((u32)&sub_home)) {
        case 3:
            adjust_word(club, 8, -100);
            adjust_word(club, 6, -50);
            return;
        case 2:
            person = person_home;
            club_home = cm_fn_004cf5a0(D(0x00ae1050), person);
            adjust_word(club, 8, cm_fn_00547790(person, club) ? -50 : 200);
            person = person_home;
            v = SB(person + 0x5b);
            if (v > 10 && v > roll(20)) {
                cm_fn_0072bbf0(self, person, club, 0x25);
                return;
            }
            if (v >= 6) return;
            if (club_home) {
                r = roll(SB(person + 0x5a));
                if (r < roll(10)) {
                    cm_fn_00867560(club_home, 0x800);
                    goto adjust_person;
                }
            }
            v = SB(person + 0x5a);
            if (v < 20 && !roll(v)) ++B(person + 0x5a);
            v = SB(person + 0x58);
            if (v < 20 && !roll(v)) ++B(person + 0x58);
            profile = D(person + 0x61);
            v = SB(profile + 0x44);
            if (v < 20 && !roll(v)) ++B(D(person + 0x61) + 0x44);
        adjust_person:
            cm_fn_00544710(person, (u32)-10, 1);
            other = club_home;
            if (!cm_fn_00866f60((volatile u32 *)other)) return;
            v = SB(person + 0x59);
            if (v > 1) {
                r = roll(v);
                if (r < roll(25)) --B(person + 0x59);
            }
            if (!roll(SB(person + 0x59))) {
                cm_fn_00547af0(person, object, 1);
                set_flags(other, person);
            }
            return;
        case 1:
            person = person_home;
            adjust_word(club, 8, cm_fn_00547790(person, club) ? 200 : -50);
            v = SB(person + 0x5b);
            if (v < 10 && roll(v) < 5) {
                v = SB(person + 0x5b);
                if (v > 1 && roll(v)) --B(person + 0x5b);
                v = SB(person + 0x5d);
                if (v > 1 && roll(v)) --B(person + 0x5d);
            }
            cm_fn_00544710(person, 10, 1);
            if (roll(SB(person + 0x5d)) && cm_fn_00547840(person, object))
                cm_fn_00547c50(person, object);
            if (roll(SB(person + 0x5a))) {
                other = club_home;
                if (cm_fn_008676f0((volatile u8 *)other) & 0x800u)
                    cm_fn_008676d0(other, 0x800);
            }
            return;
        default:
            return;
        }
    }

    if ((u16)code == 0x1f) {
        u32 slot = club + 0xd7;
        u32 count;
        sub = B((u32)&sub_home);
        if (sub == 1) {
            code_home = 50;
            sub_home = slot;
        } else if (sub == 2) {
            sub_home = 50;
        }
        for (count = 50; count; ) {
            u32 item, amount;
            if (sub == 1) slot = sub_home;
            item = D(slot);
            person = person_home;
            if (item == person) {
                if (sub == 1 || sub == 2) {
                    if (cm_fn_00547790(person, club)) {
                        adjust_word(club, 8, sub == 1 ? 200 : -500);
                        adjust_word(club, 6, sub == 1 ? 100 : -200);
                    } else if (cm_fn_005477d0(person, club)) {
                        adjust_word(club, 8, sub == 1 ? -100 : 500);
                        adjust_word(club, 6, sub == 1 ? -100 : 200);
                    }
                    if (cm_fn_00547810(person, D(club + 0xbf)))
                        adjust_word(club, 6, sub == 1 ? 250 : -500);
                    else if (cm_fn_00547840(person, D(club + 0xbf)))
                        adjust_word(club, 6, sub == 1 ? -250 : 200);
                    other = club_home;
                    r = (s32)cm_fn_00866f60((volatile u32 *)other);
                    if ((r != 0) == (sub == 1)) {
                        cm_fn_00544710(person, (u32)-10, 1);
                        r = roll(SB(person + 0x59));
                        if (r < roll(25)) {
                            v = SB(person + 0x59);
                            if (v > 1 && !roll(v)) --B(person + 0x59);
                            cm_fn_00547af0(person, object, 1);
                            if (sub == 1) set_flags(other, person);
                        }
                    } else {
                        cm_fn_00544710(person, 10, 1);
                    }
                } else {
                    amount = roster_amount(8);
                    cm_fn_00544710(item, amount, 1);
                }
            } else if (item && D(item + 0x61) && (s32)D(item) < (s32)D(0x00ae2364)) {
                if (sub == 1) {
                    person = person_home;
                    if (cm_fn_00547810(person, item))
                        amount = 10;
                    else if (cm_fn_00547840(person, item))
                        amount = (u32)-5;
                    else
                        amount = roster_amount(5);
                    cm_fn_00544710(item, amount, 1);
                } else if (sub == 2) {
                    person = person_home;
                    if (cm_fn_00547810(person, item)) {
                        u32 half = (u32)(SB(item + 0x5b) / 2);
                        cm_fn_00544710(item, (half & 0xffffff00u) | (u8)(half - 15), 1);
                    } else if (cm_fn_00547840(person, item)) {
                        cm_fn_00544710(item, 10, 1);
                    } else {
                        r = roll(SB(item + 0x57));
                        if (r > roll(20)) {
                            r = roll(SB(item + 0x5b));
                            if (r < roll(20)) cm_fn_00544710(item, (u32)-5, 1);
                        }
                    }
                } else {
                    amount = roster_amount(5);
                    cm_fn_00544710(item, amount, 1);
                }
            }
            if (sub == 1) {
                slot = sub_home;
                count = code_home - 1u;
                sub_home = slot + 4u;
                code_home = count;
            } else {
                slot += 4u;
                if (sub == 2) {
                    count = sub_home - 1u;
                    sub_home = count;
                } else {
                    --count;
                }
            }
        }
        return;
    }

    sub = sub_home;
    if ((u16)code == 0x20) {
        u32 amount;
        if ((u8)sub == 2) {
            person = person_home;
            if (cm_fn_005477d0(person, club))
                cm_fn_00738340(self, club, person, 0x20, 3000, sub);
            if (cm_fn_00547840(person, D(club + 0xbf))) {
                long double t = (long double)factor * F(0x0096d200);
                amount = (u32)(long long)t; /* Truncation via __ftol at VA 0x00741bac. */
                cm_fn_007386f0(self, club, person, 0x20, amount, sub, 0);
            }
            cm_fn_00736c00(self, club, 0x20, 0x80, value.bits, sub, 0, person);
        } else if ((u8)sub == 1) {
            person = person_home;
            if (cm_fn_00547790(person, club))
                amount = 500;
            else
                amount = cm_fn_005477d0(person, club) ? (u32)-1500 : (u32)-500;
            cm_fn_00738340(self, club, person, 0x20, amount, sub);
            if (cm_fn_00547810(person, D(club + 0xbf))) {
                long double t = (long double)factor * F(0x00968908);
                t -= F(0x009688f8);
                amount = (u32)(long long)t; /* Truncation via __ftol at VA 0x00741c46. */
            } else if (cm_fn_00547840(person, D(club + 0xbf))) {
                long double t = (long double)factor * F(0x0096d7f8);
                t -= F(0x009688f8);
                amount = (u32)(long long)t; /* Truncation via __ftol at VA 0x00741c75. */
            } else {
                amount = (u32)-2000;
            }
            cm_fn_007386f0(self, club, person, 0x20, amount, sub, 0);
            cm_fn_00736c00(self, club, 0x20, 0x100, value.bits, sub, 0, person);
        }
        return;
    }

    if ((u8)sub == 1 || (u8)sub == 3) {
        cm_fn_00736c00(self, club, code, (u8)sub == 1 ? 0x500 : 0x404,
                       value.bits, sub, 0, person_home);
        return;
    }
    if ((u8)sub != 2) return;

    if ((u32)(s16)code <= 0x23u) {
        u32 index = B(0x00741f20u + (u16)code);
        u32 target = D(0x00741f14u + index * 4u);
        if (target == 0x00741d07u || target == 0x00741dfau) {
            int narrow = target == 0x00741d07u;
            person = person_home;
            profile = D(person + 0x61);
            if (!profile || SW(profile + 0xb) <= 0x1a5e) goto notify;
            if (SW(profile + 0xd) <= 0xea6 &&
                (narrow || B(club_home + 0x3d) != 0x64)) goto notify;
            if (SW(profile + 5) <= 0x78 || age <= 19 || age >= 34) goto notify;
            person = person_home;
            if (SB(person + 0x57) <= 10) goto notify;
            if (SB(person + 0x5b) >= (narrow ? 6 : 10)) goto notify;
            if (narrow && SB(person + 0x5a) <= 10) goto notify;
            if (narrow ? (SB(person + 0x59) >= 6 && SB(person + 0x5d) >= 6)
                       : (SB(person + 0x59) >= 6 || SB(person + 0x5d) >= 10))
                goto notify;
            other = club_home;
            if (!cm_fn_008676f0((volatile u8 *)other) && !D(other + 0x45)) goto notify;
            if (SB(other + 0x44) >= -25) goto notify;
            if (!cm_fn_00866f60((volatile u32 *)(narrow ? club_home : other))) goto notify;
            person = person_home;
            if (!roll(SB(person + 0x59))) {
                u32 flag = roll(4) == 0;
                if (narrow) person = person_home;
                cm_fn_0056a100(D(0x00ae2a30), person, club, 4, flag);
            }
        }
    }
notify:
    person = person_home;
    sub = sub_home;
    cm_fn_00736c00(self, club, code, 0x480, value.bits, sub, 0, person);
}
