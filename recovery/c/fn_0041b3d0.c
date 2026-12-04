/* Tier-2 C recovery of the original routine at preferred-image VA 0x0041b3d0
   (module background.cpp) taken from the pinned CM0102 3.9.68 image,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   The original builds one stack frame of 0xae8 bytes and keeps every buffer
   inside it, so the translation keeps one scratch allocation and places each
   buffer at its original frame offset: the adjacency (and with it the
   original's overrun from the key buffer into the token buffer) survives. */

#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* original globals, preferred-image VAs */
#define G_ERRBUF    ((char *)0x009870e0)
#define G_ERRFMT    ((char *)0x009870e8)
#define G_MSGTPL    ((char *)0x00989934)
#define G_SETUPSUBS ((char *)0x00989964)
#define G_PICTURES  ((char *)0x009899e0)
#define G_PICSCFG   ((char *)0x009899f0)
#define G_VERIFY    ((char *)0x009899d4)
#define G_SETUPINVA ((char *)0x009899a0)
#define G_MODE      CM_GLOBAL(u8, 0x009899fc)
#define G_AE24D0    CM_GLOBAL(u8, 0x00ae24d0)
#define G_AE2C98    CM_GLOBAL(u32, 0x00ae2c98)
#define G_B67A34    CM_GLOBAL(u32, 0x00b67a34)

/* the table at 0x00989860 holds ten byte records: a name pointer, a 16 bit
   entry count and the entry array pointer; the record offset is the index
   multiplied by ten */
#define NAT_NAME_AT(off)  (*(volatile u32 *)(0x00989860u + (u32)(off)))
#define NAT_COUNT_AT(off) (*(volatile u16 *)(0x00989864u + (u32)(off)))
#define NAT_ARRAY_AT(off) (*(volatile u32 *)(0x00989866u + (u32)(off)))

/* frame offsets, relative to the base of the original stack frame */
#define F_FRAME  0xae8
#define F_IDX    0x0c
#define F_STREAM 0x08
#define F_CUR    0x03   /* the character being looked at */
#define F_VALP   0x04   /* the pointer into the value part of the line */
#define F_NAME   0x10   /* the key, first character at F_NAME */
#define F_B1     0x114  /* message buffer */
#define F_TOK    0x214  /* the token being collected */
#define F_LINE   0x318  /* the line read from the file */

/* The original dispatch reads a byte map indexed by the character value and
   jumps through a four entry table: value 0 terminates the token and hands it
   over, value 1 drops the character, value 2 raises the flag and then
   terminates the token, value 3 appends the character. Characters above 0x7d
   skip the map and take the append branch. */

/* callees stay at their original addresses */
extern char * cm_fn_0041b8c0(int param_1, char *param_2, int param_3);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1, const char * param_2, int param_3);
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_0090cba0(u32 *stream, u32 output_base);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long cm_fn_009452ca(u32 arg4);
extern unsigned long long cm_fn_00945667(u32 arg8, u32 argC);
extern void cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern u32 * cm_fn_00945a60(u32 *param_1, char *param_2);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern s32 CM_CDECL cm_fn_00951c50(const volatile u8 *first, const volatile u8 *second);

/* the length scan of the original counts the terminating zero as well */
static u32 cm_scan_len(const volatile u8 *s)
{
    u32 n = 0;
    while (s[n] != 0) {
        n++;
    }
    return n + 1;
}

