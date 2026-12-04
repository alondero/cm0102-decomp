#include "cmre.h"

/* Preferred-image VAs, CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   Entry stack homes are read at 0x006d8d1a, 0x006d8d2f, 0x006d8ddf and
   0x006d8d9a; both returns at 0x006d9807 and 0x006d984b pop 16 bytes.
   Caller cleanup identifies the stack-call boundaries at 0x006d8e37–0x006d8e5e,
   0x006d8ec2–0x006d8ee2, 0x006d8f04–0x006d8f0f, 0x006d921e–0x006d9279,
   0x006d92ac–0x006d9314, 0x006d9435–0x006d947b, 0x006d96a2–0x006d96fa
   and 0x006d9714–0x006d9770. */
extern u32 CM_CDECL cm_fn_004bfa30(u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_004bff70(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0053eab0(u32, u32, s16, u32);
extern void CM_CDECL cm_fn_005e8290(u32, u32, u32);
extern u32 CM_CDECL cm_fn_0066f4d0(void);
extern u32 CM_CDECL cm_fn_0066f4e0(u32, u32, ...);
extern u32 CM_CDECL cm_fn_006701f0(u32, u32, u32, u32, u32);
extern void CM_CDECL cm_fn_006db2d0(u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_0090c2d0(u32);
extern u32 CM_CDECL cm_fn_0090c310(u32, u32);
extern u32 CM_CDECL cm_fn_0090d130(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, u32, u32);

#define BYTE(addr) CM_GLOBAL(volatile u8, (addr))
typedef u16 __attribute__((aligned(1), may_alias)) unaligned_u16;
typedef u32 __attribute__((aligned(1), may_alias)) unaligned_u32;
#define WORD(addr) CM_GLOBAL(volatile unaligned_u16, (addr))
#define DWORD(addr) CM_GLOBAL(volatile unaligned_u32, (addr))
#define OUTPUT 0x00b67ea0u

static u32 with_low_byte(u32 value, u8 low)
{
    return (value & 0xffffff00u) | low;
}

static u32 scan_tag(u32 text, u32 cursor)
{
    u8 ch;
    do {
        ch = BYTE(text + (s16)cursor);
        if (ch == '>' || ch == 0)
            return cursor;
        ++cursor;
    } while (1);
}

static u32 following_text(u32 text, u32 cursor, u32 suffix)
{
    u32 end = scan_tag(text, cursor);
    s32 end_index = (s16)end;
    u8 next = BYTE(text + end_index + 1);

    if (next == '{' || next == '[') {
        u32 pos = end + 2;
        u8 ch;
        while ((ch = BYTE(text + (s16)pos)) != '}' && ch != 0) {
            BYTE(suffix + (s16)pos - end_index - 2) = ch;
            ++pos;
        }
        BYTE(suffix + (s16)pos - end_index - 2) = 0;
        return (u32)((s16)pos - end_index);
    }
    return end;
}

static void preceding_text(u32 text, s32 index, u32 prefix)
{
    if (index > 1) {
        u8 ch = BYTE(text + index - 1);
        if (ch == '}' || ch == ']') {
            s32 start = index - 2;
            while (start >= 0) {
                ch = BYTE(text + start);
                if (ch == '{' || ch == '[')
                    break;
                --start;
            }
            u32 i = 1;
            for (; (s16)i < index - start - 1; ++i)
                BYTE(prefix - 1 + (s16)i) = BYTE(text + start + (s16)i);
            BYTE(prefix - 1 + (s16)i) = 0;
        }
    }
}

static void append_converted(u32 output, u32 text, u32 eax)
{
    u32 i = 0;
    u8 ch = BYTE(text);
    while (ch != 0) {
        eax = cm_fn_0090c2d0(with_low_byte(eax, ch));
        BYTE(output + (s16)i) = (u8)eax;
        ++i;
        ch = BYTE(text + (s16)i);
    }
    BYTE(output + (s16)i) = 0;
}

u8 *CM_STDCALL cm_fn_006d8d10(u32 record, u32 match, s32 team, s16 variant)
{
    u8 scratch[0x1bd8] __attribute__((aligned(4)));
    u32 base = (u32)scratch;
    u32 suffix = base + 0x278;
    u32 prefix = base + 0xc48;
    u32 cursor = 0;
    u32 length = 0;

    if (record == 0 || match == 0)
        return 0;

    u32 table_offset = (u32)(s16)((WORD(record) & 0x7fffu) - 0x1f40u) * 18u;
    if (DWORD(0xb68790u + table_offset) == 0)
        return 0;
    s32 last = (s16)WORD(0xb68794u + table_offset) - 1;
    if ((s16)WORD(record + 2) > last)
        WORD(record + 2) = (u16)last;
    s32 row = (s16)WORD(record + 2);
    u32 rows = DWORD(0xb68790u + table_offset);
    u32 text = DWORD(rows + (u32)row * 0x110u + 0x10cu);
    if (text == 0)
        return 0;

    if (variant > 0) {
        u8 separators = (u8)variant;
        u8 ch = BYTE(text);
        while (ch != 0) {
            if (ch == '|' && (s8)--separators <= 0) {
                ++text;
                break;
            }
            ch = BYTE(++text);
        }
        if (BYTE(text) == 0)
            return 0;
    }

    if (BYTE(text) == 0)
        goto done;
    do {
        s32 index = (s16)cursor;
        u32 out = OUTPUT + (s16)length;
        u8 ch = BYTE(text + index);
        if (ch == '|')
            break;
        if (ch != '<') {
            if (ch == '{' || ch == '[') {
                do {
                    ++cursor;
                    ch = BYTE(text + (s16)cursor);
                } while (ch != '}' && ch != ']' && ch != 0);
            } else {
                BYTE(out) = ch;
                ++length;
            }
            continue;
        }

        u32 code = (u32)((s8)BYTE(text + index + 1) - 'C');
        u32 target = 0x006d9714u;
        if (code <= 0x36u) {
            u8 slot = BYTE(0x006d9878u + code);
            target = DWORD(0x006d9850u + 4u * slot);
        }
        switch (target) {
        case 0x006d921e: {
            u8 one_based = BYTE(text + index + 2) == '1';
            u32 number = DWORD(record + 9);
            cm_fn_00944c9f(out, 0x98806c, number + one_based);
            break;
        }
        case 0x006d926a: {
            u32 name = cm_fn_0090c310(DWORD(record + 9), 0xffffffffu);
            cm_fn_00944c9f(out, 0x991944, name);
            break;
        }
        case 0x006d8e1e: {
            u8 player;
            u32 offset = 5;
            if (BYTE(text + index + 2) != '1' ||
                (player = BYTE(record + 5)) == 0xff) {
                offset = 7;
                player = BYTE(record + 7);
                if (player == 0xff)
                    break;
            }
            u8 side = BYTE(record + offset + 1);
            cm_fn_006db2d0(match, player, with_low_byte(record, side),
                           base + 0x1b0, 200, 0, 0, 1);
            BYTE(base + 0x278) = 0;
            following_text(text, cursor + 3, suffix);
            u32 name = cm_fn_006701f0(base + 0x1b0, 0xad9c64, suffix, 100, 100);
            ch = BYTE(text + index + 3);
            if (ch == 'C' || ch == 'c')
                append_converted(out, name, (u32)index);
            else
                cm_fn_00944c9f(out, 0x991944, name);
            break;
        }
        case 0x006d9057:
        case 0x006d9483:
        case 0x006d95a6: {
            u32 item;
            u32 modifier = text + index + 2;
            if (target == 0x006d9057) {
                u8 digit = BYTE(modifier);
                u8 side = BYTE(record + 6);
                u32 club = DWORD(match + (((digit == '2') == (side == 0)) ? 4 : 0));
                item = DWORD(0xae23b4u) + 581u * club;
            } else {
                if (team < 0)
                    break;
                item = DWORD(0xae23d0u) + 107u * (u32)team;
            }
            BYTE(prefix) = 0;
            BYTE(suffix) = 0;
            preceding_text(text, index, prefix);
            u32 eax = following_text(text, cursor + 2, suffix);
            u32 name;
            if (target == 0x006d95a6) {
                cm_fn_004bfa30(item, 0, 150, 3, base + 0x1418, 2000);
                u8 limit = (u8)cm_fn_004bff70(0, 0, 150, 3);
                BYTE(base + 0x1c) = limit;
                /* Boundary: the other three bytes of the pushed limit are
                   unproven. The byte store, dword reload and pushes are at
                   0x006d96ce, 0x006d96d9 and 0x006d96e4–0x006d96e5. */
                name = cm_fn_006701f0(base + 0x1418, prefix, suffix, limit, limit);
            } else {
                u32 limit = with_low_byte(eax, BYTE(item + 0x52));
                name = cm_fn_006701f0(item + 0x38, prefix, suffix, limit, limit);
            }
            if (target == 0x006d9057) {
                ch = BYTE(modifier);
                if (ch == 'C' || ch == 'c') {
                    append_converted(out, name, modifier);
                    break;
                }
            }
            cm_fn_00944c9f(out, 0x991944, name);
            break;
        }
        case 0x006d927e:
        case 0x006d935e: {
            if (BYTE(text + index + 2) != 'f')
                break;
            u32 fallback = target == 0x006d927e ? 0xa159e0u : 0xa15a14u;
            if ((s32)DWORD(match + 0x40) < 0) {
                cm_fn_0066f4e0(out, fallback);
                break;
            }
            s32 sum = (s8)BYTE(record + 7);
            sum += (s8)BYTE(record + 5);
            s32 rem = (s32)((u32)sum + DWORD(match + 4)) % 5;
            u32 mode = cm_fn_0066f4d0();
            if (rem == 0 || (rem > 0 && rem <= 2)) {
                u32 id = DWORD(match + 0x40);
                u32 buffer = base + (target == 0x006d927e ? 0x20 : 0xe8);
                u32 selector = rem == 0 && mode != 4 ? 5 : 1;
                u32 source = DWORD(0xae23e8u) + 43u * id;
                cm_fn_0053eab0(source, buffer, 200, selector);
                cm_fn_0066f4e0(0xb67dd8, selector == 5 ? 0xa159ec : 0xa15a20, buffer);
            } else {
                cm_fn_0066f4e0(0xb67dd8, fallback);
            }
            cm_fn_00944c9f(out, 0xb67dd8);
            break;
        }
        case 0x006d977d:
            break;
        default: {
            cm_fn_00944cff(0xa159b0, 0, 0, base + 0xa48, base + 0xb48);
            u32 message = cm_fn_0090d130(base + 0xa48, base + 0xb48, 0xb10);
            /* The three arguments from 0x006d9743–0x006d9749 are still live
               under the formatter pushes at 0x006d974f–0x006d9755. */
            cm_fn_00944c9f(0xae24d0, 0x9870e8, message,
                           base + 0xa48, base + 0xb48, 0xb10u);
            cm_fn_005e8290(0x9870e0, 0xae24d0, 0);
            DWORD(0xb67a34u) = 0;
            break;
        }
        }

        cursor = scan_tag(text, cursor);
        if (BYTE(text + (s16)cursor) == 0)
            --cursor;
        length = 0;
        while (BYTE(OUTPUT + length) != 0)
            ++length;
    } while (BYTE(text + (s16)++cursor) != 0);

done:
    BYTE(OUTPUT + (s16)length) = 0;
    return (u8 *)OUTPUT;
}
