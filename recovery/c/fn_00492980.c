#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00403320(u32, u32);
extern u32 CM_CDECL cm_fn_0049d380(u32, u32, u32);
extern char *CM_CDECL cm_fn_004b4850(char *, s32, u32, u32);
extern u32 CM_CDECL cm_fn_004bffc0(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00519d90(u32, s32, s32);
extern u32 CM_THISCALL cm_fn_00521790(u32, s32, s32, u8, u32);
extern u32 CM_CDECL cm_fn_0053b3d0(u32);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *, u32, u32);
extern s32 CM_FASTCALL cm_fn_0054a3f0(s16 *, u32);
extern u32 CM_THISCALL cm_fn_0054ba20(s16 *, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0054d550(u32, u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_005e5ad0(u32, const char *);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, s32);
extern u32 CM_CDECL cm_fn_005ed070(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, ...);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u8, u32, u32);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern char *CM_CDECL cm_fn_0066f4e0(s32, const char *, ...);
extern u32 CM_THISCALL cm_fn_00729500(u32, u32, u32, u32, u16, u16);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803fd0(void *, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32, u32, u32, u32, u32,
    u32, u32, u32, u32, u32);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
extern void *CM_CDECL cm_fn_00945501(u32, u32);

#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) CM_GLOBAL(volatile u16, (a))
#define D(a) CM_GLOBAL(volatile u32, (a))
#define SB(a) ((s32)(s8)B(a))
#define SW(a) ((s32)(s16)W(a))
#define UI 0xb74450u
#define TEXT 0xde1f64u
#define GET(k) cm_fn_007ff010(UI, (k))
#define SET(k, v) cm_fn_007ff270(UI, (k), (v), 0)
#define FORMAT(dst, fmt, ...) cm_fn_0066f4e0((dst), (const char *)(fmt), ##__VA_ARGS__)
#define CELL cm_fn_00804100
#define LINK cm_fn_008040a0
#define LOW16(r, w) (((r) & 0xffff0000u) | (u16)(w))

static u32 table_owner(s32 language)
{
    return D(0xb74c4cu + (u32)language * 0x300u);
}

static int compact_columns(void)
{
    return cm_fn_0066f4d0() == 5 || cm_fn_0066f4d0() == 4 || cm_fn_0066f4d0() == 2;
}

static s32 row_count(u32 comp, u32 offset)
{
    return SW(D(comp + 0xa3) + offset + 0x1a);
}

static u32 club_at(u32 comp, s32 index)
{
    return D(D(comp + 0xa7) + (u32)index * 6);
}

static void club_marker(u32 type, u32 club, u32 table, u32 column, u32 row, int bye)
{
    u32 entry, id, db, x, color, target;
    if (type == 1 && (entry = D(club + 0x57)) != 0) {
        id = D(entry);
        db = D(0xadadfc);
        if (D(db + id * 4) != 0) {
            if (bye) {
                x = W(0xaebe04);
                color = LOW16(entry + 0x53, W(0xae3184));
            } else {
                color = LOW16(id, W(0xae3184));
                x = LOW16(entry + 0x53, W(0xaebe04));
            }
            LINK(UI, table, column, row, 0x30, x, 0xc, 1, color, entry + 0x53, 0x7d0, entry);
            return;
        }
        color = W(0xae3184);
        x = W(0xaebe04);
        CELL(UI, table, column, row, 0x30, x, 0xc, 1, color, 0xad9c64);
        return;
    }
    if (type == 2 && (entry = D(club + 0x53)) != 0) {
        target = cm_fn_0053b3d0(entry);
        if (bye)
            entry = D(club + 0x53);
        color = W(0xae3184);
        x = W(0xaebe04);
        if (!bye)
            entry = D(club + 0x53);
        LINK(UI, table, column, row, 0x30, x, 0xc, 1, color, entry + 0x53, 0x7d5, target);
        return;
    }
    color = W(0xae3184);
    x = W(0xaebe04);
    CELL(UI, table, column, row, 0x30, x, 0xc, 1, color, 0);
}

static void copy_name(u32 src)
{
    u32 n = 0, i = 0;
    while (n != ~0u) {
        u8 value = B(src + n);
        ++n;
        if (!value)
            break;
    }
    for (; i < (n & ~3u); i += 4)
        D(TEXT + i) = D(src + i);
    for (; i < n; ++i)
        B(TEXT + i) = B(src + i);
}

