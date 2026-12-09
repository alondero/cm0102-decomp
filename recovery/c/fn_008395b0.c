/* Translation of fn_008395b0 at preferred-image VA 0x008395b0 (image base
   0x00400000), CM 01/02 3.9.68, binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The original is cdecl (plain ret, no stack bytes popped) with one stack
   argument.

   Frame: the original reserves 0x204 bytes (sub esp, 0x204) and saves esi,
   so the frame base L sits at [esp] after the save.  It keeps the dword home
   of the opened stream at L+4, the first scratch buffer at L+8 and the
   second scratch buffer at L+0x108; the two buffers are adjacent, so they
   live in one allocation with explicit offsets.  Scratch bytes are left
   uninitialized, as in the original.

   The three values the original pushes before calling cm_fn_0090d130 stay on
   the stack: they are consumed as the remaining arguments of the following
   cm_fn_00944c9f call, whose format string ("v%s %s.%s %d") takes the
   version pointer, the two scratch buffers and the source line.  cm_fn_0090d130
   itself reads no stack argument (it is "mov eax, 0xad4394; ret"), so those
   values are passed here straight to cm_fn_00944c9f, in the same order the
   original leaves them on the stack. */
#include "cmre.h"

#define DAT_00a83608 CM_GLOBAL(u8, 0x00a83608)
#define DAT_00ae233c CM_GLOBAL(u8, 0x00ae233c)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define S_PATH_00a801dc   ((char *)0x00a801dc)
#define S_ERROR_009870e0 ((char *)0x009870e0)
#define S_FILE_00a82518  ((char *)0x00a82518)
#define S_FMT_009870e8   ((char *)0x009870e8)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

void cm_fn_008395b0(int param_1)
{
    struct {
        volatile u32 stream_home;   /* L+4    */
        u8 buffer_low[0x100];       /* L+8    */
        u8 buffer_high[0x100];      /* L+0x108 */
    } frame;
    u32 message;
    u32 line;
    u8 *first;                     /* fourth argument of cm_fn_00944cff  */
    u8 *second;                    /* fifth argument of cm_fn_00944cff   */
    int close_stream = 0;

    if (param_1 == 0) {
        first = frame.buffer_high;
        second = frame.buffer_low;
        cm_fn_00944cff((u32)S_PATH_00a801dc, 0, 0, first, second);
        line = 0x3b24;
    } else {
        frame.stream_home = cm_fn_009326e0((u32)param_1, (u8 *)S_FILE_00a82518, 1, 0x16, 4);
        if (frame.stream_home == 0) {
            first = frame.buffer_low;
            second = frame.buffer_high;
            cm_fn_00944cff((u32)S_PATH_00a801dc, 0, 0, first, second);
            line = 0x3b2c;
        } else if (cm_fn_00932e10((u32)&DAT_00ae233c, 1, 1, frame.stream_home) != 1) {
            first = frame.buffer_low;
            second = frame.buffer_high;
            cm_fn_00944cff((u32)S_PATH_00a801dc, 0, 0, first, second);
            line = 0x3b32;
            close_stream = 1;
        } else if (cm_fn_00932e10((u32)&DAT_00a83608, 1, 1, frame.stream_home) != 1) {
            first = frame.buffer_low;
            second = frame.buffer_high;
            cm_fn_00944cff((u32)S_PATH_00a801dc, 0, 0, first, second);
            line = 0x3b38;
            close_stream = 1;
        } else {
            cm_fn_00932b00((int *)&frame.stream_home);
            return;
        }
    }

    message = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)S_FMT_009870e8, message,
                   (u32)first, (u32)second, (u32)line);
    cm_fn_005e8290(S_ERROR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    if (close_stream) {
        cm_fn_00932b00((int *)&frame.stream_home);
    }
}
