#include "cmre.h"

typedef u16 unaligned_word __attribute__((aligned(1), may_alias));
typedef u32 unaligned_dword __attribute__((aligned(1), may_alias));

#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) CM_GLOBAL(volatile unaligned_word, (a))
#define D(a) CM_GLOBAL(volatile unaligned_dword, (a))
#define UI 0xb74450u
#define TEXT 0xde1f64u
#define WORD_IN(r,w) (((r) & 0xffff0000u) | (u16)(w))

extern u32 CM_CDECL cm_fn_004bf930(u32, u32, u32, s32);
extern u32 CM_CDECL cm_fn_0053b640(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053e990(u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053eab0(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00549ef0(u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0054ba20(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_005c2990(u32, u32);
extern u32 CM_CDECL cm_fn_005e4800(u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_005e5ad0(u32, u32);
extern u32 CM_CDECL cm_fn_005e5cd0(u32);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern void CM_THISCALL cm_fn_006d7b00(u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern void CM_CDECL cm_fn_006db2d0(u32, u32, u32, u32, u32, u32, u32, u32);
extern void CM_CDECL cm_fn_0071d9e0(void);
extern u32 CM_THISCALL cm_fn_007e6f20(u32, u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00804030(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00804100(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern void CM_THISCALL cm_fn_009233a0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, u32, u32);

static u32 panel(void)
{
    return D(0xb74c4cu + (u32)(s32)(s16)W(0xb77c7a) * 0x300u);
}

static u32 length(u32 p)
{
    u32 n = 0;
    while (n != ~0u) {
        if (B(p + n++) == 0)
            break;
    }
    return n;
}

static void copy_string(u32 dst, u32 src, u32 n)
{
    for (u32 i = n >> 2; i; --i, dst += 4, src += 4) {
        u32 word = D(src);
        D(dst) = word;
    }
    for (u32 i = n & 3; i; --i, ++dst, ++src)
        B(dst) = B(src);
}

static void append_string(u32 src)
{
    u32 n = length(src);
    u32 end = length(TEXT) - 1;
    copy_string(TEXT + end, src, n);
}

static void diagnostic(u32 first, u32 second, u32 line)
{
    cm_fn_00944cff(0xa161d4, 0, 0, first, second);
    u32 version = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, version, first, second, line);
    cm_fn_005e8290(0x9870e0, 0xae24d0, 0);
    D(0xb67a34) = 0;
}

static void draw_minute(u32 event)
{
    if (B(event + 2) == 3)
        cm_fn_0066f4e0(TEXT, 0xa165fc, B(event + 3) + 1u);
    else
        cm_fn_00944c9f(TEXT, 0x98806c, B(event + 3) + 1u);
}

static u32 draw_event(u32 match, u32 event, u32 table, u32 col, u32 row,
                      u32 a, u32 b, u32 c, u32 *person, u32 scratch,
                      int shootout, u32 shootout_style)
{
    s32 side, slot_index;
    if (shootout) {
        side = (s8)B(event);
        slot_index = (s8)B(event + 1);
    } else {
        slot_index = (s8)B(event + 1);
        side = (s8)B(event);
    }
    u32 location = match + (u32)(side * 0x625 + slot_index * 0x49);
    *person = D(location + 0x190);
    if ((s32)*person >= 0 && (s32)*person < (s32)D(0xae2364)) {
        u32 stride = *person * 0x6eu;
        u32 base = D(0xae23bc);
        if (cm_fn_0053e990(base + stride, a, b, c, location + 0x1a4)) {
            u32 club = D(match + (B(event) != 0 ? 4u : 0u));
            u32 twice = 2u * D(0xae2350);
            u32 threshold = D(0xae235c) - twice;
            u32 id = (s32)club < (s32)threshold ? 0x7d7 : 0x7dc;
            u32 style, addr;
            if (shootout || id == 0x7d7) {
                addr = D(0xae23bc) + stride;
                style = shootout ? shootout_style : D(scratch + 0x24);
            } else {
                style = D(scratch + 0x24);
                addr = D(0xae23bc) + stride;
            }
            u32 slot = D(row);
            cm_fn_008040a0(UI, table, col, slot, 1, 0, 1, 4, style, TEXT, id, addr);
            return slot;
        }
    }
    u32 style = shootout ? shootout_style : D(scratch + 0x24);
    u32 slot = D(row);
    cm_fn_00804100(UI, table, col, slot, 1, 0, 1, 4, style, TEXT);
    return slot;
}

/* ABI boundaries below refer to preferred-image VAs in CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The argument homes at 0x0071c2d1 and 0x0071c55b and the plain return at
   0x0071d9da identify two caller-cleaned arguments.
   At 0x0071c851–0x0071c874 eight stack arguments are live for the call,
   with no caller cleanup. ECX carries the value saved at 0x0071c835.
   At 0x0071c76e–0x0071c7b3 and 0x0071d46b–0x0071d4f8 the panel receiver
   accompanies eighteen callee-cleaned stack words. Consumption of the
   remaining EAX and EDX values is not established by these sites.
   The ECX values set at 0x0071cbbe and 0x0071d8fa accompany one and two
   callee-cleaned stack words respectively. The upper color bits forwarded
   by partial-register writes at 0x0071c562, 0x0071c952, and 0x0071d8d3
   depend on earlier calls. Their consumption remains unproven. The diagnostic
   pushes at 0x0071cf6c–0x0071cf72 precede the nested version call and supply
   the format call at 0x0071cf83; cleanup at 0x0071cf99 covers the format and
   message calls together. */
void CM_CDECL cm_fn_0071c270(u32 top, u32 bottom)
{
    volatile struct { u32 prev, handler, state; } seh;
    u32 storage[0x5c4 / 4];
    u32 s = (u32)storage;
    seh.handler = 0x95d51b;
    seh.state = ~0u;
    seh.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&seh;

    B(s + 0x44) = 2;
    B(s + 0x45) = 1;
    B(s + 0x46) = 2;
    B(s + 0x47) = 1;
    B(s + 0x40) = 1;
    B(s + 0x41) = 1;
    B(s + 0x42) = 1;
    u32 obj = cm_fn_007ff010(UI, 0);
    u32 mode = cm_fn_007ff010(UI, 1);
    u32 orig_bottom = D(bottom);
    u32 footer = orig_bottom - 0x23;
    D(bottom) = orig_bottom - 0x28;

    u32 match, fixture, prior_eax = mode, prior_ecx = 0;
    if (obj == 0) {
        fixture = cm_fn_007ff010(UI, 0x1f);
        u32 venue = D(fixture + 0x18);
        if (!venue) {
            cm_fn_0066f4e0(TEXT, 0x99c1a4);
        } else {
            u32 city = D(venue + 0x38);
            if (city) {
                s32 cy = (s8)B(city + 0x1e);
                s32 ve = (s8)B(venue + 0x37);
                cm_fn_0066f4e0(TEXT, 0x9902a4, ve, ve, cy, cy, venue + 4, city + 4);
            } else {
                u32 n = length(venue + 4);
                copy_string(TEXT, venue + 4, n);
            }
        }
        u32 color = W(0xaebdec);
        u32 y = D(top);
        cm_fn_00803fd0(UI, 0x6e, y, 0x30c, y + 0x23, 2, 0, 0xc, 3, color, TEXT, 1);
        D(top) = D(top) + 0x28;
        match = cm_fn_007ff010(UI, 0x20);
        prior_eax = match;
    } else {
        B(TEXT) = 0;
        u32 first_match = D(obj + 0x5f);
        u32 time = W(first_match + 0x4f);
        int four = (u8)mode == 4;
        switch (time) {
        case 0x1ef: cm_fn_0066f4e0(TEXT, four ? 0xa167ec : 0xa1677c); break;
        case 0x3de: cm_fn_0066f4e0(TEXT, four ? 0xa167e0 : 0xa16770); break;
        case 0: case 1: cm_fn_0066f4e0(TEXT, 0xa167b8, 0xad9c64u); break;
        case 0x483: cm_fn_0066f4e0(TEXT, four ? 0xa167a0 : 0xa1675c); break;
        case 0x528: cm_fn_0066f4e0(TEXT, four ? 0xa16788 : 0xa16744); break;
        default:
            if (four)
                diagnostic(s + 0x2fc, s + 0x1fc, 0x1d49);
            else
                diagnostic(s + 0x1fc, s + 0x2fc, 0x1d5e);
        }
        u32 color = W(0xaebdec);
        u32 y = D(top);
        cm_fn_00803fd0(UI, 0x6e, y, 0x30c, y + 0x23, 2, 0, 0xc, 3, color, TEXT, 1);
        y = D(top) + 0x28;
        match = D(obj + 0x5f);
        fixture = obj + 4;
        D(top) = y;
        prior_ecx = y;
        prior_eax = D(match + 0x53);
        if (!prior_eax) {
            y = D(bottom);
            cm_fn_0055fba0(panel(), 0x6e, y - 0x36, 0x30c, y, 1, 0, 1, 0, 2, 0, ~0u);
            u32 kind = B(match + 0x152);
            u32 club = D(match);
            cm_fn_0053b640(D(0xae23b4) + club * 0x245u, kind, s + 0x68, s + 0x58);
            kind = B(match + 0x777);
            club = D(match + 4);
            u32 base = D(0xae23b4);
            cm_fn_0053b640(base + club * 0x245u, kind, s + 0x5c, s + 0x64);
            u32 fg = W(0xae3184);
            y = D(bottom);
            u32 bg = W(0xae317e);
            u32 item = cm_fn_00803fd0(UI, 0x96, y - 0x2d, 0x2e4, y - 0xa, 0x30,
                                       bg, 0xc, 1, fg, 0, 1);
            cm_fn_007ff270(UI, 0x21, (u32)(s32)(s16)item, 0);
            cm_fn_0066f4e0(TEXT, 0xa16738);
            y = D(bottom);
            fg = W(0xae3184);
            cm_fn_00803fd0(UI, 0xaf, y - 0x2d, 0xfa, y - 0xa, 1, 0, 0xc, 1, fg, TEXT, 1);
            y = D(bottom);
            bg = W(0xae317e);
            fg = WORD_IN(y, W(0xae3184));
            cm_fn_00803fd0(UI, 0x113, y - 0x25, 0x2cb, y - 0x12, 0x60, bg, 0xc, 1, fg, 0, 1);
            fg = D(s + 0x68);
            bg = D(s + 0x58);
            cm_fn_00803fd0(UI, 0x115, y - 0x23, 0x1ef, y - 0x14, 0x10, bg, 0xc, 1, fg, 0, 1);
            fg = D(s + 0x5c);
            bg = D(s + 0x64);
            item = cm_fn_00803fd0(UI, 0x1ef, y - 0x23, 0x2c9, y - 0x14, 0x10, bg, 0xc, 1, fg, 0, 1);
            color = WORD_IN(item, W(0xaebdea));
            cm_fn_0055f990(panel(), 1, 0x1ef, y - 0x23, 0x1ef, y - 0x20,
                          0, 0, 0x400, color, 0, 0, 0, 0, 0, 0, 0, 0, ~0u);
            y = D(bottom);
            cm_fn_007ff270(UI, 0x22, y, 0);
            y = D(bottom) - 0x37;
            D(bottom) = y;
            prior_eax = D(match + 0x53);
            if (!prior_eax) {
                u32 upper = D(top);
                u32 lower = D(bottom);
                y = upper + (u32)((s32)(lower - upper - 0x46) / 2);
                u32 show = cm_fn_007ff010(UI, 7);
                if (show) {
                    u32 px = D(obj + 0x57);
                    D(s + 0x1c) = D(px + 0x8f7a);
                }
                item = cm_fn_00803fd0(UI, 0x8c, y, 0x2ee, y + 0x46, 1, 0, 0x10c, 5, 0, 0, 1);
                if (show) {
                    u32 px = D(obj + 0x57);
                    u32 py = D(obj + 0x5b);
                    u32 pz = D(px + 0x4792);
                    u32 arg = D(py + 1);
                    u32 ecx = D(s + 0x1c);
                    u32 val = D(pz);
                    cm_fn_006d7b00(ecx, arg, match, val, item, 0x262, 1, 5, 0);
                }
                cm_fn_007ff270(UI, 8, (u32)(s32)(s16)item, 0);
            }
        }
    }

    u32 second = WORD_IN(prior_eax, W(fixture + 0x28));
    u32 first = WORD_IN(prior_ecx, W(fixture + 0x2a));
    u32 temp = cm_fn_00549ef0(s + 0x4c, first, second);
    seh.state = 0;
    cm_fn_0054ba20(temp, TEXT, 2000, 0xff);
    seh.state = ~0u;
    s32 width = (s32)((u32)cm_fn_005e5ad0(1, TEXT) + 15u);
    if (width <= 125)
        width = 125;
    u32 color = W(0xaebde8);
    u32 y = D(top);
    cm_fn_00803fd0(UI, 0x6e, y, (u32)width + 0x6e, y + 0x14, 2, 0, 0xc, 1, color, TEXT, 1);
    cm_fn_004bf930(fixture, 3, TEXT, 2000);
    s32 score = (s8)B(fixture + 0x45);
    if (score > -1) {
        s32 b = (s8)B(fixture + 0x46);
        cm_fn_0066f4e0(s + 0x134, 0xa16714, score, b);
        append_string(s + 0x134);
        score = (s8)B(fixture + 0x47);
        if (score > -1) {
            s32 d = (s8)B(fixture + 0x48);
            s32 f = (s8)B(fixture + 0x44);
            s32 e = (s8)B(fixture + 0x43);
            cm_fn_0066f4e0(s + 0x134, 0xa166d4, e, f, score, d);
            append_string(s + 0x134);
        }
        if (D(match + 0x53)) {
            u32 flag = B(fixture + 0x38);
            u32 away = B(match + 0x745);
            u32 home = B(match + 0x120);
            cm_fn_0066f4e0(s + 0x134, flag & 0x20 ? 0xa166b0 : 0xa1668c, home, away);
            append_string(s + 0x134);
        } else {
            score = (s8)B(fixture + 0x49);
            if (score > -1) {
                u32 flag = B(fixture + 0x38);
                s32 away = (s8)B(fixture + 0x4a);
                cm_fn_0066f4e0(s + 0x134, flag & 0x20 ? 0xa166b0 : 0xa1668c, score, away);
                append_string(s + 0x134);
            }
        }
    }
    width = (s32)((u32)cm_fn_005e5ad0(1, TEXT) + 15u);
    if (width <= 125)
        width = 125;
    u32 team = D(fixture + 0x14);
    u32 receiver = D(0xae2c74);
    u32 result = cm_fn_005c2990(receiver, team);
    if (!result) {
        team = D(fixture + 0x14);
        receiver = D(0xb74434);
        result = cm_fn_007e6f20(receiver, team);
    }
    if (!result) {
        team = D(fixture + 0x14);
        u32 part = W(fixture + 0x32) & 0x7ff;
        y = D(top);
        u32 key = ((D(team) << 11) | part) << 11;
        key |= W(fixture + 0x30) & 0x7ff;
        color = WORD_IN(key, W(0xaebde8));
        cm_fn_00804030(UI, 0x30cu - (u32)width, y, 0x30c, y + 0x14,
                       2, 0, 0xc, 1, color, TEXT, 0x7e5, key);
    } else {
        color = W(0xaebde8);
        y = D(top);
        cm_fn_00803fd0(UI, 0x30cu - (u32)width, y, 0x30c, y + 0x14,
                       2, 0, 0xc, 1, color, TEXT, 1);
    }
    D(top) = D(top) + 0x19;
    u32 lower = D(bottom);
    y = D(top);
    s32 divisor = (s32)cm_fn_005e5cd0(4);
    B(s + 0x1c) = (u8)((s32)(lower - y - 0x10) / divisor);
    u32 spacing = D(s + 0x1c);
    u32 table = cm_fn_0055fba0(panel(), 0x6e, y, 0x30c, lower, 4, s + 0x44, spacing, 0, 2, 0, ~0u);

    for (u32 i = 0; i < 50; ++i)
        D(s + 0x1fc + 4 * i) = 0;
    D(s + 0x28) = 0;
    D(s + 0x2c) = 0;
    u32 row = s + 0x28;
    u32 events = match + 0x57;
    for (u32 i = 0; i < 50; ++i) {
        u32 event = events + 4 * i;
        u32 side = B(event);
        if (side == 0xff)
            break;
        u32 seen = s + 0x1fc + 4 * i;
        if (D(seen))
            continue;
        u32 slot = B(event + 1);
        u32 loc = match + (u32)((s8)side * 0x625 + (s8)slot * 0x49);
        u32 a = D(loc + 0x198);
        D(s + 0x1c) = a;
        u32 b = D(loc + 0x19c);
        u32 c = D(loc + 0x1a0);
        u32 type = B(event + 2);
        if (type > 6 || type == 0) {
            if (type != 7 && type != 8)
                diagnostic(s + 0x4c4, s + 0x2fc, 0xc04);
            continue;
        }
        u32 col = (side != 0) != (type == 2) ? 2 : 0;
        row = s + (col ? 0x2c : 0x28);
        cm_fn_006db2d0(match, (seen & ~0xffu) | slot, side, s + 0x6c, 200, 0, 0, 2);
        switch (type) {
        case 1: case 3:
            cm_fn_00944c9f(TEXT, 0x987ff0, s + 0x6c);
            W(s + 0x24) = W(0xae3184);
            break;
        case 2:
            cm_fn_0066f4e0(TEXT, 0xa16670, 100, s + 0x6c);
            W(s + 0x24) = W(0xaebdd4);
            break;
        case 5:
            cm_fn_0066f4e0(TEXT, 0xa16630, 100, s + 0x6c);
            W(s + 0x24) = W(0xae31a8);
            break;
        default:
            cm_fn_0066f4e0(TEXT, type == 4 ? 0xa16650 : 0xa16610, 100, s + 0x6c);
            D(s + 0x24) = cm_fn_005e4800(0, 0xc0, 0, 0);
            break;
        }
        u32 person;
        draw_event(match, event, table, col, row, a, b, c, &person, s, 0, 0);
        draw_minute(event);
        for (u32 j = i + 1; j < 50; ++j) {
            u32 other = events + 4 * j;
            u32 other_side = B(other);
            if (other_side == 0xff)
                break;
            u32 other_seen = s + 0x1fc + 4 * j;
            if (D(other_seen))
                continue;
            u32 other_slot = B(other + 1);
            loc = match + (u32)((s8)other_side * 0x625 + (s8)other_slot * 0x49);
            if (D(loc + 0x190) != person)
                continue;
            u32 kind = B(other + 2);
            type = B(event + 2);
            if (kind != type && !((kind == 1 || kind == 3) && (type == 1 || type == 3)))
                continue;
            u32 minute = B(other + 3) + 1u;
            if (kind == 3)
                cm_fn_0066f4e0(s + 0x3fc, 0xa165d8, TEXT, minute);
            else
                cm_fn_00944c9f(s + 0x3fc, 0xa165d0, TEXT, minute);
            if (length(s + 0x3fc) - 1 > 10) {
                append_string(0xa165cc);
                color = W(0xaebdec);
                u32 r = D(row);
                cm_fn_00804100(UI, table, col + 1, r, 1, 0, 1, 4, color, TEXT);
                kind = B(other + 2);
                D(row) = r + 1;
                minute = B(other + 3) + 1u;
                if (kind == 3)
                    cm_fn_0066f4e0(TEXT, 0xa165fc, minute);
                else
                    cm_fn_00944c9f(TEXT, 0x98806c, minute);
            } else {
                u32 n = length(s + 0x3fc);
                copy_string(TEXT, s + 0x3fc, n);
            }
            D(other_seen) = 1;
        }
        color = W(0xaebdec);
        u32 r = D(row);
        cm_fn_00804100(UI, table, col + 1, r, 1, 0, 1, 4, color, TEXT);
        D(row) = r + 1;
        D(seen) = 1;
    }

    if (D(match + 0x53)) {
        u32 r0 = D(s + 0x28);
        u32 r1 = D(s + 0x2c);
        u32 r = (s32)r0 > (s32)r1 ? r0 : r1;
        color = W(0xaebdec);
        D(row) = r;
        cm_fn_00804100(UI, table, 0, r, 1, 0, 1, 3, color, 0xad9c64);
        ++r;
        D(row) = r;
        cm_fn_0066f4e0(TEXT, B(fixture + 0x38) & 0x20 ? 0xa165b8 : 0xa165a4);
        width = (s32)((u32)cm_fn_005e5ad0(3, TEXT) + 0x73u);
        if (width >= 0x2f1)
            width = 0x2f1;
        u32 next = r + 1;
        D(row) = next;
        color = WORD_IN(row, W(0xaebdec));
        cm_fn_0055f990(panel(), 1, 0x73, 0, (u32)width, 0, 0, r, 1, 0, 0, 1,
                      3, color, TEXT, 0, 0, 0, table);
        color = W(0xaebdec);
        cm_fn_0055f990(panel(), 1, 0x73, 0, (u32)width, 0, 0, next, 0xc400,
                      color, 0, 0, 0, 0, 0, 0, 0, 0, table);
        ++next;
        D(row) = next;
        D(s + 0x28) = next;
        D(s + 0x2c) = D(row);
        for (u32 i = 0; i < 50; ++i) {
            u32 event = events + 4 * i;
            u32 side = B(event);
            if (side == 0xff)
                break;
            u32 slot = B(event + 1);
            u32 loc = match + (u32)((s8)side * 0x625 + (s8)slot * 0x49);
            u32 a = D(loc + 0x198);
            D(s + 0x1c) = a;
            u32 b = D(loc + 0x19c);
            u32 c = D(loc + 0x1a0);
            u32 type = B(event + 2);
            if (type != 7 && type != 8)
                continue;
            u32 col = side ? 2 : 0;
            row = s + (side ? 0x2c : 0x28);
            slot = B(event + 1);
            u32 slot_high = type == 7 ? (s + 0x6c) : (side ? row : 0);
            cm_fn_006db2d0(match, (slot_high & ~0xffu) | slot, side, s + 0x6c, 200, 0, 0, 2);
            cm_fn_0066f4e0(TEXT, type == 7 ? 0xa16588 : 0xa1656c, s + 0x6c);
            if (type == 7)
                W(s + 0x24) = W(0xaebde8);
            else
                D(s + 0x24) = cm_fn_005e4800(0, 0xc0, 0, 0);
            u32 person;
            u32 style = D(s + 0x24);
            r = draw_event(match, event, table, col, row, a, b, c, &person, s, 1, style);
            D(row) = r + 1;
        }
    }

    cm_fn_0055fba0(panel(), 0x6e, footer, 0x30c, orig_bottom, 1, 0, 1, 0, 2, 0, ~0u);
    table = cm_fn_0055fba0(panel(), 0x78, footer, 0x302, orig_bottom, 3, s + 0x40, 1, 0, 1, 0, ~0u);
    s32 referee = (s16)W(fixture + 0x2e);
    if (referee > -1) {
        u32 base = D(0xae23e8);
        cm_fn_0053eab0(base + (u32)referee * 0x2bu, s + 0x134, 200, 1);
        result = cm_fn_0066f4e0(TEXT, 0xa16550, s + 0x134);
    } else {
        result = cm_fn_0066f4e0(TEXT, 0xa1653c);
    }
    color = WORD_IN(result, W(0xaebdec));
    cm_fn_00804100(UI, table, 0, 0, 1, 0, 1, 2, color, TEXT);
    u32 attendance = D(match + 0x34);
    if (attendance) {
        s32 time = (s16)W(match + 0x4f);
        if (time >= 0x3de || time == 0 || time == 1) {
            cm_fn_0066f4e0(TEXT, 0xa1651c, attendance);
            color = W(0xaebde8);
            cm_fn_00804100(UI, table, 1, 0, 1, 0, 0xc, 2, color, TEXT);
        }
    }
    receiver = D(0xde2f74);
    cm_fn_009233a0(receiver, s + 0x134, match + 0xd76);
    cm_fn_0066f4e0(TEXT, 0xa164f8, s + 0x134);
    color = W(0xaebdec);
    cm_fn_00804100(UI, table, 2, 0, 1, 0, 0x40, 2, color, TEXT);
    if (B(match + 0x11f) == 0xfd) {
        u32 upper = D(top);
        lower = D(bottom);
        y = upper + (u32)((s32)(lower - upper - 0x46) / 2);
        cm_fn_0066f4e0(TEXT, 0xa164e8);
        u32 fg = W(0xae3184);
        u32 bg = W(0xaebdea);
        cm_fn_00803fd0(UI, 0x8c, y, 0x2ee, y + 0x46, 0x30, bg, 0xc, 3, fg, TEXT, 1);
    }
    cm_fn_0071d9e0();
    CM_FS(u32, 0) = seh.prev;
}
