#include "cmre.h"

/* fn_00495bc0 at preferred-image VA 0x00495bc0, image base 0x00400000, pinned
   binary 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86 */

#define DAT_00987ff0 CM_GLOBAL(u8, 0x00987ff0)
#define DAT_00988004 CM_GLOBAL(u8, 0x00988004)
#define DAT_00ad9c64 CM_GLOBAL(u8, 0x00ad9c64)
#define DAT_00adae0c CM_GLOBAL(u32, 0x00adae0c)   /* 0x00495cac dword store 1 */
#define DAT_00ae23bc CM_GLOBAL(u32, 0x00ae23bc)   /* 0x004962de dword load */
#define DAT_00ae317e CM_GLOBAL(u16, 0x00ae317e)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae3192 CM_GLOBAL(u16, 0x00ae3192)
#define DAT_00ae31aa CM_GLOBAL(u16, 0x00ae31aa)
#define DAT_00aebdea CM_GLOBAL(u16, 0x00aebdea)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebe04 CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00b77c7a CM_GLOBAL(s16, 0x00b77c7a)

/* 0x00de1f64 is a character buffer: 0x944c9f and 0x66f4e0 format into it and
   callers read text from +1 (0x00495d4a). */
#define TXT_A 0x00de1f64u

#define SELF 0xb74450u

/* Row-helper table base, [0x00b74c4c + 768*(s16)0x00b77c7a]; the listing
   recomputes it before every call (0x00495c8a, 0x00495d2c, 0x00495e27,
   0x00495ec0, 0x00495f02, 0x00495f73, 0x00495fa9, 0x0049601a, 0x00496050,
   0x004960c1, 0x004960f7, 0x0049615b, 0x0049619e, 0x0049622c, 0x0049658e). */
#define TABIDX() ((u32)(s32)DAT_00b77c7a * 768u)
#define TABPTR(i) CM_GLOBAL(u32, 0x00b74c4cu + (u32)(i))

/* One scratch block for the original frame. slot k is the byte at
   S - 0x979 + k, where S is esp at entry (frame = sub esp,0x97c plus the four
   saved registers). Addresses from the listing:
     S-0x979  0x00495c01 byte store (0x7ff010(0x36)), reloaded as a byte at
              0x00495e87/0x00495f27/0x00495fce/0x0049607c/0x0049611c/0x00496251
     S-0x978  0x00495c11 dword store (0x7ff010(0x1f)); 0x0049627e dword store
              (0x4a4dc0 result); 0x00496263 lea as 0x4a4dc0 output pointer;
              0x00496247/0x0049625c... reads; slot advanced by 4 at 0x004962bc
              and by 0x2d at 0x0049654f; 0x0049651c add -4 before 0x4a3ee0
     S-0x974  0x00495c24 dword store (0x7ff010(0x20)); 0x00496263 lea as
              0x4a4dc0 output pointer; 0x00496287/0x004962a1 signed bound and
              argument
     S-0x970  0x00495cb6 dword store (sign-extended byte, row selector);
              0x00495cf5 cmp; 0x004962a5 dword store 0 (row counter);
              0x00496554 increment/compare
     S-0x96c  0x00495bd1..0x00495be0 four byte stores 2,0xc,0xa,3; passed by
              address to 0x0055fba0 at 0x00496218
     S-0x968  0x00495bf1 byte store (0x7ff010(0x1e) low byte); dword loads at
              0x00496257, 0x00496505
     S-0x964  0x00495cb2 dword store (0x0055fba0 result); 0x00496214 byte store
              (quotient low byte); dword loads at 0x00495cee, 0x00495d70,
              0x0049621c, 0x00496247
     S-0x960  0x00495d54 copy destination, 0x00495e48 copy source
     S-0x898  0x00495cc1 (200 byte text buffer)
     S-0x7d0  0x00495e53 copy destination (2000 byte buffer); also 0x004961c0,
              0x004961d9, 0x0049621d, 0x0049634b, 0x00496390, 0x004963a6,
              0x00496434, 0x0049647a, 0x00496490, 0x00496530 */
#define SCRATCH_SIZE 0x979u
#define O_979 0x000
#define O_978 0x001
#define O_974 0x005
#define O_970 0x009
#define O_96C 0x00d
#define O_968 0x011
#define O_964 0x015
#define O_960 0x019
#define O_898 0x0e1
#define O_7D0 0x1a9

