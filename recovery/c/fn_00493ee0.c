/* fn_00493ee0: preferred-image VA 0x00493ee0, CM 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The callees at 0x0054bef0 and 0x0054ba20 read stale bytes in their own
   frames; the gate compares them under the ADR 0020 stale-stack replay. */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_00417c10(u32 self, u32 out, u32 arg);
extern u32 CM_THISCALL cm_fn_0048d410(u32 self, s32 index, s32 arg2);
extern u32 CM_CDECL cm_fn_0049db00(u32 entry, u32 list, u32 row, u32 kind);
extern u32 CM_CDECL cm_fn_004bffc0(s32 first, s32 second, u32 out, u32 size, u32 mode);
extern u32 CM_CDECL cm_fn_004c0520(u32 list);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(u32 self, u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0054ba20(u32 self, u32 out, u32 size, u32 mode);
extern u32 CM_THISCALL cm_fn_0054bef0(u32 self, u32 out, u32 size, u32 mode);
extern u32 CM_THISCALL cm_fn_0054c5b0(u32 self, u32 out, u32 mode);
extern u32 CM_THISCALL cm_fn_0054c8e0(u32 self, u32 out, u32 mode);
extern u32 CM_STDCALL __attribute__((regparm(3)))
cm_fn_0055f990(u32 eax_arg, u32 edx_arg, u32 self, u32, u32, u32, u32, u32, u32,
               u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32, u32, u32, u32, u32, u32,
                                     u32, u32, u32, u32, u32);
extern u16 CM_THISCALL cm_fn_005acee0(u32 self, u32, u32, u32, u32, u32, u32,
                                     u32, u32, u32, u32, u32, u32, u32, u32,
                                     u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_005e5ad0(u32 font, u32 text);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 font);
extern void CM_CDECL cm_fn_005e8290(u32 title, u32 text, u32 mode);
extern u32 CM_CDECL cm_fn_005ed070(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, ...);
extern u32 CM_CDECL cm_fn_0066f4e0(u32 destination, u32 source);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 key);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 key, u32 value, u32 flag);
extern u32 CM_THISCALL cm_fn_00803fd0(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

typedef u8 scratch_u8;
typedef u16 scratch_u16 __attribute__((aligned(1), may_alias));
typedef u32 scratch_u32 __attribute__((aligned(1), may_alias));

#define RD(type, address) CM_GLOBAL(volatile type, (address))
#define L(type, offset) RD(scratch_##type, A(offset))
#define A(offset) ((u32)(scratch + ((offset) - 0x10)))
#define STATE RD(u8, (u32)&frame.state)
#define UI 0x00b74450u
#define TEXT 0x00de1f64u
#define NEG1 0xffffffffu
#define NEG2 0xfffffffeu

static u32 active_ui(void)
{
    u32 offset = (u32)(s32)RD(s16, 0x00b77c7a) * 0x300u;
    return RD(u32, 0x00b74c4cu + offset);
}

void CM_CDECL cm_fn_00493ee0(u32 competition, u32 top, u32 bottom)
{
    u8 scratch[0xa28] __attribute__((aligned(4)));
    volatile struct { u32 prev, handler, state; } frame;
    u32 owner, list, out, value, peer, first, second, control;
    u32 y, end, color, style, view, entry, previous;
    s32 font, x, category, number;

    frame.state = NEG1;
    frame.handler = 0x00956255;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    cm_fn_0068d020(A(0x50));
    owner = competition;
    frame.state = 0;
    L(u8, 0x34) = 3;
    L(u8, 0x35) = 2;
    L(u8, 0x36) = 0x12;
    L(u8, 0x37) = 1;
    L(u8, 0x38) = 4;
    L(u8, 0x39) = 1;
    L(u8, 0x3a) = 0x12;
    L(u8, 0x3b) = 2;
    L(u8, 0x3c) = 3;

    if (!owner) {
        cm_fn_00944cff(0x0099c15c, 0, 0, (void *)A(0x168), (void *)A(0x68));
        value = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, value, A(0x168), A(0x68), 0xaf5u);
        cm_fn_005e8290(0x009870e0, 0x00ae24d0, 0);
        RD(u32, 0x00b67a34) = 0;
        goto done;
    }

    L(u32, 0x24) = cm_fn_007ff010(UI, 0x11);
    L(u32, 0x14) = cm_fn_007ff010(UI, 0x12);
    L(u32, 0x44) = cm_fn_007ff010(UI, 0x13);
    L(u32, 0x2c) = cm_fn_007ff010(UI, 0x14);
    L(u32, 0x40) = cm_fn_007ff010(UI, 0x15);
    L(u32, 0x28) = cm_fn_007ff010(UI, 0x16);
    list = cm_fn_007ff010(UI, 0x17);
    L(u32, 0x30) = list;
    if (!list) {
        if (!L(u16, 0x14)) {
            first = RD(u32, 0x00ae2c90);
            second = RD(u16, 0x00ae2c92);
            L(u32, 0x24) = first;
            L(u16, 0x14) = (u16)second;
        }
        value = (u32)cm_fn_00944cf1(0xe);
        L(u32, 0x30) = value;
        STATE = 1;
        list = value ? cm_fn_0068d020(value) : 0;
        STATE = 0;
        L(u32, 0x30) = list;
        cm_fn_007ff270(UI, 0x17, list, 0);
        peer = RD(u32, owner + 4);
        L(u8, 0x13) = 0;
        first = RD(u32, peer);
        control = RD(u32, 0x00ae2a58);
        if (!cm_fn_005acee0(control, A(0x14), A(0x24), A(0x13), 1, first,
                            NEG1, NEG1, NEG1, NEG1, NEG1, NEG1, NEG1,
                            NEG2, list, 0, NEG2, NEG1, 1))
            L(u32, 0x14) = 1;
        else
            cm_fn_004c0520(list);
        cm_fn_007ff270(UI, 0x11, L(u32, 0x24) & 0xffffu, 0);
        cm_fn_007ff270(UI, 0x12, L(u32, 0x14) & 0xffffu, 0);
    }

    if (L(u16, 0x14) == 1) {
        font = (s32)cm_fn_005e5cd0(3);
        end = bottom;
        y = top;
        L(u8, 0x1c) = (u8)((s32)(end - y - 0x10u) / font);
        cm_fn_0066f4e0(TEXT, 0x0099c3dc);
        color = RD(u16, 0x00ae3184);
        value = L(u32, 0x1c) & 0xffu;
        cm_fn_005ed070(0x6e, y, 0x30c, end, 2, 0, value, 3, color, TEXT, 0u);
        goto done;
    }

    if (!L(u16, 0x2c)) {
        second = L(u32, 0x14);
        first = L(u32, 0x24);
        cm_fn_00549ef0(A(0x1c), first, second);
        STATE = 2;
        value = cm_fn_0054c8e0(A(0x1c), A(0x48), 1);
        cm_fn_00417c10(A(0x1c), A(0x60), value);
        first = L(u32, 0x1c);
        second = L(u32, 0x1e);
        L(u32, 0x44) = first;
        peer = RD(u32, owner + 4);
        L(u32, 0x2c) = second;
        L(u8, 0x13) = 2;
        first = RD(u32, peer);
        control = RD(u32, 0x00ae2a58);
        if (!cm_fn_005acee0(control, A(0x2c), A(0x44), A(0x13), 0, first,
                            NEG1, NEG1, NEG1, NEG1, NEG1, NEG1, NEG1, NEG1,
                            A(0x50), 0, NEG2, NEG1, 1))
            L(u32, 0x2c) = 1;
        cm_fn_007ff270(UI, 0x13, L(u32, 0x44) & 0xffffu, 0);
        cm_fn_007ff270(UI, 0x14, L(u32, 0x2c) & 0xffffu, 0);
        STATE = 0;
    }

    if (!L(u16, 0x28)) {
        second = L(u32, 0x14);
        first = L(u32, 0x24);
        cm_fn_00549ef0(A(0x1c), first, second);
        STATE = 3;
        value = cm_fn_0054c5b0(A(0x1c), A(0x60), 1);
        cm_fn_00417c10(A(0x1c), A(0x48), value);
        first = L(u32, 0x1c);
        second = L(u32, 0x1e);
        L(u32, 0x40) = first;
        peer = RD(u32, owner + 4);
        L(u32, 0x28) = second;
        L(u8, 0x13) = 0;
        first = RD(u32, peer);
        control = RD(u32, 0x00ae2a58);
        if (!cm_fn_005acee0(control, A(0x28), A(0x40), A(0x13), 1, first,
                            NEG1, NEG1, NEG1, NEG1, NEG1, NEG1, NEG1, NEG1,
                            A(0x50), 0, NEG2, NEG1, 1))
            L(u32, 0x28) = 1;
        cm_fn_007ff270(UI, 0x15, L(u32, 0x40) & 0xffffu, 0);
        cm_fn_007ff270(UI, 0x16, L(u32, 0x28) & 0xffffu, 0);
        STATE = 0;
    }

    style = (u32)(s32)RD(s16, 0x00b77c7a) * 0x300u;
    y = top;
    view = RD(u32, 0x00b74c4cu + style);
    out = cm_fn_0055fba0(view, 0x6e, y, 0x168, y + 0x14u, 2, 0, 1, 0, 1, 0, NEG1);
    cm_fn_0066f4e0(A(0x268), 0x00988078);
    value = cm_fn_00944c9f(TEXT, 0x00988090, A(0x268));
    if (L(u16, 0x2c) > 1) {
        color = RD(u16, 0x00ae3184);
        style = RD(u16, 0x00ae317e);
        cm_fn_008040a0(UI, out, 0, 0, 0x30, style, 0xc, 1, (value & 0xffff0000u) | color, TEXT, 0x10, 0);
    } else {
        color = RD(u16, 0x00ae3184);
        style = RD(u16, 0x00ae317e);
        cm_fn_00804100(UI, out, 0, 0, 0x30, (value & 0xffff0000u) | style, 0x2c, 1, color, TEXT);
    }

    cm_fn_0066f4e0(A(0x268), 0x00988078);
    value = cm_fn_00944c9f(TEXT, 0x00988088, A(0x268));
    if (L(u16, 0x28) > 1) {
        color = RD(u16, 0x00ae3184);
        style = RD(u16, 0x00ae317e);
        cm_fn_008040a0(UI, out, 1, 0, 0x30, style, 0xc, 1, (value & 0xffff0000u) | color, TEXT, 0x11, 0);
    } else {
        color = RD(u16, 0x00ae3184);
        style = RD(u16, 0x00ae317e);
        cm_fn_00804100(UI, out, 1, 0, 0x30, (value & 0xffff0000u) | style, 0x2c, 1, color, TEXT);
    }

    second = L(u16, 0x14);
    y += 0x19u;
    if (second == RD(u16, 0x00ae2c92)) {
        second = L(u32, 0x14);
        first = L(u32, 0x24);
        cm_fn_00549ef0(A(0x1c), first, second);
        STATE = 4;
        value = cm_fn_0054bef0(A(0x1c), TEXT, 2000, 0xff);
    } else {
        second = L(u32, 0x14);
        first = L(u32, 0x24);
        cm_fn_00549ef0(A(0x48), first, second);
        STATE = 5;
        value = cm_fn_0054ba20(A(0x48), TEXT, 2000, 0xff);
    }
    color = RD(u16, 0x00aebdec);
    STATE = 0;
    cm_fn_00803fd0(UI, 0x6e, y, 0x30c, y + 0x23u, 2, 0, 0xc, 3,
                   (value & 0xffff0000u) | color, TEXT, 1);

    y += 0x28u;
    font = (s32)cm_fn_005e5cd0(3);
    end = bottom;
    L(u8, 0x1c) = (u8)((s32)(end - y - 0x10u) / font);
    value = L(u32, 0x1c);
    view = active_ui();
    out = cm_fn_0055fba0(view, 0x6e, y, 0x30c, end, 9, A(0x34), value, 0, 2, 0, NEG1);
    list = L(u32, 0x30);
    L(u32, 0x18) = 0;
    previous = 0;
    value = RD(u32, list + 2);
    RD(u32, list + 0xa) = value;
    entry = cm_fn_0068d1b0(list);
    while (entry) {
        if (previous) {
            first = RD(u16, entry + 0x32);
            if (first == RD(u16, previous + 0x32)) {
                first = RD(u16, entry + 0x30);
                if (first == RD(u16, previous + 0x30))
                    goto row;
            }
        }
        if (!RD(u16, entry + 0x32) && !RD(u16, entry + 0x30))
            goto row;
        if (previous) {
            color = RD(u16, 0x00ae3184);
            value = L(u32, 0x18);
            cm_fn_00804100(UI, out, 0, value, 1, 0, 1, 1, color, 0);
            ++L(u32, 0x18);
        }
        second = (u32)(s32)RD(s16, entry + 0x30);
        first = (u32)(s32)RD(s16, entry + 0x32);
        cm_fn_004bffc0((s32)first, (s32)second, TEXT, 2000, 0);
        x = (s32)((u32)cm_fn_005e5ad0(3, TEXT) + 0x73u);
        if (x >= 0x2f1)
            x = 0x2f1;
        number = RD(s16, entry + 0x34);
        category = RD(s8, entry + 0x42);
        control = competition;
        value = cm_fn_0048d410(control, category, number);
        if (value) {
            category = RD(s8, entry + 0x42);
            color = RD(u16, 0x00aebdec);
            number = RD(s16, entry + 0x34);
            number += (category + 1) * 1000;
            value = L(u32, 0x18);
            style = (u32)(s32)RD(s16, 0x00b77c7a) * 0x300u;
            view = RD(u32, 0x00b74c4cu + style);
            cm_fn_0055f990(style, value, view, 2, 0x73, 0, (u32)x, 0, 0, value, 1, 0, 0,
                           1, 3, color, TEXT, 0, 0x12, (u32)number, out);
        } else {
            color = RD(u16, 0x00aebdec);
            value = L(u32, 0x18);
            style = (u32)(s32)RD(s16, 0x00b77c7a) * 0x300u;
            view = RD(u32, 0x00b74c4cu + style);
            cm_fn_0055f990(style, value, view, 1, 0x73, 0, (u32)x, 0, 0, value, 1, 0, 0,
                           1, 3, color, TEXT, 0, 0, 0, out);
        }
        value = L(u32, 0x18);
        color = RD(u16, 0x00aebdec);
        L(u32, 0x1c) = ++value;
        first = (u32)(s32)RD(s16, 0x00b77c7a);
        style = first * 0x300u;
        view = RD(u32, 0x00b74c4cu + style);
        cm_fn_0055f990(first, style, view, 1, 0x73, 0, (u32)x, 0, 0, value, 0xc400, color,
                       0, 0, 0, 0, 0, 0, 0, 0, out);
        ++L(u32, 0x18);
row:
        cm_fn_0049db00(entry, out, A(0x18), 0x13);
        list = L(u32, 0x30);
        previous = entry;
        entry = cm_fn_0068d1b0(list);
    }

    value = cm_fn_007ff010(UI, 0x18);
    view = active_ui();
    if ((s16)out != -1)
        cm_fn_00403320(view + (u32)(s32)(s16)out * 0xbf1u + 4u, value);
    cm_fn_007ff270(UI, 0x19, (u32)(s32)(s16)out, 0);

done:
    frame.state = NEG1;
    cm_fn_0068d040(A(0x50));
    CM_FS(u32, 0) = frame.prev;
}