void cm_fn_0041b3d0(void)
{
    /* the frame is volatile: the original reads these bytes again after every
       call that can reach them, and the callee signatures hand the buffers
       over as plain words, so a cached or hoisted load would hide the
       original's reloads */
    volatile u8 frame[F_FRAME];
    volatile u32 *idx_slot = (volatile u32 *)&frame[F_IDX];
    volatile u32 *str_slot = (volatile u32 *)&frame[F_STREAM];
    u32 *stream;
    s32 idx;
    u32 handle;

    /* the original seeds the frame with the initial index of minus one */
    idx = -1;
    *idx_slot = (u32)idx;

    handle = cm_fn_0090bde0((u8 *)G_PICTURES, (u8 *)G_PICSCFG);
    stream = (u32 *)cm_fn_00945b00(handle, (volatile s8 *)&G_MODE);
    *str_slot = (u32)stream;
    if (stream == 0) {
        return;
    }

    if (((volatile u8 *)stream)[0x0c] & 0x10) {
        goto close_stream;
    }

    for (;;) {
        u8 first;

        if (cm_fn_0090cba0(stream, (u32)&frame[F_LINE]) == 0) {
            goto close_stream;
        }
        first = frame[F_LINE];

        if (first == '[') {
            volatile u8 *p = &frame[F_LINE + 2];
            u8 al = frame[F_LINE + 1];
            s32 si;

            /* cut the line at the closing bracket */
            if (al == 0 || al == ']') {
                p[-1] = 0;
            } else {
                for (;;) {
                    if (al == ']') {
                        p[-1] = 0;
                        break;
                    }
                    al = *p;
                    p++;
                    if (al == 0) {
                        p[-1] = 0;
                        break;
                    }
                }
            }
            *idx_slot = 0xffffffffu;

            for (si = 0; si < 11; si++) {
                u32 nm = NAT_NAME_AT((u32)(si * 10));
                if (cm_fn_00951c50((const volatile u8 *)nm,
                                   (const volatile u8 *)&frame[F_LINE + 1]) == 0) {
                    *idx_slot = (u32)si;
                    goto line_done;
                }
            }
            if (cm_fn_00945a60((u32 *)&G_AE2C98, G_VERIFY) != 0) {
                cm_fn_005e8290(G_ERRBUF, G_SETUPINVA, 0);
            }
            goto line_done;
        } else {
            volatile u8 *vp = &frame[F_LINE + 1];
            volatile u8 *nm = &frame[F_NAME + 1];
            s32 rec;
            s16 count;
            u32 arr;
            u32 newarr;
            u32 entry;
            u32 nlen;
            u32 sp;
            u32 tok;
            s32 flag;

            if (idx == -1) {
                if (cm_fn_00945a60((u32 *)&G_AE2C98, G_VERIFY) != 0) {
                    cm_fn_005e8290(G_ERRBUF, G_SETUPSUBS, 0);
                    goto line_done;
                }
                first = frame[F_LINE];
            }

            /* copy the key, stopping after the separating colon */
            frame[F_NAME] = first;
            frame[F_CUR] = first;
            *(volatile u32 *)&frame[F_VALP] = (u32)vp;
            if (first != 0) {
                while (frame[F_CUR] != ':') {
                    u8 cc = *vp;
                    *nm++ = cc;
                    vp++;
                    frame[F_CUR] = cc;
                    if (cc == 0) {
                        break;
                    }
                }
                *(volatile u32 *)&frame[F_VALP] = (u32)vp;
            }
            nm[-1] = 0;

            rec = (s16)idx;
            rec = rec * 5;
            rec = rec * 2;
            count = (s16)NAT_COUNT_AT((u32)rec);
            arr = NAT_ARRAY_AT((u32)rec);
            newarr = (u32)cm_fn_00945667(arr, (u32)(((s32)count + 1) * 16));
            if (newarr == 0) {
                goto err_table_alloc;
            }

            nlen = cm_scan_len(&frame[F_NAME]);
            sp = (u32)cm_fn_00944e46(nlen);
            entry = ((u32)((s32)count * 16)) + newarr;
            *(volatile u32 *)entry = sp;
            if (sp == 0) {
                goto err_string_alloc;
            }
            NAT_ARRAY_AT((u32)rec) = newarr;
            NAT_COUNT_AT(rec) = (u16)(NAT_COUNT_AT(rec) + 1u);
            *(volatile u16 *)(entry + 4) = 0;
            *(volatile u16 *)(entry + 6) = 0;
            *(volatile u32 *)(entry + 8) = 0;
            *(volatile u32 *)(entry + 0x0c) = 0;

            {
                volatile u8 *src = &frame[F_NAME];
                u32 n = cm_scan_len(src);
                volatile u8 *dst = (volatile u8 *)(*(volatile u32 *)entry);
                u32 i;
                for (i = 0; i < (n & ~3u); i += 4) {
                    *(volatile u32 *)(dst + i) = *(volatile u32 *)(src + i);
                }
                for (; i < n; i++) {
                    dst[i] = src[i];
                }
            }

            /* walk the value part, collecting the tokens */
            tok = 0;
            flag = 0;
            if (frame[F_CUR] != 0) {
                for (;;) {
                    volatile u8 *vp2 = (volatile u8 *)(*(volatile u32 *)&frame[F_VALP]);
                    u8 ch = *vp2;
                    s32 cval;

                    vp2++;
                    cval = (s32)(s8)ch;
                    frame[F_CUR] = ch;
                    *(volatile u32 *)&frame[F_VALP] = (u32)vp2;

                    u32 target = 0x0041b658;
                    if ((u32)cval <= 0x7du) {
                        u8 m = CM_GLOBAL(volatile u8, 0x0041b838u + (u32)cval);
                        target = CM_GLOBAL(volatile u32, 0x0041b828u + 4u * m);
                    }
                    switch (target) {
                        case 0x0041b658:
                            frame[F_TOK + (s32)(s16)tok] = ch;
                            tok++;
                            break;
                        case 0x0041b663:
                            break;
                        case 0x0041b61b:
                            flag = 1;
                            /* fall through */
                        case 0x0041b620:
                            frame[F_TOK + (s32)(s16)tok] = 0;
                            if (frame[F_TOK] != 0) {
                                char *r = cm_fn_0041b8c0((int)entry,
                                                        (char *)&frame[F_TOK],
                                                        (int)flag);
                                if (r != 0) {
                                    goto err_token;
                                }
                                ch = frame[F_CUR];
                                flag = 0;
                                tok = 0;
                            }
                            break;
                        default:
                            __builtin_unreachable();
                    }
                    if (ch == 0) {
                        break;
                    }
                }
            }

            if (*(volatile u16 *)(entry + 4) == 0 &&
                *(volatile u16 *)(entry + 6) == 0) {
                u32 freed = *(volatile u32 *)entry;
                cm_fn_009452ca(freed);
                *(volatile u32 *)entry = 0;
                {
                    volatile u16 *cnt = (volatile u16 *)(0x00989864u + (u32)rec);
                    *cnt = (u16)(*cnt - 1u);
                }
            }
            stream = (u32 *)*str_slot;
        }

    line_done:
        if (((volatile u8 *)stream)[0x0c] & 0x10) {
            goto close_stream;
        }
        idx = (s32)*idx_slot;
    }

close_stream:
    cm_fn_00945a09((u32)stream);
    return;

err_table_alloc:
    cm_fn_00945a09((u32)stream);
    cm_fn_00944cff((u32)G_MSGTPL, 0, 0, (void *)&frame[F_NAME], (void *)&frame[F_B1]);
    {
        /* The format arguments span the nested call at preferred-image VA
           0x0041b6e7; its result is inserted ahead of the buffers and line. */
        u32 r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&G_AE24D0, (u32)G_ERRFMT, r,
                       &frame[F_NAME], &frame[F_B1], 0x90u);
        cm_fn_005e8290(G_ERRBUF, (const char *)&G_AE24D0, 0);
    }
    G_B67A34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);

err_string_alloc:
    cm_fn_00945a09(*str_slot);
    cm_fn_00944cff((u32)G_MSGTPL, 0, 0, (void *)&frame[F_B1], (void *)&frame[F_NAME]);
    {
        u32 r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&G_AE24D0, (u32)G_ERRFMT, r,
                       &frame[F_B1], &frame[F_NAME], 0x95u);
        cm_fn_005e8290(G_ERRBUF, (const char *)&G_AE24D0, 0);
    }
    G_B67A34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);

err_token:
    cm_fn_00945a09(*str_slot);
    cm_fn_00944cff((u32)G_MSGTPL, 0, 0, (void *)&frame[F_B1], (void *)&frame[F_NAME]);
    {
        u32 r = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&G_AE24D0, (u32)G_ERRFMT, r,
                       &frame[F_B1], &frame[F_NAME], 0xbeu);
        cm_fn_005e8290(G_ERRBUF, (const char *)&G_AE24D0, 0);
    }
    G_B67A34 = 0;
    cm_fn_005cc7d0();
    cm_fn_005a8f60();
    cm_fn_00945934(0xffffffffu);
    return;
}
