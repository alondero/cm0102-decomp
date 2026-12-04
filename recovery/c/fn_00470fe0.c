#include "cmre.h"

#define BYTE_AT(a) CM_GLOBAL(volatile u8, (a))
#define WORD_AT(a) CM_GLOBAL(volatile u16, (a))
#define DWORD_AT(a) CM_GLOBAL(volatile u32, (a))

extern void CM_THISCALL cm_fn_00417c10(void *, void *, void *);
extern void CM_CDECL cm_fn_00472900(volatile u8 *, u32);
extern void CM_CDECL cm_fn_0048f8e0(s32 *, u16, u16, s32);
extern u32 CM_CDECL cm_fn_0053b900(u32 *);
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern u32 CM_THISCALL cm_fn_0054c5b0(void *, void *, u32);
extern void CM_CDECL cm_fn_005a0650(s8, u32, u32, s8);
extern u32 CM_THISCALL cm_fn_005c68b0(u32);
extern u32 CM_THISCALL cm_fn_005c6e00(void *, u32, u8, u32, u8, u8,
                                     u16, u16, u16, u32 *, char *);
extern u32 CM_THISCALL cm_fn_005c6f00(u32, u32, u16 *, u32, u32);
extern u32 CM_THISCALL cm_fn_005c71f0(u32, u32, u32, u32, u32);
extern u8 CM_THISCALL cm_fn_005c74d0(u32, s8);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern s32 CM_CDECL cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern u32 CM_THISCALL cm_fn_007ff010(int, int);
extern void CM_THISCALL cm_fn_007ff270(int, int, char *, int);
extern char *CM_CDECL cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void CM_CDECL cm_fn_00945333(u32, s32, u32, u32);

static void set_slot(int slot, s32 value)
{
    cm_fn_007ff270(0xb74450, slot, (char *)(u32)value, 0);
}