static void club_name(u32 club, u32 table, u32 column, u32 row, int last, int scratch)
{
    u32 status, color;
    if (scratch) {
        if (last)
            copy_name(club + 0x38);
        else {
            s32 n = SB(club + 0x52);
            FORMAT(TEXT, 0x99c374, n, n, club + 0x38);
        }
    }
    status = cm_fn_00600a50(club, 0, 1, 0, 0);
    color = status ? W(0xaebdec) : W(0xae3184);
    LINK(UI, table, column, row, 1, 0, 1, 3, color, scratch ? TEXT : club + 0x38, 0x7d5, club);
}

static u32 number(u32 dst, s32 value)
{
    return cm_fn_00944c9f(dst, 0x98806c, value);
}

static void short_label(u32 dst, s32 code)
{
    if (code == 1)
        FORMAT(dst, 0x99c370);
    else if (code == 2)
        FORMAT(dst, 0x99c36c);
    else if (code < 0)
        number(dst, -code);
}

static void long_label(u32 dst, u8 code)
{
    switch (code) {
    case 5: FORMAT(dst, 0x99c368); break;
    case 4: FORMAT(dst, 0x99c364); break;
    case 3: FORMAT(dst, 0x99c360); break;
    case 6: FORMAT(dst, 0x99c35c); break;
    case 8: FORMAT(dst, 0x99c370); break;
    }
}

static void scores(u32 comp, s32 round, s32 match, u32 record, u32 table, u32 row, u32 base)
{
    u32 left = base + 0x40, right = base + 0x48;
    u32 left_tag = base + 0x38, right_tag = base + 0x50;
    u32 left_extra = base + 0x64, right_extra = base + 0x5c;
    u32 mode, fixture, found = 0, r, color;
    s32 second;
    u8 field;

    if (B(record + 0x14) == 0xff) {
        r = (u32)FORMAT(TEXT, 0x99c1b4);
        CELL(UI, table, 4, row, 1, 0, 0xc, 3, LOW16(r, W(0xaebde8)), TEXT);
        return;
    }
    B(right_extra) = 0;
    B(left_extra) = 0;
    if (B(record + 0x26) != 0xff) {
        number(left_extra, SB(record + 0x27));
        number(right_extra, SB(record + 0x26));
        mode = 3;
    } else {
        short_label(left_extra, SB(record + 4));
        short_label(right_extra, SB(record + 5));
        mode = 1;
    }
    B(right_tag) = 0;
    B(left_tag) = 0;
    long_label(left_tag, B(record + 4));
    long_label(right_tag, B(record + 5));
    if (B(record + 0x1e) == 0xff) {
        u32 pos = B(record + 0x18) == 0xff ? 0x14 : 0x18;
        number(left, SB(record + pos));
        second = SB(record + pos + 1);
    } else if ((field = B(record + 0x28)) == 0xff) {
        if (B(record + 0x22) == 0xff) {
            number(left, SB(record + 0x1f));
            second = SB(record + 0x1e);
        } else {
            number(left, SB(record + 0x23));
            second = SB(record + 0x22);
        }
    } else {
        u8 alt = B(record + 0x2c);
        if (alt == 0xff) {
            number(left, (s8)field);
            second = SB(record + 0x29);
        } else {
            number(left, (s8)alt);
            second = SB(record + 0x2d);
        }
    }
    r = number(right, second);
    if (B(left_extra))
        r = (u32)CELL(UI, table, 1, row, 1, 0, 0xc, mode, LOW16(r, W(0xaebdec)), left_extra);
    if (B(left_tag))
        CELL(UI, table, 3, row, 1, 0, 0x40, 1, LOW16(r, W(0xaebdec)), left_tag);

    fixture = cm_fn_00519d90(comp, round, match);
    if (fixture) {
        u16 end = W(fixture + 0x28);
        u16 start = W(fixture + 0x2a);
        u32 third = D(fixture + 0x10);
        u32 second_arg = D(fixture + 0xc);
        u32 index = D(fixture + 8);
        u32 owner = D(0xb6b7c0);
        found = cm_fn_00729500(owner, index, second_arg, third, start, end);
    }
    r = cm_fn_00944c9f(TEXT, 0x99c354, left);
    CELL(UI, table, 4, row, 1, 0, 0xc, 3, LOW16(r, W(0xaebde8)), TEXT);
    if (found) {
        u32 index = D(fixture + 8);
        color = W(0xaebde8);
        LINK(UI, table, 4, row, 1, 0, 0xc, 3, color, 0x989adc, 0x7d3, index);
    } else {
        CELL(UI, table, 4, row, 1, 0, 0xc, 3, W(0xaebde8), 0x989adc);
    }
    r = cm_fn_00944c9f(TEXT, 0x99c34c, right);
    CELL(UI, table, 4, row, 1, 0, 0xc, 3, LOW16(r, W(0xaebde8)), TEXT);
    if (B(right_tag))
        CELL(UI, table, 5, row, 1, 0, 1, 1, W(0xaebdec), right_tag);
    if (B(right_extra))
        CELL(UI, table, 7, row, 1, 0, 0xc, mode, W(0xaebdec), right_extra);
}

