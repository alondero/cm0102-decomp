/* fn_005b0b60 - plain C translation of the CM0102 3.9.68 original.
   Pinned binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   The routine picks a font data name for a requested mode (or from the
   current font table when one is selected), resolves it against the SI_DATA
   directory, builds a path, opens the file, reads it into a heap buffer and
   hands it to the loader. The frame holds a 4-byte output cell, the 0x104-byte
   path buffer and a second 0x104-byte buffer, in that order. */

#include "cmre.h"

#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_009c3718 CM_GLOBAL(u8, 0x009c3718)
#define DAT_009cc2c4 CM_GLOBAL(int, 0x009cc2c4)
#define DAT_009cc2d0 CM_GLOBAL(u8, 0x009cc2d0)
#define DAT_009cc2d8 CM_GLOBAL(u8, 0x009cc2d8)
#define DAT_009cc2e0 CM_GLOBAL(u8, 0x009cc2e0)
#define DAT_009cc2e8 CM_GLOBAL(u8, 0x009cc2e8)
#define DAT_009cc2f4 CM_GLOBAL(u8, 0x009cc2f4)
#define DAT_009cc300 CM_GLOBAL(u8, 0x009cc300)
#define DAT_009cc30c CM_GLOBAL(u8, 0x009cc30c)
#define DAT_00ae2a64 CM_GLOBAL(u8, 0x00ae2a64)
#define DAT_00ae2c6c CM_GLOBAL(u32, 0x00ae2c6c)

extern void CM_THISCALL cm_fn_005b1940(u32 *param_1);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 * cm_fn_009416c0(int param_1,u32 param_2,u32 param_3,int *param_4);
extern u8 *CM_CDECL cm_fn_009441a0(u32 *out);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern void CM_CDECL cm_fn_00945b13(volatile u8 *output, const volatile u8 *drive, const volatile u8 *directory, const volatile u8 *name, const volatile u8 *extension);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);
extern u32 CM_CDECL cm_fn_009466d0(u32 destination, u32 source, u32 count);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *file, u32 second, u32 mode);
extern s32 CM_CDECL cm_fn_00946aae(volatile u8 *file);
extern s32 CM_CDECL cm_fn_00951c50(const volatile u8 *first, const volatile u8 *second);

u32 CM_THISCALL cm_fn_005b0b60(u32 *param_1, int param_2)
{
    u32 *object;
    int index;
    const u8 *name;
    u16 ext;
    volatile u32 *stream;
    u32 size;
    u32 buffer;
    s32 status;
    u32 ok;
    u32 out;
    u32 frame[0x84];
    u8 *path;
    u8 *other;

    path = (u8 *)frame + 4;
    other = (u8 *)frame + 0x10c;

    object = (u32 *)*param_1;
    cm_fn_005b1940(param_1);
    index = DAT_009cc2c4;

    if (index >= 0 && param_2 != 3) {
        const u8 *entry = (const u8 *)(DAT_00ae2c6c + (u32)index * 10);
        ext = *(const u16 *)(entry + 8);
        name = (const u8 *)*(const u32 *)entry;
    }
    else {
        ext = 0;
        if (param_2 == 1) {
            name = (const u8 *)&DAT_009cc2e8;
        }
        else if (param_2 == 2) {
            name = (const u8 *)&DAT_009cc2f4;
        }
        else if (param_2 == 3) {
            name = (const u8 *)&DAT_009cc300;
        }
        else {
            name = (const u8 *)&DAT_009cc30c;
        }
    }

    if (index < 0 || param_2 == 3) {
        name = (const u8 *)cm_fn_0090bde0((u8 *)&DAT_009c3718, (u8 *)name);
        cm_fn_009466d0((u32)path, (u32)name, 0x104);
        path[0x103] = 0;
    }
    else {
        cm_fn_00945b13(path, 0, (const volatile u8 *)&DAT_00ae2a64, name, 0);
    }

    cm_fn_00944cff((u32)path, 0, 0, 0, other);

    if (cm_fn_00951c50(other, &DAT_009cc2e0) != 0 &&
        cm_fn_00951c50(other, &DAT_009cc2d8) != 0 &&
        cm_fn_00951c50(other, &DAT_009cc2d0) != 0) {
        return 0;
    }
    if (ext != 0) {
        return 0;
    }

    stream = cm_fn_00945b00((u32)path, (volatile s8 *)&DAT_0098f928);
    if (stream == 0) {
        return 0;
    }

    status = cm_fn_00946a22((volatile u8 *)stream, 0, 2);
    if (status == 0) {
        size = (u32)cm_fn_00946aae((volatile u8 *)stream);
        if (size != 0) {
            buffer = (u32)cm_fn_00944cf1(size);
            object[1] = buffer;
            if (stream != 0) {
                status = cm_fn_00946a22((volatile u8 *)stream, 0, 0);
                if (status == 0) {
                    ok = cm_fn_00945bfe(buffer, size, 1, (u32)stream) == 1;
                }
                else {
                    ok = 0;
                }
                cm_fn_00945a09((u32)stream);
                if (ok != 0) {
                    out = (u32)cm_fn_009441a0(frame);
                    object[2] = out;
                    object[3] = (u32)cm_fn_009416c0((int)out, object[1], size, (int *)frame);
                    object[0] = 1;
                    return 1;
                }
            }
            return 0;
        }
    }
    if (stream != 0) {
        cm_fn_00945a09((u32)stream);
    }
    return 0;
}
