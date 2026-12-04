#include "cmre.h"

/* Original globals at preferred-image VAs. */
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

#define STR_STATS ((char *)0x00a827c0)
#define STR_FMT   ((char *)0x00a8278c)
#define STR_V     ((char *)0x009870e8)
#define STR_ERROR ((char *)0x009870e0)

/* Original callees, bound to their entry addresses by the harness. */
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* Translation of the simulated_stats routine at preferred-image VA 0x0084c510.
   ECX is the this pointer and one cdecl stack argument selects the data file.
   A single frame-sized allocation keeps the handle home and the two message
   buffers at their original relative offsets.  The open helper's handle is
   stored and reused as the stream of the read helpers.  On failure the two
   buffers are filled by a formatting helper and, together with a per-branch
   line number and the error string obtained from the no-argument string
   helper, are forwarded to the variadic formatter that writes the global
   error message; that message is then reported before clearing the error
   flag.  On success the freshly read record count is compared with the count
   held in the object and 1 is returned; all other paths return 0. */
u32 CM_THISCALL cm_fn_0084c510(int *param_1, int param_2)
{
    struct {
        u32 handle;
        u8 buf[512];
    } scratch;
    u8 *const local_200 = scratch.buf + 0x000;
    u8 *const local_100 = scratch.buf + 0x100;
    u8 *x1;
    u8 *x2;
    u32 ln;

    if (param_2 != 0) {
        scratch.handle = cm_fn_009326e0((u32)param_2, (u8 *)STR_STATS, 0, 0x16, 4);
        if (scratch.handle == 0) {
            cm_fn_00944cff((u32)STR_FMT, 0, 0, (void *)local_100, (void *)local_200);
            x1 = local_100;
            x2 = local_200;
            ln = 0x1dd;
        } else {
            u32 r = cm_fn_00932c30((u32)param_1, 4, 1, scratch.handle);
            if (r == 1) {
                void *p = (void *)(u32)cm_fn_00944e46((u32)*param_1 * 0x44u);
                u32 r2;
                param_1[1] = (int)(u32)p;
                r2 = cm_fn_00932c30((u32)p, 0x44, (u32)*param_1, scratch.handle);
                if (r2 == (u32)*param_1) {
                    cm_fn_00932b00((int *)&scratch.handle);
                    return 1;
                }
                cm_fn_00944cff((u32)STR_FMT, 0, 0, (void *)local_200, (void *)local_100);
                x1 = local_200;
                x2 = local_100;
                ln = 0x1ef;
            } else {
                cm_fn_00944cff((u32)STR_FMT, 0, 0, (void *)local_200, (void *)local_100);
                x1 = local_200;
                x2 = local_100;
                ln = 0x1e4;
            }
        }
        {
            char *built = cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_V, (u32)built,
                           (u32)x1, (u32)x2, ln);
        }
        cm_fn_005e8290(STR_ERROR, (const char *)(u32)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
    }
    return 0;
}
