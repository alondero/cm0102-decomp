/* Preferred-image VA 0x00794be0, image base 0x00400000.
   Target SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The report format is variadic: the original pushes the report name, extension
   and line words, calls the argument-less message builder and then formats the
   report from those words, so the four variadic words are passed explicitly. */
#include "cmre.h"

/* Preferred-image globals and string addresses (image base 0x00400000). */
#define G_AE24D0 CM_GLOBAL(u8, 0x00ae24d0)
#define G_B67A34 CM_GLOBAL(u32, 0x00b67a34)
#define STR_CODE ((const char *)0x00a69a18)
#define STR_ERROR ((const char *)0x009870e0)
#define STR_FORMAT ((const char *)0x009870e8)
#define STR_NOTES ((const char *)0x00a69a40)

/* One linked SEH record: prev, handler, state. */
typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} cm_seh_frame;

/* Original boundaries. Argument order and widths follow the original pushes. */
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
/* The original sets ECX from the object field and pushes only the source and
   count; EDX is never assigned before this call and carries prior residue. */
extern void CM_THISCALL cm_fn_0068d0d0(volatile u8 *self, const u8 *src, s16 count);
/* The message builder takes no arguments: the three words the original pushes
   before calling it belong to the report format that follows. */
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u8 CM_THISCALL cm_fn_00794be0(volatile u32 *self, int param_1)
{
    /* One contiguous scratch block. Offsets are the original [esp+X] addresses
       measured from the frame base immediately after the sub esp:
       0x00 handle, 0x04 count, 0x08/0x108 error text buffers,
       0x208 first 0x114-byte record, 0x31c second 0x10c-byte record,
       0x428 SEH record, 0x430 its state word. */
    u8 scratch[0x438];
    cm_seh_frame *frame;
    volatile u32 *handle;
    volatile u32 *count;
    volatile u32 *object;
    u32 arg;
    u32 message;
    u32 name;
    u32 ext;
    u32 line;
    int outer;
    int inner;

    frame = (cm_seh_frame *)(void *)(scratch + 0x428);
    handle = (volatile u32 *)(void *)(scratch + 0x000);
    count = (volatile u32 *)(void *)(scratch + 0x004);
    object = self;

    frame->state = 0xffffffffu;
    frame->handler = 0x0095e9c1u;
    frame->prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)frame;

    cm_fn_0054a110((u16 *)(void *)(scratch + 0x30b));
    frame->state = 0;
    cm_fn_0054a110((u16 *)(void *)(scratch + 0x313));
    frame->state = 1;
    cm_fn_0054a110((u16 *)(void *)(scratch + 0x41f));
    arg = (u32)param_1;
    *(volatile u8 *)&frame->state = 2;

    if (arg == 0) {
        CM_FS(void *, 0) = (void *)frame->prev;
        return 0;
    }

    *handle = cm_fn_009326e0(arg, (u8 * volatile)(void *)0x00a69a40u, 0, 0x16, 4);
    if (*handle == 0) {
        CM_FS(void *, 0) = (void *)frame->prev;
        return 0;
    }

    for (outer = 0; outer < 16; outer++) {
        if (cm_fn_00932c30((u32)(unsigned long)(void *)count, 4, 1, *handle) != 1)
            goto err_first_count;

        if ((s32)*count > 0) {
            for (inner = 0; inner < (s32)*count; inner++) {
                if (cm_fn_00932c30((u32)(unsigned long)(void *)(scratch + 0x208), 0x114, 1, *handle) != 1)
                    goto err_first_record;
                cm_fn_0068d0d0((volatile u8 *)(unsigned long)*object,
                               (const u8 *)(scratch + 0x208), (s16)0x114);
            }
        }

        if (cm_fn_00932c30((u32)(unsigned long)(void *)count, 4, 1, *handle) != 1)
            goto err_second_count;

        if ((s32)*count > 0) {
            for (inner = 0; inner < (s32)*count; inner++) {
                if (cm_fn_00932c30((u32)(unsigned long)(void *)(scratch + 0x31c), 0x10c, 1, *handle) != 1)
                    goto err_second_record;
                cm_fn_0068d0d0((volatile u8 *)(unsigned long)object[1],
                               (const u8 *)(scratch + 0x31c), (s16)0x10c);
            }
        }
        object += 2;
    }

    cm_fn_00932b00((int *)(void *)handle);
    CM_FS(void *, 0) = (void *)frame->prev;
    return 1;

    /* The original splits the source path into a name and an extension, builds
       the message with the argument-less message builder and formats the report
       from the name, the extension and the report line. */
err_first_count:
    name = (u32)(unsigned long)(void *)(scratch + 0x108);
    ext = (u32)(unsigned long)(void *)(scratch + 0x08);
    line = 0x73;
    cm_fn_00944cff((u32)(unsigned long)(void *)STR_CODE, 0, 0,
                   (void *)(scratch + 0x108), (void *)(scratch + 0x08));
    message = (u32)(unsigned long)cm_fn_0090d130();
    goto err_common;

err_first_record:
    name = (u32)(unsigned long)(void *)(scratch + 0x08);
    ext = (u32)(unsigned long)(void *)(scratch + 0x108);
    line = 0x7d;
    cm_fn_00944cff((u32)(unsigned long)(void *)STR_CODE, 0, 0,
                   (void *)(scratch + 0x08), (void *)(scratch + 0x108));
    message = (u32)(unsigned long)cm_fn_0090d130();
    goto err_common;

err_second_count:
    name = (u32)(unsigned long)(void *)(scratch + 0x08);
    ext = (u32)(unsigned long)(void *)(scratch + 0x108);
    line = 0x88;
    cm_fn_00944cff((u32)(unsigned long)(void *)STR_CODE, 0, 0,
                   (void *)(scratch + 0x08), (void *)(scratch + 0x108));
    message = (u32)(unsigned long)cm_fn_0090d130();
    goto err_common;

err_second_record:
    name = (u32)(unsigned long)(void *)(scratch + 0x08);
    ext = (u32)(unsigned long)(void *)(scratch + 0x108);
    line = 0x91;
    cm_fn_00944cff((u32)(unsigned long)(void *)STR_CODE, 0, 0,
                   (void *)(scratch + 0x08), (void *)(scratch + 0x108));
    message = (u32)(unsigned long)cm_fn_0090d130();
    goto err_common;

err_common:
    cm_fn_00944c9f((u32)(unsigned long)(void *)&G_AE24D0,
                   (u32)(unsigned long)(void *)STR_FORMAT,
                   message, name, ext, line);
    cm_fn_005e8290(STR_ERROR, (const char *)(void *)&G_AE24D0, 0);
    G_B67A34 = 0;
    cm_fn_00932b00((int *)(void *)handle);
    CM_FS(void *, 0) = (void *)frame->prev;
    return 0;
}
