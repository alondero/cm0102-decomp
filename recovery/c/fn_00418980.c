/* Translation of preferred-image VA 0x00418980 (awol.cpp), original 3.9.68
   binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   The entry reads ECX before writing it and pops four stack bytes on return:
   thiscall with one stack argument.  Only AL is set on the two exit paths, so
   the declared result is u8.  The scratch block follows the original frame
   base L (immediately after sub esp,0x208): handle at L+0, the four-byte count
   home at L+4, one 256-byte buffer at L+8 and the adjacent one at L+0x108.
   Three saved registers are pushed below that block, so L+8 is [esp+0x14] and
   L+0x108 is [esp+0x114] while the saved registers are live.

   Calls to 0x0090d130 receive no arguments: the dwords pushed before those
   calls are the trailing varargs of the following 0x00944c9f call, whose
   cleanup is deferred until after the 0x005e8290 call.  The value returned by
   0x0090d130 is evaluated between the pushes for 0x00944c9f, so it is
   captured immediately before that call.  The two buffers are passed in the
   order the original pushes them; the initial (argument == 0) path uses the
   opposite order from every later diagnostic path. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00ae2364 CM_GLOBAL(volatile u32, 0x00ae2364)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define FMT_009880f4 ((char *)0x009880f4)
#define ERRSTR_009870e0 ((char *)0x009870e0)
#define PATH_009880e8 ((char *)0x009880e8)
#define ERRFMT_009870e8 ((char *)0x009870e8)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932e10(u32 buffer, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

typedef struct {
    u32 handle;
    u32 count;
    u8 b2[0x100];
    u8 b1[0x100];
} CM_SCRATCH_418980;

#define OBJ_PTR(off) (*(volatile u32 *)((char *)param_1 + (off)))
#define OBJ_COUNT(p) ((s32)(s16)(*(volatile s16 *)(p)))

u8 CM_THISCALL cm_fn_00418980(int *param_1, int param_2)
{
    CM_SCRATCH_418980 s;
    u32 r;
    u32 p;
    u32 i;
    s32 n;
    u32 str;

    if (param_2 == 0) {
        cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b1, (void *)s.b2);
        str = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                       (u32)s.b1, (u32)s.b2, 0x132);
        cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    s.handle = (u32)cm_fn_009326e0((u32)param_2, (u8 *volatile)PATH_009880e8, 1, 0x16, 4);
    if (s.handle == 0) {
        cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
        str = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                       (u32)s.b2, (u32)s.b1, 0x13a);
        cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    r = cm_fn_00932e10((u32)&DAT_00ae2364, 4, 1, s.handle);
    if (r != 1) {
        cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
        str = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                       (u32)s.b2, (u32)s.b1, 0x141);
        cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.handle);
        return 0;
    }

    r = cm_fn_00932e10(OBJ_PTR(0xc), 1, DAT_00ae2364, s.handle);
    if (r != DAT_00ae2364) {
        cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
        str = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                       (u32)s.b2, (u32)s.b1, 0x148);
        cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.handle);
        return 0;
    }

    s.count = (u32)OBJ_COUNT(OBJ_PTR(0));
    r = cm_fn_00932e10((u32)&s.count, 4, 1, s.handle);
    if (r != 1) {
        cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
        str = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                       (u32)s.b2, (u32)s.b1, 0x151);
        cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.handle);
        return 0;
    }

    p = OBJ_PTR(0);
    *(volatile u32 *)(p + 0xa) = *(volatile u32 *)(p + 0x2);

    /* Each 0x0068d1b0 call is thiscall: ECX comes from a fresh load of the
       corresponding object pointer at 0x00418bd1, 0x00418cd4 or 0x00418e1b,
       reloaded at 0x00418c00, 0x00418d04 and 0x00418e47 on each iteration.
       The explicit self argument carries that whole register value. */
    i = 0;
    n = OBJ_COUNT(OBJ_PTR(0));
    while ((s32)i < n) {
        u32 self = OBJ_PTR(0);
        u32 item = cm_fn_0068d1b0(self);
        if (item == 0) {
            cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
            str = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                           (u32)s.b2, (u32)s.b1, 0x15a);
            cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_00932b00((int *)&s.handle);
            return 0;
        }
        if (cm_fn_00932e10(item, 0xc, 1, s.handle) != 1) {
            cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
            str = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                           (u32)s.b2, (u32)s.b1, 0x160);
            cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_00932b00((int *)&s.handle);
            return 0;
        }
        i++;
        n = OBJ_COUNT(OBJ_PTR(0));
    }

    s.count = (u32)OBJ_COUNT(OBJ_PTR(4));
    r = cm_fn_00932e10((u32)&s.count, 4, 1, s.handle);
    if (r != 1) {
        cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
        str = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                       (u32)s.b2, (u32)s.b1, 0x16a);
        cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.handle);
        return 0;
    }

    p = OBJ_PTR(4);
    *(volatile u32 *)(p + 0xa) = *(volatile u32 *)(p + 0x2);

    i = 0;
    n = OBJ_COUNT(OBJ_PTR(4));
    while ((s32)i < n) {
        u32 self = OBJ_PTR(4);
        u32 item = cm_fn_0068d1b0(self);
        if (item == 0) {
            cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
            str = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                           (u32)s.b2, (u32)s.b1, 0x173);
            cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_00932b00((int *)&s.handle);
            return 0;
        }
        if (cm_fn_00932e10(item, 0xd, 1, s.handle) != 1) {
            cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
            str = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                           (u32)s.b2, (u32)s.b1, 0x179);
            cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_00932b00((int *)&s.handle);
            return 0;
        }
        i++;
        n = OBJ_COUNT(OBJ_PTR(4));
    }

    s.count = (u32)OBJ_COUNT(OBJ_PTR(8));
    r = cm_fn_00932e10((u32)&s.count, 4, 1, s.handle);
    if (r != 1) {
        cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
        str = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                       (u32)s.b2, (u32)s.b1, 0x183);
        cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        cm_fn_00932b00((int *)&s.handle);
        return 0;
    }

    p = OBJ_PTR(8);
    *(volatile u32 *)(p + 0xa) = *(volatile u32 *)(p + 0x2);

    i = 0;
    n = OBJ_COUNT(OBJ_PTR(8));
    while ((s32)i < n) {
        u32 self = OBJ_PTR(8);
        u32 item = cm_fn_0068d1b0(self);
        if (item == 0) {
            cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
            str = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                           (u32)s.b2, (u32)s.b1, 0x18c);
            cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_00932b00((int *)&s.handle);
            return 0;
        }
        if (cm_fn_00932e10(item, 0x11, 1, s.handle) != 1) {
            cm_fn_00944cff((u32)FMT_009880f4, 0, 0, (void *)s.b2, (void *)s.b1);
            str = (u32)cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)ERRFMT_009870e8, str,
                           (u32)s.b2, (u32)s.b1, 0x192);
            cm_fn_005e8290(ERRSTR_009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_00932b00((int *)&s.handle);
            return 0;
        }
        i++;
        n = OBJ_COUNT(OBJ_PTR(8));
    }

    cm_fn_00932b00((int *)&s.handle);
    return 1;
}
