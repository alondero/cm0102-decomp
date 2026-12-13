#include "cmre.h"

#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define D(a) CM_GLOBAL(volatile u32, (a))

extern void CM_THISCALL cm_fn_00417c10(u32 self, u32 result, u32 source);
extern u32 CM_THISCALL cm_fn_004d64e0(u32 self, u32 person, u32 club);
extern u32 CM_THISCALL cm_fn_004dade0(u32 self, u32 person, u32 club);
extern u32 CM_CDECL cm_fn_0053b9a0(u32 club, u32 role, u32 person);
extern u32 CM_CDECL cm_fn_0053bd10(u32 club, u32 person, u32 role, u32 date, u32 update, u32 force);
extern u32 CM_CDECL cm_fn_0053c190(u32 club, u32 person, u32 date, u32 detach, u32 players_only);
extern u32 CM_CDECL cm_fn_0053c590(u32 club, u32 mode, u32 filter);
extern u32 CM_CDECL cm_fn_0053d740(u32 person, u32 arg2);
extern u32 CM_CDECL cm_fn_00540980(u32 person, u32 flags);
extern u32 CM_CDECL cm_fn_00544710(u32 person, u32 arg2, u32 arg3);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32 self, u32 result, u32 days);
extern u32 CM_THISCALL cm_fn_0054c770(u32 self, u32 result, u32 arg);
extern u32 CM_THISCALL cm_fn_0054cab0(u32 self, u32 result, u32 arg);
extern u32 CM_THISCALL cm_fn_0054cdb0(u32 self, u32 date_lo, u32 date_hi);
extern u32 CM_FASTCALL cm_fn_00598370(u32 self);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 club);
extern void CM_CDECL cm_fn_005e8290(u32 title, u32 text, u32 flags);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u32 flag, u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_007f7270(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_00866ee0(u32 self, u32 person, u32 club);
extern u32 CM_THISCALL cm_fn_008b2880(u32 self, u32 club, u32 arg);
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_0090cfc0(u32 entry_eax, u32 entry_edx, u32 bound);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern void CM_THISCALL cm_fn_0090d860(u32 self, u32 record, u32 unused_argument);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 path, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_00945667(u32 base, u32 size);

static u32 candidate_club(u32 contract)
{
    u32 id = D(contract + 4);
    return D(0x00ae23b4) + id * 0x245u;
}

static void refresh_club(u32 contract)
{
    u32 club = candidate_club(contract);
    u32 item = cm_fn_005a0590(D(0x00ae2a38), club);
    if (item != 0)
        cm_fn_00598370(item);
}

static void report_error(u32 first, u32 second, u32 line)
{
    u32 text;
    cm_fn_00944cff(0x009a8190, 0, 0, first, second);
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, first, second, line);
    cm_fn_005e8290(0x009870e0, 0x00ae24d0, 0);
    D(0x00b67a34) = 0;
}

static void set_field_3d(u32 contract, u32 table, u32 first_target)
{
    u32 index = (B(contract + 0x4f) >> 4) - 1u;
    u32 target;
    if (index > 7)
        return;
    target = D(table + index * 4);
    if (target == first_target)
        B(contract + 0x3d) = 0x4b;
    else if (target == first_target + 6)
        B(contract + 0x3d) = 0x32;
    else if (target == first_target + 12)
        B(contract + 0x3d) = 0x28;
    else if (target == first_target + 18)
        B(contract + 0x3d) = 0;
}

static u8 merge(u8 old, u8 value, u8 mask)
{
    return (old & (u8)~mask) | (value & mask);
}

static void copy_contract(u32 dest, u32 src, u32 temp)
{
    u8 old, value;
    for (u32 off = 0; off < 0x1c; off += 4)
        D(dest + off) = D(src + off);
    for (u32 off = 0x1c; off < 0x21; ++off)
        B(dest + off) = B(src + off);
    D(dest + 0x21) = D(src + 0x21);
    cm_fn_00417c10(dest + 0x25, temp, src + 0x25);
    cm_fn_00417c10(dest + 0x2d, temp, src + 0x2d);
    value = B(src + 0x35);
    old = B(dest + 0x35);
    old = merge(old, value, 0x3f);
    B(dest + 0x35) = old;
    old = merge(old, B(src + 0x35), 0x40);
    B(dest + 0x35) = old;
    B(dest + 0x35) = merge(old, B(src + 0x35), 0x80);
    D(dest + 0x36) = D(src + 0x36);
    B(dest + 0x3a) = B(src + 0x3a);
    W(dest + 0x3b) = W(src + 0x3b);
    B(dest + 0x3d) = B(src + 0x3d);
    B(dest + 0x3e) = B(src + 0x3e);
    B(dest + 0x3f) = B(src + 0x3f);
    D(dest + 0x40) = D(src + 0x40);
    B(dest + 0x44) = B(src + 0x44);
    D(dest + 0x45) = D(src + 0x45);
    B(dest + 0x49) = B(src + 0x49);
    D(dest + 0x4a) = D(src + 0x4a);
    value = B(src + 0x4e);
    old = B(dest + 0x4f);
    B(dest + 0x4e) = value;
    old = merge(old, B(src + 0x4f), 0xf);
    B(dest + 0x4f) = old;
    value = B(src + 0x4f);
    B(dest + 0x4f) = merge(value, old, 0xf);
}

