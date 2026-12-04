#include "cmre.h"

extern u32 CM_CDECL cm_fn_0041c790(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004ae590(u32, u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern unsigned long long CM_THISCALL cm_fn_004ae660(u32, u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32, u32, u32, u32, u32, u32, u16, u32, u32);
extern u32 CM_THISCALL cm_fn_004afa40(u32);
extern u32 CM_CDECL cm_fn_0053b640(u32, u8, u32, u32);
extern u32 CM_CDECL cm_fn_0053dba0(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_005e5cd0(s16);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern void CM_CDECL cm_fn_0075db00(u8, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_00803f30(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00803f80(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_STDCALL cm_fn_008c5560(u16, u32);
extern u32 CM_STDCALL cm_fn_008c5690(s16, u32, s32);
extern u32 CM_THISCALL cm_fn_008c5cf0(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008c61e0(u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, u32, u32);

typedef u16 stack_u16 __attribute__((aligned(1), may_alias));
typedef u32 stack_u32 __attribute__((aligned(1), may_alias));

#define W8(a) CM_GLOBAL(volatile u8, (a))
#define W16(a) CM_GLOBAL(volatile stack_u16, (a))
#define W32(a) CM_GLOBAL(volatile stack_u32, (a))
#define UI 0x00b74450u
#define TEXT 0x00de1f64u
#define MANAGER W32(0x00de1f54u)

static u32 slot_offset(void)
{
    return (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a) * 0x300u;
}

static u32 fetch_reason(u16 mode, u32 record)
{
    (void)MANAGER;
    return cm_fn_008c5560(mode, record);
}

u32 CM_CDECL cm_fn_008efda0(void)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    u8 scratch[0x36c] __attribute__((aligned(4)));
#define AT(off) ((u32)(scratch + ((off) - 0x10u)))
    static const u16 modes[] = {0, 0x200, 0x400, 0x2000, 0x1000, 10, 0x800};
    u32 selection, mode, record, base, index, subject, club, dialog;
    u32 first, second, temp, node, color, row, enabled, receiver;
    u16 style;
    s32 divisor;
    unsigned i;

    frame.state = 0xffffffffu;
    frame.handler = 0x00964c46u;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    style = W16(0x00ae3184u);
    temp = W16(0x00aebdf0u);
    W16(AT(0x24)) = style;
    W16(AT(0x30)) = (u16)temp;
    W8(AT(0x16)) = 1;
    W8(AT(0x17)) = 0x14;
    W8(AT(0x14)) = 3;
    W8(AT(0x15)) = 1;
    W8(AT(0x18)) = 2;
    W8(AT(0x19)) = 1;
    W8(AT(0x1a)) = 1;
    cm_fn_0068d020(AT(0x3c));
    frame.state = 0;
    W32(AT(0x20)) = 0;
    W32(AT(0x10)) = 0;
    W32(AT(0x34)) = 1;

    selection = cm_fn_007ff010(UI, 0);
    mode = cm_fn_007ff010(UI, 2);
    if (selection == 0)
        selection = cm_fn_007ff010(UI, 1);
    record = W32(selection);
    base = W32(0x00ae23bcu);
    index = W32(record + 0x0cu);
    W32(AT(0x1c)) = record;
    subject = base + index * 110u;
    W32(AT(0x38)) = subject;
    cm_fn_0041c790(subject, 0, 0);
    temp = W32(0x00b74c26u + slot_offset());
    if (temp == 0) {
        cm_fn_00944cff(0x00a9e98cu, 0, 0, AT(0x27c), AT(0x17c));
        temp = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, temp,
                       AT(0x27c), AT(0x17c), 0xeed);
        cm_fn_005e8290(0x009870e0u, 0x00ae24d0u, 0);
        W32(0x00b67a34u) = 0;
        goto cleanup;
    }

    club = W32(temp + 0x39u);
    cm_fn_0053b640(club, 1, AT(0x30), AT(0x24));
    second = W32(AT(0x30));
    first = W32(AT(0x24));
    cm_fn_00803f30(UI, first, second, club + 4u);
    subject = W32(AT(0x38));
    cm_fn_0053dba0(subject, AT(0x50), 300, 1);
    cm_fn_0066f4e0(TEXT, 0x00a9ee00u, AT(0x50));
    cm_fn_00803f80(UI, TEXT, 1);
    divisor = cm_fn_005e5cd0(3);
    W8(AT(0x4c)) = (u8)(405 / divisor);
    temp = W32(AT(0x4c));
    receiver = W32(0x00b74c4cu + slot_offset());
    dialog = cm_fn_0055fba0(receiver, 0x6e, 0x8c, 0x30c, 0x221, 2, AT(0x16), temp, 0, 2, 0, 0xffffffffu);
    cm_fn_0066f4e0(TEXT, 0x00a9ee54u, AT(0x50));
    cm_fn_004ae590(AT(0x28), TEXT);
    style = W16(0x00ae3184u);
    *(volatile u8 *)&frame.state = 1;
    cm_fn_004aeaf0(AT(0x28), dialog, 0x7d, 0x307, AT(0x10), 3, style, 0, 0);
    W32(AT(0x10)) = W32(AT(0x10)) + 2u;
    cm_fn_0066f4e0(TEXT, 0x00a9ee48u);
    cm_fn_004afa40(AT(0x28));
    cm_fn_004ae660(AT(0x28), TEXT);
    style = W16(0x00ae3184u);
    cm_fn_004aeaf0(AT(0x28), dialog, 0x7d, 0x307, AT(0x10), 3, style, 0, 0);
    W32(AT(0x10)) = W32(AT(0x10)) + 2u;

    for (i = 0; i < sizeof(modes) / sizeof(modes[0]); ++i) {
        u16 kind = modes[i];
        enabled = 1;
        if (i >= 3)
            enabled = fetch_reason(kind, W32(AT(0x1c)));
        (void)MANAGER;
        cm_fn_008c5690((s16)kind, TEXT, 2000);
        row = W32(AT(0x10));
        if (!enabled || (u16)mode == kind) {
            style = W16(enabled ? 0x00aebdecu : 0x00ae317eu);
            W32(AT(0x10)) = row + 1u;
            cm_fn_00804100(UI, dialog, 1, row, 1, 0, 1, 3, style, TEXT);
        } else {
            W32(AT(0x10)) = row + 1u;
            color = ((row + 1u) & 0xffff0000u) | W16(0x00ae3184u);
            cm_fn_008040a0(UI, dialog, 1, row, 1, 0, 1, 3, color, TEXT, 1, kind);
        }
    }

    cm_fn_0075db00(4, 0);
    subject = W32(AT(0x38));
    cm_fn_008c5cf0(MANAGER, subject, AT(0x3c), 0);
    W32(AT(0x46)) = W32(AT(0x3e));
    enabled = 0;
    node = cm_fn_0068d1b0(AT(0x3c));
    if (node != 0) {
        do {
            index = W32(node);
            temp = cm_fn_008c61e0(MANAGER, index);
            record = W32(temp);
            if (W8(record + 0x2cu) == 0) {
                W32(AT(0x20)) = W32(AT(0x20)) + 1u;
                if (!fetch_reason((u16)mode, record))
                    W32(AT(0x34)) = 0;
            }
            node = cm_fn_0068d1b0(AT(0x3c));
        } while (node != 0);
        enabled = (s32)W32(AT(0x20)) > 1;
    }
    receiver = W32(0x00b74c4cu + slot_offset());
    dialog = cm_fn_0055fba0(receiver, 0x64, 0x22b, 0x316, 0x24e,
                           enabled ? 3 : 2, enabled ? AT(0x18) : AT(0x14),
                           1, 0, 1, 0, 0xffffffffu);
    cm_fn_0066f4e0(TEXT, 0x0098e8ccu);
    style = W16(0x00ae3184u);
    second = W16(0x00ae317eu);
    cm_fn_008040a0(UI, dialog, 0, 0, 0x30, second, 0xc, 3, style, TEXT, 3, 0);
    if (enabled) {
        cm_fn_0066f4e0(TEXT, 0x00a9ee38u);
        temp = W32(AT(0x34));
        style = W16(0x00ae3184u);
        second = W16(0x00ae317eu);
        if (temp)
            cm_fn_008040a0(UI, dialog, 1, 0, 0x30,
                           (temp & 0xffff0000u) | second, 0xc, 3, style, TEXT, 4, 0);
        else
            cm_fn_00804100(UI, dialog, 1, 0, 0x30, second, 0x2c, 3, style, TEXT);
    }
    cm_fn_0066f4e0(TEXT, 0x0098e8d0u);
    style = W16(0x00ae3184u);
    second = W16(0x00ae317eu);
    cm_fn_008040a0(UI, dialog, enabled ? 2 : 1, 0, 0x30, second, 0xc, 3, style, TEXT, 2, 0);
    *(volatile u8 *)&frame.state = 0;
    cm_fn_004ae630(AT(0x28));

cleanup:
    frame.state = 0xffffffffu;
    temp = cm_fn_0068d040(AT(0x3c));
    CM_FS(u32, 0) = frame.prev;
    return temp;
#undef AT
}
