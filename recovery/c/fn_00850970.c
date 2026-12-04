#include "cmre.h"

#define DAT_009cf628 CM_GLOBAL(int, 0x009cf628)
#define DAT_009cf62c CM_GLOBAL(int, 0x009cf62c)
#define DAT_009cf630 CM_GLOBAL(int, 0x009cf630)
#define DAT_009cf634 CM_GLOBAL(int, 0x009cf634)
#define DAT_009cf638 CM_GLOBAL(int, 0x009cf638)
#define DAT_009cf7b8 CM_GLOBAL(int, 0x009cf7b8)
#define DAT_00adadfc CM_GLOBAL(int, 0x00adadfc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 CM_THISCALL cm_fn_0048ece0(u32 self, volatile u32 first, volatile u32 second, volatile u32 third, volatile s8 fourth);
extern u32 CM_CDECL cm_fn_00540a50(u32 club, u32 direction, u32 require_flag);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_0068ab70(u32 self, u32 first, u32 second);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* One allocation preserving the original relative offsets.
   L is the frame base right after `sub esp,0x428`; four saved registers move
   live [esp+d] to L+d-0x10.  The four 0x100 buffers occupy L+0x28 .. L+0x428. */
typedef struct {
    u8  pad0[2];      /* L+0x000 */
    u8  c2;           /* L+0x002 */
    u8  c3;           /* L+0x003 */
    u8  c4;           /* L+0x004 */
    u8  c5;           /* L+0x005 */
    u8  c6;           /* L+0x006 */
    u8  c7;           /* L+0x007 */
    u32 param1;       /* L+0x008 */
    u32 group0;       /* L+0x00c */
    u32 sub2;         /* L+0x010 */
    u32 group1;       /* L+0x014 */
    u32 outv;         /* L+0x018 */
    u32 loop2;        /* L+0x01c: second-loop counter, [esp+0x2c] */
    u32 sub0;         /* L+0x020 */
    u32 sub1;         /* L+0x024 */
    u8  buf0[0x100];  /* L+0x028 */
    u8  buf1[0x100];  /* L+0x128 */
    u8  buf2[0x100];  /* L+0x228 */
    u8  buf3[0x100];  /* L+0x328 */
} frame_t;

#define STATUS(g, i) (*(volatile u8 *)((u32)(*(volatile u32 *)((u32)(g) + 0xb1)) \
                        + (u32)((s32)(i) * 0x3b) + 0x37))

