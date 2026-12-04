#include "cmre.h"

/* Instruction evidence uses preferred-image VAs in CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
extern u32 CM_THISCALL cm_fn_00403320(u32, u32);
extern void CM_THISCALL cm_fn_00417c10(void *, void *, u32);
extern u32 CM_CDECL cm_fn_0049d380(u32, u32, u32);
extern u32 CM_CDECL cm_fn_004b01d0(s32);
extern u32 CM_CDECL cm_fn_004b4850(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053b3d0(u32);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *, u32, u32);
/* The buffer push at 0x004915fe stays live through 0x0049160b. */
extern u32 CM_FASTCALL cm_fn_0054a3f0(void *);
extern u32 CM_THISCALL cm_fn_0054a650(void *, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0054ba20(void *, u32, u32, u32);
/* The following calls forward EAX at 0x004923ba and 0x00492409. */
extern u32 CM_THISCALL cm_fn_0054c770(void *, void *, u32);
extern u32 CM_THISCALL cm_fn_0054cab0(void *, void *, u32);
extern u32 CM_CDECL cm_fn_0054d550(u32, u32);
/* EAX, EDX, ECX and eighteen stack words at 0x004917dd, 0x0049185f,
   0x004918cd, 0x0049194f, 0x004919bf, 0x00491a3d and 0x00491f79.
   The upper half of EDX after the formatter is an unknown boundary at
   the strip calls that replace only its low word with the style. */
extern u32 CM_STDCALL __attribute__((regparm(3)))
cm_fn_0055f990(u32, u32, u32, u32, u32, u32, u32,
               u32, u32, u32, u32, u32, u32, u32,
               u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32, u32, u32, u32, u32, u32, u32,
                                     u32, u32, u32, u32, u32);
/* The call at 0x00492482 takes the overlapping date-slot reads as
   whole stack words, including the unaligned reads at 0x0049245f and
   0x0049246d. The selected value is also pushed without narrowing. */
extern u32 CM_THISCALL cm_fn_005acbe0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_005ed070(u32, u32, u32, u32, u32, u32, u32, u32,
                                   u32, u32, ...);
extern u32 CM_THISCALL cm_fn_005fe290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00600a50(u32, u32, u8, u32, u32);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern u32 CM_THISCALL cm_fn_006826d0(void *, u32);
extern u32 CM_THISCALL cm_fn_006827d0(u32, u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_00729500(u32, u32, u32, u32, u16, u16);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern u32 CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32, u32, u32, u32, u32, u32, u32,
                                     u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00804030(u32, u32, u32, u32, u32, u32, u32,
                                     u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_008040a0(u32, u32, u32, u32, u32, u32, u32,
                                     u32, u32, u32, u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32, u32, u32, u32,
                                                    u32, u32, u32, u32, u32, u32);
/* The caller cleans these arguments at 0x00491fba, 0x00491ff0 and 0x0049149c. */
extern u32 CM_CDECL cm_fn_0090c310(u32, u32, ...);
extern u32 CM_CDECL cm_fn_0090d130(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);

typedef u16 unaligned_word __attribute__((aligned(1), may_alias));
typedef u32 unaligned_dword __attribute__((aligned(1), may_alias));
#define B(a) CM_GLOBAL(volatile u8, (a))
#define W(a) CM_GLOBAL(volatile unaligned_word, (a))
#define D(a) CM_GLOBAL(volatile unaligned_dword, (a))
#define A(p) ((u32)(p))
#define P(o) (scratch + (o))
#define UI 0xb74450u
#define TEXT 0xde1f64u
#define NONE 0xffffffffu
#define NORMAL 0xae3184u
#define EMPHASIS 0xaebdecu

static u32 table_slot(void)
{
    return (u32)(s32)(s16)W(0xb77c7a);
}

static u32 table_owner(void)
{
    return D(0xb74c4cu + table_slot() * 0x300u);
}

static u32 low_word(u32 prior, u16 value)
{
    return (prior & 0xffff0000u) | value;
}

static void copy_string(u32 dst, u32 src)
{
    u32 count = 0;
    while (B(src + count++))
        ;
    for (; count >= 4; count -= 4, dst += 4, src += 4)
        D(dst) = D(src);
    for (; count; --count, ++dst, ++src)
        B(dst) = B(src);
}

static void title(u32 y)
{
    u16 colour = W(EMPHASIS);
    cm_fn_00803fd0(UI, 0x6e, y, 0x30c, y + 0x23, 2, 0, 12, 3, colour, TEXT, 1);
}

static void header_cell(u32 table, u32 column)
{
    u16 colour = W(NORMAL);
    u16 style = W(0xae317e);
    cm_fn_00804100(UI, table, column, 0, 0x30, style, 12, 1, colour, TEXT);
}

/* Arguments at 0x004913a1 and 0x004916de use the frame after stack probing;
   0x00492975 and 0x0049297b restore the frame without popping arguments. */
u32 CM_CDECL cm_fn_00491380(volatile u32 comp, volatile u32 top, volatile u32 bottom)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    u8 scratch[0x120c];
    u32 competition, object, selected, tab, matches, y, edge, table, result;
    u32 default_height, height, stride, index, row;
    u32 name, extension, line;
    u16 day, year, colour, style, flags;
    s16 entries;
    s32 divisor;

    frame.state = NONE;
    frame.prev = CM_FS(u32, 0);
    frame.handler = 0x9561da;
    CM_FS(u32, 0) = A(&frame);
    competition = comp;
    B(P(0x20)) = 4;
    B(P(0x21)) = 2;
    B(P(0x22)) = 16;
    B(P(0x23)) = 0;
    for (index = 0x24; index <= 0x2a; ++index)
        B(P(index)) = 4;
    B(P(0x40)) = 3;
    B(P(0x41)) = 8;
    B(P(0x42)) = 2;
    B(P(0x43)) = 8;
    B(P(0x44)) = 8;
    B(P(0x45)) = 3;

    if (!competition) {
        name = A(P(0x16c));
        extension = A(P(0x6c));
        line = 0x36f;
        goto error_message;
    }
    object = cm_fn_007ff010(UI, 0);
    if (!object) {
        name = A(P(0x6c));
        extension = A(P(0x16c));
        line = 0x37b;
        goto error_message;
    }
    selected = cm_fn_007ff010(UI, 2);
    tab = cm_fn_007ff010(UI, 4);
    matches = cm_fn_007ff010(UI, 5);
    day = W(competition + 0xb6);
    if (day != 0xffff) {
        u32 today, date_aux;
        year = W(competition + 0xb8);
        year += W(competition + 0x40);
        cm_fn_00549ef0(P(0x38), low_word(matches, day), year);
        today = D(0xae2c90);
        date_aux = D(0xae2c94);
        year = W(P(0x3a));
        D(P(0x30)) = today;
        D(P(0x34)) = date_aux;
        style = W(P(0x32));
        frame.state = 0;
        if (style < year || (style == year && (s16)today < (s16)W(P(0x38)))) {
            day = W(competition + 0x3a);
            if (day) {
                result = cm_fn_004b01d0((s16)day);
                if (result == NONE)
                    result = (s32)(s16)W(competition + 0x3a);
                cm_fn_004b4850(TEXT, 2000, result, 0);
                colour = W(EMPHASIS);
                y = top;
                cm_fn_00803fd0(UI, 0x6e, y, 0x30c, y + 0x23, 2, 0, 12, 3, colour, TEXT, 1);
                y += 0x28;
            } else {
                y = top;
            }
            divisor = cm_fn_005e5cd0(3);
            edge = bottom;
            height = (u8)((s32)(edge - y - 16) / divisor);
            B(P(0x10)) = height;
            cm_fn_0054ba20(P(0x38), A(P(0x26c)), 2000, 255);
            result = cm_fn_0054a3f0(P(0x38));
            result = cm_fn_0054d550(cm_fn_0066f4d0(), result);
            cm_fn_0066f4e0(TEXT, 0x99c2e8, (s32)(s8)result, A(P(0x26c)));
            colour = W(NORMAL);
            result = cm_fn_005ed070(0x6e, y, 0x30c, edge, 2, 0, B(P(0x10)), 3, colour, TEXT, 0);
            goto done;
        }
        frame.state = NONE;
    }

    if (!D(object + 0x45)) {
        divisor = cm_fn_005e5cd0(3);
        edge = bottom;
        y = top;
        height = (u8)((s32)(edge - y - 16) / divisor);
        B(P(0x10)) = height;
        cm_fn_0066f4e0(TEXT, 0x99c2bc);
        colour = W(NORMAL);
        result = cm_fn_005ed070(0x6e, y, 0x30c, edge, 2, 0, B(P(0x10)), 3, colour, TEXT, 0);
        goto done;
    }

    flags = W(competition + 0x3c);
    y = top;
    B(P(0x26c)) = 0;
    if (flags) {
        u32 item;
        D(0xadae0c) = 1;
        cm_fn_0066f4e0(TEXT, 0x988004);
        colour = W(NORMAL);
        style = W(0xae317e);
        item = cm_fn_00804030(UI, 0x6e, y, 0xeb, y + 0x14, 0x30,
                               style, 12, 1, colour, TEXT, 0, 0);
        colour = W(0xae31aa);
        table = cm_fn_0055fba0(table_owner(), 0, 0, 0, 0, 0, 0, 0, 0, 0x130, colour, item);
        D(P(0x10)) = table;
        for (index = 0; index < 3; ++index) {
            static const u32 formats[] = {0x99c2b0, 0x99c2a0, 0x99c290};
            u32 formatted = cm_fn_0066f4e0(TEXT, formats[index]);
            u32 slot, offset, incoming_eax, incoming_edx, owner;
            colour = W(0xaebdea);
            style = W(EMPHASIS);
            day = W(0xae31aa);
            slot = table_slot();
            offset = slot * 0x300u;
            incoming_eax = index && index == tab ? offset : slot;
            incoming_edx = index && index == tab ? low_word(table, day) : style;
            owner = D(0xb74c4cu + offset);
            cm_fn_0055f990(incoming_eax, incoming_edx, owner, index == tab ? 0x2002 : 2,
                          0, 0, 0, 0, 0, 0, 0x10,
                          low_word(index == tab && index == 0 ? table : formatted, day),
                          style, 1, 1, colour, TEXT, 0, 6, index, table);
            if (index == tab)
                copy_string(A(P(0x26c)), TEXT + 1);
        }
    }
    cm_fn_0049d380(object, selected, y);
    day = W(competition + 0x3a);
    y += 0x19;
    if (day)
        cm_fn_004b4850(A(P(0xa3c)), 2000, day, 0);
    else
        cm_fn_0066f4e0(A(P(0xa3c)), 0x99c280);
    if (!tab)
        copy_string(TEXT, A(P(0xa3c)));
    else
        cm_fn_0066f4e0(TEXT, 0x99c250, A(P(0xa3c)), A(P(0x26c)));
    title(y);
    entries = W(competition + 0x3e);
    y += 0x28;
    default_height = 1;
    if (entries > 8 || (s16)W(competition + 0x3c) <= 0) {
        default_height = 0;
    } else {
        u32 code = D(D(competition + 4));
        default_height = code != D(0x9cf590);
    }
    if (default_height) {
        u8 first = B(competition + 0xbe);
        height = (u8)(entries + 1);
        B(P(0x10)) = height;
        if (first || (B(competition + 0xd9) & 1)) {
            height = (u8)(height + 1);
            B(P(0x10)) = height;
        }
        for (index = 0xbf; index <= 0xc1; ++index) {
            if (B(competition + index)) {
                height = (u8)(height + 1);
                B(P(0x10)) = height;
            }
        }
        divisor = cm_fn_005e5cd0(3);
        edge = (u32)divisor * B(P(0x10)) + 16;
    } else {
        edge = bottom - y;
        divisor = cm_fn_005e5cd0(3);
        height = (u8)((s32)(edge - 16) / divisor);
        B(P(0x10)) = height;
    }
    if (B(object + 0x42) == 2) {
        u8 fourth = B(P(0x23));
        u8 third = B(P(0x22));
        B(P(0x23)) = fourth + 4;
        B(P(0x22)) = third - 4;
    }
    edge += y;
    {
        u32 count = D(P(0x10));
        u32 owner = table_owner();
        D(P(0x38)) = edge;
        table = cm_fn_0055fba0(owner, 0x6e, y, 0x30c, edge, 11,
                               A(P(0x20)), count, 0, 2, 0, NONE);
    }
    cm_fn_0066f4e0(TEXT, 0x990b3c);
    header_cell(table, 4);
    cm_fn_0066f4e0(TEXT, 0x990b1c, 0xad9c64);
    header_cell(table, 5);
    flags = W(competition + 0xab);
    cm_fn_0066f4e0(TEXT, (flags & 0x20) ? 0x990b18 : (flags & 1) ? 0x99c24c : 0x990b14);
    header_cell(table, 6);
    cm_fn_0066f4e0(TEXT, 0x990af4, 0xad9c64);
    header_cell(table, 7);
    cm_fn_0066f4e0(TEXT, 0x990af0);
    header_cell(table, 8);
    cm_fn_0066f4e0(TEXT, 0x990aec);
    header_cell(table, 9);
    cm_fn_0066f4e0(TEXT, 0x990ae8);
    header_cell(table, 10);

    D(competition + 0xad) = tab;
    cm_fn_006827d0(competition, 0);
    entries = W(competition + 0x3e);
    stride = tab * 14u;
    for (row = 1, index = 0; (s32)index < entries; ++index, ++row) {
        u32 record, club, text, format = 0, number, code;
        s8 a, b;
        u32 line_colour = 0;
        u8 has_line = 0;
        a = B(competition + 0xbe);
        if ((!a && (B(competition + 0xd9) & 1) && index == 1)
            || (a > 0 && (s32)index == a)) {
            line_colour = EMPHASIS;
        } else {
            b = B(competition + 0xbf);
            if (b > 0 && (s32)index == a + b) {
                line_colour = 0xaebdd4;
            } else {
                b = B(competition + 0xc0);
                if (b > 0 && (s32)index == entries - b - (s8)B(competition + 0xc1)) {
                    line_colour = 0xaebdd4;
                } else {
                    b = B(competition + 0xc1);
                    if (b > 0 && (s32)index == entries - b)
                        line_colour = EMPHASIS;
                }
            }
        }
        has_line = line_colour != 0;
        if (has_line) {
            u32 width, offset, owner;
            colour = W(line_colour);
            width = entries <= (s32)B(P(0x10)) ? 0x30a : 0x2f4;
            offset = table_slot() * 0x300u;
            owner = D(0xb74c4cu + offset);
            cm_fn_0055f990(offset, width, owner, 1, 0x70, 0, width, 0, 0, row, 0x6400,
                          low_word(tab, colour), 0, 0, 0, 0, 0, 0, 0, 0, table);
            ++row;
        }
        competition = comp;
        record = cm_fn_006826d0((void *)competition, index);
        competition = comp;
        club = D(record);
        if (W(competition + 0x3c)) {
            text = cm_fn_0090c310(index + 1, 3, 7, record);
            style = W(0xaebe04);
            colour = W(NORMAL);
            cm_fn_008040a0(UI, table, 0, row, 0x30, style, 12, 1, colour, text, 7, record);
        } else {
            text = cm_fn_0090c310(index + 1, 3);
            colour = W(NORMAL);
            style = W(0xaebe04);
            cm_fn_00804100(UI, table, 0, row, 0x30, style, 12, 1, colour, text);
        }
        B(TEXT) = 0;
        switch (B(record + 0x37)) {
        case 0: format = 0x99c20c; break;
        case 1: case 2: format = 0x99c1d4; break;
        case 3: format = 0x99c1f0; break;
        case 5: format = 0x99c228; break;
        case 6: case 7: case 8: format = 0x99c1b8; break;
        }
        if (format) {
            cm_fn_0066f4e0(TEXT, format, 0xad9c64);
            if (B(TEXT)) {
                colour = W(NORMAL);
                style = W(0xaebdcc);
                cm_fn_00804100(UI, table, 1, row, 0x30, style, 12, 1, colour, TEXT);
            }
        }
        result = cm_fn_00600a50(club, 0, 1, 0, 0);
        colour = W(result ? EMPHASIS : NORMAL);
        cm_fn_008040a0(UI, table, 2, row, 1, 0, 1, 3, colour, club + 0x38, 0x7d5, club);
        if (B(object + 0x42) == 2) {
            u32 nation = D(club + 0x53);
            if (nation) {
                result = cm_fn_0053b3d0(nation);
                text = D(club + 0x53) + 0x53;
                colour = W(0xaebdd4);
                cm_fn_008040a0(UI, table, 3, row, 1, 0, 12, 2,
                               low_word(result, colour), text, 0x7d5, result);
            }
        }
        competition = comp;
        code = D(D(competition + 4));
        if (code == D(0x9cf858) && B(competition + 0x44) == 1) {
            if (!tab)
                number = (s8)B(record + 0x11) + 14;
            else
                number = (s8)B(record + stride + 0x11) + 7;
        } else {
            number = (s8)B(record + stride + 0x11);
        }
        for (u32 col = 4; col <= 10; ++col) {
            if (col > 4 && col < 8)
                number = (s8)B(record + stride + 0x0e + col);
            else if (col >= 8)
                number = (s16)W(record + stride + 0x15 + 2 * (col - 8));
            cm_fn_00944c9f(TEXT, 0x98806c, number);
            colour = W(NORMAL);
            if (col == 10) {
                style = W(0xae3192);
                cm_fn_00804100(UI, table, col, row, 0x30, style, 12, 1, colour, TEXT);
            } else {
                cm_fn_00804100(UI, table, col, row, 1, 0, 12, 2, colour, TEXT);
            }
        }
        competition = comp;
        entries = W(competition + 0x3e);
    }

    edge = D(P(0x38)) + 5;
    if (default_height) {
        if (!matches) {
            /* The vtable dispatch at 0x00492380 uses the object in ECX
               and four stack arguments. */
            typedef u32 (CM_THISCALL *lookup_fn)(u32, u32, void *, void *, void *);
            u32 dates, date, token, target, first_year, last_year;
            target = D(D(object) + 0x3c);
            dates = ((lookup_fn)target)(object, selected, P(0x56), P(0x66), P(0x68));
            year = W(dates + 2);
            day = W(dates);
            year += W(object + 0x40);
            cm_fn_00549ef0(P(0x48), day, low_word(dates, year));
            frame.state = 1;
            token = cm_fn_0054cab0(P(0x48), P(0x38), 1);
            cm_fn_00417c10(P(0x48), P(0x58), token);
            date = dates + 65u * (s32)(s16)W(P(0x56));
            day = W(date - 0x41);
            year = W(date - 0x3f);
            year += W(object + 0x40);
            cm_fn_00549ef0(P(0x30), day, low_word(date, year));
            *(volatile u8 *)&frame.state = 2;
            token = cm_fn_0054c770(P(0x30), P(0x38), 3);
            cm_fn_00417c10(P(0x30), P(0x58), token);
            cm_fn_009452ca(dates);
            result = (u32)cm_fn_00944cf1(14);
            *(volatile u8 *)&frame.state = 3;
            matches = result ? cm_fn_0068d020(result) : 0;
            *(volatile u8 *)&frame.state = 2;
            cm_fn_007ff270(UI, 5, matches, 0);
            target = D(object + 4);
            last_year = D(P(0x32));
            target = D(target);
            first_year = D(P(0x4a));
            date = D(P(0x30));
            token = D(P(0x48));
            cm_fn_005acbe0(D(0xae2a58), token, first_year, date, last_year,
                           NONE, matches, target, selected, NONE);
            frame.state = NONE;
        }
        divisor = cm_fn_005e5cd0(2);
        y = bottom;
        height = (u8)((s32)(y - edge) / divisor);
        B(P(0x10)) = height;
        table = cm_fn_0055fba0(table_owner(), 0x6e, edge, 0x30c, y, 6,
                               A(P(0x40)), D(P(0x10)), 0, 1, 0, NONE);
        D(matches + 0xa) = D(matches + 2);
        row = 0;
        for (u32 m = cm_fn_0068d1b0(matches); m; m = cm_fn_0068d1b0(matches)) {
            u32 club, status, other;
            u8 score, score_offset;
            if (B(m + 0x43) == 0xfe || B(m + 0x44) == 0xfd)
                continue;
            year = W(m + 0x28);
            day = W(m + 0x2a);
            cm_fn_00549ef0(P(0x58), day, low_word(m, year));
            frame.state = 4;
            cm_fn_0054a650(P(0x58), TEXT, 2000, 255);
            colour = W(NORMAL);
            style = W(0xaebe04);
            cm_fn_008040a0(UI, table, 0, row, 0x30, style, 12, 1, colour, TEXT, 8, m);
            club = D(m + 0x1c);
            status = cm_fn_00600a50(club, 0, 1, 0, 0);
            cm_fn_00944c9f(TEXT, 0x987ff0, club + 0x38);
            colour = W(status ? EMPHASIS : NORMAL);
            cm_fn_008040a0(UI, table, 1, row, 2, 0, 1, 2, colour, TEXT, 0x7d5, club);

            score_offset = 0x47;
            score = B(m + score_offset);
            if (score == 0xff) {
                score_offset = 0x43;
                score = B(m + score_offset);
            }
            if (score != 0xff) {
                u32 first, second, key;
                cm_fn_0066f4e0(TEXT, 0x990bb4, (s32)(s8)score, (s32)(s8)B(m + score_offset + 1));
                year = W(m + 0x28);
                day = W(m + 0x2a);
                if (score_offset == 0x47) {
                    second = D(m + 0x10);
                    first = D(m + 0xc);
                } else {
                    first = D(m + 0xc);
                    second = D(m + 0x10);
                }
                key = D(m + 8);
                status = cm_fn_00729500(D(0xb6b7c0), key, first, second, day, year);
                if (status) {
                    key = D(m + 8);
                    colour = W(EMPHASIS);
                    cm_fn_008040a0(UI, table, 2, row, 2, 0, 12, 2, colour, TEXT, 0x7d3, key);
                } else {
                    colour = W(EMPHASIS);
                    cm_fn_00804100(UI, table, 2, row, 2, 0, 12, 2, colour, TEXT);
                }
            } else {
                status = cm_fn_005fe290(D(0xb63c98), m, 0);
                cm_fn_0066f4e0(TEXT, status ? 0x9918d4 : 0x99c1b4);
                colour = W(status ? 0xaebde8 : EMPHASIS);
                cm_fn_008040a0(UI, table, 2, row, 2, 0, 12, status ? 1 : 2,
                               colour, TEXT, 0x7d2, m);
            }

            club = D(m + 0x20);
            status = cm_fn_00600a50(club, 0, 1, 0, 0);
            cm_fn_00944c9f(TEXT, 0x987ff0, club + 0x38);
            colour = W(status ? EMPHASIS : NORMAL);
            cm_fn_008040a0(UI, table, 3, row, 2, 0, 1, 2, colour, TEXT, 0x7d5, club);
            other = D(m + 0x18);
            if (B(object + 0x42) == 1) {
                if (other)
                    cm_fn_00944c9f(TEXT, 0x987ff0, other + 4);
                else
                    cm_fn_0066f4e0(TEXT, 0x99c1a4);
            } else {
                if (other)
                    other = D(other + 0x38);
                if (other)
                    cm_fn_00944c9f(TEXT, 0x987ff0, other + 4);
                else
                    cm_fn_0066f4e0(TEXT, 0x99c194);
            }
            colour = W(0xaebdd4);
            cm_fn_00804100(UI, table, 4, row, 2, 0, 12, 2, colour, TEXT);
            colour = W(NORMAL);
            style = W(0xae3192);
            cm_fn_00804100(UI, table, 5, row, 0x30, style, 12, 1, colour, 0x99c18c);
            ++row;
            frame.state = NONE;
        }
        height = B(P(0x10));
        for (; (s32)row < (s32)height; ++row) {
            for (index = 0; index < 8; ++index) {
                colour = W(NORMAL);
                cm_fn_00804100(UI, table, index, row, 2, 0, 1, 2, colour, 0);
            }
        }
    }

    result = cm_fn_007ff010(UI, 6);
    if ((s16)table != -1)
        cm_fn_00403320(table_owner() + 3057u * (s32)(s16)table + 4, result);
    result = cm_fn_007ff270(UI, 7, (s32)(s16)table, 0);
    goto done;

error_message:
    cm_fn_00944cff(0x99c15c, 0, 0, (void *)name, (void *)extension);
    /* The pushes at 0x0049142b–0x00491431 or 0x00491470–0x00491476
       remain live through the formatting call at 0x00491487. */
    result = cm_fn_0090d130(name, extension, line);
    cm_fn_00944c9f(0xae24d0, 0x9870e8, result, name, extension, line);
    result = cm_fn_005e8290(0x9870e0, 0xae24d0, 0);
    D(0xb67a34) = 0;
    CM_FS(u32, 0) = frame.prev;
    return result;
done:
    CM_FS(u32, 0) = frame.prev;
    return result;
}
