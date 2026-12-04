#include "cmre.h"

#define BYTE(a) CM_GLOBAL(volatile u8, (u32)(a))
#define WORD(a) CM_GLOBAL(volatile u16, (u32)(a))
#define DWORD(a) CM_GLOBAL(volatile u32, (u32)(a))
#define SHORT(a) ((s16)WORD(a))
#define ROUNDS DWORD(cup + 0xa3)
#define TEAMS DWORD(cup + 0xa7)
#define MAP DWORD(cup + 0xad)
#define ROW(i) DWORD(MAP + 4u * (u32)(i))

/*
 * All cited addresses are preferred-image VAs in CM0102 3.9.68, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * The entry saves its receiver from ECX at 0x00518799 and returns EAX
 * without popping arguments at 0x00518c5e and 0x00519687.
 * The allocator and release each have one caller-cleaned word
 * (0x005187a3–0x005187b0 and 0x0051911f–0x00519125). Only the allocator's
 * EAX result is used. The random draw takes a stack bound; the paired draws
 * at 0x00518d54–0x00518d73 reclaim two words after consuming EAX results.
 * At 0x005187e3–0x00518804 the formatter receives the four deferred pushes
 * as well as the lookup's EAX result; the same pattern with three deferred
 * words occurs at 0x00518c1c–0x00518c48. The two calls to the string helper
 * have different argument counts at 0x00518807–0x0051883d.
 * The termination call at 0x00518852 has no caller cleanup and otherwise
 * falls into code that addresses the old frame. The branches ending at
 * 0x00518cf5 and 0x00519248 likewise have no returning continuation.
 */
extern void CM_CDECL cm_fn_005a8f60(void);
extern void CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, s32);
extern char *CM_CDECL cm_fn_0066f4e0(u32, const char *, ...);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00944e46(u32);
extern void CM_CDECL cm_fn_009452ca(u32);
extern void CM_CDECL cm_fn_00945934(u32) __attribute__((noreturn));

static void report_error(u8 *first, u8 *second, u32 line, u32 allocation_text)
{
    u32 format;

    cm_fn_00944cff(0x009b55ac, 0, 0, first, second);
    format = (u32)cm_fn_0090d130();
    if (allocation_text != 0) {
        cm_fn_00944c9f(0x00ae24d0, 0x009a8120, format,
                       first, second, line, allocation_text);
        cm_fn_0066f4e0(0x00ae28bc, (const char *)0x009a8108);
        cm_fn_0066f4e0(0x00ae26c4, (const char *)0x009a7ff8, 0x00ae24d0u);
        cm_fn_005e8290((const char *)0x00ae28bc, (const char *)0x00ae26c4, 0);
    } else {
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, format, first, second, line);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    }
    DWORD(0x00b67a34) = 0;
}

static void terminate(void)
{
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
}

