/* fn_005af040 - structured C translation of the original routine at
   preferred-image VA 0x005af040 in the pinned CM0102 3.9.68 executable
   cm0102.exe (image base 0x00400000, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   Every statement below is checked against the original instructions of that
   routine.  Argument order, argument widths, the reload of the count global
   after the read, the "handle is zero" test and the close of the handle are
   taken from the original instruction stream, not from the machine draft.

   Callee facts verified against the original instructions of the pinned
   binary (not from the machine draft):
     - 0x00944cff is a cdecl routine with five stack arguments
       (path, drive, directory, file name, extension); it leaves the stack
       alone on return, so the caller removes the five arguments.
     - 0x0090d130 takes no argument at all: it only loads a fixed pointer
       into EAX and returns.  The three values the original pushes around
       that call are the remaining arguments of the following variadic
       call, not arguments of 0x0090d130.
     - 0x00944c9f is a variadic routine (destination, format, ...).  The
       original passes four arguments after the format, so this
       translation passes the same four, in the same order.
     - 0x0090bde0 takes two stack arguments; the third value the original
       pushes around that call is the open mode of the following call.

   The original opens the file, reads the fixed two-byte records into the
   buffer named by the global at 0x00ae2a5c and closes the handle again.
   When the open fails the original simply skips the read, the diagnostic
   and the close, and returns.  This translation keeps exactly that
   behaviour: it never substitutes a file handle, a read count or any other
   API result of its own, so the "open failed" case behaves identically to
   the original under whatever import layer the caller provides.  The
   unresolved file-input witness for the open path (retained provider flow
   provider-flow-20261110T1733) stays an input-side question for the
   parent lane; nothing here invents an API result to cover it.

   Gated: `cmre test --c` passes for this source at -O0 and -O2; acceptance
   comes only from `cmre accept --c`.
*/

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Original globals, read and written at their preferred-image addresses. */
#define g_read_target  CM_GLOBAL(volatile int, 0x00ae2a5c)   /* buffer address */
#define g_read_count   CM_GLOBAL(volatile int, 0x00ae235c)   /* record count   */
#define g_message      CM_GLOBAL(u8, 0x00ae24d0)             /* text buffer    */
#define g_status_word  CM_GLOBAL(u32, 0x00b67a34)            /* status word    */

/* Original string data. */
#define s_mode_text    ((volatile s8 *)0x009a7f28)
#define s_path_prefix  ((u8 *)0x00987da0)
#define s_path_suffix  ((u8 *)0x009cc248)
#define s_format_path  ((u32)0x009cc208)
#define s_format_text  ((u32)0x009870e8)
#define s_error_label  ((const char *)0x009870e0)

/* Callees stay explicit boundaries; the original code performs them. */
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945ce6(u32 destination, u32 size, u32 count, u32 stream);

void cm_fn_005af040(void)
{
    /* The original reserves one 0x200 byte frame and addresses two 0x100 byte
       areas inside it: the base of the frame and the frame base plus 0x100.
       One allocation with explicit offsets keeps them adjacent. */
    u32 scratch[0x80];
    u8 *const low = (u8 *)scratch;
    u8 *const high = (u8 *)scratch + 0x100;
    char *text;
    u32 stream;

    if (g_read_target == 0) {
        /* No buffer: build the text and report it, then clear the status word. */
        cm_fn_00944cff(s_format_path, 0, 0, high, low);
        text = cm_fn_0090d130();
        cm_fn_00944c9f((u32)(&g_message), s_format_text, text, high, low, 0x1011);
        cm_fn_005e8290(s_error_label, (const char *)(&g_message), 0);
        g_status_word = 0;
        return;
    }

    /* Compose the file name, open it and keep the handle. */
    stream = (u32)cm_fn_0090bde0(s_path_prefix, s_path_suffix);
    stream = (u32)cm_fn_00945b00(stream, s_mode_text);
    if (stream != 0) {
        u32 count = (u32)g_read_count;
        u32 destination = (u32)g_read_target;
        u32 got = cm_fn_00945ce6(destination, 2, count, stream);

        /* The original reloads the count global after the read and compares
           the read result against that fresh value. */
        if (got != (u32)g_read_count) {
            cm_fn_00944cff(s_format_path, 0, 0, low, high);
            text = cm_fn_0090d130();
            cm_fn_00944c9f((u32)(&g_message), s_format_text, text, low, high, 0x101b);
            cm_fn_005e8290(s_error_label, (const char *)(&g_message), 0);
            g_status_word = 0;
        }
        cm_fn_00945a09(stream);
    }
}