s32 CM_CDECL cm_fn_00470fe0(u32 selection)
{
    struct {
        u8 unused;
        volatile s8 row;
        volatile u8 kind;
        volatile u8 stride;
        volatile union { s8 byte; u32 word; } count;
        volatile u32 list;
        u16 date[4];
        u32 first[2];
        u32 second[2];
        volatile u32 args[4];
        u8 low[256];
        u8 high[256];
    } scratch;
    volatile struct { void *prev; u32 handler, state; } frame;
    u32 file, table_slot, record_offset, table;
    u32 list, returned, index, item, slot0, manager;
    s32 result, mode, limit, n;
    s16 selected, group;
    u8 kind;

    frame.state = 0xffffffffu;
    frame.handler = 0x00955d5b;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    cm_fn_0054a110(scratch.date);
    frame.state = 0;

    DWORD_AT((u32)scratch.second) = cm_fn_007ff010(0xb74450, 0);
    scratch.row = (s8)cm_fn_007ff010(0xb74450, 1);
    list = cm_fn_007ff010(0xb74450, 2);
    scratch.list = list;
    scratch.count.byte = (s8)cm_fn_007ff010(0xb74450, 3);
    scratch.kind = (u8)cm_fn_007ff010(0xb74450, 4);
    scratch.stride = (u8)cm_fn_007ff010(0xb74450, 5);
    limit = (s8)cm_fn_007ff010(0xb74450, 7);
    DWORD_AT((u32)scratch.first) = cm_fn_007ff010(0xb74450, 8);
    file = cm_fn_007ff010(0xb74450, 9);
    if (cm_fn_007ff010(0xb74450, 10) != 0) {
        set_slot(10, 0);
        cm_fn_00472900((volatile u8 *)file, 1);
        result = -4;
        goto done;
    }

    selected = (s16)selection;
    group = (s16)WORD_AT(0xb77c7a);
    table_slot = 0xb74c4cu + (u32)((s32)group * 0x300);
    record_offset = (u32)((s32)selected * 0x18c);

    for (mode = 1; mode <= 10; ++mode) {
        u16 command = 0;
        if (selected != -1) {
            table = DWORD_AT(table_slot);
            if (mode <= 4)
                list = scratch.list;
            command = (u16)DWORD_AT(table + record_offset + 0xba966u);
        }
        if (command == 0)
            command = WORD_AT(0xdd6bde);
        if (command == mode)
            break;
    }

    if (mode <= 4) {
        n = scratch.row;
        if (mode <= 2) {
            n -= mode == 1 ? 10 : 1;
            if (n <= 1)
                n = 1;
        } else {
            n += mode == 3 ? 1 : 10;
            if (n >= limit)
                n = limit;
        }
        set_slot(1, n);
        result = -11;
        goto done;
    }
    if (mode == 5) {
        cm_fn_00472900((volatile u8 *)file, 0);
        result = -4;
        goto done;
    }
    if (mode >= 6 && mode <= 8) {
        u32 stride_high = 0, row_high = 0;
        u32 base = 0;
        if (selected != -1) {
            stride_high = DWORD_AT(table_slot);
            row_high = table_slot - 0xb74c4cu;
            base = DWORD_AT(stride_high + record_offset + 0xba9a6u);
        }
        if (mode == 6) {
            u16 arg3 = WORD_AT(base + 0x28);
            u16 arg2 = WORD_AT(base + 0x2a);
            u32 arg1 = DWORD_AT(base + 0x14);
            cm_fn_0048f8e0((s32 *)arg1, arg2, arg3, 0);
            result = -4;
            goto done;
        }
        index = (row_high & 0xffff0000u) | (u16)(s16)scratch.row;
        u32 stride = (stride_high & 0xffff0000u) | scratch.stride;
        index = base + (index - 1u) * stride;
        returned = cm_fn_0054c5b0((void *)0xae2c90, scratch.first, index);
        cm_fn_00417c10(scratch.date, scratch.second, (void *)returned);
        kind = scratch.kind;
        if (mode == 7) {
            if (kind != 11) {
                set_slot(3, 0);
            } else {
                n = scratch.count.byte;
                for (s32 i = 0; i < n; ++i) {
                    item = list + (u32)i * 8;
                    u16 high = WORD_AT((u32)scratch.date + 2);
                    if (high == WORD_AT(item + 2)) {
                        u16 low = WORD_AT((u32)scratch.date);
                        if (low == WORD_AT(item))
                            cm_fn_00417c10((void *)item, scratch.first,
                                           (void *)(list + (u32)n * 8 - 8));
                    }
                }
                n = (s8)(scratch.count.byte - 1);
                set_slot(3, n);
                if (n != 0)
                    cm_fn_00945333(list, n, 8, 0x4877c0);
            }
        } else if (kind == 3 || kind == 4) {
            cm_fn_00417c10((void *)list, scratch.first, scratch.date);
            set_slot(3, 1);
        } else if (kind == 11) {
            n = scratch.count.byte;
            if (n < 10) {
                cm_fn_00417c10((void *)(list + (u32)n * 8),
                               scratch.first, scratch.date);
                ++n;
                set_slot(3, n);
                cm_fn_00945333(list, n, 8, 0x4877c0);
            }
        } else {
            n = 0;
            s8 file_kind = (s8)BYTE_AT(file + 0xc8);
            manager = DWORD_AT(0xae2c74);
            s8 length = (s8)cm_fn_005c74d0(manager, file_kind);
            while (n < length) {
                returned = cm_fn_0054c5b0(scratch.date, scratch.first, (u16)n);
                cm_fn_00417c10((void *)(list + (u32)n * 8),
                               scratch.second, (void *)returned);
                file_kind = (s8)BYTE_AT(file + 0xc8);
                manager = DWORD_AT(0xae2c74);
                n = (s8)(n + 1);
                length = (s8)cm_fn_005c74d0(manager, file_kind);
            }
            set_slot(3, n);
        }
        result = -11;
        goto done;
    }
    if (mode == 9) {
        kind = scratch.kind;
        if (kind == 3 || kind == 4) {
            returned = cm_fn_005c68b0(DWORD_AT(0xae2c74));
            if (returned != 0)
                DWORD_AT(returned + 8) = 0;
        } else {
            cm_fn_00944c94((void *)file);
        }
        result = -9;
        goto done;
    }
    if (mode == 10) {
        void *message_first = scratch.low;
        void *message_second = scratch.high;
        u32 line;
        kind = scratch.kind;
        if (kind == 3 || kind == 4) {
            slot0 = DWORD_AT((u32)scratch.second);
            manager = DWORD_AT(0xae2c74);
            returned = cm_fn_005c6f00(manager, slot0, (u16 *)list,
                                       0, kind == 3);
            if (returned != 0) {
                DWORD_AT(returned + 8) = 1;
                u32 found = cm_fn_0053b900((u32 *)slot0);
                item = DWORD_AT(slot0 + 0x53);
                u32 object = DWORD_AT(item + 0x71);
                if (found != 0)
                    cm_fn_005a0650(1, object, item, 2);
                else
                    cm_fn_005a0650(4, object, item, 1);
                result = -4;
                goto done;
            }
            line = 0x3229;
        } else if (kind == 11) {
            u32 count = scratch.count.word;
            u32 first = DWORD_AT((u32)scratch.first);
            slot0 = DWORD_AT((u32)scratch.second);
            manager = DWORD_AT(0xae2c74);
            if (cm_fn_005c71f0(manager, slot0, first, count, list) != 0) {
                result = -10;
                goto done;
            }
            message_first = scratch.high;
            message_second = scratch.low;
            line = 0x323f;
        } else {
            slot0 = DWORD_AT((u32)scratch.second);
            scratch.args[1] = 0;
            scratch.args[0] = slot0;
            scratch.args[2] = 0;
            scratch.args[3] = 0;
            u16 arg9 = WORD_AT(file + 0xcf);
            u16 arg8 = WORD_AT(file + 0xcd);
            u16 arg7 = WORD_AT(file + 0xcb);
            u8 arg6 = BYTE_AT(file + 0xca);
            u8 arg5 = BYTE_AT(file + 0xc9);
            u8 arg3 = BYTE_AT(file + 0xc8);
            manager = DWORD_AT(0xae2c74);
            returned = cm_fn_005c6e00((void *)manager, slot0, arg3, list,
                                      arg5, arg6, arg7, arg8, arg9,
                                      (u32 *)scratch.args, (char *)file);
            if (returned != 0) {
                cm_fn_00944c94((void *)file);
                DWORD_AT(0xdd6be0) = 0x11;
                DWORD_AT(0xdd6be4) = returned;
                result = -10;
                goto done;
            }
            line = 0x3252;
        }
        cm_fn_00944cff(0x98e598, 0, 0, message_first, message_second);
        char *version = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, version,
                       message_first, message_second, line);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        DWORD_AT(0xb67a34) = 0;
        result = 0;
        goto done;
    }

    result = cm_fn_007615d0(selection);
    if (result == 0)
        result = (s32)cm_fn_007643d0(selection);

done:
    CM_FS(void *, 0) = frame.prev;
    return result;
}
