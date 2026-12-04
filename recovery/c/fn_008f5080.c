#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00403320(u32, u32);
extern void CM_THISCALL cm_fn_00417c10(u32, u32, u32);
extern void CM_CDECL cm_fn_0041bfb0(void);
extern u32 CM_CDECL cm_fn_0041c100(u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_0043f460(u32, u32);
extern u32 CM_CDECL cm_fn_00441c10(u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053e140(u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053e990(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0054b550(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0054d3b0(u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32, u32, u32, u32, u32, u32, u32,
                                    u32, u32, u32, u32, u32, u32, u32,
                                    u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32, u32, u32, u32, u32, u32,
                                    u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_005ed070(u32, u32, u32, u32, u32, u32, u32,
                                 u32, u32, u32, ...);
extern u32 CM_CDECL cm_fn_005edcc0(u32, u32);
extern u32 CM_CDECL cm_fn_005ede20(u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u8, u32, u32);
extern u32 CM_CDECL cm_fn_0066a0c0(u32);
extern u32 CM_THISCALL cm_fn_0066a280(u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_0066a350(u32);
extern u32 CM_THISCALL cm_fn_0066a360(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0066a430(u32, u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern void CM_CDECL cm_fn_0075db00(u32, u32);
extern u32 CM_FASTCALL cm_fn_007febb0(u32);
extern u32 CM_THISCALL cm_fn_007fec60(u32, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00803f30(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00803f80(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00804030(u32, u32, u32, u32, u32, u32, u32,
                                    u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32,
                                    u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(
    u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008cc030(u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00945333(u32, u32, u32, u32);

#define UI 0x00b74450u
#define TEXT 0x00de1f64u
#define D(a) CM_GLOBAL(volatile u32, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define B(a) CM_GLOBAL(volatile u8, (a))
#define LOW_WORD(x, y) (((x) & 0xffff0000u) | (u32)(y))

static u32 control_manager(void)
{
    return D(0x00b74c4cu + (u32)(s32)(s16)W(0x00b77c7a) * 768u);
}

static u32 make_label_control(u32 width, u32 style, u32 label)
{
    return cm_fn_0055fba0(control_manager(), 0, 0, 0, 0, 0, 0, 0, 0,
                         width, style, label);
}

static u32 make_control(u32 flags, u32 shape, u32 a, u32 b, u32 c,
                        u32 text, u32 d, u32 e, u32 f, u32 parent)
{
    return cm_fn_0055f990(control_manager(), flags, 0, 0, 0, 0, 0, 0,
                         shape, a, b, 1, 1, c, text, d, e, f, parent);
}

static int club_matches(u32 club, u32 nation)
{
    if (club != 0) {
        u32 p = D(club + 0x53);
        if (p != 0)
            return D(p) == nation;
    }
    return 0;
}

u32 CM_CDECL cm_fn_008f5080(void)
{
    volatile struct {
        u32 prev, handler, state;
    } frame;
    union {
        u32 align;
        u8 bytes[0x118];
    } scratch;
    u32 stack = (u32)scratch.bytes;
    u32 x, a, b, c, text, month_control, all_control, current_control;
    u32 nation, month_mode, year, buffer, i, index, entry, club;
    u32 club1, club2, id, source, end, flag, per_page, pages, table;
    s32 count;

    frame.state = 0xffffffffu;
    frame.handler = 0x00964e26;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;

    B(stack + 0x2c) = 5;
    B(stack + 0x2d) = 10;
    B(stack + 0x2e) = 7;
    B(stack + 0x2f) = 7;
    B(stack + 0x30) = 4;
    B(stack + 0x1c) = 0xff;
    nation = cm_fn_007ff010(UI, 0);
    D(stack + 0x14) = nation;
    B(stack + 0x10) = (u8)cm_fn_007ff010(UI, 1);
    year = cm_fn_007ff010(UI, 2);
    D(stack + 0x24) = year;
    month_mode = cm_fn_007ff010(UI, 3);
    D(stack + 0x38) = month_mode;
    D(stack + 0x20) = cm_fn_007ff010(UI, 4);
    D(stack + 0x18) = cm_fn_007ff010(UI, 5);
    D(stack + 0x28) = cm_fn_007ff010(UI, 6);

    if ((s32)nation >= 0)
        cm_fn_0041c100(D(0x00ae23a8) + nation * 290u, 0, 0);
    else
        cm_fn_0041bfb0();
    x = cm_fn_0066f4e0(TEXT, 0x0098e880);
    a = LOW_WORD(x, W(0x00ae3184));
    b = W(0x00aebe04);
    cm_fn_00803f30(UI, b, a, TEXT);
    cm_fn_0075db00(4, 0);
    if (month_mode != 0) {
        x = cm_fn_0054d3b0(D(stack + 0x10));
        cm_fn_0066f4e0(TEXT, 0x0099c890, x, (u32)(u16)year);
    } else {
        cm_fn_0066f4e0(TEXT, 0x00aa0c24, (u32)(u16)year);
    }
    cm_fn_00803f80(UI, TEXT, 1);
    a = W(0x00ae3184);
    b = W(0x00aebdea);
    x = cm_fn_00804030(UI, 0x69, 0x55, 0x78, 0x69, 0x30,
                      b, 0xc, 1, a, 0, 0, 0);
    a = W(0x00ae31aa);
    month_control = make_label_control(0x30, a, x);
    x = cm_fn_0066f4e0(TEXT, 0x00aa0c1c);
    c = W(0x00aebdea);
    if (month_mode != 0) {
        b = W(0x00aebdec);
        a = LOW_WORD(x, W(0x00ae31aa));
    } else {
        b = LOW_WORD(x, W(0x00aebdec));
        a = W(0x00ae31aa);
    }
    flag = month_mode == 0;
    make_control(flag ? 2 : 0x2002, 0x10, a, b, c, TEXT, 0, flag, flag,
                 month_control);
    x = cm_fn_0066f4e0(TEXT, 0x00aa0c14);
    c = W(0x00aebdea);
    if (month_mode == 0)
        c = LOW_WORD(x, c);
    b = W(0x00aebdec);
    a = W(0x00ae31aa);
    if (month_mode != 0)
        a = LOW_WORD(x, a);
    make_control(flag ? 0x2002 : 2, 0x10, a, b, c, TEXT, 0, !flag, 0,
                 month_control);

    flag = D(0x009cc2c4) == 0xffffffffu;
    if (!flag) {
        x = cm_fn_00944c9f(TEXT, 0x0099ec1c, 0x2a);
        a = W(0x00ae3184);
        b = LOW_WORD(x, W(0x00aebe04));
        text = TEXT;
    } else {
        a = W(0x00ae3184);
        b = W(0x00aebe04);
        text = 0x009cdc2c;
    }
    x = cm_fn_00804030(UI, 0x2e7, 0x55, 0x2fb, 0x69, 0x30,
                      b, 0xc, flag, a, text, 2, 0);
    flag = D(0x009cc2c4) == 0xffffffffu;
    if (!flag) {
        x = cm_fn_00944c9f(TEXT, 0x0099ec1c, 0x2b);
        a = LOW_WORD(x, W(0x00ae3184));
        b = W(0x00aebe04);
        text = TEXT;
    } else {
        a = W(0x00ae3184);
        b = LOW_WORD(x, W(0x00aebe04));
        text = 0x009cdc54;
    }
    cm_fn_00804030(UI, 0x2fd, 0x55, 0x311, 0x69, 0x30,
                  b, 0xc, flag, a, text, 3, 0);
    cm_fn_0066f4e0(TEXT, 0x00988004);
    a = W(0x00ae3184);
    b = W(0x00ae317e);
    x = cm_fn_00804030(UI, 0x6e, 0x91, 0xeb, 0xa5, 0x30,
                      b, 0xc, 1, a, TEXT, 0, 0);
    a = LOW_WORD(x, W(0x00ae31aa));
    all_control = make_label_control(0x130, a, x);
    x = cm_fn_0066f4e0(TEXT, 0x00aa0c04);
    flag = nation == 0xffffffffu;
    c = W(0x00aebdea);
    if (!flag)
        c = LOW_WORD(x, c);
    b = W(0x00aebdec);
    if (flag)
        b = LOW_WORD(x, b);
    a = W(0x00ae31aa);
    x = make_control(flag ? 0x2002 : 2, 0x10, a, b, c, TEXT, 0,
                     flag ? 0 : 4, flag ? 0 : 0xffffffffu, all_control);
    c = W(0x00aebdea);
    b = W(0x00aebdec);
    a = LOW_WORD(x, W(0x00ae31aa));
    make_control(1, 0x1000010, a, b, c, 0, 0, 0, 0, all_control);

    x = cm_fn_0066a0c0(1);
    D(stack + 0x34) = x;
    cm_fn_0066a280(stack + 0x40, 0, x, 1);
    current_control = D(stack + 0x38);
    for (i = 0; i < 35; ++i) {
        buffer = D(stack + 0x34);
        index = (u32)(s32)(s8)B(buffer + i);
        club = D(0x00b63d60 + index * 72u);
        if (club == 0 || B(club + 0x11c) == 0)
            continue;
        if ((s8)cm_fn_0066a350(stack + 0x40) > 1 &&
            (u8)cm_fn_0066a430(stack + 0x40, club) != B(stack + 0x1c)) {
            B(stack + 0x1c) = (u8)cm_fn_0066a430(stack + 0x40, club);
            x = D(stack + 0x1c);
            x = cm_fn_0066a360(stack + 0x40, TEXT, 2000, x);
            c = W(0x00aebdea);
            b = LOW_WORD(x, W(0x00aebdec));
            a = W(0x00ae31aa);
            x = make_control(2, 0x10, a, b, c, TEXT, 0, 0, 0, all_control);
            a = LOW_WORD(x, W(0x00ae31aa));
            current_control = make_label_control(0x30, a, x);
        } else if (cm_fn_0066a350(stack + 0x40) == 1) {
            current_control = all_control;
        }
        cm_fn_00944c9f(TEXT, 0x0098ed14, club + 0x38);
        id = D(club);
        x = D(stack + 0x14);
        flag = id == x;
        c = W(0x00aebdea);
        b = W(0x00aebdec);
        a = W(0x00ae31aa);
        if (flag)
            c = LOW_WORD(x, c);
        else
            a = LOW_WORD(x, a);
        make_control(flag ? 0x2002 : 2, 0x10, a, b, c, TEXT, 0,
                     flag ? 0 : 4, flag ? 0 : id, current_control);
    }

    if (D(stack + 0x20) == 0) {
        if (D(stack + 0x38) != 0) {
            year = D(stack + 0x24);
            a = D(stack + 0x10);
            b = a;
        } else {
            year = D(stack + 0x24);
            a = 0;
            b = 11;
        }
        x = D(0x00de1f54);
        cm_fn_008cc030(x, a, year, b, year, stack + 0x20, stack + 0x18);
        count = (s32)D(stack + 0x18);
        i = 0;
        D(stack + 0x24) = 0;
        while ((s32)i < count) {
            entry = D(stack + 0x20) + i * 37u;
            index = D(entry + 0x10);
            club1 = (s32)index < 0 ? 0 : D(0x00ae23b4) + index * 581u;
            index = D(entry + 0x14);
            club2 = (s32)index < 0 ? 0 : D(0x00ae23b4) + index * 581u;
            if ((s32)D(stack + 0x14) >= 0 &&
                !club_matches(club1, D(stack + 0x14)) &&
                !club_matches(club2, D(stack + 0x14))) {
                buffer = D(stack + 0x20);
                --count;
                D(stack + 0x18) = (u32)count;
                source = buffer + (u32)count * 37u;
                for (end = 0; end < 28; end += 4) {
                    x = D(source + end);
                    D(entry + end) = x;
                }
                B(entry + 28) = B(source + 28);
                cm_fn_00417c10(entry + 0x1d, stack + 0x38, source + 0x1d);
                count = (s32)D(stack + 0x18);
            } else {
                ++i;
            }
            D(stack + 0x24) = i;
        }
        x = D(stack + 0x20);
        cm_fn_00945333(x, (u32)count, 37, 0x008e54f0);
        cm_fn_007ff270(UI, 4, D(stack + 0x20), 0);
        cm_fn_007ff270(UI, 5, D(stack + 0x18), 0);
    }

    if ((s32)D(stack + 0x18) <= 0) {
        per_page = (u8)(349 / (s32)cm_fn_005e5cd0(3));
        B(stack + 0x10) = (u8)per_page;
        cm_fn_0066f4e0(TEXT, 0x00aa0bb4);
        a = W(0x00ae3184);
        per_page = D(stack + 0x10) & 0xff;
        cm_fn_005ed070(0x6e, 0xaa, 0x30c, 0x217, 2, 0, per_page, 3, a, TEXT, 0);
    } else {
        x = cm_fn_005e5cd0(2);
        count = (s32)D(stack + 0x18);
        B(stack + 0x10) = (u8)(349 / (s32)x);
        flag = D(stack + 0x10);
        per_page = flag & 0xff;
        pages = (u32)(count / (s32)per_page) +
                (count % (s32)per_page != 0);
        D(stack + 0x24) = per_page;
        cm_fn_007ff270(UI, 7, (u32)(s32)(s16)pages, 0);
        x = D(stack + 0x28);
        cm_fn_005ede20(0x30c, 0x91, x, pages, 5, 6, 7, 8);
        table = cm_fn_0055fba0(control_manager(), 0x6e, 0xaa, 0x30c, 0x217,
                               5, stack + 0x2c, flag, 0, 2, 0, 0xffffffffu);
        index = (u32)((s32)(s16)W(stack + 0x28) - 1) * per_page;
        D(stack + 0x38) = index;
        if (per_page != 0)
            D(stack + 0x10) = index * 37u;
        for (i = 0; i < per_page; ++i) {
            if ((s32)(index + i) >= (s32)D(stack + 0x18))
                break;
            buffer = D(stack + 0x20);
            entry = buffer + D(stack + 0x10);
            x = cm_fn_0054b550(entry + 0x1d, TEXT, 2000, 0xff);
            a = W(0x00ae3184);
            b = LOW_WORD(x, W(0x00aebe04));
            cm_fn_00804100(UI, table, 0, i, 0x30, b, 0xc, 1, a, TEXT);

            index = D(entry + 0x10);
            buffer = D(0x00ae23b4);
            club1 = (s32)index < 0 ? 0 : buffer + index * 581u;
            D(stack + 0x1c) = club1;
            index = D(entry + 0x14);
            club2 = (s32)index < 0 ? 0 : buffer + index * 581u;
            if ((club1 && cm_fn_00600a50(club1, 0, 1, 0, 0)) ||
                (club2 && cm_fn_00600a50(club2, 0, 1, 0, 0)))
                W(stack + 0x14) = W(0x00aebdec);
            else
                W(stack + 0x14) = W(0x00ae3184);

            id = D(entry);
            c = D(entry + 0xc);
            b = D(entry + 8);
            a = D(entry + 4);
            cm_fn_0053e140(a, b, c, stack + 0x50, 200, 1, id);
            cm_fn_00944c9f(TEXT, 0x00987ff0, stack + 0x50);
            c = D(entry + 0xc);
            b = D(entry + 8);
            a = D(entry + 4);
            id = D(entry);
            x = cm_fn_0053e990(D(0x00ae23bc) + id * 110u, a, b, c, 0);
            if (x) {
                id = D(entry);
                x = D(0x00ae23bc) + id * 110u;
                a = D(stack + 0x14);
                cm_fn_008040a0(UI, table, 1, i, 1, 0, 1, 2, a, TEXT, 0x7d7, x);
            } else {
                a = D(stack + 0x14);
                cm_fn_00804100(UI, table, 1, i, 1, 0, 1, 2, a, TEXT);
            }
            if (club2) {
                x = (u32)(s32)(s8)B(club2 + 0x52);
                x = cm_fn_0066f4e0(TEXT, 0x00aa0bf4, x, x, club2 + 0x38);
                a = LOW_WORD(x, W(0x00aebdec));
                cm_fn_008040a0(UI, table, 2, i, 1, 0, 1, 2, a, TEXT, 0x7d5, club2);
            } else {
                cm_fn_0066f4e0(TEXT, 0x0098e604);
                a = W(0x00aebdec);
                cm_fn_00804100(UI, table, 2, i, 1, 0, 1, 2, a, TEXT);
            }
            club1 = D(stack + 0x1c);
            if (club1) {
                x = (u32)(s32)(s8)B(club1 + 0x52);
                x = cm_fn_0066f4e0(TEXT, 0x00aa0be0, x, x, club1 + 0x38);
                a = LOW_WORD(x, W(0x00aebdd4));
                cm_fn_008040a0(UI, table, 3, i, 1, 0, 1, 2, a, TEXT, 0x7d5, club1);
            } else {
                cm_fn_0066f4e0(TEXT, 0x00aa0bd4);
                a = W(0x00aebdd4);
                cm_fn_00804100(UI, table, 3, i, 1, 0, 1, 2, a, TEXT);
            }
            x = D(entry + 0x18);
            flag = B(entry + 0x1c);
            if (x != 0) {
                unsigned long long amount;
                if (flag == 1) {
                    D(stack + 0x34) = x;
                    frame.state = 0;
                    amount = cm_fn_0043f460(stack + 0x34, 5);
                    cm_fn_00441c10(stack + 0x50, 200, (u32)amount,
                                  (u32)(amount >> 32), 5);
                    frame.state = 0xffffffffu;
                    cm_fn_0066f4e0(TEXT, 0x0098e628, stack + 0x50);
                } else {
                    D(stack + 0x28) = x;
                    frame.state = 1;
                    amount = cm_fn_0043f460(stack + 0x28, 5);
                    cm_fn_00441c10(TEXT, 2000, (u32)amount, (u32)(amount >> 32), 5);
                    frame.state = 0xffffffffu;
                }
            } else {
                text = flag == 1 ? 0x0098e620 : flag == 2 ? 0x0098e5fc :
                       flag == 4 ? 0x0098e61c : 0x0098e614;
                cm_fn_0066f4e0(TEXT, text);
            }
            a = W(0x00ae3184);
            b = W(0x00ae3192);
            cm_fn_00804100(UI, table, 4, i, 0x30, b, 0xc, 1, a, TEXT);
            x = D(stack + 0x10);
            per_page = D(stack + 0x24);
            D(stack + 0x10) = x + 37;
            if (i + 1 < per_page)
                index = D(stack + 0x38);
        }
        x = cm_fn_007ff010(UI, 8);
        if ((s16)table != -1) {
            a = control_manager() + (u32)(s32)(s16)table * 3057u + 4;
            cm_fn_00403320(a, x);
        }
        cm_fn_007ff270(UI, 9, (u32)(s32)(s16)table, 0);
    }
    flag = cm_fn_007febb0(UI) == 0;
    x = cm_fn_007fec60(UI, 0);
    x = cm_fn_005edcc0(x == 0, flag);
    CM_FS(u32, 0) = frame.prev;
    return x;
}
