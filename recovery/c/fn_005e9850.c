#include "cmre.h"

extern u32 CM_CDECL cm_fn_004afb40(u32 array, u32 count);
extern u32 CM_THISCALL cm_fn_0051c410(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, u32 count,
    u32 clubs, u32 rounds, u32 competition, u32 schedule, u16 year,
    u32 flag_a, u32 flag_b, u32 round_flag, u32 flag_c, u32 builder,
    u32 numbered, u32 value_38, u32 club_flags);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, s32);
extern u32 CM_THISCALL cm_fn_006826d0(void *self, u32 arg);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 address);

typedef u32 (CM_THISCALL *setup_method)(u32, u32, u32 *, u32 *, u32);

static void report_failure(u8 *first, u8 *second, u32 line)
{
    char *prefix;

    cm_fn_00944cff(0x009cdab0, 0, 0, first, second);
    prefix = cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, prefix, first, second, line);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
}

void CM_THISCALL cm_fn_005e9850(u32 self)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    union {
        u8 bytes[0x410];
        u32 words[0x104];
    } scratch;
    u32 array, source, entries, team, value, vtable, schedule, allocation;
    u32 result, competition, round_flag, rounds, clubs;
    u16 year;

    frame.state = 0xffffffffu;
    frame.handler = 0x0095a9ae;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;

    array = (u32)cm_fn_00944e46(0x58);
    CM_GLOBAL(volatile u32, (u32)&scratch.words[0]) = array;
    if (array == 0) {
        report_failure(scratch.bytes + 0x10, scratch.bytes + 0x210, 0x2a5);
    } else {
        source = CM_GLOBAL(volatile u32, self + 0xb1);
        value = CM_GLOBAL(volatile u32, source + 0x3b);
        CM_GLOBAL(volatile u32, array) = value;
        for (u32 i = 0; i < 10; ++i) {
            entries = CM_GLOBAL(volatile u32, self + 0xc);
            team = CM_GLOBAL(volatile u32, entries + i * 4);
            source = cm_fn_006826d0((void *)team, 1);
            value = CM_GLOBAL(volatile u32, source);
            CM_GLOBAL(volatile u32, array + (i + 1) * 4) = value;
        }

        array = CM_GLOBAL(volatile u32, (u32)&scratch.words[0]);
        source = CM_GLOBAL(volatile u32, self + 0xb1);
        value = CM_GLOBAL(volatile u32, source);
        CM_GLOBAL(volatile u32, array + 0x2c) = value;
        for (u32 i = 0; i < 10; ++i) {
            entries = CM_GLOBAL(volatile u32, self + 0xc);
            team = CM_GLOBAL(volatile u32, entries + i * 4);
            source = cm_fn_006826d0((void *)team, 0);
            value = CM_GLOBAL(volatile u32, source);
            CM_GLOBAL(volatile u32, array + (i + 12) * 4) = value;
        }

        array = CM_GLOBAL(volatile u32, (u32)&scratch.words[0]);
        cm_fn_004afb40(array + 0x2c, 11);
        vtable = CM_GLOBAL(volatile u32, self);
        schedule = ((setup_method)CM_GLOBAL(volatile u32, vtable + 0x3c))(
            self, 10, &scratch.words[2], &scratch.words[1], 0);
        allocation = (u32)cm_fn_00944cf1(0xb2);
        CM_GLOBAL(volatile u32, (u32)&scratch.words[3]) = allocation;
        frame.state = 0;

        result = 0;
        if (allocation != 0) {
            round_flag = CM_GLOBAL(volatile u32, (u32)&scratch.words[1]);
            year = CM_GLOBAL(volatile u16, self + 0x40);
            competition = CM_GLOBAL(volatile u32, self + 4);
            rounds = CM_GLOBAL(volatile u32, (u32)&scratch.words[2]);
            clubs = CM_GLOBAL(volatile u32, (u32)&scratch.words[0]);
            result = cm_fn_00522e00(allocation, self, 22, clubs, rounds,
                competition, schedule, year, 10, 1, round_flag, 0x14,
                0, 0, 0, 0);
        }
        entries = CM_GLOBAL(volatile u32, self + 0xc);
        array = CM_GLOBAL(volatile u32, (u32)&scratch.words[0]);
        frame.state = 0xffffffffu;
        CM_GLOBAL(volatile u32, entries + 0x28) = result;
        cm_fn_009452ca(array);
        cm_fn_009452ca(schedule);
        entries = CM_GLOBAL(volatile u32, self + 0xc);
        result = CM_GLOBAL(volatile u32, entries + 0x28);
        if (result != 0)
            cm_fn_0051c410(result, 0);
        else
            report_failure(scratch.bytes + 0x310, scratch.bytes + 0x110, 0x2d3);
    }
    CM_FS(u32, 0) = frame.prev;
}
