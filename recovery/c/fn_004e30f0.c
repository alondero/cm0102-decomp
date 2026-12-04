#include "cmre.h"

/* Call-site ABI evidence: preferred-image VAs in CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The formatter at 0x004e333f takes a stack receiver address in ECX and
   leaves the second precision word for 0x004e3350, which takes EDX:EAX.
   The caller removes five words at 0x004e335f.
   The object calls at 0x004e3144, 0x004e320a, 0x004e322c and 0x004e39a4
   set ECX to the same local object using the stack depth at each call.
   The calls at 0x004e3176 and 0x004e3263 take receivers from globals;
   the call at 0x004e326a uses the latter call's result with the two
   previously pushed words. The calls at 0x004e31e8 and 0x004e3540
   get their receiver from the indexed global and take eleven words.
   The two display forms at 0x004e331c and 0x004e3407 use the same fixed
   receiver with nine and eleven words respectively. At 0x004e3484
   the fixed receiver takes three words, and at 0x004e38fa the local
   receiver takes three words. The late call at 0x004e396c has eighteen
   stack words and supplies the index, locale word, and receiver in
   EAX, EDX and ECX respectively.
   Boundaries: where a call returns a register subsequently used by a
   partial-register write, any unmodeled high word is not evidence that
   the callee consumes it. These sites include 0x004e33df, 0x004e3416,
   0x004e341d, 0x004e3445, 0x004e344c, 0x004e34e5, 0x004e350f,
   0x004e3564, 0x004e3592, 0x004e35c1, 0x004e35f2, 0x004e3634,
   0x004e3660, 0x004e3667, 0x004e374c, 0x004e3776, 0x004e377d,
   0x004e37a6, 0x004e37ad, 0x004e37de, 0x004e3921 and 0x004e392a. */

extern unsigned long long CM_THISCALL cm_fn_0043f460(u32 self, u32 flags);
extern u32 CM_THISCALL cm_fn_0043f720(u32 self, u32 selection, u32 table, u32 count);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern void CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004aeaf0(u32 self, u32 handle, u32 code, u32 style,
                                     u32 row, u32 count, u32 locale, u32 a6, u32 a7);
