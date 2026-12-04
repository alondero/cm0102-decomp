#include "cmre.h"

extern void cm_fn_005e8290(const char *, const char *, int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32, u8 *, s32, u32, u32);
extern void cm_fn_00932b00(int *);
extern u32 CM_CDECL cm_fn_00932e10(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

void CM_THISCALL cm_fn_0058dae0(u32 *self, u32 path)
{
    int stream;
    u8 scratch[512];
    u8 *a = scratch;
    u8 *b = scratch + 256;
    u8 *first;
    u8 *second;
    u32 line;
    u32 result, base, offset;
    s32 i, count;

    stream = (int)cm_fn_009326e0(path, (u8 *)0x009c752c, 1, 0x16, 4);
    if (!stream) {
        cm_fn_00944cff(0x009c74f4, 0, 0, b, a);
        first = b;
        second = a;
        line = 0x299;
        goto error;
    }
    count = CM_GLOBAL(volatile s32, 0x00ae2350);
    base = *(volatile u32 *)self;
    result = cm_fn_00932e10(base, 0x2c, (u32)count, (u32)stream);
    count = CM_GLOBAL(volatile s32, 0x00ae2350);
    if (result != (u32)count) {
        line = 0x2a0;
        goto common_error;
    }
    i = 0;
    offset = 0;
    while (i < count) {
        base = *(volatile u32 *)self;
        result = cm_fn_00932e10(base + offset + 10, 2, 1, (u32)stream);
        if (result != 1) {
            line = 0x2aa;
            goto common_error;
        }
        base = *(volatile u32 *)self;
        count = *(volatile s16 *)(base + offset + 10);
        result = cm_fn_00932e10(*(volatile u32 *)(base + offset + 4), 5,
                                (u32)count, (u32)stream);
        base = *(volatile u32 *)self;
        count = *(volatile s16 *)(base + offset + 10);
        if (result != (u32)count) {
            line = 0x2b1;
            goto common_error;
        }
        count = CM_GLOBAL(volatile s32, 0x00ae2350);
        i++;
        offset += 0x2c;
    }
    result = cm_fn_00932e10((u32)self + 4, 1, 1, (u32)stream);
    if (result != 1) {
        line = 0x2b9;
        goto common_error;
    }
    result = cm_fn_00932e10((u32)self + 5, 8, 1, (u32)stream);
    if (result != 1) {
        line = 0x2c0;
        goto common_error;
    }
    cm_fn_00932b00(&stream);
    return;

common_error:
    cm_fn_00944cff(0x009c74f4, 0, 0, a, b);
    first = a;
    second = b;
error:
    cm_fn_00944c9f(0x00ae24d0, 0x009870e8, cm_fn_0090d130(),
                    first, second, line);
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
}
