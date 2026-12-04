/* Preferred-image VA 0x005b6900, image base 0x00400000.
   Pinned binary CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   ABI evidence (original instructions, preferred-image VAs):
   005b6915 mov esi,ecx reads ECX before any write -> thiscall receiver;
   005b6a02 / 005b6f18 / 005b7151 ret 0xc -> three stack parameters
   follow the receiver (005b690a/005b6921/005b6a05 read them).
   005b6955-005b695b push three dwords, 005b69c8 calls 0x0090d130,
   005b69cd pushes EAX, 005b69d8 calls 0x00944c9f with 0x24 bytes of
   caller cleanup at 005b69ed: 0x0090d130 takes no arguments (brief:
   extern char * cm_fn_0090d130(void)); the three pushes belong to the
   following sprintf's varargs. Same shape at 005b69c1-005b69d8,
   005b6a78-005b6a8f, 005b6c77-005b6ee0 and later error blocks. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_009a7f28 CM_GLOBAL(u8, 0x009a7f28)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_CDECL cm_fn_0090c1a0(u32 stream, u32 output);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 * CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945ce6(u32 destination, u32 size, u32 count, u32 stream);

/* Single scratch allocation.  S is ESP after the prologue pushes at
   005b6906-005b6909; the original frame occupies [S+0x10, S+0x2e4). */
struct scratch {
    u32 v_2d4;      /* S+0x10, set to 0x98ec5e at 005b6917 */
    u32 h;          /* S+0x14, file handle stored at 005b6970 */
    u32 v_2cc;      /* S+0x18, stored at 005b6adf */
    u8 a[0x100];    /* S+0x1c */
    u8 b[0x100];    /* S+0x11c */
    u8 c[0xc8];     /* S+0x21c */
};

/* Byte-complement loop of 005b6ac5-005b6b0e / 005b6b29-005b6b66 /
   005b6bc9-005b6c06.  A 0xff byte is preserved (005b6ae5/005b6b40/
   005b6be0).  offvar holds -0x33-this, reloaded at 005b6b03. */
#define INVERT_STR(p, offvar) do {                                        \
    u32 i4 = 0xffffffffu;                                                  \
    u8 *pv6 = (p);                                                         \
    u8 bb = 0;                                                             \
    u32 u5;                                                                \
    u8 *pv7;                                                               \
    do { if (i4 == 0) break; i4--; bb = *pv6; pv6++; } while (bb != 0);    \
    if (i4 != 0xfffffffeu) {                                               \
        (offvar) = (u32)(-0x33u - (u32)self);                              \
        pv6 = (p);                                                         \
        do {                                                               \
            bb = *pv6;                                                     \
            if (bb == 0xff) bb = 0xff; else bb = (u8)~bb;                  \
            *pv6 = bb;                                                     \
            u5 = 0xffffffffu;                                              \
            pv6++;                                                         \
            pv7 = (p);                                                     \
            do {                                                           \
                if (u5 == 0) break;                                        \
                u5--;                                                      \
                bb = *pv7;                                                 \
                pv7++;                                                     \
            } while (bb != 0);                                             \
        } while ((u32)pv6 + (offvar) < (~u5 - 1u));                        \
    }                                                                      \
} while (0)

/* Error report at 005b6b7b-005b6bb3 / 005b6c34-005b6ef6: sprintf of
   msg into fr.c, the 0x9cc3dc message with fr.a/fr.b, 0x0090d130(),
   the 0x9870e8 sprintf whose extra varargs are fr.a, fr.b, line, then
   0x005e8290 and the global clear at 005b6ef9. */
#define REPORT_ERROR(msg, line) do {                                       \
    cm_fn_00944c9f((u32)fr.c, (u32)(msg), path);                           \
    cm_fn_00944cff((u32)0x9cc3dc, 0, 0, (void *)fr.a, (void *)fr.b);       \
    errtxt = cm_fn_0090d130();                                             \
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x9870e8, (u32)errtxt,         \
                   (u32)fr.a, (u32)fr.b, (u32)(line));                     \
    cm_fn_005e8290((const char *)0x9870e0, (const char *)&DAT_00ae24d0, 0);\
    DAT_00b67a34 = 0;                                                      \
} while (0)

/* fread chain: destination, size, message and 0x9870e8 line number from
   005b6c0c onwards.  A failed read with silent != 0 goes straight to
   fclose at 005b6f03. */
#define READ_FIELD(dest, size, msg, line) do {                             \
    r = cm_fn_00945ce6((u32)(dest), (size), 1, h);                         \
    if (r != 1) {                                                          \
        if (silent != 0) goto close_return0;                               \
        REPORT_ERROR(msg, line);                                           \
        goto close_return0;                                                \
    }                                                                      \
} while (0)

#define READ_FINAL_FIELD(dest, size, msg, line) do {                        \
    r = cm_fn_00945ce6((u32)(dest), (size), 1, h);                         \
    if (r != 1 && silent == 0) {                                           \
        REPORT_ERROR(msg, line);                                           \
    }                                                                      \
} while (0)

