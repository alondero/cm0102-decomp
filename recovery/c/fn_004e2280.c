#include "cmre.h"

extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *, u32);
extern unsigned long long CM_THISCALL cm_fn_0043f4e0(u32, u32);
extern unsigned long long CM_THISCALL cm_fn_0043f580(u32, u32);
extern u32 CM_CDECL cm_fn_00441c10(u32, u32, u32, u32, u32);
extern u32 CM_STDCALL cm_fn_004cb990(u32, u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32, u32);
extern u32 CM_THISCALL cm_fn_004d0c20(u32, u32);
extern u32 CM_FASTCALL cm_fn_0054cfb0(u32);
extern u32 CM_CDECL cm_fn_0054d210(u32);
extern u32 CM_THISCALL cm_fn_005968d0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00597db0(u32, u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32, u32);
extern void CM_CDECL cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_005fd930(u32, u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00800580(u32, u32, u32);
extern void CM_THISCALL cm_fn_00801350(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00801c70(u32, u32, u32);
extern void CM_THISCALL cm_fn_00801fc0(u32, u32, u32);
extern void CM_THISCALL cm_fn_00802d00(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0085e750(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_0085fc50(u32, u32, u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00867b70(u32);
extern void CM_THISCALL cm_fn_00867c50(u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void CM_CDECL cm_fn_00945934(u32);

#define D(a) CM_GLOBAL(volatile u32, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define B(a) CM_GLOBAL(volatile u8, (a))
#define GET(f) cm_fn_007ff010(0xb74450, (f))
#define PUT(f, v) cm_fn_007ff270(0xb74450, (f), (v), 0)
#define SET(f, v) cm_fn_00800580(0xb74450, (f), (v))
#define STYLE(f, v) cm_fn_00801350(0xb74450, (f), (v))
#define ACTION(f, v) cm_fn_00801fc0(0xb74450, (f), (v))
#define TEXT(f) cm_fn_00801c70(0xb74450, (f), 0xde1f64)

static void format_number(u32 value_address)
{
    unsigned long long value = cm_fn_0043f460((const int *)value_address, 6);
    u32 remaining = 0xffffffffu;
    u32 cursor = 0xde1f64;
    cm_fn_00441c10(0xde1f64, 200, (u32)value, (u32)(value >> 32), 6);
    do {
        --remaining;
    } while (B(cursor++) != 0 && remaining != 0);
    if (~remaining - 1u > 8) {
        value = cm_fn_0043f460((const int *)value_address, 5);
        cm_fn_00441c10(0xde1f64, 200, (u32)value, (u32)(value >> 32), 5);
    }
}

static void format_date(u8 month, u32 year)
{
    u32 name = cm_fn_0054d210(month);
    cm_fn_0066f4e0(0xde1f64, 0x9b0288, name, year);
}

u32 CM_CDECL cm_fn_004e2280(s16 index)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    union {
        u32 align;
        u8 bytes[0x234];
    } local;
#define SLOT(offset) D((u32)local.bytes + (offset) - 0x10u)
#define ADDRESS(offset) ((u32)local.bytes + (offset) - 0x10u)
    u32 contract, other, field, limit, row, country, source, command, target;
    u32 year, first_year, action, person, p, result = 0xfffffff5u;
    s8 month, first_month;
    u8 flags;
    long long amount, threshold;

    frame.state = 0xffffffffu;
    frame.handler = 0x957242;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    p = D(0xb63c98);
    SLOT(0x24) = 0xffffffffu;
    contract = cm_fn_005fd930(p, 0);
    if (contract == 0) {
        void *low = (void *)ADDRESS(0x44);
        void *high = (void *)ADDRESS(0x144);
        cm_fn_00944cff(0x9afc8c, 0, 0, high, low);
        p = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, p, high, low, 0xb34u);
        cm_fn_005e8290(0x9870e0, 0xae24d0, 0);
        D(0xb67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffffu);
    }
    p = GET(0);
    SLOT(0x18) = D(0xae23bc) + p * 0x6eu;
    country = (u32)(s32)(s16)W(0xb77c7a) * 0x300u;
    p = D(0xb74c26 + country);
    SLOT(0x30) = D(p + 0x39);
    other = GET(2);
    limit = GET(0x15);
    SLOT(0x40) = D(contract + 0xc);
    p = D(contract + 8);
    frame.state = 0;
    SLOT(0x2c) = p;
    B((u32)&frame.state) = 1;
    p = GET(3);
    if (p != 0) {
        p = D(p);
        if (p != 0)
            SLOT(0x24) = D(p + 0x20);
    }
    first_month = (s8)GET(9);
    first_year = GET(10);
    month = (s8)GET(0xb);
    year = GET(0xc);
    country = (u32)(s32)(s16)W(0xb77c7a) * 0x300u;
    row = (u32)(s32)index * 0x18cu;
    command = 0;
    if (index != -1) {
        source = D(0xb74c4c + country);
        command = (u16)D(source + row + 0xba966u);
        country = (u32)(s32)(s16)W(0xb77c7a) * 0x300u;
    }
    if (command == 0)
        command = W(0xdd6bde);
    command = (u32)(s32)(s16)command - 4u;
    if (command > 0x2c)
        goto no_change;
    p = B(0x4e30a4 + command);
    target = D(0x4e305c + p * 4u);

    switch (target) {
    case 0x4e249e:
        GET(8);
        cm_fn_00867b70(contract);
        SLOT(0x24) = GET(0x18);
        B((u32)&frame.state) = 2;
        field = GET(0xf);
        SET(field, 2);
        STYLE(field, 0xc);
        ACTION(field, 5);
        SLOT(0x18) = D(contract + 0xc);
        ++field;
        B((u32)&frame.state) = 3;
        cm_fn_0085e750(contract, 0xde1f64, 0, 2);
        TEXT(field);
        ++field;
        cm_fn_0043f4e0(ADDRESS(0x18), 8);
        amount = (long long)cm_fn_0043f460((const int *)ADDRESS(0x18), 8);
        threshold = (long long)cm_fn_0043f460((const int *)ADDRESS(0x24), 8);
        if (amount > threshold) {
            ACTION(field, 6);
            STYLE(field, 0x2c);
            action = 0;
        } else {
            ACTION(field, 2);
            STYLE(field, 0xc);
            action = 4;
        }
        goto refresh;

    case 0x4e25a0:
        cm_fn_00867c50(contract);
        field = GET(0xf);
        if ((s32)D(contract + 0xc) <= 100) {
            ACTION(field, 6);
            STYLE(field, 0x2c);
            action = 0;
        } else {
            ACTION(field, 2);
            STYLE(field, 0xc);
            action = 5;
        }
        ACTION(field, action);
        ++field;
        cm_fn_0085e750(contract, 0xde1f64, 0, 2);
        TEXT(field);
        ++field;
        SET(field, 2);
        STYLE(field, 0xc);
        action = 4;
        goto refresh;

    case 0x4e2645:
        D(contract + 0xc) = D(other + 0xc);
        break;

    case 0x4e2464:
    case 0x4e2664:
    case 0x4e2d7c:
    case 0x4e2dc2:
        p = 0;
        if (index != -1) {
            source = D(0xb74c4c + country);
            p = D(source + row + 0xba9a6u);
        }
        if (target == 0x4e2464) {
            D(contract + 0xc) = p;
        } else if (target == 0x4e2664) {
            D(contract + 8) = p;
            if ((s32)p > (s32)limit)
                D(contract + 8) = limit;
        } else {
            PUT(target == 0x4e2d7c ? 7u : 0x1cu, p);
        }
        break;

    case 0x4e26a9:
        p = D(other + 8);
        D(contract + 8) = p;
        if ((s32)p > (s32)limit)
            D(contract + 8) = limit;
        break;

    case 0x4e26c4:
        cm_fn_0043f4e0(ADDRESS(0x2c), 4);
        D(contract + 8) = SLOT(0x2c);
        field = GET(0x10);
        SET(field, 2);
        STYLE(field, 0xc);
        ACTION(field, 0x18);
        SLOT(0x10) = D(contract + 8);
        ++field;
        B((u32)&frame.state) = 4;
        format_number(ADDRESS(0x10));
        TEXT(field);
        ++field;
        p = (u32)cm_fn_0043f4e0(ADDRESS(0x10), 4);
        if ((s32)p > (s32)limit) {
            ACTION(field, 6);
            STYLE(field, 0x2c);
            action = 0;
        } else {
            ACTION(field, 2);
            STYLE(field, 0xc);
            action = 0x17;
        }
        goto refresh;

    case 0x4e27d7:
        cm_fn_0043f580(ADDRESS(0x2c), 4);
        D(contract + 8) = SLOT(0x2c);
        field = GET(0x10);
        if (D(contract + 8) == 0) {
            ACTION(field, 6);
            STYLE(field, 0x2c);
            action = 0;
        } else {
            ACTION(field, 2);
            STYLE(field, 0xc);
            action = 0x18;
        }
        ACTION(field, action);
        SLOT(0x28) = D(contract + 8);
        ++field;
        B((u32)&frame.state) = 5;
        format_number(ADDRESS(0x28));
        TEXT(field);
        ++field;
        SET(field, 2);
        STYLE(field, 0xc);
        action = 0x17;
        goto refresh;

    case 0x4e28cc:
        field = GET(0x11);
        flags = B(contract + 0x35);
        if ((flags & 0x3f) != 1) {
            B(contract + 0x35) = (flags & 0xc1) | 1;
            SET(field, 3);
            STYLE(field, 0x2c);
            ACTION(field, 0);
            ++field;
            cm_fn_0066f4e0(0xde1f64, 0x9b02b4);
            goto date_text;
        }
        B(contract + 0x35) = (flags & 0xc2) | 2;
        goto show_date;

    case 0x4e29d3:
        flags = B(contract + 0x35);
        B(contract + 0x35) = (flags & 0xc2) | 2;
        if ((flags & 0x3f) != 1) {
            p = W(0xae2c92) + 1u;
            if (((u16)year == p && month >= first_month) || (u16)year > p) {
                ++year;
            } else {
                month = (s8)(month + 1);
                if (month > 11) {
                    ++year;
                    month = 0;
                }
            }
            PUT(0xb, (u32)(s32)month);
            PUT(0xc, (u16)year);
        }
        field = GET(0x11);
    show_date:
        SET(field, 2);
        STYLE(field, 0xc);
        ACTION(field, 0xa);
        ++field;
        year = (u16)year;
        format_date((u8)month, year);
        TEXT(field);
        p = (u32)((s32)year - (s8)B(0xa83608));
        ++field;
        if ((s32)p < W(0xae2c92))
            goto enable_date;
        SET(field, 6);
        STYLE(field, 0x2c);
        action = 0;
        goto refresh;

    case 0x4e2b19: {
        u32 selected_year, previous_year;
        s8 previous_month;
        p = W(0xae2c92) + 1u;
        if (((u16)year == p && month > (s8)cm_fn_0054cfb0(0xae2c90)) ||
            (u16)year > W(0xae2c92) + 1u) {
            year += 0xffffu;
        } else {
            month = (s8)(month - 1);
            if (month < 0) {
                year += 0xffffu;
                month = 11;
            }
        }
        PUT(0xb, (u32)(s32)month);
        selected_year = (u16)year;
        PUT(0xc, selected_year);
        field = GET(0x11);
        p = W(contract + 0x27) + 1u;
        if ((selected_year == p && month > (s8)cm_fn_0054cfb0(contract + 0x25)) ||
            selected_year > W(contract + 0x27) + 1u) {
            previous_month = month;
            previous_year = year - 1u;
        } else {
            previous_month = (s8)(month - 1);
            previous_year = year;
            if (previous_month < 0) {
                previous_year = year - 1u;
                previous_month = 11;
            }
        }
        if (((u16)previous_year == (u16)first_year && previous_month <= first_month) ||
            (u16)previous_year < (u16)first_year) {
            action = 0;
        } else if ((selected_year == W(contract + 0x27) &&
                    month == (s8)cm_fn_0054cfb0(contract + 0x25) + 1) ||
                   (selected_year == W(contract + 0x27) + 1u &&
                    month == 0 && (u8)cm_fn_0054cfb0(contract + 0x25) == 11)) {
            action = 0x1d;
        } else {
            action = (B(contract + 0x35) & 0x3f) == 1 ? 0 : 0xa;
        }
        SET(field, action == 0 ? 6u : 2u);
        STYLE(field, action == 0 ? 0x2cu : 0xcu);
        ACTION(field, action);
        ++field;
        format_date((u8)month, selected_year);
    date_text:
        TEXT(field);
        ++field;
    enable_date:
        SET(field, 2);
        STYLE(field, 0xc);
        action = 9;
        goto refresh;
    }

    case 0x4e2d30:
        month = (s8)cm_fn_0054cfb0(other + 0x2d);
        PUT(0xb, (u32)(s32)month);
        PUT(0xc, W(other + 0x2f));
        flags = B(other + 0x35);
        B(contract + 0x35) = (B(contract + 0x35) & 0xc0) | (flags & 0x3f);
        break;

    case 0x4e2e08: {
        u8 selector = (u8)GET(8);
        u32 manager, kind, match;
        double value;
        person = SLOT(0x18);
        country = (u32)(s32)(s16)W(0xb77c7a) * 0x300u;
        p = D(0xb74c26 + country);
        manager = D(p + 0x39);
        if (D(person + 0x61) != 0) {
            selector = selector == 11 ? 15 : 11;
        } else {
            do {
                ++selector;
                B(ADDRESS(0x18)) = selector;
                if (selector == 11) {
                    selector = 0;
                    B(ADDRESS(0x18)) = 0;
                }
                kind = SLOT(0x18);
                (void)D(0xae1050);
            } while (cm_fn_004cb990(kind, person) == 0);
            if (selector == 11 || selector == 12 || selector == 15 || selector == 13) {
                p = cm_fn_005a0590(D(0xae2a38), manager);
                value = (s32)cm_fn_005968d0(p, person, 0xffffffffu);
            } else {
                p = cm_fn_005a0590(D(0xae2a38), manager);
                value = (s32)cm_fn_00597db0(p, kind);
                p = cm_fn_004cf5a0(D(0xae1050), person);
                D(0xae1080) = p;
                if (p != 0) {
                    match = D(p + 4);
                    if (D(0xae23b4) + match * 0x245u != 0) {
                        p = cm_fn_004cf5a0(D(0xae1050), person);
                        D(0xae1080) = p;
                        match = 0;
                        if (p != 0) {
                            match = D(p + 4);
                            match = D(0xae23b4) + match * 0x245u;
                        }
                        if (match == manager) {
                            s32 floor = (s32)cm_fn_004d0c20(D(0xae1050), person);
                            if (floor >= value)
                                value = floor;
                        }
                    }
                }
            }
            /* Original __ftol call at preferred-image VA 0x004e2f6a. */
            PUT(0x18, (u32)(long long)(long double)value);
        }
        PUT(8, (u32)(s32)(s8)selector);
        break;
    }

    case 0x4e2f98:
        B(contract + 0x35) = B(contract + 0x35) ^ 0x80u;
        break;

    case 0x4e2fb4: {
        u32 tier, secondary, manager;
        flags = B(contract + 0x4f);
        tier = (flags >> 4) - 1u;
        if (tier <= 4) {
            p = D(0x4e30d4 + tier * 4u);
            switch (p) {
            case 0x4e2fcc:
                tier = SLOT(0x18);
                p = (s8)B(tier + 0x18) >= 0x18 ? 0x40u : 0x50u;
                break;
            case 0x4e2fdc: p = 0x10; break;
            case 0x4e2fe2: p = 0x20; break;
            case 0x4e2fe8: p = 0x30; break;
            case 0x4e2fee: p = 0x40; break;
            default: goto calculate;
            }
            B(contract + 0x4f) = (flags & 0xf) | (u8)p;
        }
    calculate:
        flags = B(contract + 0x4f);
        secondary = SLOT(0x24);
        manager = SLOT(0x30);
        person = SLOT(0x18);
        cm_fn_0085fc50(other, person, manager, secondary,
                       (tier & 0xffffff00u) | (flags >> 4), 0xb,
                       ADDRESS(0x38), ADDRESS(0x3c));
        PUT(0x19, SLOT(0x38));
        /* Original __ftol call at preferred-image VA 0x004e303d. */
        PUT(0x1a, (u32)(long long)
            ((long double)CM_GLOBAL(volatile float, ADDRESS(0x3c)) *
             CM_GLOBAL(volatile double, 0x968908)));
        break;
    }

    default:
        goto no_change;
    }
    goto exit;

refresh:
    ACTION(field, action);
    cm_fn_00802d00(0xb74450, 0, 0);
no_change:
    result = 0;
exit:
    CM_FS(u32, 0) = frame.prev;
    return result;
#undef SLOT
#undef ADDRESS
}
