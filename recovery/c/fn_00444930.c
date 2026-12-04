/* fn_00444930 -- club_records.cpp (cm3\code\club_records.cpp)
   Preferred-image VA 0x00444930, image base 0x00400000, 3.9.68 primary image
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   10998 bytes, `ret 8`, ECX receiver (this),
   8-byte aligned frame with an SEH registration record at fs:[0].

   Frame naming used below: a listing slot `[esp+N]` is named v<name> with
   name = 0x4b8 - (slot address - frame base E) for the steady state
   (three saved registers pushed, no pending call arguments):
     [esp+0x0c] = v4b8 current player record pointer
     [esp+0x10] = v4b4 cm_fn_004528d0 result (career record A)
     [esp+0x14] = v4b0 cm_fn_00452710 result (career record B)
     [esp+0x18] = v4ac the saved ECX receiver
     [esp+0x1c] = v4a8 club record pointer (== the piVar of 0x445e7e)
     [esp+0x20] = v4a4 the 0x24-byte appearance record (fields v49c..v489,
                  score word at v484)
     [esp+0x54] = v470 the player's career record (this[0x1c]+*rec*0x6a)
     [esp+0x58] = v46c the match record for the current iteration
     [esp+0x5c] = v468 second table entry
   The SEH record occupies v14 (prev), v10 (handler) and vc (state).

   Evidence notes:
   - The SEH triple is one volatile {prev,handler,state} record linked and
     unlinked in listing order; the original's byte writes to the state slot
     are kept as byte stores to the low byte of frame.state (0x446bfe,
     0x446c51, 0x446d3f, 0x446d7d, 0x446ee6, 0x446f39, 0x447023, 0x447061).
   - Every `call 0x00945640` (__ftol) is written as a `(long long)` cast of a
     `long double` that follows the listing's x87 sequence over the original
     double constants, per docs/agent/C.md.
   - `call 0x00945ff0` consumes two x87 operands (ST1 = the integer argument
     built by FILD/FST, ST0 = the constant loaded from 0x968938 or 0x968930)
      and returns its result in ST0, which the immediately following __ftol
      converts (0x0044605f, 0x00446090, 0x00446519). The supported x87 bridge
      transports these register arguments.
   - thiscall receivers are passed as the declared first argument (MSVC
     thiscall: this in ECX, remaining arguments on the stack, callee
     cleanup), which reproduces the listing's ECX setup at each call site. */

#include "cmre.h"
#include "cmre_x87.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* ---- original callees (explicit boundaries) ---------------------------- */

extern void CM_THISCALL cm_fn_00417c10(u32 *self, u32 *param_2, u16 *param_3);
/* Pinned image identified above: 00444bb7..00444bbe pushes 1, ESI, 3,
   sets ECX=EBX (saved entry receiver), then calls. Retain that receiver
   even if it is only forwarded by the bound callee. */
extern u32 CM_THISCALL cm_fn_00449590(u32 self, s8 selector, u32 player, u8 flag);
#define cm_fn_00449590(s,p,f) cm_fn_00449590(self,(s),(p),(f))
extern s32 CM_THISCALL cm_fn_00452710(u32 self, u32 *param_2, s32 param_3);
extern s32 CM_THISCALL cm_fn_004528d0(u32 self, u32 *param_2, s32 param_3);
extern u32 CM_THISCALL cm_fn_00452cb0(u32 self, u32 player, u8 kind);
extern u8 CM_CDECL cm_fn_004b02e0(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_004b0700(u32 v);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_005409b0(u32 *input);
extern void CM_CDECL cm_fn_00547870(u32 object, u32 value, u32 selector);
extern void CM_CDECL cm_fn_00547a10(u32 object, u32 value, u32 selector);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 * CM_THISCALL cm_fn_0054cc30(u32 self, short *param_1,
                                        u32 param_2, u32 param_3);
extern unsigned long long CM_THISCALL cm_fn_005c6710(void *self, u32 arg);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2,
                                    int param_3);
/* Pinned image SHA-256 above: VA 00444b5c pushes only ESI before
   CALL 00444b5d; the three subsequent pushes belong to 007e4750 and
   ADD ESP,10 at 00444b81 clears all four arguments. */
extern u32 CM_CDECL cm_fn_00669950(u32 club);
extern long double CM_THISCALL cm_fn_007c1e30(u32 self, u32 player,
                                              u32 category, u32 field,
                                              float incoming);
/* 0044609e..004460b2: three pushes and ECX=[00b74350]. */
extern long double CM_THISCALL cm_fn_007c2150(u32 self, u32 stats, s8 kind, float incoming);
#define cm_fn_007c2150(s,k,f) cm_fn_007c2150(DAT_00b74350,(s),(k),(f))
extern u32 CM_THISCALL cm_fn_007c3920(u32 self, u32 player, s8 kind);
extern long double CM_THISCALL cm_fn_007c47b0(u32 self, u32 player, s8 kind);
extern unsigned long long CM_CDECL cm_fn_007e4750(void *first, void *second,
                                                  void *third);
extern u32 CM_CDECL cm_fn_007e4920(u32 source, u32 destination);
extern u32 CM_CDECL cm_fn_007e4a30(u32 arg1, u32 arg2);
extern u32 CM_CDECL cm_fn_007e4b00(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_007e4be0(u32 param_1, u32 param_2);
/* 004449b0..004449ba: push [ESI+14], ECX=[00b74434]. */
extern u32 CM_THISCALL cm_fn_007e6f20(u32 self, u32 input);
extern u32 CM_THISCALL cm_fn_008cca10(u32 self, u32 record, u32 output);
/* Same pinned image: 004472df PUSH fa0 / CALL 004472e8 /
   ADD ESP,4 at 004472f2; likewise 0044731d, 00447345, 0044738e.
   EAX/EDX are register inputs, not extra physical stack arguments. */
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32 bound);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                   void *arg5);
/* 0x00945ff0: two-input x87 helper (operands in ST1 and ST0, result in ST0). */
/* _CIpow uses the supported ST1/ST0 bridge, not stack arguments. */

/* ---- original globals -------------------------------------------------- */

#define DAT_00ae2364 CM_GLOBAL(s32, 0x00ae2364)
#define DAT_00ae23bc CM_GLOBAL(u32, 0x00ae23bc)
#define DAT_00ae23c4 CM_GLOBAL(u32, 0x00ae23c4)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c74 CM_GLOBAL(u32, 0x00ae2c74)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_00b74350 CM_GLOBAL(u32, 0x00b74350)
#define DAT_00de1f54 CM_GLOBAL(s32, 0x00de1f54)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)

#define DBL_00967890 CM_GLOBAL(double, 0x00967890)
#define DBL_00968918 CM_GLOBAL(double, 0x00968918)
#define DBL_00968920 CM_GLOBAL(double, 0x00968920)
#define DBL_00968928 CM_GLOBAL(double, 0x00968928)
#define DBL_00968930 CM_GLOBAL(double, 0x00968930)
#define DBL_00968938 CM_GLOBAL(double, 0x00968938)
#define DBL_00968940 CM_GLOBAL(double, 0x00968940)

/* ---- helpers for the listing's [reg + disp] accesses ------------------- */

#define AT8(b, o)  (*(volatile u8 *)(u32)((u32)(b) + (u32)(o)))
#define AT16(b, o) (*(volatile u16 *)(u32)((u32)(b) + (u32)(o)))
#define AT32(b, o) (*(volatile u32 *)(u32)((u32)(b) + (u32)(o)))
#define ATP(b, o) ((u8 *)((u8 *)(u32)(b) + (o)))
#define PTR(v)    ((u8 *)(u32)(v))

/* The appearance record at frame name 0x4a4 ([esp+0x20]).
   0x4a4+0x08 = 0x49c, +0x0c = 0x498, +0x0e = 0x496, +0x10 = 0x494,
   +0x11 = 0x493, +0x15 = 0x48f, +0x19 = 0x48b, +0x1a = 0x48a,
   +0x1b = 0x489, +0x20 = 0x484 (the score word).  cm_fn_007e4750 writes the
   object as a whole and the listing reads the fields back one by one, so the
   fields must stay adjacent inside one allocation. */