void CM_FASTCALL cm_fn_00850970(int param_1)
{
    frame_t f;
    u32 arr, g, pi_ptr, club, esi, team;
    s16 i;
    u8 a, b;

    arr = (u32)DAT_00adadfc;
    f.group0 = *(u32 *)(arr + (u32)DAT_009cf628 * 4);
    g = *(u32 *)(arr + (u32)DAT_009cf7b8 * 4);
    f.group1 = g;   /* [esp+0x24] */
    {
        u32 *pi = *(u32 **)(g + 0xc);
        f.c6 = 0;   /* [esp+0x16] */
        f.c4 = 0;   /* [esp+0x14] */
        f.c2 = 0;   /* [esp+0x12] */
        f.c3 = 0;   /* [esp+0x13] */
        f.sub0 = pi[0];  /* [esp+0x30] */
        f.sub1 = pi[1];  /* [esp+0x34] */
        f.sub2 = pi[2];  /* [esp+0x20] */
        f.c5 = 0;   /* [esp+0x15] */
        team = f.sub2;   /* [esp+0x20] -> edi */
        f.c7 = 0;   /* [esp+0x17] */
    }
    f.param1 = (u32)param_1;   /* [esp+0x18] */

    /* ---- first loop over param_1's teams ---- */
    if ((s16)(*(u16 *)(f.param1 + 0x3e)) > 0) {
        i = 0;
        do {
            s32 ofs = (s32)i * 0x3b;
            club = *(u32 *)(*(u32 *)(f.param1 + 0xb1) + (u32)ofs);
            esi = cm_fn_00540a50(club, (u32)&f.outv, 1);
            if (esi == 0 || *(u32 *)&f.outv == 0 || *(u32 *)(esi + 0x57) == 0)
                goto next1;
            pi_ptr = *(u32 *)(esi + 0x57);
            if (*(u32 *)pi_ptr == (u32)DAT_009cf628) {
                team = cm_fn_0068ab70(f.group0, esi, 0);
                if (team == 0) {
                    cm_fn_00944cff(0xa82844, 0, 0, (void *)f.buf3, (void *)f.buf2);
                    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x9870e8,
                                   (u32)cm_fn_0090d130(),
                                   (u32)f.buf3, (u32)f.buf2, 0x4c1);
                    cm_fn_005e8290((const char *)0x9870e0,
                                   (const char *)&DAT_00ae24d0, 0);
                    DAT_00b67a34 = 0;
                    goto next1;
                }
                a = *(u8 *)(*(u32 *)(f.param1 + 0xb1) + (u32)ofs + 0x37);
                b = *(u8 *)(team + 0x37);
                if (a == 3) {
                    if (b == 3) goto next1;
                    if (b == 0) f.c6++;
                    *(u8 *)(team + 0x37) = 0xfb;
                    cm_fn_0048ece0(f.group0, *(u32 *)(f.param1 + 4), esi,
                                   *(u32 *)(*(u32 *)(f.param1 + 0xb1) + (u32)ofs), 1);
                    f.c7++;
                } else {
                    if (b == 3) goto next1;
                    if (b == 0) f.c6++;
                    *(u8 *)(team + 0x37) = 0xfe;
                }
            } else {
                u32 divv;
                if (pi_ptr == 0 || *(u32 *)(esi + 0x60) == 0 ||
                    *(u32 *)pi_ptr != (u32)DAT_009cf7b8 ||
                    STATUS(f.param1, i) != 3)
                    goto next1;
                divv = *(u32 *)(*(u32 *)(esi + 0x60));
                if (divv == (u32)DAT_009cf62c)      team = cm_fn_0068ab70(f.group1, esi, 0);
                else if (divv == (u32)DAT_009cf630) team = cm_fn_0068ab70(f.sub0, esi, 0);
                else if (divv == (u32)DAT_009cf634) team = cm_fn_0068ab70(f.sub1, esi, 0);
                else if (divv == (u32)DAT_009cf638) team = cm_fn_0068ab70(f.sub2, esi, 0);
                if (team == 0) {
                    u32 msg;
                    cm_fn_00944cff(0xa82844, 0, 0, (void *)f.buf0, (void *)f.buf1);
                    msg = (u32)cm_fn_0090d130();
                    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x9870e8,
                                   msg, (u32)f.buf0, (u32)f.buf1, 0x4fc);
                    cm_fn_005e8290((const char *)0x9870e0,
                                   (const char *)&DAT_00ae24d0, 0);
                    DAT_00b67a34 = 0;
                    goto next1;
                }
                b = *(u8 *)(team + 0x37);
                if (b == 3) goto next1;
                if (b == 0) {
                    divv = *(volatile u32 *)(*(volatile u32 *)(esi + 0x60));
                    if (divv == (u32)DAT_009cf62c) f.c4++;
                    else if (divv == (u32)DAT_009cf630) f.c2++;
                    else if (divv == (u32)DAT_009cf634) f.c3++;
                    else if (divv == (u32)DAT_009cf638) f.c5++;
                }
                *(u8 *)(team + 0x37) = 0xfe;
            }
        next1:
            i++;
        } while (i < (s16)(*(u16 *)(f.param1 + 0x3e)));
    }

    /* ---- second loop over group0's teams ---- */
    f.loop2 = 0;
    if ((s16)(*(u16 *)(f.group0 + 0x3e)) > 0) {
        do {
            s16 i2 = (s16)f.loop2;
            s32 ofs = (s32)i2 * 0x3b;
            u32 divv;
            club = *(u32 *)(*(u32 *)(f.group0 + 0xb1) + (u32)ofs);
            esi = cm_fn_00540a50(club, (u32)&f.outv, 1);
            if (esi == 0 || *(u32 *)&f.outv == 0 ||
                *(u32 *)(esi + 0x57) == 0 || *(u32 *)(esi + 0x60) == 0 ||
                *(u32 *)(*(u32 *)(esi + 0x57)) != (u32)DAT_009cf7b8)
                goto next2;
            divv = *(u32 *)(*(u32 *)(esi + 0x60));
            if (divv == (u32)DAT_009cf62c)      team = cm_fn_0068ab70(f.group1, esi, 0);
            else if (divv == (u32)DAT_009cf630) team = cm_fn_0068ab70(f.sub0, esi, 0);
            else if (divv == (u32)DAT_009cf634) team = cm_fn_0068ab70(f.sub1, esi, 0);
            else if (divv == (u32)DAT_009cf638) team = cm_fn_0068ab70(f.sub2, esi, 0);
            if (team == 0) {
                cm_fn_00944cff(0xa82844, 0, 0, (void *)f.buf1, (void *)f.buf0);
                cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x9870e8,
                               (u32)cm_fn_0090d130(),
                               (u32)f.buf1, (u32)f.buf0, 0x52e);
                cm_fn_005e8290((const char *)0x9870e0,
                               (const char *)&DAT_00ae24d0, 0);
                DAT_00b67a34 = team;
                goto next2;
            }
            a = STATUS(f.group0, i2);
            b = *(u8 *)(team + 0x37);
            if (a == 3) {
                if (b == 3) goto next2;
                if (b == 0) {
                    divv = *(volatile u32 *)(*(volatile u32 *)(esi + 0x60));
                    if (divv == (u32)DAT_009cf62c) f.c4++;
                    else if (divv == (u32)DAT_009cf630) f.c2++;
                    else if (divv == (u32)DAT_009cf634) f.c3++;
                    else if (divv == (u32)DAT_009cf638) f.c5++;
                }
                *(u8 *)(team + 0x37) = 3;
                cm_fn_0048ece0(f.group1, *(u32 *)(f.param1 + 4), esi,
                               *(u32 *)(*(u32 *)(f.group0 + 0xb1) + (u32)ofs), 1);
            } else {
                if (b == 3) goto next2;
                if (b == 0) {
                    divv = *(volatile u32 *)(*(volatile u32 *)(esi + 0x60));
                    if (divv == (u32)DAT_009cf62c) f.c4++;
                    else if (divv == (u32)DAT_009cf630) f.c2++;
                    else if (divv == (u32)DAT_009cf634) f.c3++;
                    else if (divv == (u32)DAT_009cf638) f.c5++;
                }
                *(u8 *)(team + 0x37) = 0xfe;
            }
        next2:
            f.loop2 = f.loop2 + 1;
        } while ((s16)f.loop2 < (s16)(*(u16 *)(f.group0 + 0x3e)));
    }

    /* ---- cleanup over group0 using c6 / c7 ---- */
    g = f.group0;
    if ((s16)(*(u16 *)(g + 0x3e)) > 0) {
        i = 0;
        do {
            if (f.c6 == 0) {
                if (f.c7 == 0) break;
            } else if (STATUS(g, i) == 0xff) {
                STATUS(g, i) = 0;
                f.c6--;
                goto cl1_next;
            } else if (f.c7 == 0) {
                goto cl1_next;
            }
            if (STATUS(g, i) == 3) {
                STATUS(g, i) = 0xfe;
                f.c7--;
            }
        cl1_next:
            i++;
        } while (i < (s16)(*(u16 *)(g + 0x3e)));
    }

    /* ---- cleanup over group1 using c4 ---- */
    g = f.group1;
    if ((s16)(*(u16 *)(g + 0x3e)) > 0) {
        i = 0;
        do {
            if (f.c4 == 0) break;
            if (STATUS(g, i) == 0xff) { STATUS(g, i) = 0; f.c4--; }
            i++;
        } while (i < (s16)(*(u16 *)(g + 0x3e)));
    }

    /* ---- cleanup over sub0 using c2 ---- */
    g = f.sub0;
    if ((s16)(*(u16 *)(g + 0x3e)) > 0) {
        i = 0;
        do {
            if (f.c2 == 0) break;
            if (STATUS(g, i) == 0xff) { STATUS(g, i) = 0; f.c2--; }
            i++;
        } while (i < (s16)(*(u16 *)(g + 0x3e)));
    }

    /* ---- cleanup over sub1 using c3 ---- */
    g = f.sub1;
    if ((s16)(*(u16 *)(g + 0x3e)) > 0) {
        i = 0;
        do {
            if (f.c3 == 0) break;
            if (STATUS(g, i) == 0xff) { STATUS(g, i) = 0; f.c3--; }
            i++;
        } while (i < (s16)(*(u16 *)(g + 0x3e)));
    }

    /* ---- cleanup over sub2 using c5 ---- */
    g = f.sub2;
    if ((s16)(*(u16 *)(g + 0x3e)) > 0) {
        i = 0;
        do {
            if (f.c5 == 0) break;
            if (STATUS(g, i) == 0xff) { STATUS(g, i) = 0; f.c5--; }
            i++;
        } while (i < (s16)(*(u16 *)(g + 0x3e)));
    }

    /* ---- final pass over group0: 0xfb -> 3 ---- */
    g = f.group0;
    if ((s16)(*(u16 *)(g + 0x3e)) > 0) {
        i = 0;
        do {
            if (STATUS(g, i) == 0xfb) STATUS(g, i) = 3;
            i++;
        } while (i < (s16)(*(u16 *)(g + 0x3e)));
    }
}