u32 CM_THISCALL cm_fn_00518790(u32 cup)
{
    u8 scratch[0x218];
    u8 *low = scratch + 0x18;
    u8 *high = scratch + 0x118;
    u32 allocation, round_offset, base, enabled;
    s32 round, count, i;
    u32 stop = 0xffffffffu;

    allocation = cm_fn_00944e46((u32)SHORT(cup + 0x3c) * 4u);
    MAP = allocation;
    if (allocation == 0) {
        report_error(high, low, 0x8b, 0x009b5600);
        terminate();
    }

    for (round = 0; round < SHORT(cup + 0x3c); ++round) {
        count = SHORT(ROUNDS + 0x68u * (u32)round + 0x1a);
        if (count < 1) {
            report_error(low, high, 0x95, 0);
            return 0xffffffffu;
        }
        allocation = cm_fn_00944e46(0x35u * (u32)count);
        ROW(round) = allocation;
        if (ROW(round) == 0) {
            report_error(low, high, 0x9e, 0x009b55d8);
            terminate();
        }
    }

    if (TEAMS != 0) {
        for (i = 0; i < SHORT(cup + 0x3e); ++i)
            BYTE(TEAMS + 6u * (u32)i + 5) = 0;
    }
    enabled = DWORD(cup + 0x45);
    BYTE(cup + 0xab) = 0;
    BYTE(cup + 0xac) = 0;
    if (enabled == 0)
        return 1;

    for (round = 0; round < SHORT(cup + 0x3c); ++round) {
        round_offset = 0x68u * (u32)round;
        for (i = 0; i < SHORT(ROUNDS + round_offset + 0x1a); ++i) {
            u32 off = 0x35u * (u32)i;
#define INIT_WORD(o, v) (WORD(ROW(round) + off + (o)) = (v))
#define INIT_BYTE(o, v) (BYTE(ROW(round) + off + (o)) = (v))
            INIT_WORD(0x00, 0xffff);
            INIT_WORD(0x02, 0xffff);
            INIT_WORD(0x06, 0xffff);
            INIT_WORD(0x08, 0);
            INIT_WORD(0x0a, 0xffff);
            INIT_WORD(0x0c, 0xffff);
            INIT_BYTE(0x32, 0);
            INIT_WORD(0x0e, 0xffff);
            INIT_WORD(0x10, 0xffff);
            INIT_WORD(0x12, 0xffff);
            INIT_BYTE(0x34, 0);
            INIT_BYTE(0x14, 0xff);
            INIT_BYTE(0x15, 0xff);
            INIT_BYTE(0x1c, 0xff);
            INIT_BYTE(0x1d, 0xff);
            INIT_BYTE(0x16, 0xff);
            INIT_BYTE(0x17, 0xff);
            INIT_BYTE(0x18, 0xff);
            INIT_BYTE(0x19, 0xff);
            INIT_BYTE(0x1a, 0xff);
            INIT_BYTE(0x1b, 0xff);
            INIT_BYTE(0x1e, 0xff);
            INIT_BYTE(0x1f, 0xff);
            INIT_BYTE(0x26, 0xff);
            INIT_BYTE(0x27, 0xff);
            INIT_BYTE(0x20, 0xff);
            INIT_BYTE(0x21, 0xff);
            INIT_BYTE(0x22, 0xff);
            INIT_BYTE(0x23, 0xff);
            INIT_BYTE(0x24, 0xff);
            INIT_BYTE(0x25, 0xff);
            INIT_BYTE(0x28, 0xff);
            INIT_BYTE(0x29, 0xff);
            INIT_BYTE(0x30, 0xff);
            INIT_BYTE(0x31, 0xff);
            INIT_BYTE(0x2a, 0xff);
            INIT_BYTE(0x2b, 0xff);
            INIT_BYTE(0x2c, 0xff);
            INIT_BYTE(0x2d, 0xff);
            INIT_BYTE(0x2e, 0xff);
            INIT_BYTE(0x2f, 0xff);
            INIT_BYTE(0x33, 0);
#undef INIT_BYTE
#undef INIT_WORD
        }
    }

    count = SHORT(cup + 0x3c);
    if (WORD(ROUNDS + 0x68u * (u32)count - 0x61) == 0x8c)
        count = (s16)(count - 1);

    for (round = 0; round < count - 1; ++round) {
        s32 size;
        u32 order;

        round_offset = 0x68u * (u32)round;
        size = SHORT(ROUNDS + round_offset + 0x1a);
        order = size == 0 ? 0 : cm_fn_00944e46((u32)size);
        for (i = 0; i < SHORT(ROUNDS + round_offset + 0x1a); ++i)
            BYTE(order + (u32)i) = (u8)i;

        base = ROUNDS + round_offset;
        size = SHORT(base + 0x1a);
        if (SHORT(base + 0x82) < size / 2 && size > 0) {
            i = 0;
            do {
                u32 first = cm_fn_0090cfc0((u32)size);
                u32 second = cm_fn_0090cfc0((u32)SHORT(ROUNDS + round_offset + 0x1a));
                u8 a = BYTE(order + first);
                u8 b = BYTE(order + second);
                BYTE(order + first) = b;
                BYTE(order + second) = a;
                size = SHORT(ROUNDS + round_offset + 0x1a);
                ++i;
            } while (i < size);
        }

        base = ROUNDS + round_offset;
        i = 0;
        if (SHORT(base + 0x1a) > 0) do {
            u16 flags = WORD(base + 0x75);
            s32 from = (s8)BYTE(order + (u32)i);
            u32 index, start, target, off, slot, row, side;
            u32 distance = 1;

            if (flags & 0x200) {
                index = (u32)(from / 2);
            } else {
                index = cm_fn_0090cfc0((u32)SHORT(base + 0x82));
                base = ROUNDS + (u32)i;
                if (WORD(base + 0x75) & 0x400) {
                    start = index;
                    row = ROW(round + 1);
                    do {
                        target = row + 0x35u * (u32)(s32)(s16)index;
                        if (SHORT(target + 0x0a) == -1 && SHORT(target + 0x0c) == -1)
                            break;
                        ++index;
                        if ((s16)index >= SHORT(base + 0x82))
                            index = 0;
                    } while ((u16)index != (u16)start);
                }
            }
            start = index;
            for (;;) {
                side = cm_fn_0090cfc0(2) != 0;
                off = 0x35u * (u32)(s32)(s16)index;
                target = ROW(round + 1) + off;
                slot = 0x0cu - 2u * side;
                if (SHORT(target + slot) == -1)
                    break;
                side ^= 1;
                slot = 0x0cu - 2u * side;
                if (SHORT(target + slot) == -1)
                    break;
                if ((s16)index < SHORT(ROUNDS + round_offset + 0x82) - 1)
                    ++index;
                else
                    index = 0;
                if ((u16)index == (u16)start)
                    goto try_second_round;
            }
            WORD(ROW(round + 1) + off + slot) = (u16)from;
            goto link_round;

try_second_round:
            if (round >= count - 2) {
                report_error(low, high, 0x175, 0);
                terminate();
            }
            distance = 2;
            index = cm_fn_0090cfc0((u32)SHORT(ROUNDS + round_offset + 0xea));
            start = index;
            row = ROW(round + 2);
            for (;;) {
                off = 0x35u * (u32)(s32)(s16)index;
                target = row + off;
                side = 1;
                slot = 0x0a;
                if (SHORT(target + slot) == -1)
                    break;
                side = 0;
                slot = 0x0c;
                if (SHORT(target + slot) == -1)
                    break;
                if ((s16)index < SHORT(ROUNDS + round_offset + 0xea) - 1)
                    ++index;
                else
                    index = 0;
                if ((u16)index == (u16)start) {
                    report_error(low, high, 0x1a0, 0);
                    terminate();
                }
            }
            WORD(row + off + slot) = (u16)from;

link_round:
            WORD(ROW(round + distance) + off + slot + 4u) = (u16)round;
            off = 0x35u * (u32)from;
            WORD(ROW(round) + off + 6) = (u16)index;
            WORD(ROW(round) + off + 8) = (u16)side;
            WORD(ROW(round) + off + 0x12) = (u16)(round + distance);
            base = ROUNDS + round_offset;
            ++i;
        } while (i < SHORT(base + 0x1a));

        if (order != 0)
            cm_fn_009452ca(order);
    }

    base = ROUNDS;
    if (SHORT(base + 0x1a) == 0) {
        BYTE(cup + 0xb1) = 1;
        return 1;
    }

    round_offset = 0;
    for (round = 0; round < count; ++round) {
        i = 0;
        if (SHORT(base + round_offset + 0x1c) > 0) do {
            u32 index, off, target, slot, side;
            s16 first;

            if (WORD(base + round_offset + 0x0d) & 0x200) {
                index = 0;
                if (SHORT(base + round_offset + 0x1a) <= 0) {
                    report_error(low, high, 0x1c2, 0);
                    return 0xffffffffu;
                }
            } else {
                index = cm_fn_0090cfc0((u32)SHORT(base + round_offset + 0x1a));
                base = ROUNDS + round_offset;
                stop = index;
                if (WORD(base + 0x0d) & 0x400) {
                    u32 row = ROW(round);
                    do {
                        target = row + 0x35u * (u32)(s32)(s16)index;
                        if (SHORT(target) == -1 && SHORT(target + 2) == -1) {
                            stop = index;
                            break;
                        }
                        ++index;
                        if ((s16)index >= SHORT(base + 0x1a))
                            index = 0;
                    } while ((u16)index != (u16)stop);
                }
            }

            for (;;) {
                side = cm_fn_0090cfc0(2);
                off = 0x35u * (u32)(s32)(s16)index;
                target = ROW(round) + off;
                if (side == 0) {
                    if (SHORT(target + 2) == -1 && SHORT(target + 0x0c) == -1) {
                        slot = 2;
                        break;
                    }
                    first = SHORT(target);
                    if (first == -1 && SHORT(target + 0x0a) == -1) {
                        slot = 0;
                        break;
                    }
                } else {
                    first = SHORT(target);
                    if (first == -1 && SHORT(target + 0x0a) == -1) {
                        slot = 0;
                        break;
                    }
                    if (SHORT(target + 2) == -1 && SHORT(target + 0x0c) == -1) {
                        slot = 2;
                        break;
                    }
                }

                if (DWORD(cup + 0x24) != 0xffffffffu && first != -1) {
                    s16 second = SHORT(target + 2);
                    if (second != -1) {
                        u32 team = DWORD(TEAMS + 6u * (u32)(s32)second);
                        if (team != 0) {
                            u32 field = DWORD(team + 0x69);
                            if (field != 0) {
                                u32 key = DWORD(cup + 0x24);
                                if (DWORD(field) == key) {
                                    u16 second_now = WORD(target + 2);
                                    WORD(target) = second_now;
                                    WORD(ROW(round) + off + 2) = (u16)first;
                                }
                            }
                        }
                    }
                }
                if ((s16)index < SHORT(ROUNDS + round_offset + 0x1a) - 1)
                    ++index;
                else
                    index = 0;
                if ((u16)index == (u16)stop) {
                    report_error(low, high, 0x222, 0);
                    return 0xffffffffu;
                }
            }

            {
                u16 id = WORD(ROUNDS + round_offset + 0x1e);
                WORD(ROW(round) + off + slot) = (u16)(id + (u16)i);
            }
            base = ROUNDS;
            ++i;
        } while (i < SHORT(base + round_offset + 0x1c));
        round_offset += 0x68;
    }

    count = SHORT(cup + 0x3c);
    if (count > 0 && (base = ROUNDS, WORD(base + 0x68u * (u32)count - 0x61) == 0x8c)) {
        i = (s16)(count - 3);
        enabled = 5;
    } else {
        base = ROUNDS;
        i = (s16)(count - 2);
        enabled = (u8)(BYTE(base + 0x68u * (u32)count - 0x50) + 1);
    }
    while (i >= 0) {
        round_offset = 0x68u * (u32)i;
        BYTE(base + round_offset + 0x5b) = (u8)enabled;
        base = ROUNDS;
        enabled = (u8)(enabled + BYTE(base + round_offset + 0x1a));
        --i;
    }
    return 1;
}