struct app_rec {
    u32 f00;
    u32 f04;
    u32 d;        /* 0x49c */
    u16 w1;       /* 0x498 */
    u16 w2;       /* 0x496 */
    u8  b1;       /* 0x494 */
    u32 d2;       /* 0x493 (unaligned dword in the original) */
    u32 d3;       /* 0x48f */
    u8  b2;       /* 0x48b */
    u8  b3;       /* 0x48a */
    u32 d4;       /* 0x489 */
    u8  pad1f[1];
    u32 score;    /* 0x484 */
} __attribute__((packed));

/* The nine field stores the listing performs after every cm_fn_00417c10
   record copy (frame names 0x49c..0x489 into dst+base+8 .. dst+base+0x1b). */
#define COPY_APP(dst, base) do {                                       \
    AT32((dst), (base) + 0x08) = app.d;                                \
    AT16((dst), (base) + 0x0c) = app.w1;                               \
    AT16((dst), (base) + 0x0e) = app.w2;                               \
    AT8((dst), (base) + 0x10) = app.b1;                                \
    AT32((dst), (base) + 0x11) = app.d2;                               \
    AT32((dst), (base) + 0x15) = app.d3;                               \
    AT8((dst), (base) + 0x19) = app.b2;                                \
    AT8((dst), (base) + 0x1a) = app.b3;                                \
    AT32((dst), (base) + 0x1b) = app.d4;                               \
} while (0)

/* Walk this->[0x24]'s 6-byte (id,kind) table exactly as the original does
   (fresh base pointer for every scan, 6-byte stride, dword id compare). */
#define FIND_ENTRY(kind) do {                                          \
    u32 n_ = AT32(self, 0x2c);                                         \
    u32 *e_ = (u32 *)PTR(AT32(self, 0x24));                            \
    s32 i_ = 0;                                                        \
    found_ = 0;                                                        \
    if ((s32)n_ > 0) {                                                 \
        for (;;) {                                                     \
            if (e_[0] == AT32(rec, 0) &&                               \
                *(u8 *)((u8 *)e_ + 4) == (u8)(kind)) {                 \
                found_ = 1;                                            \
                break;                                                 \
            }                                                          \
            i_ = i_ + 1;                                               \
            e_ = (u32 *)((u8 *)e_ + 6);                                \
            if (!(i_ < (s32)n_)) break;                                \
        }                                                              \
    }                                                                  \
} while (0)

#define SEH_STATE(v) (((volatile u8 *)&frame.state)[0] = (u8)(v))

