/* Translation of preferred-image VA 0x0078a5b0 (CM 3.9.68, SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86). */
/* The original callees reached from 0x0078a62b and 0x0078a63a read stack
   bytes left by earlier calls (case 18 formats into a stack destination and
   then copies still-unwritten entries); the gate compares those reads under
   the ADR 0020 stale-stack replay. */
#include "cmre.h"

/* Every call below receives the entry ECX (kept in ESI) as its receiver,
   except the 0x0078a6e6 constructor, whose receiver is the 0x0078a6cb
   allocation result. */
extern u32 CM_FASTCALL cm_fn_00518640(u32 self);
extern u32 CM_THISCALL cm_fn_0051fc00(u32 self, u32 flag);
extern u32 CM_THISCALL cm_fn_0078ac90(u32 self);
extern u32 CM_THISCALL cm_fn_00518790(u32 self);
extern u32 CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_THISCALL cm_fn_0049ee70(u32 self, u32 outer);
extern void CM_THISCALL cm_fn_005223a0(u32 self);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
/* Returns the version string at 0x00ad4394. */
extern char * CM_CDECL cm_fn_0090d130(void);
/* Formatter at 0x00944c9f: the three words pushed before each 0x0090d130 call
   stay on the stack, so they are the remaining varargs of the format string
   at 0x009870e8. */
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void CM_CDECL cm_fn_005e8290(const char *a1, const char *a2, int a3);

u32 CM_THISCALL cm_fn_0078a5b0(u32 self, u32 arg1, u32 arg2)
{
    /* Frame after the 0x208-byte allocation, base L: a dword temp at L+0
       (stored at 0x0078a6d3), the saved receiver at L+4 (0x0078a5cf), and two
       adjacent 256-byte buffers at L+8 and L+0x108 (addressed at 0x0078a643).
       The SEH record sits above them at L+0x208: prev, handler, state, linked
       at 0x0078a5b0..0x0078a5be. */
    struct {
        volatile u32 tmp;        /* L+0x000 */
        volatile u32 saved_self; /* L+0x004 */
        u8 da[256];              /* L+0x008 */
        u8 db[256];              /* L+0x108 */
        volatile u32 prev;       /* L+0x208 */
        volatile u32 handler;    /* L+0x20c */
        volatile u32 state;      /* L+0x210 */
    } sc;
    u32 v, vt;

    sc.state = 0xffffffffu;                        /* 0x0078a5b0 */
    sc.handler = 0x0095e359u;                      /* 0x0078a5b2 */
    sc.prev = CM_FS(u32, 0);                       /* 0x0078a5b7 */
    CM_FS(u32, 0) = (u32)&sc.prev;                 /* 0x0078a5be */
    sc.saved_self = self;                          /* 0x0078a5cf */
    cm_fn_00518640(self);                          /* 0x0078a5d3 */
    /* 0x0078a5d8 reads only the low 16 bits of the first stack argument. */
    *(u16 *)(self + 0x40) = (u16)arg1;             /* 0x0078a5e7 */
    *(u32 *)(self + 4) = arg2;                     /* 0x0078a5ed */
    sc.state = 0;                                  /* 0x0078a5f6 */
    *(u32 *)self = 0x0096dac4u;                    /* 0x0078a5fd */
    *(u8 *)(self + 0xab) = 0;                      /* 0x0078a603 */
    *(u8 *)(self + 0x44) = 0xff;                   /* 0x0078a609 */
    *(u32 *)(self + 0x30) = 0xffffffffu;           /* 0x0078a60d */
    *(u32 *)(self + 0x2c) = 0;                     /* 0x0078a614 */
    *(u8 *)(self + 0x42) = 1;                      /* 0x0078a617 */
    *(u8 *)(self + 0x49) = 3;                      /* 0x0078a61b */
    *(u8 *)(self + 0x4a) = 3;                      /* 0x0078a61e */
    *(u8 *)(self + 0x50) = 0x24;                   /* 0x0078a621 */
    *(u8 *)(self + 0xb1) = 0;                      /* 0x0078a625 */
    if (cm_fn_0051fc00(self, 1) == 0) {            /* 0x0078a62b */
        if (cm_fn_0078ac90(self) == 0) {           /* 0x0078a63a */
            /* 0x0078a643: the fourth argument is L+0x108 (db), the fifth
               L+8 (da). */
            cm_fn_00944cff(0x00a69628u, 0, 0, (void *)sc.db, (void *)sc.da);
            /* 0x0078a65f: varargs (db, da, line 0x43). */
            cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u,
                           cm_fn_0090d130(),
                           (u32)sc.db, (u32)sc.da, 0x43u);
        } else {
            vt = *(u32 *)self;                     /* 0x0078a673 */
            *(u32 *)(self + 0x28) = 0;             /* 0x0078a682 */
            /* 0x0078a685: virtual slot 0x3c, thiscall with four stack
               arguments. */
            v = ((u32 (CM_THISCALL *)(u32, u32, u32, u32, u32))
                 (*(u32 *)(vt + 0x3c)))
                (self, 0xffffffffu, self + 0x3c, self + 0x3a, 0);
            *(u32 *)(self + 0xa3) = v;             /* 0x0078a68a */
            if (cm_fn_00518790(self) == 0) {        /* 0x0078a690 */
                /* 0x0078a699: the fourth argument is da, the fifth db. */
                cm_fn_00944cff(0x00a69628u, 0, 0, (void *)sc.da, (void *)sc.db);
                /* 0x0078a6b5: varargs (da, db, line 0x51). */
                cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u,
                               cm_fn_0090d130(),
                               (u32)sc.da, (u32)sc.db, 0x51u);
            } else {
                v = cm_fn_00944cf1(0x5ce);         /* 0x0078a6cb */
                sc.tmp = v;                        /* 0x0078a6d3 */
                *(volatile u8 *)&sc.state = 1;     /* 0x0078a6d9 */
                if (v != 0) {
                    v = cm_fn_0049ee70(v, self);   /* 0x0078a6e6 */
                } else {
                    v = 0;                         /* 0x0078a6ed */
                }
                *(volatile u8 *)&sc.state = 0;     /* 0x0078a6f1 */
                *(u32 *)(self + 8) = v;            /* 0x0078a6f8 */
                if (v != 0) {
                    cm_fn_005223a0(self);          /* 0x0078a75a */
                    goto done;
                }
                /* 0x0078a6fd: same argument order as 0x0078a699, line 0x58. */
                cm_fn_00944cff(0x00a69628u, 0, 0, (void *)sc.da, (void *)sc.db);
                cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u,
                               cm_fn_0090d130(),
                               (u32)sc.da, (u32)sc.db, 0x58u);
            }
        }
        cm_fn_005e8290((const char *)0x009870e0u, (const char *)0x00ae24d0u, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;            /* 0x0078a750 */
    }
done:
    CM_FS(u32, 0) = sc.prev;                       /* 0x0078a75f */
    return self;                                   /* 0x0078a766 */
}
