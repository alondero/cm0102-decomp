/* Faithful C translation of fn_007d60c0 (CM0102 3.9.68, pinned SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   Preferred-image VA 0x007d60c0, image base 0x00400000, module printouts.cpp.
   Stack-slot references use L = ESP after `sub esp,0x8e4`; argN is
   [L+0x8f4+4*(N-1)], and the scratch base is s.b[0] = L-0xc. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define EXCEPTION_LIST CM_FS(void *, 0)

extern void CM_THISCALL cm_fn_00417c10(u32 *p1, u32 *p2, u16 *p3);
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *self, u32 flags);
extern u32 CM_CDECL cm_fn_00441c10(u32 output, u32 size, u32 low, u32 high, u32 mode);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person);
extern u32 CM_THISCALL cm_fn_0054a650(short *p1, int p2, short p3, char p4);
extern int CM_FASTCALL cm_fn_0054cfb0(short *p1);
extern void cm_fn_005e8290(const char *p1, const char *p2, int p3);
extern u32 CM_CDECL cm_fn_00669630(u32 input_year, u32 record, u32 destination, u32 size);
extern char * CM_CDECL cm_fn_0066f4e0(int p1, char *p2, ...);
extern u32 CM_THISCALL cm_fn_008cc030(u32 self, u32 start_month, u32 start_year, u32 end_month, u32 end_year, u32 output_slot, u32 count_slot);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern unsigned long long CM_CDECL cm_fn_00945333(volatile u32 base_arg, volatile u32 count_arg, volatile u32 width_arg, volatile u32 compare_arg);
extern u32 CM_CDECL cm_fn_009464f0(volatile u32 stream, volatile u32 format, ...);

typedef struct { volatile u32 prev; volatile u32 handler; volatile u32 state; } cm_seh_frame;

/* repne scasb/not/dec -> strlen; not alone -> strlen+1 */
static u32 s_len0(const u8 *p) { u32 n = 0; while (p[n] != 0) n++; return n; }
static u32 s_len1(const u8 *p) { return s_len0(p) + 1; }

/* listing space-padding loops (width 8 or 0x19) */
static void s_pad(u8 *b, u32 w)
{
    u32 n = s_len0(b), i;
    if (n < w) {
        for (i = n; i < w; i++) {
            b[i] = 0x20;
            b[i + 1] = 0;
        }
    } else {
        b[w] = 0;
    }
}

typedef struct __attribute__((packed, may_alias)) { u32 value; } s_copy_word;

static void s_copy_forward(u8 *dst, const u8 *src, u32 n)
{
    while (n >= 4) {
        ((volatile s_copy_word *)dst)->value = ((const volatile s_copy_word *)src)->value;
        dst += 4;
        src += 4;
        n -= 4;
    }
    while (n != 0) {
        *(volatile u8 *)dst++ = *(const volatile u8 *)src++;
        n--;
    }
}

/* rep movsd/rep movsb copy of strlen+1 bytes, dest at its NUL (strcat) */
static void s_cat(u8 *dst, const u8 *src)
{
    u32 n = s_len1(src);
    u32 d = s_len0(dst);
    s_copy_forward(dst + d, src, n);
}

/* rep movsd/rep movsb copy of strlen+1 bytes from start (strcpy) */
static void s_copy(u8 *dst, const u8 *src)
{
    s_copy_forward(dst, src, s_len1(src));
}