u32 CM_THISCALL cm_fn_00444930(u32 self, u32 px, u32 pm)
{
    volatile struct {
        void *prev;
        u32 handler;
        u32 state;
    } frame __attribute__((aligned(8)));

    /* Offsets relative to steady ESP (L minus the three saved registers).
       All address-taken locals retain their original adjacency. */
    u8 scratch[0x4b0];
#define app (*(struct app_rec *)(scratch + 0x20))
#define v474 (*(u32 *)(scratch + 0x50))

    /* frame slots, named after their listing offsets */
    u32 rec;              /* v4b8 */
    u32 careerA;          /* v4b4 */
    u32 careerB;          /* v4b0 */
    u32 clubp;            /* v4a8 */
    u32 careerRec;        /* v470 */
    u32 v46c;             /* v46c */
    u32 v468;             /* v468 */
    u8  v464;             /* v464 */
    s32 v45c;             /* v45c (also the x87 scratch slot of 0x444a79) */
    u32 v458;             /* v458 */
    u32 v450;             /* v450 (match record index) */
    u32 v44c;             /* v44c */
    u8  v448;             /* v448 */
    u8  v444;             /* v444 */
    u32 v440;             /* v440 */
    u32 v43c;             /* v43c */
    u8  v438;             /* v438 */
    u8  v454;             /* v454 */
    u32 v414;             /* v414 */
    u32 v41c;             /* v41c */
    u32 v40c;             /* v40c */
    u32 v404;             /* v404 */
    u32 v430 __attribute__((unused));   /* v430 */
    u32 v434 __attribute__((unused));   /* v434 */
    /* The listing's 8-byte temporary slots v3f4..v21c, which are contiguous in
       the original frame (0x0c4..0x29c) and reused by the per-record blocks.
       They are one allocation so their adjacency is preserved. */
#define tmp ((u8 (*)[8])(scratch + 0xd0))
#define v3f4 tmp[0]
#define v3ec tmp[1]
#define v3e4 tmp[2]
#define v3dc tmp[3]
#define v3d4 tmp[4]
#define v3cc tmp[5]
#define v3c4 tmp[6]
#define v3bc tmp[7]
#define v3b4 tmp[8]
#define v3ac tmp[9]
#define v3a4 tmp[10]
#define v39c tmp[11]
#define v394 tmp[12]
#define v38c tmp[13]
#define v384 tmp[14]
#define v37c tmp[15]
#define v374 tmp[16]
#define v36c tmp[17]
#define v364 tmp[18]
#define v35c tmp[19]
#define v354 tmp[20]
#define v34c tmp[21]
#define v344 tmp[22]
#define v33c tmp[23]
#define v334 tmp[24]
#define v32c tmp[25]
#define v324 tmp[26]
#define v31c tmp[27]
#define v314 tmp[28]
#define v30c tmp[29]
#define v304 tmp[30]
#define v2fc tmp[31]
#define v2f4 tmp[32]
#define v2ec tmp[33]
#define v2e4 tmp[34]
#define v2dc tmp[35]
#define v2d4 tmp[36]
#define v2cc tmp[37]
#define v2c4 tmp[38]
#define v2bc tmp[39]
#define v2b4 tmp[40]
#define v2ac tmp[41]
#define v2a4 tmp[42]
#define v29c tmp[43]
#define v294 tmp[44]
#define v28c tmp[45]
#define v284 tmp[46]
#define v27c tmp[47]
#define v274 tmp[48]
#define v26c tmp[49]
#define v264 tmp[50]
#define v25c tmp[51]
#define v254 tmp[52]
#define v24c tmp[53]
#define v244 tmp[54]
#define v23c tmp[55]
#define v234 tmp[56]
#define v22c tmp[57]
#define v224 tmp[58]
#define v21c tmp[59]
#define v214 (scratch + 0x2b0)
#define v114 (scratch + 0x3b0)

    u32 found_;
    u32 eaxin;
    u32 t;
    s32 pass;
    u32 cnt;
    u32 q;
    u32 dv;
    u32 ac;
    u32 *rp;
    u32 *sp;
    long double fv;

    /* ---- prologue: SEH registration and appearance-record constructor --- */
    frame.state = 0xffffffffu;                 /* push -1 */
    frame.handler = 0x00955037u;               /* push 0x955037 */
    frame.prev = CM_FS(void *, 0);             /* mov eax, fs:[0]; push eax */
    CM_FS(void *, 0) = (void *)(u32)(&frame);  /* mov fs:[0], esp */

    cm_fn_0054a110((u16 *)(u32)(&app));        /* ecx = lea [esp+0x20] */

    frame.state = 0;                           /* mov dword [esp+0x4b8], 0 */
    v458 = 1;

    if (px == 0) {                             /* 0x0044497a */
        cm_fn_00944cff(0x0098b6a0u, 0, 0, (void *)(u32)(v114),
                       (void *)(u32)(v214));
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)cm_fn_0090d130(),
                       (u32)(v114), (u32)(v214), 0x10cu);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        DAT_00b67a34 = 0;
        CM_FS(void *, 0) = frame.prev;
        return 0;
    }

    t = AT32(px, 0x14);
    if (cm_fn_007e6f20(CM_GLOBAL(volatile u32, 0x00b74434), t) != 0) { /* 0x004449b0 */
        CM_FS(void *, 0) = frame.prev;
        return 0;
    }

    if (pm == 0) {                             /* 0x004449e1 */
        cm_fn_00944cff(0x0098b6a0u, 0, 0, (void *)(u32)(v214),
                       (void *)(u32)(v114));
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, (u32)cm_fn_0090d130(),
                       (u32)(v214), (u32)(v114), 0x11bu);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        DAT_00b67a34 = 0;
        CM_FS(void *, 0) = frame.prev;
        return 0;
    }

    /* ---- 0x00444a5c ---------------------------------------------------- */
    t = AT32(px, 0x14);
    if (t != 0) {
        u16 ax = AT16(t, 0x69);
        v458 = (t & 0xffff0000u) | ax;          /* mov ax preserves high EAX */
        if (AT16(px, 0x32) == 0 && AT16(px, 0x30) == 0x96) {
            v45c = (s32)(s16)ax;               /* fild dword [esp+0x68] */
            v458 = (u32)(long long)((long double)v45c * DBL_00968940);
        }
        if ((s16)v458 < 1) v458 = 1;           /* cmp ax, bx */
    }

    for (pass = 0; ; pass++) {
        /* 0x00444aa0 */
        if (pass == 0) {
            rec = AT32(px, 0x1c);              /* px[7] */
            t = AT32(px, 0x20);                /* px[8] */
        } else {
            rec = AT32(px, 0x20);              /* px[8] */
            t = (pass == 1) ? AT32(px, 0x1c) : AT32(px, 0x20);
        }

        if (AT32(rec, 0xb3) == t || AT32(rec, 0xb7) == t) {
            v45c = 1;
        } else {
            v45c = 0;
            if (AT32(rec, 0xbb) == t) v45c = 1;
        }

        if ((s8)cm_fn_004b02e0(rec, t) > 0) v440 = 1; else v440 = 0;

        careerA = (u32)cm_fn_004528d0(self, (u32 *)PTR(rec), 1);
        careerB = (u32)cm_fn_00452710(self, (u32 *)PTR(rec), 1);

        careerRec = AT32(self, 0x1c) + AT32(rec, 0) * 0x6a;

        eaxin = 0;
        t = (u32)cm_fn_005c6710((void *)PTR(DAT_00ae2c74), AT32(px, 0x14));
        if (t != 0) {
            eaxin = cm_fn_0053b900((u32 *)PTR(rec));
            if (eaxin == 0) goto pass_end;     /* 0x00444b52 */
        }

        v474 = cm_fn_00669950(rec);   /* 0x00444b5d */

        {
            u8 dl = (u8)(AT8(careerRec, 0x10) + 1);
            AT8(careerRec, 0x10) = dl;
            cm_fn_007e4750((void *)PTR(px), (void *)PTR(rec),
                           (void *)PTR(&app));
        }

        if (app.b1 == 1) {                     /* 0x00444b84 */
            u8 cl = (u8)(AT8(careerRec, 0x11) + 1);
            s32 v;
            AT16(careerRec, 0x12) = (u16)(AT16(careerRec, 0x12) + 1);
            AT8(careerRec, 0x11) = cl;
            v = (s32)(AT32(careerRec, 0x14) + AT32(pm, 0x34));
            AT32(careerRec, 0x14) = (u32)v;
            AT32(careerA, 0x77) = (u32)(v / (s32)(s8)cl);
            AT16(careerA, 0x7b) = 0;
        }

        /* ---- category 3: 0x00444bb7 ---------------------------------- */
        if (cm_fn_00449590(3, rec, 1) != 0 && app.b1 == 1) {
            s32 v = (s32)AT32(pm, 0x34);
            if (v > 0) {
                s32 a = (s32)AT32(careerA, 0x0e);
                if (a == -1 || v > a) {
                    AT32(careerA, 0x0e) = (u32)v;
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x12),
                                   (u32 *)(u32)v2c4, (u16 *)(u32)(&app));
                    COPY_APP(careerA, 0x12);
                    {
                        s32 b = (s32)AT32(careerB, 0x0e);
                        if (b == -1 || v > b) {
                            if ((s16)AT16(careerRec, 0x12) >= 0x32) {
                                FIND_ENTRY(3);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 3);
                            }
                            AT32(careerB, 0x0e) = (u32)v;
                            cm_fn_00417c10((u32 *)PTR(careerB + 0x12),
                                           (u32 *)(u32)v22c,
                                           (u16 *)(u32)(&app));
                            COPY_APP(careerB, 0x12);
                        }
                    }
                }
            }
        }

        /* ---- category 4: 0x00444d17 ---------------------------------- */
        if (cm_fn_00449590(4, rec, 1) != 0 && app.b1 == 1) {
            s32 v = (s32)AT32(pm, 0x38);
            if (v > 0) {
                s32 a = (s32)AT32(careerA, 0x31);
                if (a == -1 || v > a) {
                    AT32(careerA, 0x31) = (u32)v;
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x35),
                                   (u32 *)(u32)v3e4, (u16 *)(u32)(&app));
                    COPY_APP(careerA, 0x35);
                    {
                        s32 b = (s32)AT32(careerB, 0x31);
                        if (b == -1 || v > b) {
                            if ((s16)AT16(careerRec, 0x12) >= 0x32) {
                                FIND_ENTRY(4);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 4);
                            }
                            AT32(careerB, 0x31) = (u32)v;
                            cm_fn_00417c10((u32 *)PTR(careerB + 0x35),
                                           (u32 *)(u32)v2f4,
                                           (u16 *)(u32)(&app));
                            COPY_APP(careerB, 0x35);
                        }
                    }
                }
            }
        }

        /* ---- category 5: 0x00444e73 ---------------------------------- */
        if (cm_fn_00449590(5, rec, 1) != 0 && app.b1 == 1) {
            s32 v = (s32)AT32(pm, 0x34);
            if (v > 0) {
                s32 a = (s32)AT32(careerA, 0x54);
                if (a == -1 || v < a) {
                    AT32(careerA, 0x54) = (u32)v;
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x58),
                                   (u32 *)(u32)v3d4, (u16 *)(u32)(&app));
                    COPY_APP(careerA, 0x58);
                    {
                        s32 b = (s32)AT32(careerB, 0x54);
                        if (b == -1 || v < b) {
                            if ((s16)AT16(careerRec, 0x12) >= 0x32) {
                                FIND_ENTRY(5);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 5);
                            }
                            AT32(careerB, 0x54) = (u32)v;
                            cm_fn_00417c10((u32 *)PTR(careerB + 0x58),
                                           (u32 *)(u32)v244,
                                           (u16 *)(u32)(&app));
                            COPY_APP(careerB, 0x58);
                        }
                    }
                }
            }
        }

        /* ---- category 7: 0x00444fd3 ---------------------------------- */
        if (cm_fn_00449590(7, rec, 1) != 0 && (s8)app.b2 > (s8)app.b3) {
            if ((s32)AT32(careerA, 0x85) == -1 ||
                cm_fn_007e4a30((u32)(&app), careerA + 0x7d) != 0) {
                cm_fn_00417c10((u32 *)PTR(careerA + 0x7d),
                               (u32 *)(u32)v3c4, (u16 *)(u32)(&app));
                COPY_APP(careerA, 0x7d);
                if ((s32)AT32(careerB, 0x85) == -1 ||
                    cm_fn_007e4a30((u32)(&app), careerB + 0x7d) != 0) {
                    if ((s32)(s8)app.b2 - (s32)(s8)app.b3 >= 6) {
                        FIND_ENTRY(7);
                        if (!found_)
                            cm_fn_00452cb0(self, AT32(rec, 0), 7);
                    }
                    cm_fn_00417c10((u32 *)PTR(careerB + 0x7d),
                                   (u32 *)(u32)v2e4, (u16 *)(u32)(&app));
                    COPY_APP(careerB, 0x7d);
                }
            }
        }

        /* ---- category 8: 0x0044514c ---------------------------------- */
        if (cm_fn_00449590(8, rec, 1) != 0 &&
            cm_fn_004b0700(AT32(px, 0)) != 0 &&
            (s8)app.b2 > (s8)app.b3) {
            if ((s32)AT32(careerA, 0xa4) == -1 ||
                cm_fn_007e4a30((u32)(&app), careerA + 0x9c) != 0) {
                cm_fn_00417c10((u32 *)PTR(careerA + 0x9c),
                               (u32 *)(u32)v3b4, (u16 *)(u32)(&app));
                COPY_APP(careerA, 0x9c);
                if ((s32)AT32(careerB, 0xa4) == -1 ||
                    cm_fn_007e4a30((u32)(&app), careerB + 0x9c) != 0) {
                    if ((s32)(s8)app.b2 - (s32)(s8)app.b3 >= 6) {
                        FIND_ENTRY(7);
                        if (!found_) FIND_ENTRY(8);
                        if (!found_)
                            cm_fn_00452cb0(self, AT32(rec, 0), 8);
                    }
                    cm_fn_00417c10((u32 *)PTR(careerB + 0x9c),
                                   (u32 *)(u32)v274, (u16 *)(u32)(&app));
                    COPY_APP(careerB, 0x9c);
                }
            }
        }

        /* ---- category 9: 0x00445306 ---------------------------------- */
        if (cm_fn_00449590(9, rec, 1) != 0 && (s8)app.b2 < (s8)app.b3) {
            if ((s32)AT32(careerA, 0xc3) == -1 ||
                cm_fn_007e4b00((u32)(&app), careerA + 0xbb) != 0) {
                cm_fn_00417c10((u32 *)PTR(careerA + 0xbb),
                               (u32 *)(u32)v3a4, (u16 *)(u32)(&app));
                COPY_APP(careerA, 0xbb);
                if ((s32)AT32(careerB, 0xc3) == -1 ||
                    cm_fn_007e4b00((u32)(&app), careerB + 0xbb) != 0) {
                    if ((s32)(s8)app.b3 - (s32)(s8)app.b2 >= 6) {
                        FIND_ENTRY(9);
                        if (!found_)
                            cm_fn_00452cb0(self, AT32(rec, 0), 9);
                    }
                    cm_fn_00417c10((u32 *)PTR(careerB + 0xbb),
                                   (u32 *)(u32)v2d4, (u16 *)(u32)(&app));
                    COPY_APP(careerB, 0xbb);
                }
            }
        }

        /* ---- category 10: 0x0044548a --------------------------------- */
        if (cm_fn_00449590(10, rec, 1) != 0 &&
            (s32)(s8)app.b3 + (s32)(s8)app.b2 > 0) {
            if ((s32)AT32(careerA, 0xe2) == -1 ||
                cm_fn_007e4be0((u32)(&app), careerA + 0xda) != 0) {
                cm_fn_00417c10((u32 *)PTR(careerA + 0xda),
                               (u32 *)(u32)v394, (u16 *)(u32)(&app));
                COPY_APP(careerA, 0xda);
                if ((s32)AT32(careerB, 0xe2) == -1 ||
                    cm_fn_007e4be0((u32)(&app), careerB + 0xda) != 0) {
                    if ((s32)(s8)app.b3 + (s32)(s8)app.b2 >= 8) {
                        FIND_ENTRY(10);
                        if (!found_)
                            cm_fn_00452cb0(self, AT32(rec, 0), 10);
                    }
                    cm_fn_00417c10((u32 *)PTR(careerB + 0xda),
                                   (u32 *)(u32)v224, (u16 *)(u32)(&app));
                    COPY_APP(careerB, 0xda);
                }
            }
        }

        /* ---- category 11: 0x00445612 --------------------------------- */
        if (cm_fn_00449590(11, rec, 1) != 0 &&
            cm_fn_004b0700(AT32(px, 0)) != 0 &&
            (s32)(s8)app.b3 + (s32)(s8)app.b2 > 0) {
            if ((s32)AT32(careerA, 0x101) == -1 ||
                cm_fn_007e4be0((u32)(&app), careerA + 0xf9) != 0) {
                cm_fn_00417c10((u32 *)PTR(careerA + 0xf9),
                               (u32 *)(u32)v384, (u16 *)(u32)(&app));
                COPY_APP(careerA, 0xf9);
                if ((s32)AT32(careerB, 0x101) == -1 ||
                    cm_fn_007e4be0((u32)(&app), careerB + 0xf9) != 0) {
                    if ((s32)(s8)app.b3 + (s32)(s8)app.b2 >= 8) {
                        FIND_ENTRY(10);
                        if (!found_) FIND_ENTRY(11);
                        if (!found_)
                            cm_fn_00452cb0(self, AT32(rec, 0), 11);
                    }
                    cm_fn_00417c10((u32 *)PTR(careerB + 0xf9),
                                   (u32 *)(u32)v3f4, (u16 *)(u32)(&app));
                    COPY_APP(careerB, 0xf9);
                }
            }
        }

        /* ---- 0x004457d1: the two per-appearance counters --------------- */
        if ((s8)app.b2 > (s8)app.b3) {
            s32 c = (s32)AT32(careerRec, 0x18) + 1;
            AT32(careerRec, 0x18) = (u32)c;
            if (c == 1)
                cm_fn_00417c10((u32 *)PTR(careerRec + 0x1c),
                               (u32 *)(u32)v374, (u16 *)PTR(0x00ae2c90));
            cm_fn_00417c10((u32 *)PTR(careerRec + 0x24),
                           (u32 *)(u32)v264, (u16 *)PTR(0x00ae2c90));
            if (cm_fn_00449590(12, rec, 1) != 0) {
                s32 best = (s32)AT32(careerA, 0x118);
                if (best == -1 || c > best) {
                    AT32(careerA, 0x118) = (u32)c;
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x11c),
                                   (u32 *)(u32)v364,
                                   (u16 *)PTR(careerRec + 0x1c));
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x124),
                                   (u32 *)(u32)v2b4,
                                   (u16 *)PTR(careerRec + 0x24));
                    best = (s32)AT32(careerB, 0x118);
                    if (best == -1 || c > best) {
                        if (c >= 6) {
                            dv = AT32(careerB, 0x11c);
                            (void)AT32(careerB, 0x120);
                            if ((u16)(dv >> 16) != AT16(careerRec, 0x1e) ||
                                (u16)dv != AT16(careerRec, 0x1c)) {
                                FIND_ENTRY(12);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 12);
                            }
                        }
                        AT32(careerB, 0x118) = AT32(careerRec, 0x18);
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x11c),
                                       (u32 *)(u32)v354,
                                       (u16 *)PTR(careerRec + 0x1c));
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x124),
                                       (u32 *)(u32)v234,
                                       (u16 *)PTR(careerRec + 0x24));
                    }
                }
            }
            AT32(careerRec, 0x2c) = 0;
            AT32(careerRec, 0x54) = 0;
            goto l_45af0;
        }

        if ((s8)app.b2 < (s8)app.b3) {         /* 0x00445976 */
            s32 c = (s32)AT32(careerRec, 0x2c) + 1;
            AT32(careerRec, 0x2c) = (u32)c;
            if (c == 1)
                cm_fn_00417c10((u32 *)PTR(careerRec + 0x30),
                               (u32 *)(u32)v344, (u16 *)PTR(0x00ae2c90));
            cm_fn_00417c10((u32 *)PTR(careerRec + 0x38),
                           (u32 *)(u32)v2a4, (u16 *)PTR(0x00ae2c90));
            if (cm_fn_00449590(13, rec, 1) != 0) {
                s32 best = (s32)AT32(careerA, 0x12c);
                if (best == -1 || c > best) {
                    AT32(careerA, 0x12c) = (u32)c;
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x130),
                                   (u32 *)(u32)v334,
                                   (u16 *)PTR(careerRec + 0x30));
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x138),
                                   (u32 *)(u32)v254,
                                   (u16 *)PTR(careerRec + 0x38));
                    best = (s32)AT32(careerB, 0x12c);
                    if (best == -1 || c > best) {
                        if (c >= 6) {
                            dv = AT32(careerB, 0x130);
                            (void)AT32(careerB, 0x134);
                            if ((u16)(dv >> 16) != AT16(careerRec, 0x32) ||
                                (u16)dv != AT16(careerRec, 0x30)) {
                                FIND_ENTRY(13);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 13);
                            }
                        }
                        AT32(careerB, 0x12c) = AT32(careerRec, 0x2c);
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x130),
                                       (u32 *)(u32)v324,
                                       (u16 *)PTR(careerRec + 0x30));
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x138),
                                       (u32 *)(u32)v294,
                                       (u16 *)PTR(careerRec + 0x38));
                    }
                }
            }
            AT32(careerRec, 0x18) = 0;
            AT32(careerRec, 0x40) = 0;
            goto l_45af0;
        }