static void draw_button(u32 table, u32 column, u32 result, u32 enabled)
{
    u32 color, x, wide = 0;
    if (column == 2 && enabled)
        wide = GET(0x35);
    if (column == 0) {
        color = W(0xae3184);
        x = W(0xae317e);
        if (enabled)
            x = LOW16(result, x);
    } else if (column == 1) {
        color = W(0xae3184);
        x = W(0xae317e);
        if (enabled)
            color = LOW16(result, color);
        else
            x = LOW16(result, x);
    } else {
        color = W(0xae3184);
        x = W(0xae317e);
        if (!enabled)
            x = LOW16(result, x);
    }
    if (enabled)
        LINK(UI, table, column, 0, wide ? 0x70 : 0x30, x, 0xc, 1,
             color, TEXT, column + 9, column == 2 && !wide);
    else
        CELL(UI, table, column, 0, 0x30, x, 0x2c, 1, color, TEXT);
}

static u8 last_status(u32 comp, u32 offset, s32 round, u32 count_offset)
{
    s32 count = SW(D(comp + 0xa3) + offset + count_offset);
    u32 rows = D(D(comp + 0xad) + (u32)round * 4);
    return B(rows + (u32)count * 0x35 - 1);
}

void CM_CDECL cm_fn_00492980(u32 comp, u32 top, u32 bottom)
{
    volatile struct { u32 prev, handler, state; } frame;
    _Alignas(4) u8 scratch[0xbe4];
    u32 base = (u32)scratch - 0x10;
    u32 object = 0, r, arg, offset, table, heading = ~0u, flag = 0, rows = 0;
    s32 last = -1, round, divisor, pixels;
    u32 left_ids = base + 0x15c, right_ids = base + 0x94;

    frame.state = ~0u;
    frame.handler = 0x9561fb;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    B(base + 0x78) = 3;
    B(base + 0x79) = 2;
    B(base + 0x7a) = 0x12;
    B(base + 0x7b) = 1;
    B(base + 0x7c) = 4;
    B(base + 0x7d) = 1;
    B(base + 0x7e) = 0x12;
    B(base + 0x7f) = 2;
    B(base + 0x80) = 3;
    for (u32 i = 0x70; i <= 0x74; ++i)
        B(base + i) = 2;

    if (comp)
        object = GET(0);
    if (!object) {
        u32 first = base + (comp ? 0x224 : 0x324);
        u32 second = base + (comp ? 0x324 : 0x224);
        cm_fn_00944cff(0x99c15c, 0, 0, (void *)first, (void *)second);
        r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, r, first, second, comp ? 0x6a6 : 0x69a);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        D(0xb67a34) = 0;
        goto done;
    }
    arg = GET(2);
    round = (s32)GET(3);
    if (round == -2) {
        round = SB(comp + 0xac) - 1;
        SET(3, round);
    }
    r = cm_fn_0049d380(object, arg, top);
    if (r) {
        D(0xadae0c) = 1;
        top += 0x19;
    }
    if (!B(comp + 0xac)) {
        u16 kind = W(comp + 0x3a);
        if (kind) {
            r = (u32)cm_fn_004b4850((char *)TEXT, 0x7d0, LOW16(r, kind), 0);
            cm_fn_00803fd0((void *)UI, 0x6e, top, 0x30c, top + 0x23, 2, 0, 0xc, 3,
                           LOW16(r, W(0xaebdec)), TEXT, 1);
            top += 0x28;
        }
        divisor = (s32)cm_fn_005e5cd0(3);
        pixels = (s32)(bottom - top - 0x10u);
        s32 remainder = pixels % divisor;
        u8 lines = (u8)(pixels / divisor);
        if (!D(comp + 0x45)) {
            FORMAT(TEXT, 0x99c3bc);
        } else {
            u32 date = D(comp + 0xa3);
            u16 delta = (u16)(SB(date + 2) + W(comp + 0x40));
            u16 year = W(date);
            cm_fn_00549ef0((void *)(base + 0x88), LOW16(date, year), LOW16((u32)remainder, delta));
            frame.state = 0;
            cm_fn_0054ba20((s16 *)(base + 0x88), base + 0x424, 0x7d0, 0xff);
            arg = (u32)cm_fn_0054a3f0((s16 *)(base + 0x88), base + 0x424);
            r = cm_fn_0066f4d0();
            r = cm_fn_0054d550(r, arg);
            FORMAT(TEXT, 0x99c2e8, (s32)(s8)r, base + 0x424);
            frame.state = ~0u;
        }
        cm_fn_005ed070(0x6e, top, 0x30c, bottom, 2, 0, lines, 3, W(0xae3184), TEXT, 0);
        goto done;
    }

    offset = (u32)round * 0x68;
    u32 rounds = D(comp + 0xa3);
    s32 name = SW(comp + 0x3a);
    s32 subtype = SW(rounds + offset + 7);
    cm_fn_004bffc0(name, subtype, TEXT, 0x7d0, 0);
    if (B(TEXT)) {
        cm_fn_00803fd0((void *)UI, 0x6e, top, 0x30c, top + 0x23, 2, 0, 0xc, 3,
                       W(0xaebdec), TEXT, 1);
        top += 0x28;
    }
    if (round >= SB(comp + 0xab) && W(D(comp + 0xa3) + offset + 7) != 0x8c) {
        D(base + 0x14) = 1;
        int compact = compact_columns();
        u32 owner = table_owner(SW(0xb77c7a));
        heading = cm_fn_0055fba0(owner, 0x6e, top, 0x30c, top + 0x14, compact ? 4 : 5,
                                  compact ? 0 : base + 0x70, 1, 0, 1, 0, ~0u);
        D(base + 0x1c) = (u32)round * 4;
        if ((round > SB(comp + 0xab) && last_status(comp, offset, (s32)((u32)round - 1), (u32)-0x4e) != 3)
            || last_status(comp, offset, round, 0x1a) == 3) {
            D(base + 0x14) = 0;
        }
        r = (u32)FORMAT(TEXT, 0x99c3ac);
        flag = D(base + 0x14);
        draw_button(heading, 0, r, flag);
        r = (u32)FORMAT(TEXT, 0x99c39c);
        draw_button(heading, 1, r, flag);
        r = (u32)FORMAT(TEXT, 0x99c38c);
        draw_button(heading, 2, r, flag);
        if (last_status(comp, offset, round, 0x1a) != 3)
            SET(0x34, comp);
        top += 0x19;
    }
    divisor = (s32)cm_fn_005e5cd0(3);
    pixels = (s32)(bottom - top - 0x10u);
    B(base + 0x14) = (u8)(pixels / divisor);
    arg = D(base + 0x14);
    r = table_owner(SW(0xb77c7a));
    table = cm_fn_0055fba0(r, 0x6e, top, 0x30c, bottom, 9, base + 0x78, arg, 0, 2, 0, ~0u);
    flag = 0;

    for (s32 match = 0; match < row_count(comp, offset); ++match) {
        u32 record = D(D(comp + 0xad) + (u32)round * 4) + (u32)match * 0x35;
        s32 left_count = (s32)cm_fn_00521790(comp, round, match, 1, left_ids);
        s32 right_count = (s32)cm_fn_00521790(comp, round, match, 0, right_ids);
        if (B(record + 0x34) != 1) {
            u32 left_rows = rows;
            flag = 1;
            last = match;
            D(base + 0x1c) = left_rows;
            for (s32 i = 0; i < left_count; ++i) {
                u32 club = club_at(comp, SW(left_ids + (u32)i * 2));
                club_marker(B(object + 0x42), club, table, 0, left_rows, 0);
                club_name(club, table, 2, left_rows, i == left_count - 1, 1);
                ++left_rows;
                D(base + 0x1c) = left_rows;
            }
            scores(comp, round, match, record, table, rows, base);
        }
        if (B(record + 0x34) == 3) {
            u32 right_rows = rows;
            flag = 0;
            D(base + 0x20) = right_rows;
            for (s32 i = 0; i < right_count; ++i) {
                u32 club = club_at(comp, SW(right_ids + (u32)i * 2));
                club_name(club, table, 6, right_rows, i == right_count - 1, 1);
                club_marker(B(object + 0x42), club, table, 8, right_rows, 0);
                ++right_rows;
                D(base + 0x20) = right_rows;
            }
        }
        u32 left_rows = D(base + 0x1c);
        u32 right_rows = D(base + 0x20);
        rows = (s32)left_rows > (s32)right_rows ? left_rows : right_rows;
    }

    if (round >= SB(comp + 0xab)) {
        u32 data = D(comp + 0xa3);
        u32 tables = D(comp + 0xad);
        s32 count = SW(data + offset + 0x1a);
        u32 matches = D(tables + (u32)round * 4);
        if (B(matches + (u32)count * 0x35 - 1) != 3)
            goto finish;
    }
    if ((s32)((u32)round + 1) < SW(comp + 0x3c)) {
        u32 data = D(comp + 0xa3);
        u32 sum = 0, mark, scan = (u32)round;
        s32 size;
        int header = 0;
        if (W(data + offset + 0x6f) == 0x8c)
            goto finish;
        if (round >= 0) {
            u32 start = data + 0x1c;
            for (u32 i = 0; i <= (u32)round; ++i) {
                scan = LOW16(scan, W(start + i * 0x68));
                sum += scan;
            }
        }
        size = (s16)sum;
        mark = (u32)cm_fn_00945501(1, size);
        for (s32 match = 0; match < row_count(comp, offset); ++match) {
            s32 n1 = (s32)cm_fn_00521790(comp, round, match, 1, left_ids);
            s32 n2 = (s32)cm_fn_00521790(comp, round, match, 0, right_ids);
            for (s32 i = 0; i < n1; ++i) {
                s32 id = SW(left_ids + (u32)i * 2);
                if (id < size)
                    B(mark + (u32)id) = 1;
            }
            for (s32 i = 0; i < n2; ++i) {
                s32 id = SW(right_ids + (u32)i * 2);
                if (id < size)
                    B(mark + (u32)id) = 1;
            }
        }
        for (s32 i = 0; i < size; ++i) {
            if (B(mark + (u32)i) || B(D(comp + 0xa7) + (u32)i * 6 + 5))
                continue;
            if (!header) {
                u32 width, color, owner;
                s32 language;
                ++rows;
                FORMAT(TEXT, 0x99c33c);
                r = (u32)cm_fn_005e5ad0(3, (const char *)TEXT);
                width = r + 0x73;
                color = LOW16(r, W(0xaebdec));
                language = SW(0xb77c7a);
                owner = table_owner(language);
                cm_fn_0055f990(owner, 1, 0x73, 0, width, 0, 0,
                              rows, 1, 0, 0, 1, 3, color, TEXT, 0, 0, 0, table);
                color = W(0xaebdec);
                language = SW(0xb77c7a);
                ++rows;
                owner = table_owner(language);
                cm_fn_0055f990(owner, 1, 0x73, 0, width, 0, 0,
                              rows, 0xc400, color, 0, 0, 0, 0, 0, 0, 0, 0, table);
                ++rows;
                header = 1;
            }
            u32 clubs = D(comp + 0xa7);
            u32 type = B(object + 0x42);
            u32 club = D(clubs + (u32)i * 6);
            club_marker(type, club, table, 0, rows, 1);
            club_name(club, table, 2, rows, 0, 0);
            ++rows;
        }
        cm_fn_009452ca(mark);
    }
finish:
    last = (s16)last;
    SET(0x32, last);
    SET(0x33, flag);
    if ((s16)heading != -1) {
        r = ((u32)row_count(comp, offset) - (u32)last) * 2 - 2 + (flag != 0);
        FORMAT(TEXT, 0x99c314, r);
        arg = compact_columns() ? 3 : 4;
        CELL(UI, heading, arg, 0, 2, 0, 0xc, 1, W(0xae3152), TEXT);
    }
    if (GET(6) == ~0u)
        SET(6, rows);
    r = GET(6);
    if ((s16)table != -1) {
        u32 owner = table_owner(SW(0xb77c7a));
        cm_fn_00403320(owner + (u32)(s32)(s16)table * 3057u + 4, r);
    }
    SET(7, (s32)(s16)table);
done:
    CM_FS(u32, 0) = frame.prev;
}
