#include "cmre.h"

extern void cm_fn_005e8290(const char *, const char *, int);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32, u8 *, s32, u32, u32);
extern void cm_fn_00932b00(int *);
extern u32 CM_CDECL cm_fn_00932c30(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

u32 CM_THISCALL cm_fn_0086fce0(u32 self, u32 path)
{
    u8 buf[512];
    int stream;
    u32 i, offset, v, sign, count, line;
    u8 *first, *second;
    char *text;

    stream = (int)cm_fn_009326e0(path, (u8 *)0xa84a64, 0, 0x16, 4);
    if (!stream) {
        cm_fn_00944cff(0xa83b78, 0, 0, buf + 256, buf);
        first = buf + 256;
        second = buf;
        line = 0x1103;
        goto error;
    }
    i = 0;
    offset = 0;
    while ((s32)(CM_GLOBAL(volatile u32, 0xae2368) + 16u) > (s32)i) {
        v = CM_GLOBAL(volatile u32, 0xdd7110);
        sign = 0u - (v >> 31);
        v = (v ^ sign) - sign;
        if ((s32)v < 0x3e031) {
            if (cm_fn_00932c30(CM_GLOBAL(volatile u32, self + 8) + offset,
                                0xce, 1, (u32)stream) != 1) {
                line = 0x1110;
                goto normal_error;
            }
            CM_GLOBAL(volatile u32, CM_GLOBAL(volatile u32, self + 8) + offset + 0xce) = 0;
        } else {
            if (cm_fn_00932c30(CM_GLOBAL(volatile u32, self + 8) + offset,
                                0xd2, 1, (u32)stream) != 1) {
                line = 0x111c;
                goto normal_error;
            }
        }
        ++i;
        offset += 0xd2;
    }
    count = CM_GLOBAL(volatile u32, 0xae2364);
    v = cm_fn_00932c30(CM_GLOBAL(volatile u32, self + 12), 8, count, (u32)stream);
    if (v != CM_GLOBAL(volatile u32, 0xae2364)) {
        line = 0x1126;
        goto normal_error;
    }
    count = CM_GLOBAL(volatile u32, 0xae235c);
    v = cm_fn_00932c30(CM_GLOBAL(volatile u32, self + 16), 8, count, (u32)stream);
    if (v != CM_GLOBAL(volatile u32, 0xae235c)) {
        line = 0x112d;
        goto normal_error;
    }
    if (cm_fn_00932c30(self + 0x14, 2, 1, (u32)stream) != 1) {
        line = 0x1134;
        goto normal_error;
    }
    if (cm_fn_00932c30(self + 0x16, 2, 1, (u32)stream) != 1) {
        line = 0x113b;
        goto normal_error;
    }
    cm_fn_00932b00(&stream);
    return 1;

normal_error:
    cm_fn_00944cff(0xa83b78, 0, 0, buf, buf + 256);
    first = buf;
    second = buf + 256;
error:
    text = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0, 0x9870e8, text, first, second, line);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(volatile u32, 0xb67a34) = 0;
    return 0;
}