l_45af0:
        if (!((s8)app.b2 < (s8)app.b3)) {
            /* ---- category 14: 0x00445b06 ----------------------------- */
            s32 c = (s32)AT32(careerRec, 0x40) + 1;
            AT32(careerRec, 0x40) = (u32)c;
            if (c == 1)
                cm_fn_00417c10((u32 *)PTR(careerRec + 0x44),
                               (u32 *)(u32)v314, (u16 *)PTR(0x00ae2c90));
            cm_fn_00417c10((u32 *)PTR(careerRec + 0x4c),
                           (u32 *)(u32)v21c, (u16 *)PTR(0x00ae2c90));
            if (cm_fn_00449590(14, rec, 1) != 0) {
                s32 best = (s32)AT32(careerA, 0x140);
                if (best == -1 || c > best) {
                    AT32(careerA, 0x140) = (u32)c;
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x144),
                                   (u32 *)(u32)v304,
                                   (u16 *)PTR(careerRec + 0x44));
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x14c),
                                   (u32 *)(u32)v284,
                                   (u16 *)PTR(careerRec + 0x4c));
                    best = (s32)AT32(careerB, 0x140);
                    if (best == -1 || c > best) {
                        if (c >= 12) {
                            dv = AT32(careerB, 0x144);
                            (void)AT32(careerB, 0x148);
                            if ((u16)(dv >> 16) != AT16(careerRec, 0x46) ||
                                (u16)dv != AT16(careerRec, 0x44)) {
                                FIND_ENTRY(14);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 14);
                            }
                        }
                        AT32(careerB, 0x140) = AT32(careerRec, 0x40);
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x144),
                                       (u32 *)(u32)v3ec,
                                       (u16 *)PTR(careerRec + 0x44));
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x14c),
                                       (u32 *)(u32)v3dc,
                                       (u16 *)PTR(careerRec + 0x4c));
                    }
                }
            }
            AT32(careerRec, 0x2c) = 0;
        }

        if (!((s8)app.b2 > (s8)app.b3)) {
            /* ---- category 15: 0x00445c75 ----------------------------- */
            s32 c = (s32)AT32(careerRec, 0x54) + 1;
            AT32(careerRec, 0x54) = (u32)c;
            if (c == 1)
                cm_fn_00417c10((u32 *)PTR(careerRec + 0x58),
                               (u32 *)(u32)v3cc, (u16 *)PTR(0x00ae2c90));
            cm_fn_00417c10((u32 *)PTR(careerRec + 0x60),
                           (u32 *)(u32)v3bc, (u16 *)PTR(0x00ae2c90));
            if (cm_fn_00449590(15, rec, 1) != 0) {
                s32 best = (s32)AT32(careerA, 0x154);
                if (best == -1 || c > best) {
                    AT32(careerA, 0x154) = (u32)c;
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x158),
                                   (u32 *)(u32)v3ac,
                                   (u16 *)PTR(careerRec + 0x58));
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x160),
                                   (u32 *)(u32)v39c,
                                   (u16 *)PTR(careerRec + 0x60));
                    best = (s32)AT32(careerB, 0x154);
                    if (best == -1 || c > best) {
                        if (c >= 12) {
                            dv = AT32(careerB, 0x158);
                            (void)AT32(careerB, 0x15c);
                            if ((u16)(dv >> 16) != AT16(careerRec, 0x5a) ||
                                (u16)dv != AT16(careerRec, 0x58)) {
                                FIND_ENTRY(15);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 15);
                            }
                        }
                        AT32(careerB, 0x154) = AT32(careerRec, 0x54);
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x158),
                                       (u32 *)(u32)v38c,
                                       (u16 *)PTR(careerRec + 0x58));
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x160),
                                       (u32 *)(u32)v37c,
                                       (u16 *)PTR(careerRec + 0x60));
                    }
                }
            }
            AT32(careerRec, 0x18) = 0;
        }

        /* ---- 0x00445de6: the twenty match records -------------------- */
