#include "cmre.h"

#define READ8(va) CM_GLOBAL(volatile u8, (va))
#define READ16(va) CM_GLOBAL(volatile u16, (va))
#define WORD(va) CM_GLOBAL(volatile u32, (va))
#define UI 0x00b74450u
#define TEXT 0x00de1f64u

extern u32 CM_THISCALL cm_fn_0055f990(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_005c2990(u32, u32);
extern u32 CM_CDECL cm_fn_005e5cd0(u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern void CM_CDECL cm_fn_00724520(void);
extern u32 CM_THISCALL cm_fn_007e6f20(u32, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00804030(u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32, u32, u32,
    u32, u32, u32, u32, u32, u32, u32);

typedef u32 unaligned_u32 __attribute__((aligned(1), may_alias));
#define PACKED_WORD(va) CM_GLOBAL(volatile unaligned_u32, (va))

static u32 low_word(u32 base, u16 value)
{
    return (base & 0xffff0000u) | value;
}

static u32 current_slot_offset(void)
{
    return (u32)(s32)(s16)READ16(0x00b77c7a) * 768u;
}

static u32 copy_text(u32 source)
{
    u32 len = 0;
    u32 offset = 0;

    do {
        ++len;
    } while (READ8(source + len - 1u) != 0 && len != 0xffffffffu);
    while (len - offset >= 4u) {
        u32 part = PACKED_WORD(source + offset);
        PACKED_WORD(TEXT + offset) = part;
        offset += 4u;
    }
    while (offset != len) {
        u8 part = READ8(source + offset);
        READ8(TEXT + offset) = part;
        ++offset;
    }
    return len;
}

static int increasing(u32 entry)
{
    s32 end = (s32)PACKED_WORD(entry + 8u);
    s32 start = (s32)PACKED_WORD(entry + 4u);
    return end > start;
}

void CM_CDECL cm_fn_00723d20(u32 x_ptr, volatile u32 end_home)
{
    u8 scratch[0x24];
    u32 latest, entry, title, tag, x, y, right, bottom, kind;
    u32 board, color, receiver, result, shift, end_ptr, end_x, start_x;
    u32 count_word, count, row_list, x1, x2, flag;
    s32 divisor;

    scratch[4] = 0x16;
    scratch[5] = 4;
    scratch[6] = 0x16;
    scratch[7] = 4;
    latest = cm_fn_007ff010(UI, 0);
    entry = cm_fn_007ff010(UI, 0xe);
    title = PACKED_WORD(entry) * 107u;
    title += WORD(0x00ae23d0);

    if (latest != 0) {
        u32 first_tag = WORD(0x009cf668);
        x = WORD(x_ptr);
        tag = PACKED_WORD(title);
        y = 0x6e;
        right = 0x30c;
        bottom = x + 0x23u;
        kind = 3;
        if (tag == first_tag && increasing(entry))
            result = cm_fn_0066f4e0(TEXT, 0x00a16b28, 0x00ad9c64u);
        else if (tag == WORD(0x009cf684) && increasing(entry))
            result = cm_fn_0066f4e0(TEXT, 0x00a16aec, 0x00ad9c64u);
        else {
            u32 value = (u32)(s32)(s8)READ8(title + 0x52u);
            result = cm_fn_0066f4e0(TEXT, 0x00a16ac8, value, value, title + 0x38u);
        }
    } else {
        u32 first_tag;
        tag = PACKED_WORD(title);
        x = WORD(x_ptr);
        first_tag = WORD(0x009cf668);
        y = 0x64;
        right = 0x316;
        bottom = x + 0x2du;
        kind = 6;
        if (tag == first_tag && increasing(entry))
            result = cm_fn_0066f4e0(TEXT, 0x00a1631c);
        else if (tag == WORD(0x009cf684) && increasing(entry))
            result = cm_fn_0066f4e0(TEXT, 0x00a16310);
        else {
            copy_text(title + 0x38u);
            result = 0;
        }
    }
    color = low_word(result, READ16(0x00aebdec));
    cm_fn_00803fd0(UI, y, x, right, bottom, 2, 0, 0xc, kind, color, TEXT, 1);
    receiver = WORD(0x00ae2c74);
    if (cm_fn_005c2990(receiver, title) == 0) {
        receiver = WORD(0x00b74434);
        if (cm_fn_007e6f20(receiver, title) == 0) {
            color = READ16(0x00aebdec);
            cm_fn_00804030(UI, latest ? 0x9b : 0x91, x,
                latest ? 0x276 : 0x280, bottom, 1, 0, 0xc, kind,
                color, 0, 0x7d0, title);
        }
    }
    WORD(x_ptr) += latest ? 0x28u : 0x41u;

    board = WORD(0x00b67a50);
    if ((s8)READ8(board + 0x2au) > 1) {
        u32 c1 = READ16(0x00ae3184);
        u32 c2 = low_word(x_ptr, READ16(0x00aebdea));
        u32 root, outer, outer_offset;

        result = cm_fn_00804030(UI, y + 5u, x + 5u, y + 0x14u, x + 0x19u,
            0x30, c2, 0xc, 1, c1, 0, 0, 0);
        c1 = READ16(0x00ae31aa);
        receiver = WORD(0x00b74c4cu + current_slot_offset());
        root = cm_fn_0055fba0(receiver, 0, 0, 0, 0, 0, 0, 0, 0, 0x30, c1, result);
        board = WORD(0x00b67a50);
        outer = 0;
        outer_offset = 0;
        while ((s32)outer < (s32)PACKED_WORD(board + 9u)) {
            u32 group = PACKED_WORD(board + 1u) + outer_offset;
            if (PACKED_WORD(group + 0x14u) != 0) {
                u32 parent = root;
                u32 index, last;
                if (READ8(board + 0x29u) != 1) {
                    u32 group_kind = PACKED_WORD(group);
                    u32 edx = 0;
                    if (group_kind == 0)
                        cm_fn_0066f4e0(TEXT, 0x00a16284);
                    else if (group_kind == 1)
                        cm_fn_0066f4e0(TEXT, 0x00a16248, 0x00ad9c64u);
                    else {
                        u32 label = 0;
                        if (group_kind < 3 || group_kind > 7)
                            label = WORD(0x00b63d60u + group_kind * 72u);
                        if (label != 0)
                            edx = copy_text(label + 4u);
                        else
                            cm_fn_0066f4e0(TEXT, 0x00a16a90, 0x00ad9c64u);
                    }
                    c1 = READ16(0x00aebdea);
                    edx = low_word(edx, READ16(0x00aebdec));
                    c2 = low_word(root, READ16(0x00ae31aa));
                    shift = (u32)(s32)(s16)READ16(0x00b77c7a);
                    receiver = WORD(0x00b74c4cu + shift * 768u);
                    result = cm_fn_0055f990(receiver,
                        2, 0, 0, 0, 0, 0, 0, 0x10, c2, edx, 1, 1,
                        c1, TEXT, 0, 0, 0, root);
                    c1 = READ16(0x00ae31aa);
                    receiver = WORD(0x00b74c4cu + current_slot_offset());
                    parent = cm_fn_0055fba0(receiver, 0, 0, 0, 0, 0, 0, 0, 0,
                        0x30, c1, result);
                    board = WORD(0x00b67a50);
                }
                index = PACKED_WORD(group + 4u);
                last = PACKED_WORD(group + 8u);
                for (u32 offset = index * 0x54u; (s32)index <= (s32)last; offset += 0x54u) {
                    u32 item = PACKED_WORD(board + 0xdu) + offset;
                    if (PACKED_WORD(item + 0x10u) != 0) {
                        u32 item_title = PACKED_WORD(item) * 107u;
                        u32 base = WORD(0x00ae23d0);
                        u32 first_tag = WORD(0x009cf668);
                        u32 eax, edx = 0, cx;
                        item_title += base;
                        tag = PACKED_WORD(item_title);
                        if (tag == first_tag && increasing(item))
                            eax = cm_fn_0066f4e0(TEXT, 0x00a1631c);
                        else if (tag == WORD(0x009cf684) && increasing(item))
                            eax = cm_fn_0066f4e0(TEXT, 0x00a16310);
                        else {
                            edx = copy_text(item_title + 0x38u);
                            eax = 0;
                        }
                        c1 = low_word(eax, READ16(0x00aebdea));
                        cx = READ16(0x00aebdec);
                        edx = low_word(edx, READ16(0x00ae31aa));
                        shift = current_slot_offset();
                        receiver = WORD(0x00b74c4cu + shift);
                        cm_fn_0055f990(receiver,
                            2, 0, 0, 0, 0, 0, 0, 0x10, edx, cx, 1, 1,
                            c1, TEXT, 0, 5, item, parent);
                        board = WORD(0x00b67a50);
                    }
                    last = PACKED_WORD(group + 8u);
                    ++index;
                }
            }
            ++outer;
            outer_offset += 0x18u;
        }
    }

    divisor = (s32)cm_fn_005e5cd0(3);
    end_ptr = end_home;
    end_x = WORD(end_ptr);
    start_x = WORD(x_ptr);
    count = (u8)((s32)(end_x - start_x - 0x10u) / divisor);
    *(volatile u8 *)&end_home = (u8)count;
    count_word = end_home;
    cm_fn_007ff270(UI, 0xf, count, 0);
    end_x = WORD(end_ptr);
    start_x = WORD(x_ptr);
    receiver = WORD(0x00b74c4cu + current_slot_offset());
    row_list = cm_fn_0055fba0(receiver, 0x6e, start_x, 0x30c, end_x, 4,
        (u32)(scratch + 4), count_word, 0, 2, 0, 0xffffffffu);
    result = row_list;
    for (u32 row = 0; row < count; ++row) {
        unsigned long long pair;
        color = low_word(result, READ16(0x00aebde8));
        result = cm_fn_008040a0(UI, row_list, 0, row, 1, 0, 1, 3, color, 0, 0, 0);
        if (row == 0)
            cm_fn_007ff270(UI, 0x10, (u32)(s32)(s16)result, 0);
        color = READ16(0x00aebdec);
        pair = cm_fn_00804100(UI, row_list, 1, row, 1, 0, 0xc, 3, color, 0);
        color = low_word((u32)pair, READ16(0x00aebdec));
        cm_fn_00804100(UI, row_list, 1, row, 1, 0, 0xc, 3, color, 0);
        color = READ16(0x00aebdec);
        pair = cm_fn_00804100(UI, row_list, 1, row, 1, 0, 0xc, 3, color, 0);
        color = low_word((u32)(pair >> 32), READ16(0x00aebde8));
        result = cm_fn_008040a0(UI, row_list, 2, row, 1, 0, 1, 3, color, 0, 0, 0);
        color = low_word(result, READ16(0x00ae3184));
        result = (u32)cm_fn_00804100(UI, row_list, 3, row, 1, 0, 0xc, 2, color, 0);
    }
    flag = WORD(0x009cc2c4);
    x1 = x + 5u;
    x2 = x + 0x19u;
    if (flag != 0xffffffffu) {
        color = READ16(0x00ae3184);
        kind = READ16(0x00aebe04);
        cm_fn_00804030(UI, right - 0x7cu, x1, right - 0x68u, x2,
            1, kind, 0xc, 0, color, 0, 6, 0);
    } else {
        color = READ16(0x00ae3184);
        kind = low_word(flag, READ16(0x00aebe04));
        cm_fn_00804030(UI, right - 0x7cu, x1, right - 0x68u, x2,
            1, kind, 0xc, 1, color, 0, 6, 0);
    }
    color = READ16(0x00aebdec);
    cm_fn_00804030(UI, right - 0x66u, x1, right - 0x1bu, x2,
        1, 0, 0xc, 2, color, 0, 7, 0);
    flag = WORD(0x009cc2c4);
    color = READ16(0x00ae3184);
    kind = low_word(flag, READ16(0x00aebe04));
    cm_fn_00804030(UI, right - 0x19u, x1, right - 5u, x2,
        1, kind, 0xc, flag == 0xffffffffu, color, 0, 8, 0);
    cm_fn_00724520();
}