u32 CM_THISCALL cm_fn_004cf720(u32 self, u32 contract, volatile u32 role_home)
{
    u32 scratch[0x218 / 4];
    u32 temp = (u32)scratch;
    u32 club_base = D(0x00ae23b4);
    u32 club_id = D(contract + 4);
    u32 club = club_base + club_id * 0x245u;
    u32 id = D(contract);
    u32 person = D(0x00ae23bc) + id * 0x6eu;
    u32 employer = D(person + 0x39);
    u32 role, date_lo, date_hi, date, index, base, dest;
    u16 left, right;

    if (employer == 0 && (B(contract + 0x35) & 0x3f) != 5
        && cm_fn_0053bd10(club, person, role_home, 0x00ae2c90, 1, 0) == 0)
        return 0;
    role = role_home;
    if ((u8)role != B(person + 0x3d) && (B(contract + 0x35) & 0x3f) != 5
        && cm_fn_0053b9a0(D(person + 0x39), role, person) == 0) {
        cm_fn_004d64e0(self, person, D(person + 0x39));
        return 0;
    }
    employer = D(person + 0x39);
    if (employer != 0 && cm_fn_00600a50(employer, 1, 1, 0, 0) != 0) {
        u32 arg = D(D(person + 0x39) + 0xcf);
        cm_fn_007f7270(D(0x00b74448), arg);
        employer = D(person + 0x39);
        cm_fn_008b2880(D(0x00de1f44), employer, 0);
    }
    if ((B(contract + 0x35) & 0x3f) == 5) {
        if ((s8)cm_fn_0053c590(club, 0, 0) + 1 > 0x32) {
            cm_fn_004dade0(self, person, club);
            return 0;
        }
        u32 record = candidate_club(contract);
        cm_fn_0090d860(D(0x00de2f70), record, 0);
        cm_fn_0053bd10(candidate_club(contract), person, 0xb, 0x00ae2c90, 1, 0);
        date_hi = D(contract + 0x29);
        date_lo = D(contract + 0x25);
        date = cm_fn_0054cdb0(contract + 0x2d, date_lo, date_hi);
        date = cm_fn_0054c5b0(0x00ae2c90, temp + 8, date);
        cm_fn_00417c10(contract + 0x2d, temp, date);
        B(contract + 0x4f) = (B(contract + 0x4f) & 0xf) | 0x80;
        cm_fn_00417c10(contract + 0x25, temp, 0x00ae2c90);
        cm_fn_00540980(person, 1);
    }

    date_lo = D(contract + 0x25);
    date_hi = D(contract + 0x29);
    D(temp + 8) = date_lo;
    left = W(temp + 0xa);
    D(temp + 0xc) = date_hi;
    right = W(contract + 0x2f);
    int adjust_date = left > right;
    if (left == right) {
        s16 day = (s16)W(temp + 8);
        adjust_date = day >= (s16)W(contract + 0x2d);
    }
    if (adjust_date) {
        date = cm_fn_0054c770(contract + 0x25, temp, 4);
        cm_fn_00417c10(contract + 0x2d, temp + 8, date);
    }
    cm_fn_00417c10(person + 0x46, temp, contract + 0x2d);

    id = D(contract);
    base = D(0x00ae2d0c);
    index = D(base + id * 0x4fu);
    if ((s32)index >= 0) {
        u32 offset = index * 0x50u;
        u32 existing = D(self) + offset;
        club_id = D(contract + 4);
        if (D(existing + 4) == club_id) {
            u8 old, value, flags;
            B(contract + 0x3a) = B(existing + 0x3a);
            B(contract + 0x3d) = B(D(self) + offset + 0x3d);
            B(contract + 0x3e) = B(D(self) + offset + 0x3e);
            B(contract + 0x3f) = B(D(self) + offset + 0x3f);
            B(contract + 0x44) = B(D(self) + offset + 0x44);
            D(contract + 0x45) = D(D(self) + offset + 0x45);
            value = B(D(self) + offset + 0x4e);
            old = B(contract + 0x4f);
            B(contract + 0x4e) = value;
            value = B(D(self) + offset + 0x4f);
            B(contract + 0x49) = 0;
            D(contract + 0x4a) = 0xffffffffu;
            flags = B(contract + 0x35);
            B(contract + 0x4f) = merge(old, value, 0xf);
            B(contract + 0x35) = merge(flags, B(D(self) + offset + 0x35), 0x40);
            W(contract + 0x3b) = W(D(self) + offset + 0x3b);
            u32 country = D(club + 0x53);
            if (country != 0) {
                u32 country_id = D(country);
                if (country_id == D(0x009cf434) && cm_fn_0053d740(person, 0) == 0) {
                    date = cm_fn_0054cab0(0x00ae2c90, temp, 100);
                    date_lo = D(date);
                    date_hi = D(date + 4);
                    right = W(person + 0x40);
                    D(temp + 8) = date_lo;
                    D(temp + 0xc) = date_hi;
                    left = W(temp + 0xa);
                    if (left > right || (left == right && (s16)date_lo > (s16)W(person + 0x3e))) {
                        country = D(person + 0x1a);
                        u32 is_local = 0;
                        if (country != 0) {
                            country = D(country);
                            is_local = country == D(0x009cf260);
                        }
                        if (is_local || (u32)cm_fn_0090cfc0(country, (date_hi & 0xffff0000u) | left, 3) == 0) {
                            country_id = D(0x009cf434);
                            D(person + 0x1e) = D(0x00ae23a8) + country_id * 0x122u;
                        }
                    }
                }
            }
        } else {
            set_field_3d(contract, 0x004d0178, 0x004cfadf);
            D(contract + 0x4a) = 0xffffffffu;
            B(contract + 0x49) = 0;
            cm_fn_00866ee0(contract, person, D(0x00ae23b4) + club_id * 0x245u);
            W(contract + 0x3b) = 0;
        }
        dest = D(self) + offset;
        copy_contract(dest, contract, temp);
    } else {
        u32 count = D(self + 8);
        base = D(self);
        dest = base;
        for (index = 0; (s32)index < (s32)count; ++index, dest += 0x50) {
            if (D(dest) == 0xffffffffu) {
                set_field_3d(contract, 0x004d0198, 0x004cfc90);
                club_id = D(contract + 4);
                B(contract + 0x49) = 0;
                D(contract + 0x4a) = 0xffffffffu;
                cm_fn_00866ee0(contract, person, D(0x00ae23b4) + club_id * 0x245u);
                copy_contract(dest, contract, temp);
                id = D(dest);
                D(D(0x00ae2d0c) + id * 0x4fu) = index;
                refresh_club(contract);
                return 1;
            }
        }
        u32 capacity = D(self + 4);
        if ((s32)count >= (s32)capacity) {
            capacity += 100;
            D(self + 4) = capacity;
            if (base != 0)
                base = (u32)cm_fn_00945667(base, capacity * 0x50u);
            else
                base = (u32)cm_fn_00944e46(capacity * 0x50u);
            D(self) = base;
            if (base == 0)
                report_error(temp + 0x118, temp + 0x18, 0x1637);
        }
        set_field_3d(contract, 0x004d01b8, 0x004cfeb9);
        club_id = D(contract + 4);
        B(contract + 0x49) = 0;
        D(contract + 0x4a) = 0xffffffffu;
        cm_fn_00866ee0(contract, person, D(0x00ae23b4) + club_id * 0x245u);
        id = D(contract);
        W(contract + 0x3b) = 0;
        count = D(self + 8);
        D(D(0x00ae2d0c) + id * 0x4fu) = count;
        count = D(self + 8);
        dest = D(self) + count * 0x50u;
        D(self + 8) = count + 1;
        copy_contract(dest, contract, temp);
    }

    D(person + 0x4e) = D(contract + 0xc);
    if ((B(contract + 0x35) & 0x3f) == 2 && D(person + 0x61) != 0)
        cm_fn_00544710(person, 0x14, 0);
    refresh_club(contract);
    u8 role_byte = *(volatile u8 *)&role_home;
    if (role_byte == B(person + 0x3d))
        return 1;
    if (cm_fn_0053c190(D(person + 0x39), person, 0, 1, 0) == 0) {
        report_error(temp + 0x18, temp + 0x118, 0x1672);
        return 0;
    }
    club_id = D(contract + 4);
    role = role_home;
    club = D(0x00ae23b4) + club_id * 0x245u;
    if (cm_fn_0053bd10(club, person, role, person + 0x3e, 1, 0) != 0)
        return 1;
    report_error(temp + 0x18, temp + 0x118, 0x167a);
    return 0;
}