pass_end:
        ac = (pass << 6) + pass;               /* 65 * pass */
        ac = pass + (ac << 1);                 /* 131 * pass */
        ac = ac + (ac << 1);                   /* 393 * pass */
        ac = pass + (ac << 2);                 /* 1573 * pass */
        v43c = ac;

        for (v450 = 0; v450 < 0x14; v450++) {
            app.score = 0;
            v46c = pm + 0x190 + v43c + v450 * 0x49;
            if (v450 > 10 && AT8(v46c, 0x32) == 0xff) continue;
            if (AT32(v46c, 0) == 0xffffffffu) continue;
            if (AT32(v46c, 4) == 0xffffffffu) continue;

            rp = (u32 *)PTR(DAT_00ae23bc + AT32(v46c, 0) * 0x6e);
            v468 = DAT_00ae23c4 + AT32(v46c, 4) * 0x46;
            clubp = (u32)rp;                   /* mov [esp+0x1c], esi */
            if (rp != NULL && !((s32)rp[0] < DAT_00ae2364)) continue;

            if (cm_fn_0053b900((u32 *)PTR(rec)) != 0 &&
                cm_fn_005409b0((u32 *)PTR(rec)) == 0 &&
                AT8(px, 0x40) != 0 &&
                cm_fn_00449590(27, rec, 1) != 0 &&
                ((s16)AT16(careerB, 0x2f9) == -1 ||
                 (s16)AT16(careerB, 0x2f9) < (s16)(u16)AT8((u32)rp, 0x22))) {
                if (AT32(careerB, 0x307) != rp[0]) {
                    FIND_ENTRY(27);
                    if (!found_)
                        cm_fn_00452cb0(self, AT32(rec, 0), 27);
                }
                AT16(careerB, 0x2f9) = (u16)AT8((u32)rp, 0x22);
                cm_fn_007e4920((u32)rp, careerB + 0x2fb);
            }

            if ((u32)cm_fn_005c6710((void *)PTR(DAT_00ae2c74),
                               AT32(px, 0x14)) != 0) continue;

            t = cm_fn_0053b900((u32 *)PTR(rec));
            v44c = cm_fn_007c3920(DAT_00b74350, v468,
                                 (s8)((u32)(-(s32)(t != 0)) + 6));
            if (v44c == 0) {
                const char *cp;
                if (AT32(px, 0x14) == 0)
                    cp = (const char *)0x0098b714;
                else
                    cp = (const char *)PTR(AT32(px, 0x14) + 4);
                cm_fn_00944c9f(0x00de1f64, 0x0098b6ecu, rec + 4, (u32)cp);
                cm_fn_00944cff(0x0098b6a0u, 0, 0, (void *)(u32)v214,
                               (void *)(u32)v114);
                cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u,
                               (u32)cm_fn_0090d130(), (u32)(v214),
                               (u32)(v114), 0x31au);
                cm_fn_005e8290((const char *)0x009870e0,
                               (const char *)0x00ae24d0, 0);
                DAT_00b67a34 = 0;
            }

            if (AT8(v46c, 0x35) > 7) {         /* 0x00446045 */
                app.score = (s32)AT8(v46c, 0x35) - 6;
                fv = cm_x87_CIpow((long double)(s32)app.score, (long double)DBL_00968938); /* VA 0044605f */
                app.score = (s32)(long long)fv;
            }

            if (AT8(v46c, 0x21) != 0) {        /* 0x0044606d */
                fv = cm_x87_CIpow( /* VA 00446090 */
                         (long double)(s32)(AT8(v46c, 0x21) + 1),
                         DBL_00968938);
                app.score = app.score + (s32)(long long)fv;
                v464 = (u8)(long long)cm_fn_007c2150(v44c, 2, 6.5f);
                if (cm_fn_00449590(16, rec, 1) != 0 &&
                    ((s8)AT8(careerA, 0x168) == -1 ||
                     (s32)(u8)v464 > (s32)(s8)AT8(careerA, 0x168))) {
                    AT8(careerA, 0x168) = v464;
                    cm_fn_007e4920((u32)rp, careerA + 0x169);
                    AT16(careerA, 0x181) = 0;
                    if ((s8)AT8(careerB, 0x168) == -1 ||
                        (s32)(u8)v464 > (s32)(s8)AT8(careerB, 0x168)) {
                        if ((s16)AT16(careerRec, 0x68) >= 3 && (u8)v464 > 3 &&
                            (AT32(careerB, 0x175) != rp[0] ||
                             (u16)AT16(careerB, 0x181) != (u16)v474)) {
                            FIND_ENTRY(16);
                            if (!found_)
                                cm_fn_00452cb0(self, AT32(rec, 0), 16);
                            app.score = app.score + 100;
                        }
                        AT8(careerB, 0x168) = v464;
                        cm_fn_007e4920((u32)rp, careerB + 0x169);
                        AT16(careerB, 0x181) = (u16)v474;
                    }
                }

                if (cm_fn_004b0700(AT32(px, 0)) != 0) {   /* 0x004461ec */
                    v464 = (u8)(long long)cm_fn_007c1e30(
                               DAT_00b74350, v468, 2, 2, 6.5f);
                    if (cm_fn_00449590(17, rec, 1) != 0 &&
                        ((s8)AT8(careerA, 0x183) == -1 ||
                         (s32)(u8)v464 > (s32)(s8)AT8(careerA, 0x183))) {
                        AT8(careerA, 0x183) = v464;
                        cm_fn_007e4920((u32)rp, careerA + 0x184);
                        AT16(careerA, 0x19c) = 0;
                        if ((s8)AT8(careerB, 0x183) == -1 ||
                            (s32)(u8)v464 > (s32)(s8)AT8(careerB, 0x183)) {
                            if ((s16)AT16(careerRec, 0x68) >= 3 &&
                                (AT32(careerB, 0x190) != rp[0] ||
                                 (u16)AT16(careerB, 0x19c) != (u16)v474)) {
                                FIND_ENTRY(16);
                                if (!found_) FIND_ENTRY(17);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 17);
                                app.score = app.score + 100;
                            }
                            AT8(careerB, 0x183) = v464;
                            cm_fn_007e4920((u32)rp, careerB + 0x184);
                            AT16(careerB, 0x19c) = (u16)v474;
                        }
                    }
                }

                /* 0x00446351: category 18 */
                if (cm_fn_00449590(18, rec, 1) != 0 &&
                    ((s8)AT8(careerA, 0x19e) == -1 ||
                     (s32)(u8)AT8(v46c, 0x21) >
                         (s32)(s8)AT8(careerA, 0x19e))) {
                    AT8(careerA, 0x19e) = AT8(v46c, 0x21);
                    cm_fn_007e4920((u32)rp, careerA + 0x19f);
                    cm_fn_00417c10((u32 *)PTR(careerA + 0x1b7),
                                   (u32 *)(u32)v36c, (u16 *)PTR(&app));
                    AT32(careerA, 0x1bf) = app.d;
                    AT16(careerA, 0x1c3) = app.w1;
                    AT16(careerA, 0x1c5) = app.w2;
                    AT8(careerA, 0x1c7) = app.b1;
                    AT32(careerA, 0x1c8) = app.d2;
                    AT32(careerA, 0x1cc) = app.d3;
                    AT8(careerA, 0x1d0) = app.b2;
                    AT8(careerA, 0x1d1) = app.b3;
                    AT32(careerA, 0x1d2) = app.d4;
                    if ((s8)AT8(careerB, 0x19e) == -1 ||
                        (s32)(u8)AT8(v46c, 0x21) >
                            (s32)(s8)AT8(careerB, 0x19e)) {
                        if (AT8(v46c, 0x21) > 3) {
                            FIND_ENTRY(18);
                            if (!found_)
                                cm_fn_00452cb0(self, AT32(rec, 0), 18);
                            app.score = app.score + 0x32;
                        }
                        AT8(careerB, 0x19e) = AT8(v46c, 0x21);
                        cm_fn_007e4920((u32)rp, careerB + 0x19f);
                        cm_fn_00417c10((u32 *)PTR(careerB + 0x1b7),
                                       (u32 *)(u32)v35c, (u16 *)PTR(&app));
                        AT32(careerB, 0x1bf) = app.d;
                        AT16(careerB, 0x1c3) = app.w1;
                        AT16(careerB, 0x1c5) = app.w2;
                        AT8(careerB, 0x1c7) = app.b1;
                        AT32(careerB, 0x1c8) = app.d2;
                        AT32(careerB, 0x1cc) = app.d3;
                        AT8(careerB, 0x1d0) = app.b2;
                        AT8(careerB, 0x1d1) = app.b3;
                        AT32(careerB, 0x1d2) = app.d4;
                    }
                }
            }

            if (AT8(v46c, 0x27) != 0) {        /* 0x004464f2 */
                fv = cm_x87_CIpow( /* VA 00446519 */
                         (long double)(s32)(AT8(v46c, 0x27) + 1),
                         DBL_00968930);
                app.score = app.score + (s32)(long long)fv;
                v438 = (u8)(long long)cm_fn_007c2150(v44c, 5, 6.5f);
                if (cm_fn_00449590(19, rec, 1) != 0 &&
                    ((s8)AT8(careerA, 0x1d6) == -1 ||
                     (s32)(u8)v438 > (s32)(s8)AT8(careerA, 0x1d6))) {
                    AT8(careerA, 0x1d6) = v438;
                    cm_fn_007e4920((u32)rp, careerA + 0x1d7);
                    AT16(careerA, 0x1ef) = 0;
                    if ((s8)AT8(careerB, 0x1d6) == -1 ||
                        (s32)(u8)v438 > (s32)(s8)AT8(careerB, 0x1d6)) {
                        if ((s16)AT16(careerRec, 0x68) >= 3 &&
                            (AT32(careerB, 0x1e3) != rp[0] ||
                             (u16)AT16(careerB, 0x1ef) != (u16)v474)) {
                            FIND_ENTRY(19);
                            if (!found_)
                                cm_fn_00452cb0(self, AT32(rec, 0), 19);
                            app.score = app.score + 0x32;
                        }
                        AT8(careerB, 0x1d6) = v438;
                        cm_fn_007e4920((u32)rp, careerB + 0x1d7);
                        AT16(careerB, 0x1ef) = (u16)v474;
                    }
                }
            }

            if (AT32(v46c, 4) == AT32(pm, 0x3c)) {   /* 0x00446669 */
                v448 = (u8)(long long)cm_fn_007c2150(v44c, 12, 6.5f);
                app.score = app.score + 0x1e;
                if (cm_fn_00449590(21, rec, 1) != 0 &&
                    ((s8)AT8(careerA, 0x210) == -1 ||
                     (s32)(u8)v448 > (s32)(s8)AT8(careerA, 0x210))) {
                    AT8(careerA, 0x210) = v448;
                    cm_fn_007e4920((u32)rp, careerA + 0x211);
                    AT16(careerA, 0x229) = 0;
                    if ((s8)AT8(careerB, 0x210) == -1 ||
                        (s32)(u8)v448 > (s32)(s8)AT8(careerB, 0x210)) {
                        if ((s8)AT8(careerA, 0x210) > 3 &&
                            (s16)AT16(careerRec, 0x68) >= 3 &&
                            (AT32(careerB, 0x21d) != rp[0] ||
                             (u16)AT16(careerB, 0x229) != (u16)v474)) {
                            FIND_ENTRY(21);
                            if (!found_)
                                cm_fn_00452cb0(self, AT32(rec, 0), 21);
                            app.score = app.score + 0x32;
                        }
                        AT8(careerB, 0x210) = v448;
                        cm_fn_007e4920((u32)rp, careerB + 0x211);
                        AT16(careerB, 0x229) = (u16)v474;
                    }
                }
            }

            if (AT8(v46c, 0x2c) != 0 || AT8(v46c, 0x2d) != 0) {  /* 0x004467cf */
                u8 b10;
                v444 = (u8)(long long)cm_fn_007c2150(v44c, 10, 6.5f);
                b10 = (u8)(long long)cm_fn_007c2150(v44c, 11, 6.5f);
                v454 = b10;
                cnt = (u32)v454 * 3 + (u32)v444;
                if (cm_fn_00449590(22, rec, 1) != 0 &&
                    ((s8)AT8(careerA, 0x22b) == -1 ||
                     (s32)((s8)AT8(careerA, 0x22c) * 3 +
                           (s8)AT8(careerA, 0x22b)) < (s32)cnt)) {
                    AT8(careerA, 0x22b) = v444;
                    AT8(careerA, 0x22c) = b10;
                    cm_fn_007e4920((u32)rp, careerA + 0x22d);
                    AT16(careerA, 0x245) = 0;
                    if ((s8)AT8(careerB, 0x22b) == -1 ||
                        (s32)((s8)AT8(careerB, 0x22c) * 3 +
                              (s8)AT8(careerB, 0x22b)) < (s32)cnt) {
                        if ((s16)AT16(careerRec, 0x68) >= 3 && v444 > 1 &&
                            b10 > 1 &&
                            (AT32(careerB, 0x239) != rp[0] ||
                             (u16)AT16(careerB, 0x245) != (u16)v474)) {
                            FIND_ENTRY(22);
                            if (!found_)
                                cm_fn_00452cb0(self, AT32(rec, 0), 22);
                        }
                        AT8(careerB, 0x22b) = v444;
                        AT8(careerB, 0x22c) = b10;
                        cm_fn_007e4920((u32)rp, careerB + 0x22d);
                        AT16(careerB, 0x245) = (u16)v474;
                    }
                }
            }

            if (cm_fn_004b0700(AT32(px, 0)) != 0) {   /* 0x00446976 */
                s32 v17 = (s32)(long long)cm_fn_007c47b0(
                               DAT_00b74350, v468, 1);
                if (cm_fn_00449590(23, rec, 1) != 0 &&
                    (AT16(careerA, 0x247) == 0xffff ||
                     (s16)AT16(careerA, 0x247) < (s16)v17)) {
                    AT16(careerA, 0x247) = (u16)v17;
                    cm_fn_007e4920((u32)rp, careerA + 0x249);
                    if (AT16(careerB, 0x247) == 0xffff ||
                        (s16)AT16(careerB, 0x247) < (s16)v17) {
                        if ((s16)AT16(careerRec, 0x68) >= 3 &&
                            AT32(careerB, 0x255) != rp[0]) {
                            FIND_ENTRY(23);
                            if (!found_)
                                cm_fn_00452cb0(self, AT32(rec, 0), 23);
                            app.score = app.score + 100;
                        }
                        AT16(careerB, 0x247) = (u16)v17;
                        cm_fn_007e4920((u32)rp, careerB + 0x249);
                    }
                }

                if (AT8(v46c, 0x21) != 0) {
                    s32 v18 = (s32)(long long)cm_fn_007c47b0(
                                   DAT_00b74350, v468, 2);
                    if (cm_fn_00449590(24, rec, 1) != 0 &&
                        (AT16(careerA, 0x261) == 0xffff ||
                         (s16)AT16(careerA, 0x261) < (s16)v18)) {
                        AT16(careerA, 0x261) = (u16)v18;
                        cm_fn_007e4920((u32)rp, careerA + 0x263);
                        if (AT16(careerB, 0x261) == 0xffff ||
                            (s16)AT16(careerB, 0x261) < (s16)v18) {
                            if ((s16)AT16(careerRec, 0x68) >= 3 &&
                                AT32(careerB, 0x26f) != rp[0]) {
                                FIND_ENTRY(24);
                                if (!found_)
                                    cm_fn_00452cb0(self, AT32(rec, 0), 24);
                                app.score = app.score + 100;
                            }
                            AT16(careerB, 0x261) = (u16)v18;
                            cm_fn_007e4920((u32)rp, careerB + 0x263);
                        }
                    }
                }
            }

            /* ---- category 25: 0x00446ba2 ----------------------------- */
            if (cm_fn_00449590(25, rec, 1) != 0) {
                if (AT32(careerA, 0x2a3) != 0xffffffffu) {
                    u32 h0;
                    u16 hi, lo;
                    sp = cm_fn_0054cc30(careerA + 0x29b,
                                        (short *)(scratch + 0x178),
                                        AT32(careerA, 0x27b),
                                        AT32(careerA, 0x27f));
                    h0 = sp[0];
                    (void)sp[1];
                    SEH_STATE(1);
                    v414 = h0;
                    sp = cm_fn_0054cc30(0x00ae2c90u, (short *)(scratch + 0x188),
                                        AT32(clubp, 0x10),
                                        AT32(clubp, 0x14));
                    hi = *(u16 *)((u8 *)sp + 2);
                    lo = *(u16 *)sp;
                    if ((u16)(v414 >> 16) > hi) t = 1;
                    else if ((u16)(v414 >> 16) < hi) t = 0;
                    else t = ((s16)(u16)v414 > (s16)lo) ? 1 : 0;
                    SEH_STATE(0);
                    if (t == 0) goto l_46e8a;
                }
                cm_fn_00417c10((u32 *)PTR(careerA + 0x27b),
                               (u32 *)(scratch + 0x198),
                               (u16 *)PTR(clubp + 0x10));
                cm_fn_007e4920((u32)rp, careerA + 0x283);
                cm_fn_00417c10((u32 *)PTR(careerA + 0x29b),
                               (u32 *)(scratch + 0x1a8), (u16 *)PTR(&app));
                AT32(careerA, 0x2a3) = app.d;
                AT16(careerA, 0x2a7) = app.w1;
                AT16(careerA, 0x2a9) = app.w2;
                AT8(careerA, 0x2ab) = app.b1;
                AT32(careerA, 0x2ac) = app.d2;
                AT32(careerA, 0x2b0) = app.d3;
                AT8(careerA, 0x2b4) = app.b2;
                AT8(careerA, 0x2b5) = app.b3;
                AT32(careerA, 0x2b6) = app.d4;
                if (AT32(careerB, 0x2a3) != 0xffffffffu) {
                    u32 h0;
                    u16 hi, lo;
                    sp = cm_fn_0054cc30(careerB + 0x29b,
                                        (short *)(scratch + 0x1b8),
                                        AT32(careerB, 0x27b),
                                        AT32(careerB, 0x27f));
                    h0 = sp[0];
                    (void)sp[1];
                    SEH_STATE(2);
                    v404 = h0;
                    sp = cm_fn_0054cc30(0x00ae2c90u, (short *)(scratch + 0x1c8),
                                        AT32(clubp, 0x10),
                                        AT32(clubp, 0x14));
                    hi = *(u16 *)((u8 *)sp + 2);
                    lo = *(u16 *)sp;
                    if ((u16)(v404 >> 16) > hi) t = 1;
                    else if ((u16)(v404 >> 16) < hi) t = 0;
                    else t = ((s16)(u16)v404 > (s16)lo) ? 1 : 0;
                    SEH_STATE(0);
                    if (t == 0) goto l_46e8a;
                }
                if ((s16)AT16(careerRec, 0x68) >= 3) {
                    sp = cm_fn_0054cc30(0x00ae2c90u, (short *)(scratch + 0x1d8),
                                        AT32(clubp, 0x10),
                                        AT32(clubp, 0x14));
                    if (*(u16 *)((u8 *)sp + 2) < 0x14 &&
                        AT32(careerB, 0x28f) != rp[0]) {
                        FIND_ENTRY(25);
                        if (!found_)
                            cm_fn_00452cb0(self, AT32(rec, 0), 25);
                    }
                }
                cm_fn_00417c10((u32 *)PTR(careerB + 0x27b),
                               (u32 *)(u32)v2dc,
                               (u16 *)PTR(clubp + 0x10));
                cm_fn_007e4920((u32)rp, careerB + 0x283);
                cm_fn_00417c10((u32 *)PTR(careerB + 0x29b),
                               (u32 *)(u32)v2cc, (u16 *)PTR(&app));
                AT32(careerB, 0x2a3) = app.d;
                AT16(careerB, 0x2a7) = app.w1;
                AT16(careerB, 0x2a9) = app.w2;
                AT8(careerB, 0x2ab) = app.b1;
                AT32(careerB, 0x2ac) = app.d2;
                AT32(careerB, 0x2b0) = app.d3;
                AT8(careerB, 0x2b4) = app.b2;
                AT8(careerB, 0x2b5) = app.b3;
                AT32(careerB, 0x2b6) = app.d4;
            }