typedef struct {
    u8 sb[SCRATCH_SIZE];
} cm_frame;

#define BYTE_AT(f, off) ((f).sb[(off)])
#define DWORD_AT(f, off) (*(u32 *)((f).sb + (off)))
#define PTR_AT(f, off) ((char *)((f).sb + (off)))

extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern u32 CM_THISCALL cm_fn_004a2b10(u32 self, u32 selector, u32 output, u32 size);
extern u32 CM_THISCALL cm_fn_004a3ee0(u32 self, u32 stats_arg, u32 selector_arg,
                                      u32 out_arg, u32 capacity_arg, u32 flag_arg);
extern u32 CM_THISCALL cm_fn_004a4dc0(u32 self, u32 sort_arg, u32 out_arg,
                                      u32 limit, u32 mask_arg);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053dba0(u32 person, u32 output, u32 capacity, u32 selector);
extern u32 CM_THISCALL cm_fn_0055f990(u32 self,
    u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8,
    u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3,
                                      u32 a4, u32 a5, u32 a6, u32 a7, u32 a8,
                                      u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person,
                                   u32 force);
extern char *cm_fn_0066f4e0(int param_1, ...);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1, int param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3,
                                       int param_4);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3,
    u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 arg1, u32 arg2, u32 arg3,
    u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10,
    u32 arg11, u32 arg12);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3,
    u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10,
    u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2,
    u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 *cm_fn_0090c310(u32 param_1, char param_2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

/* The listing's two inline copies (repne scasb length scan plus rep movsd /
   rep movsb, 0x00495d4a..0x00495d6e and 0x00495e44..0x00495e79) walk a
   NUL-terminated string and copy it including the terminator. */
static void cm_copy_str(u8 *dst, const u8 *src)
{
    u32 n = 0;
    while (src[n] != 0) n++;
    n++;
    for (u32 k = 0; k < n; k++) dst[k] = src[k];
}

void cm_fn_00495bc0(u32 param_1, u32 param_2, u32 param_3)
{
    cm_frame f;
    u32 cvar7, i, ecnt, person, arg, tab, handle, handle2, helper, tp;
    u32 a0;

    BYTE_AT(f, O_96C + 0) = 2;                      /* 0x00495bd1 */
    BYTE_AT(f, O_96C + 1) = 0xc;                    /* 0x00495bd6 */
    BYTE_AT(f, O_96C + 2) = 0xa;                    /* 0x00495bdb */
    BYTE_AT(f, O_96C + 3) = 3;                      /* 0x00495be0 */

    BYTE_AT(f, O_968) = (u8)cm_fn_007ff010((int)SELF, 0x1e);  /* 0x00495bf1 */
    cvar7 = (u32)(u8)cm_fn_007ff010((int)SELF, 0x36);         /* 0x00495c01 */
    BYTE_AT(f, O_979) = (u8)cvar7;
    DWORD_AT(f, O_978) = cm_fn_007ff010((int)SELF, 0x1f);     /* 0x00495c11 */
    DWORD_AT(f, O_974) = cm_fn_007ff010((int)SELF, 0x20);     /* 0x00495c24 */

    cm_fn_0066f4e0((int)TXT_A, (char *)0x00988004u);          /* 0x00495c28 */

    i = 1;                                                    /* 0x00495c45 */
    arg = cm_fn_00804030(SELF, 0x6e, param_2, 0xeb, param_2 + 0x14, 0x30,
                         (u32)DAT_00ae317e, 0xc, 1, (u32)DAT_00ae3184,
                         TXT_A, 0, 0);                        /* 0x00495c6b */
    arg = cm_fn_0055fba0(TABPTR(TABIDX()), 0, 0, 0, 0, 0, 0, 0, 0, 0x130,
                         (u32)DAT_00ae31aa, arg);             /* 0x00495ca0 */

    DAT_00adae0c = 1;                                         /* 0x00495cac */
    DWORD_AT(f, O_964) = arg;                                 /* 0x00495cb2 */
    DWORD_AT(f, O_970) = (u32)(s32)(s8)BYTE_AT(f, O_968);      /* 0x00495cb6 */

    do {
        cm_fn_004a2b10(*(u32 *)(param_1 + 8), i,
                       (u32)(u32 *)PTR_AT(f, O_898), 0xc8);   /* 0x00495cd2 */
        cm_fn_00944c9f(TXT_A, 0x0098ed14u,
                       (u32)(u32 *)PTR_AT(f, O_898));         /* 0x00495ce9 */
        tab = TABPTR(TABIDX());
        if (i == DWORD_AT(f, O_970)) {
            cm_fn_0055f990(tab, 0x2002, 0, 0, 0, 0, 0, 0, 0x10,
                           (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                           (u32)DAT_00aebdea, TXT_A, 0, 0x17, i,
                           DWORD_AT(f, O_964));               /* 0x00495d45 */
            cm_copy_str(f.sb + O_960, (const u8 *)0x00de1f65u);/* 0x00495d4a */
        } else {
            cm_fn_0055f990(tab, 2, 0, 0, 0, 0, 0, 0, 0x10,
                           (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                           (u32)DAT_00aebdea, TXT_A, 0, 0x17, i,
                           DWORD_AT(f, O_964));               /* 0x00495db4 */
        }
        i++;
    } while ((s32)i <= 0x11);                                 /* 0x00495dbd */

    cm_fn_0066f4e0((int)TXT_A, (char *)0x0098ebf8u);           /* 0x00495dcd */
    handle = cm_fn_00804030(SELF, 0x28f, param_2, 0x30c, param_2 + 0x14, 0x30,
                            (u32)DAT_00ae317e, 0xc, 1, (u32)DAT_00ae3184,
                            TXT_A, 0, 0);                     /* 0x00495e07 */
    handle2 = cm_fn_0055fba0(TABPTR(TABIDX()), 0, 0, 0, 0, 0, 0, 0, 0, 0x130,
                             (u32)DAT_00ae31aa, handle);      /* 0x00495e3d */
    cm_copy_str(f.sb + O_7D0, f.sb + O_960);                  /* 0x00495e44 */

    cm_fn_0066f4e0((int)TXT_A, (char *)0x0099c710u,
                   (char *)(u32)&DAT_00ad9c64);               /* 0x00495e7b */
    if (cvar7 == 1) {                                         /* 0x00495e95 */
        cm_fn_0055f990(TABPTR(TABIDX()), 0x2002, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, 1, handle2);
        cm_fn_0066f4e0((int)(u32)(u32 *)PTR_AT(f, O_7D0),
                       (char *)0x0099c6e0u,
                       PTR_AT(f, O_960));                     /* 0x00495ef4 */
    } else {
        cm_fn_0055f990(TABPTR(TABIDX()), 2, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, 1, handle2);
    }

    cm_fn_0066f4e0((int)TXT_A, (char *)0x0099c694u,
                   (char *)(u32)&DAT_00ad9c64);               /* 0x00495f22 */
    if (cvar7 == 4) {                                         /* 0x00495f3c */
        cm_fn_0055f990(TABPTR(TABIDX()), 0x2002, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, 4, handle2);
        cm_fn_0066f4e0((int)(u32)(u32 *)PTR_AT(f, O_7D0),
                       (char *)0x0099c664u,
                       PTR_AT(f, O_960));                     /* 0x00495f9b */
    } else {
        cm_fn_0055f990(TABPTR(TABIDX()), 2, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, 4, handle2);
    }

    cm_fn_0066f4e0((int)TXT_A, (char *)0x0099c618u,
                   (char *)(u32)&DAT_00ad9c64);               /* 0x00495fc9 */
    if (cvar7 == 0x10) {                                      /* 0x00495fe6 */
        cm_fn_0055f990(TABPTR(TABIDX()), 0x2002, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, 0x10, handle2);
        cm_fn_0066f4e0((int)(u32)(u32 *)PTR_AT(f, O_7D0),
                       (char *)0x0099c5e8u,
                       PTR_AT(f, O_960));                     /* 0x00496042 */
    } else {
        cm_fn_0055f990(TABPTR(TABIDX()), 2, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, 0x10, handle2);
    }

    cm_fn_0066f4e0((int)TXT_A, (char *)0x0099c59cu,
                   (char *)(u32)&DAT_00ad9c64);               /* 0x00496070 */
    if (cvar7 == 0x40) {                                      /* 0x0049608a */
        cm_fn_0055f990(TABPTR(TABIDX()), 0x2002, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, 0x40, handle2);
        cm_fn_0066f4e0((int)(u32)(u32 *)PTR_AT(f, O_7D0),
                       (char *)0x0099c56cu,
                       PTR_AT(f, O_960));                     /* 0x004960e9 */
    } else {
        cm_fn_0055f990(TABPTR(TABIDX()), 2, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, 0x40, handle2);
    }

    cm_fn_0066f4e0((int)TXT_A, (char *)0x0099c520u,
                   (char *)(u32)&DAT_00ad9c64);               /* 0x00496117 */
    if (cvar7 == 0xff) {                                      /* 0x00496123 */
        cm_fn_0055f990(TABPTR(TABIDX()), 0x2002, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, (u32)-1, handle2);
    } else {
        cm_fn_0055f990(TABPTR(TABIDX()), 2, 0, 0, 0, 0, 0, 0, 0x10,
                       (u32)DAT_00ae31aa, (u32)DAT_00aebdec, 1, 1,
                       (u32)DAT_00aebdea, TXT_A, 0, 0x1b, (u32)-1, handle2);
    }

    cm_fn_00803fd0((void *)SELF, 0x6e, param_2 + 0x19, 0x30c, param_2 + 0x3c,
                   2, 0, 0xc, 3, (u32)DAT_00aebdec,
                   (u32)(u32 *)PTR_AT(f, O_7D0), 1);          /* 0x004961e7 */

    helper = cm_fn_005e5cd0(3);                               /* 0x004961f1 */
    ecnt = 0;                                                 /* 0x0049624b */
    {
        s32 diff = (s32)((u32)param_3 - (u32)(param_2 + 0x41u) - 0x10u);
        s32 q = diff / (s32)helper;
        BYTE_AT(f, O_964) = (u8)(u32)q;                       /* 0x00496214 */
    }
    arg = cm_fn_0055fba0(TABPTR(TABIDX()), 0x6e, param_2 + 0x41, 0x30c, param_3,
                         4, (u32)(u32 *)PTR_AT(f, O_96C),
                         DWORD_AT(f, O_964), 0, 2, 0, (u32)-1);  /* 0x00496240 */

    if (DWORD_AT(f, O_978) == 0) {                            /* 0x0049624f */
        DWORD_AT(f, O_978) = cm_fn_004a4dc0(*(u32 *)(param_1 + 8),
                                            DWORD_AT(f, O_968),
                                            (u32)(u32 *)PTR_AT(f, O_974), 0x4b,
                                            (u32)(s32)(s8)BYTE_AT(f, O_979));
        cm_fn_007ff270((int)SELF, 0x1f, (char *)DWORD_AT(f, O_978), 0);
        cm_fn_007ff270((int)SELF, 0x20, (char *)DWORD_AT(f, O_974), 0);
        if (DWORD_AT(f, O_978) == 0) goto done;                /* 0x0049629b */
    }

    DWORD_AT(f, O_970) = 0;                                   /* 0x004962a5 */
    if ((s32)DWORD_AT(f, O_974) <= 0) goto done;              /* 0x004962af */
    DWORD_AT(f, O_978) = DWORD_AT(f, O_978) + 4;              /* 0x004962bc */
    for (;;) {
        u32 ent = *(u32 *)(DWORD_AT(f, O_978));                /* 0x004962c4 */
        u32 next = ecnt;
        if (ent != (u32)-1) {                                 /* 0x004962c9 */
            next = ecnt + 1;                                  /* 0x004962d2 */
            person = DAT_00ae23bc + ent * 0x6e;               /* 0x004962e3 */
            tp = (u32)cm_fn_0090c310(next, (char)-1);         /* 0x004962e6 */
            cm_fn_00804100(SELF, arg, 0, ecnt, 0x30, (u32)DAT_00aebe04, 0xc, 1,
                           (u32)DAT_00ae3184, tp);            /* 0x0049630e */
            if (*(u8 *)(param_1 + 0x42) == 4) {               /* 0x0049631a */
                u32 nat = *(u32 *)(person + 0x1a);            /* 0x00496324 */
                if (nat != 0) {
                    u32 nm = cm_fn_0053b3d0(nat);             /* 0x00496334 */
                    if (cm_fn_00600a50(nm, 0, 1, 0, 0) != 0) {
                        cm_fn_0053dba0(person, (u32)(u32 *)PTR_AT(f, O_7D0),
                                       0x7d0, 1);             /* 0x00496359 */
                        cm_fn_00944c9f(TXT_A, (u32)&DAT_00987ff0,
                                       (u32)(u32 *)PTR_AT(f, O_7D0));
                        cm_fn_008040a0(SELF, arg, 1, ecnt, 1, 0, 9, 3,
                                       (u32)DAT_00aebdec, TXT_A, 0x7d7,
                                       person);               /* 0x004963e3 */
                        goto l_8040a0_a;
                    }
                }
                cm_fn_0053dba0(person, (u32)(u32 *)PTR_AT(f, O_7D0), 0x7d0, 1);
                cm_fn_00944c9f(TXT_A, (u32)&DAT_00987ff0,
                               (u32)(u32 *)PTR_AT(f, O_7D0));
                cm_fn_008040a0(SELF, arg, 1, ecnt, 1, 0, 9, 3,
                               (u32)DAT_00ae3184, TXT_A, 0x7d7,
                               person);                       /* 0x004963e3 */
            l_8040a0_a:
                a0 = *(u32 *)(person + 0x1a);                 /* 0x004963e8 */
                if (a0 != 0) {
                    u32 nm = cm_fn_0053b3d0(a0);              /* 0x004963f4 */
                    u32 q2 = *(u32 *)(person + 0x1a);         /* 0x004963f9 */
                    cm_fn_008040a0(SELF, arg, 2, ecnt, 1, 0, 1, 2,
                                   (u32)DAT_00aebdec, q2 + 0x38, 0x7d5,
                                   nm);                       /* 0x004964fc */
                }
            } else {
                u32 club = *(u32 *)(person + 0x39);           /* 0x00496416 */
                if (club != 0 &&
                    cm_fn_00600a50(club, 0, 1, 0, 0) != 0) {  /* 0x00496426 */
                    cm_fn_0053dba0(person, (u32)(u32 *)PTR_AT(f, O_7D0),
                                   0x7d0, 1);                 /* 0x00496442 */
                    cm_fn_00944c9f(TXT_A, (u32)&DAT_00987ff0,
                                   (u32)(u32 *)PTR_AT(f, O_7D0));
                    cm_fn_008040a0(SELF, arg, 1, ecnt, 1, 0, 9, 3,
                                   (u32)DAT_00aebdec, TXT_A, 0x7d7,
                                   person);                   /* 0x004964ce */
                } else {
                    cm_fn_0053dba0(person, (u32)(u32 *)PTR_AT(f, O_7D0),
                                   0x7d0, 1);                 /* 0x00496488 */
                    cm_fn_00944c9f(TXT_A, (u32)&DAT_00987ff0,
                                   (u32)(u32 *)PTR_AT(f, O_7D0));
                    cm_fn_008040a0(SELF, arg, 1, ecnt, 1, 0, 9, 3,
                                   (u32)DAT_00ae3184, TXT_A, 0x7d7,
                                   person);                   /* 0x004964ce */
                }
                club = *(u32 *)(person + 0x39);               /* 0x004964d3 */
                if (club != 0) {
                    cm_fn_008040a0(SELF, arg, 2, ecnt, 1, 0, 1, 2,
                                   (u32)DAT_00aebdec, club + 0x38, 0x7d5,
                                   club);                     /* 0x004964fc */
                }
            }
            cm_fn_004a3ee0(*(u32 *)(param_1 + 8),
                           DWORD_AT(f, O_978) - 4, DWORD_AT(f, O_968),
                           TXT_A, 0x7d0, 1);                  /* 0x00496524 */
            cm_fn_00804100(SELF, arg, 3, ecnt, 0x30, (u32)DAT_00ae3192, 0xc, 1,
                           (u32)DAT_00ae3184, TXT_A);         /* 0x0049654d */
        }
        ecnt = next;                                          /* 0x00496552 */
        DWORD_AT(f, O_970) = DWORD_AT(f, O_970) + 1;          /* 0x00496566 */
        DWORD_AT(f, O_978) = DWORD_AT(f, O_978) + 0x2d;       /* 0x0049656a */
        if ((s32)DWORD_AT(f, O_970) >= (s32)DWORD_AT(f, O_974)) break;
    }

done:
    helper = cm_fn_007ff010((int)SELF, 0x21);                 /* 0x0049657b */
    if ((s16)arg != -1) {                                     /* 0x00496580 */
        tab = TABPTR(TABIDX());
        cm_fn_00403320(tab + (u32)((s32)(s16)arg * 3057) + 4, helper);
    }
    cm_fn_007ff270((int)SELF, 0x22, (char *)(s32)(s16)arg, 0); /* 0x004965c0 */
}