u32 cm_fn_007d60c0(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8)
{
    union { u8 b[0x920]; u32 w[0x248]; } s;
    volatile cm_seh_frame frame;
    u32 prev;
    u32 r1, r2, rlo, rhi;
    u16 saved_year;
    u32 key, count, idx, off, mode, stream, found;
    u8 *recs, *rec, *src, *p;
    unsigned long long rr;
    int k;

    (void)a2; (void)a4; (void)a5; (void)a6; (void)a7; (void)a8;

    /* SEH prologue: push -1 / handler 0x95fcf6 / prev; fs:[0] = frame */
    prev = (u32)EXCEPTION_LIST;
    frame.state = 0xffffffff;
    frame.handler = 0x0095fcf6;
    frame.prev = prev;
    EXCEPTION_LIST = (void *)&frame;

    /* 007d60e6: mov [L+4], ebx (zero the records output slot) */
    *(u32 *)&s.b[0x10] = 0;
    if (cm_fn_0053b900((u32 *)a1) != 0) {
        EXCEPTION_LIST = (void *)prev;
        return 0;
    }

    /* mov [L+0xc],word [0xb74362] */
    *(u16 *)&s.b[0x18] = (u16)CM_GLOBAL(u16, 0x00b74362);

    saved_year = CM_GLOBAL(volatile u16, 0x00b7435a);
    r1 = (u32)cm_fn_0054cfb0((short *)0x00b74358);
    r2 = (u32)cm_fn_0054cfb0((short *)0x00b74360);
    (void)cm_fn_008cc030(CM_GLOBAL(u32, 0x00de1f54), r2, *(u32 *)&s.b[0x18],
                          r1, (u32)saved_year,
                         (u32)&s.b[0x10], (u32)&s.b[0x14]);

    recs = (u8 *)(u32)(*(u32 *)&s.b[0x10]);
    count = *(u32 *)&s.b[0x14];

    /* filter: remove records whose +0x10/+0x14 match *a1 */
    if ((s32)count > 0) {
        u8 *base = recs;
        idx = 0;
        off = 0;
        do {
            rec = base + off;
            key = *(u32 *)a1;
            if (*(u32 *)(rec + 0x10) != key && *(u32 *)(rec + 0x14) != key) {
                u32 t;
                count--;
                off -= 0x25;
                base = base + count;
                *(u32 *)&s.b[0x14] = count;
                t = count * 9;
                idx--;
                src = base + t * 4;
                for (k = 0; k < 7; k++) *(u32 *)(rec + 4 * k) = *(u32 *)(src + 4 * k);
                *(u8 *)(rec + 0x1c) = *(u8 *)(src + 0x1c);
                cm_fn_00417c10((u32 *)(rec + 0x1d), (u32 *)&s.b[0x20],
                               (u16 *)(src + 0x1d));
                base = (u8 *)(u32)(*(u32 *)&s.b[0x10]);
                count = *(u32 *)&s.b[0x14];
            }
            idx++;
            off += 0x25;
        } while ((s32)idx < (s32)count);
    }
    recs = (u8 *)(u32)(*(u32 *)&s.b[0x10]);
    count = *(u32 *)&s.b[0x14];

    if (count != 0)
        (void)cm_fn_00945333((u32)recs, count, 0x25, 0x007da130);

    /* first output block */
    (void)cm_fn_00669630((u32)CM_GLOBAL(u16, 0x00b74362), a1,
                         (u32)&s.b[0x28], 0xc8);
    (void)cm_fn_0066f4e0((int)0x00b74368, (char *)0x00a78c90,
                         (char *)&s.b[0x28]);
    stream = a3;
    (void)cm_fn_009464f0(stream, 0x00a78950);
    (void)cm_fn_009464f0(stream, 0x0099cae4);
    (void)cm_fn_009464f0(stream, 0x00b74368);
    (void)cm_fn_009464f0(stream, 0x0099cae4);
    (void)cm_fn_009464f0(stream, 0x00a78950);
    (void)cm_fn_009464f0(stream, 0x0099cae4);
    (void)cm_fn_009464f0(stream, 0x0099cae4);

    mode = 1;
    for (;;) {
        /* header line */
        (void)cm_fn_0066f4e0((int)0x00b74368,
                             (char *)(mode == 1 ? 0x00a78c4c : 0x00a78c08));
        (void)cm_fn_009464f0(stream, 0x00b74368);
        (void)cm_fn_009464f0(stream, 0x0099cae4);
        (void)cm_fn_009464f0(stream, 0x00a78bc0);
        (void)cm_fn_009464f0(stream, 0x0099cae4);

        found = 0;
        idx = 0;
        if ((s32)*(volatile u32 *)&s.b[0x14] > 0) {
            off = 0;
            do {
                rec = (u8 *)(u32)(*(u32 *)&s.b[0x10]) + off;
                if (mode == 1) {
                    if (*(u32 *)(rec + 0x10) != *(u32 *)a1) goto next_record;
                } else if (mode == 2) {
                    if (*(u32 *)(rec + 0x14) != *(u32 *)a1) goto next_record;
                }

                CM_GLOBAL(u8, 0x00b74368) = 0;
                (void)cm_fn_0054a650((short *)(rec + 0x1d), (int)&s.b[0x28],
                                      0xc8, (char)0xff);
                s_pad(&s.b[0x28], 8);
                s_cat((u8 *)0x00b74368, &s.b[0x28]);
                s_cat((u8 *)0x00b74368, (const u8 *)0x00a78880);

                (void)cm_fn_0053e140(*(u32 *)(rec + 4), *(u32 *)(rec + 8),
                                     *(u32 *)(rec + 0x0c), (u32)&s.b[0x28],
                                     0xc8, 1, *(u32 *)rec);
                s_pad(&s.b[0x28], 0x19);
                s_cat((u8 *)0x00b74368, &s.b[0x28]);
                s_cat((u8 *)0x00b74368, (const u8 *)0x00a78880);

                if (mode == 1) {
                    if (*(int *)(rec + 0x14) > -1) {
                        p = (u8 *)(CM_GLOBAL(u32, 0x00ae23b4) +
                                   (u32)(*(u32 *)(rec + 0x14)) * 0x245 + 0x38u);
                        s_copy(&s.b[0x28], p);
                    } else {
                        (void)cm_fn_0066f4e0((int)(u32)&s.b[0x28],
                                             (char *)0x0098e604);
                    }
                } else if (mode == 2 && *(int *)(rec + 0x10) > -1) {
                    p = (u8 *)(CM_GLOBAL(u32, 0x00ae23b4) +
                               (u32)(*(u32 *)(rec + 0x10)) * 0x245 + 0x38u);
                    s_copy(&s.b[0x28], p);
                } else {
                    (void)cm_fn_0066f4e0((int)(u32)&s.b[0x28],
                                         (char *)0x00a78b88,
                                         (char *)0x00ad9c64);
                }

                s_pad(&s.b[0x28], 0x19);
                s_cat((u8 *)0x00b74368, &s.b[0x28]);
                s_cat((u8 *)0x00b74368, (const u8 *)0x00a78880);

                key = *(volatile u32 *)(rec + 0x18);
                if (key != 0) {
                    if (*(u8 *)(rec + 0x1c) == 1) {
                        *(volatile u32 *)&s.b[0x20] = key;
                        frame.state = 0;
                        rr = cm_fn_0043f460((const int *)&s.b[0x20], 5);
                        rlo = (u32)rr; rhi = (u32)(rr >> 32);
                        (void)cm_fn_00441c10(0x00de1f64, 0x7d0, rlo, rhi, 5);
                        frame.state = 0xffffffff;
                        (void)cm_fn_0066f4e0((int)(u32)&s.b[0x28],
                                             (char *)0x0098e628,
                                             (char *)0x00de1f64);
                    } else {
                        *(volatile u32 *)&s.b[0x20] = key;
                        frame.state = 1;
                        rr = cm_fn_0043f460((const int *)&s.b[0x20], 5);
                        rlo = (u32)rr; rhi = (u32)(rr >> 32);
                        (void)cm_fn_00441c10((u32)&s.b[0x28], 0xc8, rlo, rhi, 5);
                        frame.state = 0xffffffff;
                    }
                } else {
                    u8 f = *(u8 *)(rec + 0x1c);
                    if (f == 1)
                        (void)cm_fn_0066f4e0((int)(u32)&s.b[0x28],
                                             (char *)0x0098e620);
                    else if (f == 2)
                        (void)cm_fn_0066f4e0((int)(u32)&s.b[0x28],
                                             (char *)0x0098e5fc);
                    else if (f == 4)
                        (void)cm_fn_0066f4e0((int)(u32)&s.b[0x28],
                                             (char *)0x0098e61c);
                    else
                        (void)cm_fn_0066f4e0((int)(u32)&s.b[0x28],
                                             (char *)0x0098e614);
                }

                s_pad(&s.b[0x28], 8);
                s_cat((u8 *)0x00b74368, &s.b[0x28]);
                s_cat((u8 *)0x00b74368, (const u8 *)0x00a78880);

                stream = a3;
                (void)cm_fn_009464f0(stream, 0x00b74368);
                (void)cm_fn_009464f0(stream, 0x0099cae4);
                found = 1;

            next_record:
                count = *(volatile u32 *)&s.b[0x14];
                idx++;
                off += 0x25;
                *(u32 *)&s.b[0x1c] = idx;
                *(u32 *)&s.b[0x18] = off;
                if ((s32)idx < (s32)count) continue;
                break;
            } while (1);
        }

        if (found == 0) {
            (void)cm_fn_0066f4e0((int)0x00b74368, (char *)0x00a78b64,
                                 (char *)0x00ad9c64);
            (void)cm_fn_009464f0(stream, 0x00b74368);
            (void)cm_fn_009464f0(stream, 0x0099cae4);
        }
        (void)cm_fn_009464f0(stream, 0x0099cae4);

        mode++;
        if (mode > 2) break;
    }

    recs = (u8 *)(u32)(*(u32 *)&s.b[0x10]);
    if (recs != NULL)
        (void)cm_fn_009452ca((u32)recs);

    (void)cm_fn_009464f0(stream, 0x0099cae4);
    (void)cm_fn_009464f0(stream, 0x0099cae4);
    (void)cm_fn_009464f0(stream, 0x009a7d28, 0x009f1308);

    EXCEPTION_LIST = (void *)prev;
    return 1;
}