l_46e8a:
            /* ---- category 26: 0x00446e8a ----------------------------- */
            if (cm_fn_00449590(26, rec, 1) != 0) {
                if (AT32(careerA, 0x2e2) != 0xffffffffu) {
                    u32 h0;
                    u16 hi, lo;
                    sp = cm_fn_0054cc30(careerA + 0x2da,
                                        (short *)(scratch + 0x208),
                                        AT32(careerA, 0x2ba),
                                        AT32(careerA, 0x2be));
                    h0 = sp[0];
                    (void)sp[1];
                    SEH_STATE(3);
                    v41c = h0;
                    sp = cm_fn_0054cc30(0x00ae2c90u, (short *)(scratch + 0x218),
                                        AT32(clubp, 0x10),
                                        AT32(clubp, 0x14));
                    hi = *(u16 *)((u8 *)sp + 2);
                    lo = *(u16 *)sp;
                    if (hi > (u16)(v41c >> 16)) t = 1;
                    else if (hi < (u16)(v41c >> 16)) t = 0;
                    else t = ((s16)lo > (s16)(u16)v41c) ? 1 : 0;
                    SEH_STATE(0);
                    if (t == 0) goto l_47189;
                }
                cm_fn_00417c10((u32 *)PTR(careerA + 0x2ba),
                               (u32 *)(scratch + 0x228),
                               (u16 *)PTR(clubp + 0x10));
                cm_fn_007e4920((u32)rp, careerA + 0x2c2);
                cm_fn_00417c10((u32 *)PTR(careerA + 0x2da),
                               (u32 *)(scratch + 0x238), (u16 *)PTR(&app));
                AT32(careerA, 0x2e2) = app.d;
                AT16(careerA, 0x2e6) = app.w1;
                AT16(careerA, 0x2e8) = app.w2;
                AT8(careerA, 0x2ea) = app.b1;
                AT32(careerA, 0x2eb) = app.d2;
                AT32(careerA, 0x2ef) = app.d3;
                AT8(careerA, 0x2f3) = app.b2;
                AT8(careerA, 0x2f4) = app.b3;
                AT32(careerA, 0x2f5) = app.d4;
                if (AT32(careerB, 0x2e2) != 0xffffffffu) {
                    u32 h0;
                    u16 hi, lo;
                    sp = cm_fn_0054cc30(careerB + 0x2da,
                                        (short *)(scratch + 0x248),
                                        AT32(careerB, 0x2ba),
                                        AT32(careerB, 0x2be));
                    h0 = sp[0];
                    (void)sp[1];
                    SEH_STATE(4);
                    v40c = h0;
                    sp = cm_fn_0054cc30(0x00ae2c90u, (short *)(scratch + 0x258),
                                        AT32(clubp, 0x10),
                                        AT32(clubp, 0x14));
                    hi = *(u16 *)((u8 *)sp + 2);
                    lo = *(u16 *)sp;
                    if (hi > (u16)(v40c >> 16)) t = 1;
                    else if (hi < (u16)(v40c >> 16)) t = 0;
                    else t = ((s16)lo > (s16)(u16)v40c) ? 1 : 0;
                    SEH_STATE(0);
                    if (t == 0) goto l_47189;
                }
                if ((s16)AT16(careerRec, 0x68) >= 3) {
                    sp = cm_fn_0054cc30(0x00ae2c90u, (short *)(scratch + 0x268),
                                        AT32(clubp, 0x10),
                                        AT32(clubp, 0x14));
                    if (*(u16 *)((u8 *)sp + 2) > 0x23 &&
                        AT32(careerB, 0x2ce) != rp[0]) {
                        FIND_ENTRY(26);
                        if (!found_)
                            cm_fn_00452cb0(self, AT32(rec, 0), 26);
                        app.score = (s32)(long long)
                            ((long double)(s32)(s16)app.score *
                             DBL_00968928);
                    }
                }
                cm_fn_00417c10((u32 *)PTR(careerB + 0x2ba),
                               (u32 *)(u32)v24c,
                               (u16 *)PTR(clubp + 0x10));
                cm_fn_007e4920((u32)rp, careerB + 0x2c2);
                cm_fn_00417c10((u32 *)PTR(careerB + 0x2da),
                               (u32 *)(u32)v23c, (u16 *)PTR(&app));
                AT32(careerB, 0x2e2) = app.d;
                AT16(careerB, 0x2e6) = app.w1;
                AT16(careerB, 0x2e8) = app.w2;
                AT8(careerB, 0x2ea) = app.b1;
                AT32(careerB, 0x2eb) = app.d2;
                AT32(careerB, 0x2ef) = app.d3;
                AT8(careerB, 0x2f3) = app.b2;
                AT8(careerB, 0x2f4) = app.b3;
                AT32(careerB, 0x2f5) = app.d4;
            }