extern u32 CM_THISCALL cm_fn_004d4660(u32 self, u32 argument);
extern u32 CM_STDCALL __attribute__((regparm(3))) cm_fn_0055f990(
    u32 eax, u32 edx, u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5,
    u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14,
    u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(
    u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6,
    u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_THISCALL cm_fn_005968d0(u32 self, u32 person, u32 flags);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg);
extern s32 CM_CDECL cm_fn_005e5cd0(u32 index);
extern u32 CM_CDECL cm_fn_0066f4e0(u32 dst, u32 src);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 slot, s32 index, u32 arg);
extern u32 CM_THISCALL cm_fn_008040a0(
    u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6,
    u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_THISCALL cm_fn_00804100(
    u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6,
    u32 a7, u32 a8);
extern unsigned long long CM_CDECL cm_fn_008679a0(u32 kind, u32 dst);
extern u32 CM_CDECL cm_fn_00867aa0(u32 arg, u32 selector);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

typedef u16 __attribute__((may_alias)) alias_u16;

#define W(addr) CM_GLOBAL(volatile alias_u16, (addr))
#define D(addr) CM_GLOBAL(volatile u32, (addr))
#define B(addr) CM_GLOBAL(volatile u8, (addr))
#define OUTPUT 0x00de1f64u
#define DISPLAY 0x00b74450u
#define LOCALE 0x00ae3184u
#define OTHER_LOCALE 0x00aebe04u
#define BONUS_WORD 0x00aebdd4u

static u32 with_word(u32 value, u16 low)
{
    return (value & 0xffff0000u) | low;
}

static u32 format_number(u32 value_addr, u32 precision)
{
    unsigned long long number = cm_fn_0043f460(value_addr, precision);
    return cm_fn_00441c10(OUTPUT, 2000, (u32)number, (u32)(number >> 32), precision);
}

static u32 zero_length(u32 addr)
{
    u32 len = 0;
    while (len != 0xffffffffu) {
        if (!B(addr + len))
            return len;
        ++len;
    }
    return len - 1;
}

static u32 format_short(u32 value_addr)
{
    format_number(value_addr, 10);
    if (zero_length(OUTPUT) > 8)
        return format_number(value_addr, 9);
    return 0;
}

static void copy_text(u32 src)
{
    u32 n = zero_length(src) + 1;
    u32 pos = 0;
    while (pos < (n & ~3u)) {
        D(OUTPUT + pos) = D(src + pos);
        pos += 4;
    }
    while (pos < n) {
        B(OUTPUT + pos) = B(src + pos);
        ++pos;
    }
}

static u32 table_offset(void)
{
    return (u32)(s32)(s16)W(0x00b77c7a) * 0x300u;
}

void CM_CDECL cm_fn_004e30f0(u32 terms, volatile u32 offer,
                             volatile u32 locale, volatile u32 slot,
                             volatile u32 low)
{
    volatile struct { u32 prev, handler, state; } frame;
    u32 scratch[0x70 / 4];
    u32 base = (u32)(void *)scratch;
    u32 row = base;
    u32 requested_row = base + 8;
    u32 value = base + 0x0c;
    u32 fallback = base + 0x10;
    u32 ids = base + 0x20;
    u32 object = base + 0x28;
    u32 config = base + 0x30;
    u32 table = base + 0x3c;
    u32 text = base + 0x50;
    u32 offer_ptr, lookup, handle, delta, person, ctx;
    u32 i, j, index, mask, a, b, result, value_hi, value_lo;
    s32 divisor, quotient, limit, amount, source_amount;
    unsigned long long pair;

    frame.state = 0xffffffffu;
    frame.handler = 0x00957278u;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
    D(row) = 0;
    B(config + 0) = 2;
    B(config + 1) = 1;
    B(config + 2) = 0x0e;
    B(config + 3) = 2;
    B(config + 4) = 8;
    B(config + 5) = 2;
    B(config + 6) = 2;
    B(config + 7) = 2;
    B(config + 8) = 6;
    cm_fn_004ae590(object, 0);
    frame.state = 0;
    D(requested_row) = 0;
    offer_ptr = offer;
    ctx = D(0x00ae1050);
    D(ids) = 0xffffffffu;
    *(volatile u8 *)&frame.state = 1;
    W(ids + 4) = 0xffffu;
    lookup = cm_fn_004d4660(ctx, offer_ptr);
    D(base + 0x14) = lookup;
    divisor = cm_fn_005e5cd0(3);
    value_hi = low;
    value_lo = slot;
    quotient = (s32)(value_hi - value_lo) / divisor;
    *(volatile alias_u16 *)&offer = W(LOCALE);
    B(base + 0x18) = (u8)quotient;
    a = offer;
    b = D(base + 0x18);
    ctx = D(0x00b74c4cu + table_offset());
    handle = cm_fn_0055fba0(ctx, 0x6e, value_lo, 0x30c, value_hi, 9, config, b,
                          0, 2, a, 0xffffffffu);
    cm_fn_0066f4e0(OUTPUT, 0x009b0eb4u);
    pair = cm_fn_004ae660(object, OUTPUT);
    a = with_word((u32)(pair >> 32), W(LOCALE));
    cm_fn_004aeaf0(object, handle, 0x78, 0x302, row, 3, a, 0, 0);
    result = D(row);
    person = D(offer_ptr + 4);
    a = locale;
    D(row) = result + 2;
    person = D(0x00ae23b4) + person * 0x245u;
    ctx = D(0x00ae2a38);
    result = cm_fn_005a0590(ctx, person);
    limit = (s32)cm_fn_005968d0(result, a, 0xffffffffu) / 10;
    D(base + 4) = (u32)limit;
    delta = offer_ptr - terms;
    low = 0;
    slot = ids;
    offer = terms + 0x10;
    D(base + 0x1c) = delta;

    for (i = 0, index = 0; (s16)i < 3; ++index) {
        if (cm_fn_00867aa0(locale, i)) {
            u32 field = offer;
            limit = (s32)D(base + 4);
            if ((s32)D(field) > limit)
                D(field) = (u32)limit;
            source_amount = (s32)D(delta + field);
            if (source_amount >= 0 && D(base + 0x14) && source_amount <= limit) {
                a = with_word(field, W(BONUS_WORD));
                cm_fn_00804100(DISPLAY, handle, 1, D(row), 1, 0, 0x0c, 3, a, 0x00989ad8);
                D(value) = D(delta + offer);
                *(volatile u8 *)&frame.state = 2;
                format_short(value);
                cm_fn_00944c9f(text, 0x0098fb04, OUTPUT);
                field = offer;
                *(volatile u8 *)&frame.state = 1;
            } else {
                B(text) = 0;
            }
            amount = (s32)D(field);
            if (amount >= 0) {
                low = (u32)amount;
                *(volatile u8 *)&frame.state = 3;
                pair = cm_fn_008679a0(i, OUTPUT);
                a = with_word((u32)(pair >> 32), W(LOCALE));
                cm_fn_008040a0(DISPLAY, handle, 2, D(row), 1, 0, 1, 3, a, OUTPUT, 0x0e, index);
                mask = low;
                a = W(LOCALE);
                b = W(OTHER_LOCALE);
                if ((s32)mask <= 5)
                    result = cm_fn_00804100(DISPLAY, handle, 3, D(row), 0x30, b, 0x2c, 3, a, 0x0098ba0c);
                else
                    result = cm_fn_008040a0(DISPLAY, handle, 3, D(row), 0x30, b, 0x0c, 3, a, 0x0098ba0c, 0x10, index);
                cm_fn_007ff270(DISPLAY, index + 0x12, (s16)result, 0);
                result = format_short((u32)&low);
                a = with_word(result, W(LOCALE));
                result = cm_fn_008040a0(DISPLAY, handle, 4, D(row), 1, 0, 0x0c, 3, a, OUTPUT, 0, 0);
                a = W(0x00ae31aa);
                ctx = D(0x00b74c4cu + table_offset());
                result = cm_fn_0055fba0(ctx, 0, 0, 0, 0, 0, 0, 0, 0, 0x130, a, result);
                ctx = slot;
                limit = (s32)D(base + 4);
                W(ctx) = (u16)result;
                amount = (s32)low;
                a = with_word((u32)amount, W(LOCALE));
                b = with_word(ctx, W(OTHER_LOCALE));
                if (amount >= limit)
                    result = cm_fn_00804100(DISPLAY, handle, 5, D(row), 0x30, b, 0x2c, 3, a, 0x009afe7c);
                else
                    result = cm_fn_008040a0(DISPLAY, handle, 5, D(row), 0x30, b, 0x0c, 3, a, 0x009afe7c, 0x0f, index);
                a = with_word(result, W(LOCALE));
                b = W(OTHER_LOCALE);
                cm_fn_008040a0(DISPLAY, handle, 6, D(row), 0x30, b, 0x0c, 3, a, 0x009afe78, 0x11, index);
                if (B(text)) {
                    a = W(BONUS_WORD);
                    cm_fn_008040a0(DISPLAY, handle, 8, D(row), 1, 0, 1, 3, a, text, 0x11, index);
                }
                *(volatile u8 *)&frame.state = 1;
            } else {
                pair = cm_fn_008679a0(i, OUTPUT);
                a = with_word((u32)pair, W(0x00ae317e));
                result = cm_fn_008040a0(DISPLAY, handle, 2, D(row), 1, 0, 1, 3, a, OUTPUT, 0x0d, index);
                a = W(LOCALE);
                b = with_word(result, W(OTHER_LOCALE));
                cm_fn_008040a0(DISPLAY, handle, 3, D(row), 0x30, b, 0x2c, 3, a, 0x0098ba0c, 0x0d, index);
                if (B(text)) {
                    copy_text(text);
                    i = low;
                } else {
                    D(fallback) = (u32)((s32)D(terms + 0x0c) / 10);
                    *(volatile u8 *)&frame.state = 4;
                    format_short(fallback);
                    *(volatile u8 *)&frame.state = 1;
                }
                a = W(LOCALE);
                cm_fn_008040a0(DISPLAY, handle, 4, D(row), 1, 0, 0x2c, 3, a, OUTPUT, 0x0d, index);
                a = W(LOCALE);
                b = W(OTHER_LOCALE);
                cm_fn_008040a0(DISPLAY, handle, 5, D(row), 0x30, b, 0x2c, 3, a, 0x009afe7c, 0x0d, index);
                a = W(LOCALE);
                b = W(OTHER_LOCALE);
                cm_fn_008040a0(DISPLAY, handle, 6, D(row), 0x30, b, 0x2c, 3, a, 0x009afe78, 0x0d, index);
                if (B(text)) {
                    a = W(BONUS_WORD);
                    cm_fn_008040a0(DISPLAY, handle, 8, D(row), 1, 0, 0x21, 3, a, text, 0x0d, index);
                }
            }
            result = D(row);
            delta = D(base + 0x1c);
            D(row) = result + 1;
        }
        a = offer + 4;
        b = slot + 2;
        ++i;
        low = i;
        offer = a;
        slot = b;
    }

    if (D(base + 0x14)) {
        D(row) = (u32)((s32)(s8)B(base + 0x18) - 1);
        cm_fn_0066f4e0(OUTPUT, 0x009afe40);
        pair = cm_fn_004ae660(object, OUTPUT);
        a = with_word((u32)(pair >> 32), W(BONUS_WORD));
        cm_fn_004aeaf0(object, handle, 0x78, 0x302, row, 3, a, 0, 0);
    }

    limit = (s32)D(base + 4);
    for (i = 0, mask = (u32)limit; i < 5; ++i, mask += (u32)limit)
        D(table + 4 * i) = (u32)((s32)mask / 5);
    mask = table + 20;
    locale = 3;
    for (index = 0x2a, i = ids; ; i += 2, ++index) {
        mask = with_word(mask, W(i));
        if ((u16)mask != 0xffff) {
            for (j = 0; (s16)j < 5; ++j) {
                cm_fn_0043f720(requested_row, j, table, 5);
                result = format_number(requested_row, 10);
                a = D(requested_row);
                b = with_word(result, W(0x00aebdea));
                result = W(0x00aebdec);
                person = with_word(a, W(0x00ae31aa));
                ctx = table_offset();
                cm_fn_0055f990(ctx, person, D(0x00b74c4cu + ctx),
                              2, 0, 0, 0, 0, 0, 0, 0x10, person, result,
                              1, 1, b, OUTPUT, 0, index, a, mask);
            }
        }
        a = locale - 1;
        locale = a;
        if (!a)
            break;
    }
    frame.state = 0xffffffffu;
    cm_fn_004ae630(object);
    CM_FS(u32, 0) = frame.prev;
}