u32 CM_THISCALL cm_fn_005b6900(u32 self, u32 path, u32 silent, u32 flag)
{
    struct scratch fr;
    u32 h;
    u32 r;
    u8 *pname;
    u32 off;
    u8 first;
    char *errtxt;

    fr.v_2d4 = 0x98ec5e;

    if (path == 0) {
        if (silent != 0) return 0;
        /* 005b6939-005b6942: fr.b then fr.a are arg4/arg5 here. */
        cm_fn_00944cff((u32)0x9cc3dc, 0, 0, (void *)fr.b, (void *)fr.a);
        errtxt = cm_fn_0090d130();
        /* 005b6955-005b69d8: pushed 0x9ca, fr.a, fr.b feed this sprintf. */
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x9870e8, (u32)errtxt,
                       (u32)fr.b, (u32)fr.a, (u32)0x9ca);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    /* 005b695e-005b6964: fopen(path, 0x009a7f28). */
    h = (u32)cm_fn_00945b00(path, (volatile s8 *)&DAT_009a7f28);
    fr.h = h;
    if (h == 0) {
        if (silent != 0) return 0;
        cm_fn_00944c9f((u32)fr.c, (u32)0x9cca70, path);
        cm_fn_00944cff((u32)0x9cc3dc, 0, 0, (void *)fr.a, (void *)fr.b);
        errtxt = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x9870e8, (u32)errtxt,
                       (u32)fr.a, (u32)fr.b, (u32)0x9f4);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return 0;
    }

    if (flag != 0) fr.v_2d4 += 0x75bcd15u;       /* 005b6a0e-005b6a16 */
    r = cm_fn_00945ce6((u32)&fr.v_2d4, 4, 1, h); /* 005b6a16-005b6a20 */
    if (r != 1) {
        if (silent != 0) goto close_return0;
        cm_fn_00944c9f((u32)fr.c, (u32)0x9cca34, path);
        cm_fn_00944cff((u32)0x9cc3dc, 0, 0, (void *)fr.a, (void *)fr.b);
        errtxt = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x9870e8, (u32)errtxt,
                       (u32)fr.a, (u32)fr.b, (u32)0xa03);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        goto close_return0;
    }

    pname = (u8 *)(self + 0x33);                  /* 005b6ac5: lea ebp,[esi+0x33] */
    INVERT_STR(pname, fr.v_2cc);                  /* 005b6acf-005b6b0e */

    r = cm_fn_00945ce6((u32)pname, 0x32, 1, h);   /* 005b6b10-005b6b16 */
    if (r == 1) {
        off = -0x33u - self;                      /* 005b6bd5/005b6bdc */
        INVERT_STR(pname, off);                   /* 005b6bce-005b6c06 */
        h = fr.h;                                 /* 005b6c08 */
    } else {
        off = -0x33u - self;                      /* 005b6b35/005b6b3c */
        INVERT_STR(pname, off);                   /* 005b6b2e-005b6b66 */
        h = fr.h;                                 /* 005b6b68 */
        if (silent != 0) goto close_return0;
        cm_fn_00944c9f((u32)fr.c, (u32)0x9cc9fc, path);
        cm_fn_00944cff((u32)0x9cc3dc, 0, 0, (void *)fr.a, (void *)fr.b);
        errtxt = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x9870e8, (u32)errtxt,
                       (u32)fr.a, (u32)fr.b, (u32)0xa16);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        goto close_return0;
    }

    READ_FIELD((void *)(self + 0x65),  0xc8, 0x9cc9c4, 0xa26);
    READ_FIELD((void *)(self + 0x187b), 4,   0x9cc984, 0xa33);
    READ_FIELD((void *)(self + 0x12d), 0x16, 0x9cc944, 0xa40);
    READ_FIELD((void *)(self + 0x143), 0xb,  0x9cc908, 0xa4d);
    READ_FIELD((void *)(self + 0x14e), 0x16, 0x9cc8c0, 0xa5a);
    READ_FIELD((void *)(self + 0x164), 0x420, 0x9cc880, 0xa67);
    READ_FINAL_FIELD((void *)(self + 0x584), 4,    0x9cc840, 0xa74);
    READ_FINAL_FIELD((void *)(self + 0x188b), 0x58, 0x9cc7fc, 0xa7f);
    READ_FINAL_FIELD((void *)(self + 0x5b4),  0xb,  0x9cc7c0, 0xa8a);

    /* 005b7105-005b7116 */
    cm_fn_0090c1a0(h, (u32)0xf2fffff2);
    cm_fn_00945a09(h);
    cm_fn_00944cff(path, 0, 0, (void *)self, 0);
    first = *pname;                              /* 005b7123: mov dl,[ebp] */
    *(u32 *)(self + 0x187f) = 1;                 /* 005b7135 */
    *(u32 *)(self + 0x1883) = (u32)(first != 0); /* 005b713b, setne cl */
    *(u32 *)(self + 0x1887) = 1;                 /* 005b7141 */
    return 1;

close_return0:                                   /* 005b6f03 */
    cm_fn_00945a09(h);
    return 0;
}