l_47189:
            /* ---- 0x00447189: apply the accumulated score -------------- */
            if ((s16)app.score < 0x28) continue;
            if (rp != NULL && !((s32)rp[0] < DAT_00ae2364)) continue;
            if ((s16)v458 < 5) continue;
            if (DAT_00de1f54 != 0 &&
                cm_fn_008cca10(DAT_00de1f54, (u32)rp, 0) != 0) continue;

            if ((s16)app.score != 0) {
                s32 sc2 = (s32)(s16)app.score;
                if (v45c != 0) {
                    app.score = (s32)(long long)
                        (((long double)(s32)(s16)v458 * DBL_00968920 +
                          DBL_00967890) * (long double)sc2);
                    sc2 = (s16)app.score;
                }
                /* 0x00447217: v440 is tested after the v45c scaling, not
                   instead of it (the v45c block falls into this test). */
                if (v440 != 0) {
                    app.score = (s32)(long long)
                        (((long double)(s32)(s16)v458 * DBL_00968920 +
                          DBL_00967890) * (long double)sc2);
                    sc2 = (s16)app.score;
                } else if (v45c == 0) {
                    s32 div = (s32)(s16)AT16(rec, 0x80) / 500;
                    if ((s32)(s16)v458 < div) {
                        long double f;
                        s32 q2 = (s32)(s16)v458;
                        q2 = (q2 * 500) / (s32)(s16)AT16(rec, 0x80);
                        f = (long double)q2;
                        /* 0x44728e..0x4472c2: the listing compares q2 against
                           0x00968918 first and 0x00967890 second and selects
                           one of the three values:
                             fld [0x968918]; fcomp st(1)  -> C0|C3 in AH
                             test ah,0x41 -> taken when 0x968918 < q2
                             (fall-through loads 0x968918: q2 <= 0x968918)
                             fld [0x967890]; fcomp st(1)
                             test ah,1    -> taken when 0x967890 < q2
                             (loads 0x967890, otherwise keeps q2)
                           i.e. clamp(q2, low=0x00968918, high=0x00967890),
                           which is the branch condition the listing states.
                           fnstsw ax keeps the x87 condition codes in the
                           high status byte (C0 = AH bit 0, C3 = AH bit 6),
                           so AH bit 0 is the C0 comparison result and
                           AH bit 6 the unordered flag. */
                        if (f < (long double)DBL_00968918)
                            f = DBL_00968918;
                        else if (f > (long double)DBL_00967890)
                            f = DBL_00967890;
                        app.score = (s32)(long long)(f * (long double)sc2);
                        sc2 = (s16)app.score;
                    }
                }
                cnt = (u32)sc2;
            } else {
                cnt = 0;
            }

            q = cnt;
            t = (u32)cm_fn_0090cfc0(4000);
            if ((s32)(t + 0xfa) < (s32)q)
                cm_fn_00547a10(AT32(rec, 0xbf), (u32)rp, 1);
            t = (u32)cm_fn_0090cfc0(4000);
            if ((s32)(t + 0xfa) < (s32)q)
                cm_fn_00547a10(AT32(rec, 0xcf), (u32)rp, 1);
            t = (u32)cm_fn_0090cfc0(4000);
            if ((s32)(t + 0xfa) < (s32)q)
                cm_fn_00547870(rec, (u32)rp, 1);

            {
                u32 n2 = 0x32;
                u32 pp2 = rec + 0xd7;
                do {
                    u32 qq = AT32(pp2, 0);
                    if (qq != 0 && AT32(qq, 0x61) != 0 && qq != (u32)rp) {
                        t = (u32)cm_fn_0090cfc0(7000);
                        if ((s32)(t + 0xfa) < (s32)q)
                            cm_fn_00547a10(qq, (u32)rp, 1);
                    }
                    pp2 += 4;
                    n2--;
                } while (n2 != 0);
            }
        }

        /* 0x004473d4 */
        if ((u32)cm_fn_005c6710((void *)PTR(DAT_00ae2c74),
                           AT32(px, 0x14)) == 0)
            AT32(careerA, 0x1f1) = 0xbf800000u;

        if (pass + 1 >= 2) break;              /* cmp eax, 2; jl 0x444aa0 */
    }

    CM_FS(void *, 0) = frame.prev;
    return 1;
}
