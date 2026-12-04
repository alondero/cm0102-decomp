#include "cmre.h"

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char * CM_CDECL cm_fn_0090d130(u32 arg1, u32 arg2, u32 arg3);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(u32 *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);

/*
 * In CM0102 3.9.68 (SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86),
 * the call sequence at preferred-image VAs 0x00443f8c–0x00443fb8
 * leaves both buffer pointers and the line number on the stack for
 * the variadic formatting call, after its three newly pushed arguments.
 */
u32 CM_THISCALL cm_fn_00443f50(u32 object, u32 path)
{
    struct {
        u32 handle;
        u8 buffers[0x200];
    } scratch;
    u8 *buf_a = scratch.buffers;
    u8 *buf_b = scratch.buffers + 0x100;
    u32 saved_handle;
    u32 message;
    u32 result;
    u32 count;
    u32 buffer;
    u32 stream;
    volatile u32 *count_field;

    if (path == 0) {
        cm_fn_00944cff((u32)0x0098b644, 0, 0, (void *)buf_b, (void *)buf_a);
        message = (u32)cm_fn_0090d130((u32)buf_b, (u32)buf_a, 0x329);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8, message, buf_b, buf_a, 0x329);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    saved_handle = cm_fn_009326e0(path, (u8 *)0x0098b68c, 1, 0x16, 4);
    CM_GLOBAL(volatile u32, (u32)&scratch.handle) = saved_handle;
    if (saved_handle == 0) {
        cm_fn_00944cff((u32)0x0098b644, 0, 0, (void *)buf_a, (void *)buf_b);
        message = (u32)cm_fn_0090d130((u32)buf_a, (u32)buf_b, 0x331);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8, message, buf_a, buf_b, 0x331);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934((u32)-1);
    }

    count_field = (volatile u32 *)(object + 0xc);
    result = cm_fn_00932e10((u32)count_field, 4, 1, saved_handle);
    if (result != 1) {
        cm_fn_00944cff((u32)0x0098b644, 0, 0, (void *)buf_a, (void *)buf_b);
        message = (u32)cm_fn_0090d130((u32)buf_a, (u32)buf_b, 0x338);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8, message, buf_a, buf_b, 0x338);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934((u32)-1);
    }

    stream = CM_GLOBAL(volatile u32, (u32)&scratch.handle);
    count = *count_field;
    buffer = CM_GLOBAL(volatile u32, object + 8);
    result = cm_fn_00932e10(buffer, 0x10, count, stream);
    if (result != *count_field) {
        cm_fn_00944cff((u32)0x0098b644, 0, 0, (void *)buf_a, (void *)buf_b);
        message = (u32)cm_fn_0090d130((u32)buf_a, (u32)buf_b, 0x340);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8, message, buf_a, buf_b, 0x340);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934((u32)-1);
    }

    cm_fn_00932b00(&scratch.handle);
    return 1;
}
