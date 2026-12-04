/* Preferred-image VA 0x007280e0, image base 0x00400000, CM0102 3.9.68.
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   The receiver and six stack words for 00685f60 follow the three paths
   joining at VA 0x007283d3. The pushes before 0090d130 belong to the
   format call, as shown by the shared cleanup at VA 0x0072822d.
   The buffer pushed before 0054a3f0 belongs to the formatter at
   VA 0x0072857f, with cleanup at VA 0x0072858f. The two 0055f990 sites
   use a receiver and eighteen stack words at VAs 0x00728a5e and 0x00728bc5. */
#include "cmre.h"
typedef u8  u8a  __attribute__((aligned(1)));
typedef u16 u16a __attribute__((aligned(1), may_alias));
typedef u32 u32a __attribute__((aligned(1), may_alias));
#define DAT_009cf590 CM_GLOBAL(volatile u32, 0x009cf590)
#define DAT_00ae2c90 CM_GLOBAL(volatile u32, 0x00ae2c90)
#define DAT_00ae2c94 CM_GLOBAL(volatile u32, 0x00ae2c94)
#define DAT_00ae3184 CM_GLOBAL(volatile u16, 0x00ae3184)
#define DAT_00aebdd4 CM_GLOBAL(volatile u16, 0x00aebdd4)
#define DAT_00aebdec CM_GLOBAL(volatile u16, 0x00aebdec)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)
#define DAT_00b67a50 CM_GLOBAL(volatile u32, 0x00b67a50)

extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern u32 CM_CDECL cm_fn_004b01d0(s32 value);
extern char * cm_fn_004b4850(char *param_1,int param_2,short param_3,char param_4);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *self, u32 first, u32 second);
extern int CM_FASTCALL cm_fn_0054a3f0(short *self);
extern u32 CM_THISCALL cm_fn_0054ba20(short *param_1,int param_2,short param_3,char param_4);
extern u32 CM_CDECL cm_fn_0054d550(u32 first, u32 second);
extern u32 CM_THISCALL cm_fn_0055f990(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 cm_fn_005ed070(u32 p1,u32 p2,u32 p3,u32 p4,u32 p5, volatile u32 p6,u32 p7,u32 p8,u32 p9,u32 p10,...);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 cm_fn_0066f4d0(void);
extern char * CM_CDECL cm_fn_0066f4e0(u32 dst, u32 format, ...);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_00682300(void *self);
extern void CM_THISCALL cm_fn_00682380(u32 self, u32 dst, u32 src);
extern u32 CM_THISCALL cm_fn_006826d0(void *self, u32 arg);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern void CM_THISCALL cm_fn_00685f60(void *self, u32 buffer, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
extern void CM_THISCALL cm_fn_00687970(u8 *self, u8 *buffer);
extern u32 CM_CDECL cm_fn_00728e90(volatile u32 match_arg, u32 index, u32 output);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,char *param_3,int param_4);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_CDECL cm_fn_0090c310(s32 index, u32 mode);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

#define M8(a)  CM_GLOBAL(volatile u8a, (u32)(a))
#define M16(a) CM_GLOBAL(volatile u16a, (u32)(a))
#define M32(a) CM_GLOBAL(volatile u32a, (u32)(a))
#define R8(o)  M8(P(o))
#define R16(o) M16(P(o))
#define R32(o) M32(P(o))
#define W8(o,v)  (R8(o)  = (u8)(v))
#define W16(o,v) (R16(o) = (u16)(v))
#define W32(o,v) (R32(o) = (u32)(v))
#define P(o) ((u32)(st+(o)))
#define TEXT 0x00de1f64u
#define UI 0x00b74450u
#define TABLE() M32(0x00b74c4cu + (u32)(s32)(s16)M16(0x00b77c7a) * 0x300u)

void CM_CDECL cm_fn_007280e0(volatile u32 a0, u32 a1, u32 a2, u32 a3)
{
    u32 ebx, esi, edi, ebp, eax, edx, ecx;
    u16 ax, dx, cx;
    u8 al, dl, cl;
    u32 t32, divres, r54, r66;
    int i;
    u8 st[0x1370];
    volatile struct { u32 prev, handler, state; } frame;

    frame.state = 0xffffffff;
    frame.prev = CM_FS(u32, 0);
    frame.handler = 0x0095d606;
    CM_FS(u32, 0) = (u32)&frame;

    W8(0x1c,4); W8(0x1d,2); W8(0x1e,0x10); W8(0x1f,0);
    W8(0x20,4); W8(0x21,4); W8(0x22,4); W8(0x23,4);
    W8(0x24,4); W8(0x25,4); W8(0x26,4);
    cm_fn_00682200((void *)P(0x90));

    ebx = a0;
    esi = 0;
    frame.state = 0;
    if (ebx == 0) goto L72815a;

    /* a0 != 0 */
    cm_fn_00682380(P(0x90), P(0x1d0), ebx);
    cm_fn_00682300((void *)P(0x1d0));
    ebp = cm_fn_007ff010(0x00b74450, 0);
    edi = cm_fn_007ff010(0x00b74450, 0xe);
    W32(0x14, edi);
    if (edi == 0) goto L_no_players;

    goto L72823b;

L72815a: /* a0 == 0 */
    cm_fn_00944cff(0x00a161d4, 0, 0, (void *)P(0x2d0), (void *)P(0x1d0));
    {
        char *r = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)r, P(0x2d0), P(0x1d0), 0x2192);
    }
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    DAT_00b67a34 = 0;
    goto L728e5e;

L_no_players: /* edi == 0 at 0x7281d4 */
    cm_fn_00944cff(0x00a161d4, 0, 0, (void *)P(0x1d0), (void *)P(0x2d0));
    {
        char *r = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)r, P(0x1d0), P(0x2d0), 0x21a4);
    }
    cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
    DAT_00b67a34 = 0;
    goto L728e5e;

L72823b: /* valid pointers - 0x72823b */
    {
        u32 p57 = M32(0x57 + ebp);
        if (p57 == 0) goto L728402;
        if (M16(0x8ed0 + p57) == 0) goto L728402;
        edx = M32(4 + edi);
        eax = M32(8 + edi);
        W32(0x18, edx);
        if ((s32)edx > (s32)eax) goto L728402;
        W32(0x10, edx * 0x69);
    }
L728278:
    {
        ecx = (u32)DAT_00b67a50;
        esi = R32(0x10);
        eax = M32(0x19 + ecx) + esi;
        ecx = M32(4 + eax);
        esi = eax + 4;
        if (M32(edi) != ecx) goto L7283e7;
        al = M8(0x43 + esi);
        if (al == 0xfd) goto L7283e7;
        if (al == 0xff) {
            u32 src = esi, dst = 0x40;
            u32 home = M32(0x10 + ebp);
            for (i = 0; i < 0x13; i++) W32(dst+4*i, M32(src+4*i));
            W16(dst+0x4c, M16(src+0x4c));
            W8(dst+0x4e, M8(src+0x4e));
            if (R32(0x4c) == home) {
                u32 p5f = M32(0x5f + ebp);
                W8(0x83, M8(0x11f + p5f));
                W8(0x84, M8(0x744 + p5f));
                t32 = R32(0xce);
                W8(0x8b, 0xff); W8(0x8c, 0xff);
                W8(0x89, M8(0x120 + p5f));
                al = M8(0x745 + p5f);
                edx = R32(0x141);
                W8(0x8a, al);
                W8(0x86, 0); W8(0x85, 0);
            } else {
                t32 = R32(0xce); edx = R32(0x141);
                W8(0x83,0); W8(0x84,0); W8(0x8b,0xff); W8(0x8c,0xff);
                W8(0x89,0xff); W8(0x8a,0xff); W8(0x86,0); W8(0x85,0);
            }
            eax = P(0x40);
        } else {
            u32 src = esi, dst = 0x180;
            for (i = 0; i < 0x13; i++) W32(dst+4*i, M32(src+4*i));
            W16(dst+0x4c, M16(src+0x4c));
            W8(dst+0x4e, M8(src+0x4e));
            cm_fn_00728e90(ebp, edx, P(0x180));
            t32 = R32(0xce); edx = R32(0x141);
            eax = P(0x180);
        }
        cm_fn_00685f60((void *)P(0x90), eax, edx, t32, 1, 0, 0);
        edi = R32(0x14);
        edx = R32(0x18);
    }
L7283e7:
    ecx = R32(0x10);
    eax = M32(8 + edi);
    edx++;
    ecx += 0x69;
    W32(0x18, edx);
    W32(0x10, ecx);
    if ((s32)edx <= (s32)eax) goto L728278;

L728402: /* 0x728402 */
    esi = 0;
    cm_fn_006827d0((int)P(0x90), 0);
    cm_fn_007ff010(0x00b74450, 0x27);
    W32(0x28, cm_fn_007ff010(0x00b74450, 0x28));
    eax = cm_fn_007ff010(0x00b74450, 0x29);
    ax = M16(0xb6 + ebx);
    if (ax == 0xffff) goto L7285c4;
    dx = M16(0xb8 + ebx);
    dx += M16(0x40 + ebx);
    eax = (eax & 0xffff0000) | ax;
    {
        unsigned long long q = cm_fn_00549ef0((void *)P(0x30), eax, dx);
        (void)q;
    }
    eax = (u32)DAT_00ae2c90;
    ecx = DAT_00ae2c94;
    dx = R16(0x32);
    W32(0x38, eax);
    W32(0x3c, ecx);
    cx = R16(0x3a);
    M8(&frame.state) = 1;
    if (cx < dx) goto L7284a4;
    if (cx > dx) goto L7285bc;
    edx = 0;
    if ((s16)eax < (s16)R16(0x30)) edx = 1;
    if (edx == esi) goto L7285bc;

L7284a4:
    ax = M16(0x3a + ebx);
    if (ax != 0) {
        eax = cm_fn_004b01d0((s32)(s16)ax);
        if (eax == 0xffffffff) eax = (u32)(s32)(s16)M16(0x3a + ebx);
        cm_fn_004b4850((char *)0x00de1f64, 0x7d0, (short)eax, 0);
        cx = DAT_00aebdec;
        esi = a1;
        cm_fn_00803fd0((void *)0x00b74450, 0x6e, esi, 0x30c, esi+0x23,
                       2, 0, 0xc, 3, cx, 0x00de1f64, 1);
        esi += 0x28;
    } else {
        esi = a1;
    }
    ecx = cm_fn_005e5cd0(3);
    edi = a3;
    divres = (u32)((s32)(edi - esi - 0x10) / (s32)ecx);
    W8(0x10, (u8)divres);
    cm_fn_0054ba20((short *)P(0x30), (int)P(0x3d0), 0x7d0, (char)0xff);
    r54 = (u32)cm_fn_0054a3f0((short *)P(0x30));
    r66 = cm_fn_0066f4d0();
    edx = cm_fn_0054d550(r66, r54);
    cm_fn_0066f4e0(TEXT, 0x99c2e8, (s32)(s8)edx, P(0x3d0));
    dx = DAT_00ae3184;
    eax = R32(0x10) & 0xff;
    cm_fn_005ed070(0x6e, esi, 0x30c, edi, 2, 0, eax, 3, dx, TEXT, 0);
    goto L728e5e;

L7285bc:
    M8(&frame.state) = 0;
L7285c4:
    ax = M16(0x3a + ebx);
    W8(0x3d0, 0);
    if (ax != 0) {
        cm_fn_004b4850((char *)P(0xba0), 0x7d0, (short)(s16)ax, 0);
    } else {
        cm_fn_0066f4e0(P(0xba0), 0xa17b74);
    }
    cx = DAT_00aebdec;
    esi = a1;
    cm_fn_00803fd0((void *)0x00b74450, 0x6e, esi, 0x30c, esi+0x23,
                   2, 0, 0xc, 3, cx, P(0xba0), 1);
    esi += 0x28;
    ax = M16(0x3e + ebx);
    if ((s16)ax > 8) goto L7286cc;
    if ((s16)M16(0x3c + ebx) <= 0) goto L7286cc;
    ecx = M32(4 + ebx);
    edx = M32(ecx);
    if (edx == (u32)DAT_009cf590) goto L7286cc;
    cl = M8(0xbe + ebx);
    al = (u8)(ax + 1);
    W8(0x10, al);
    if (cl == 0) {
        if ((M8(0xd9 + ebx) & 1) != 0) { al++; W8(0x10, al); }
    } else { al++; W8(0x10, al); }
    if (M8(0xbf + ebx) != 0) { al++; W8(0x10, al); }
    if (M8(0xc0 + ebx) != 0) { al++; W8(0x10, al); }
    if (M8(0xc1 + ebx) != 0) { al++; W8(0x10, al); }
    ecx = cm_fn_005e5cd0(3);
    edi = ecx * (R32(0x10) & 0xff) + 0x10;
    goto L7286eb;

L7286cc:
    edi = a2 - esi;
    ecx = cm_fn_005e5cd0(3);
    divres = (u32)((s32)(edi - 0x10) / (s32)ecx);
    W8(0x10, (u8)divres);

L7286eb:
    {
        u32 v = R32(0x10);
        u32 self = TABLE();
        esi = cm_fn_0055fba0(self, 0x6e, esi, 0x30c, edi + esi, 0xb,
                             P(0x1c), v, 0, 2, 0, 0xffffffff);
    }
    {
        const u32 formats[] = {0x990b3c, 0x990b1c, 0, 0x990af4, 0x990af0, 0x990aec, 0x990ae8};
        for (i = 0; i < 7; i++) {
            u32 fmt = formats[i];
            if (i == 2) {
                ax = M16(0xab + ebx);
                fmt = (ax & 0x20) ? 0x990b18 : (ax & 1) ? 0x99c24c : 0x990b14;
            }
            if (i == 1 || i == 3)
                cm_fn_0066f4e0(TEXT, fmt, 0xad9c64u);
            else
                cm_fn_0066f4e0(TEXT, fmt);
            dx = M16(0x00ae3184);
            ax = M16(0x00ae317e);
            cm_fn_00804100(UI, esi, 4 + i, 0, 0x30, ax, 0xc, 1, dx, TEXT);
        }
    }
    edx = R32(0x28);
    ebp = 1;
    M32(0xad + ebx) = edx;
    cm_fn_006827d0((int)ebx, 0);

    /* 0x728949 team loop */
    ecx = R32(0xce);
    edi = 0;
    W32(0x18, edi);
    if ((s16)ecx > 0) goto L72896b;
    goto L728de1;

L728967:
    edi = R32(0x18);
L72896b:
    dl = R8(0x14e);
    {
        u16 col;
        if (dl == 0) {
            if ((R8(0x169) & 1) != 0 && edi == 1) {
                col = DAT_00aebdec;
                goto L728a0b;
            }
        } else {
            if ((s8)dl > 0 && edi == (u32)(s32)(s8)dl) { col = DAT_00aebdec; goto L728a0b; }
        }
        cl = R8(0x14f);
        if ((s8)cl > 0 && edi == (u32)((s32)(s8)cl+(s32)(s8)dl)) {
            col = DAT_00aebdd4; goto L728a0b;
        }
        dl = R8(0x150);
        cl = R8(0x151);
        if ((s8)dl > 0) {
            s32 e = (s32)(s16)ecx - (s32)(s8)cl - (s32)(s8)R8(0x150);
            if (edi == (u32)e) { col = DAT_00aebdd4; goto L728a0b; }
            cl = R8(0x151);
        }
        if ((s8)cl > 0 && edi == (u32)((s32)(s16)ecx - (s32)(s8)cl)) {
            col = DAT_00aebdec; goto L728a0b;
        }
        goto L728a64;
L728a0b:
        W16(0x14, col);
        {
            u32 color_slot = R32(0x14);
            u32 mask = ((s32)(s16)ecx <= (s32)R8(0x10)) ? 0 : 0x16;
            u32 colv = 0x30a - mask;
            cm_fn_0055f990(TABLE(), 1, 0x70, 0, colv, 0, 0, ebp, 0x6400,
                           color_slot, 0, 0, 0, 0, 0, 0, 0, 0, esi);
            ebp++;
        }
    }
L728a64:
    {
        u32 club, slot, name, color;
        u32 source;
        s8 current, previous;
        ebx = cm_fn_006826d0((void *)P(0x90), edi);
        source = a0;
        W32(0x2c, 0);
        ax = M16(0x3e + source);
        club = M32(ebx);
        if ((s16)ax > 0) {
            do {
                u32 index = R32(0x2c);
                u32 p2 = cm_fn_006826d0((void *)a0, index);
                u32 cmp = M32(p2);
                W32(0x38, p2);
                if (club == cmp) break;
                source = a0;
                slot = R32(0x2c) + 1;
                ax = M16(0x3e + source);
                W32(0x2c, slot);
            } while ((s32)slot < (s16)ax);
        }
        if (M16(0x3c + a0) != 0) {
            name = cm_fn_0090c310((s32)(s8)M8(ebx + 4) + 1, 3);
            dx = M16(0x00ae3184);
            ax = M16(0x00aebe04);
            cm_fn_008040a0(UI, esi, 0, ebp, 0x30, ax, 0xc, 1, dx, name, 7, ebx);
        } else {
            name = cm_fn_0090c310((s32)(s8)M8(ebx + 4) + 1, 3);
            dx = M16(0x00ae3184);
            ax = M16(0x00aebe04);
            cm_fn_00804100(UI, esi, 0, ebp, 0x30, ax, 0xc, 1, dx, name);
        }
        eax = R32(0x38);
        M8(TEXT) = 0;
        current = (s8)M8(ebx + 4);
        previous = (s8)M8(eax + 4);
        if (current != previous) {
            dx = M16(current < previous ? 0x00aebdec : 0x00ae31a8);
            ax = M16(0x00aebdcc);
            cm_fn_0055f990(TABLE(), current < previous ? 0x20001 : 0x40001,
                           0, 0, 0, 0, 1, ebp, 1, ax, 0, 0xc, 0, dx, 0, 0, 0, 0, esi);
        }
        eax = cm_fn_00600a50(club, 0, 1, 0, 0);
        color = M16(eax ? 0x00aebdec : 0x00ae3184);
        cm_fn_008040a0(UI, esi, 2, ebp, 1, 0, 1, 3, color, club + 0x38, 0x7d5, club);
        slot = ebx + 14 * R32(0x28);
        for (i = 0; i < 7; i++) {
            s32 value = i < 4 ? (s8)M8(slot + 0x11 + i) : (s16)M16(slot + 0x15 + 2 * (i - 4));
            cm_fn_00944c9f(TEXT, 0x0098806c, value);
            dx = M16(0x00ae3184);
            if (i == 6) {
                cx = M16(0x00ae3192);
                cm_fn_00804100(UI, esi, 0xa, ebp, 0x30, cx, 0xc, 1, dx, TEXT);
            } else {
                cm_fn_00804100(UI, esi, 4 + i, ebp, 1, 0, 0xc, 2, dx, TEXT);
            }
        }
        ecx = R32(0xce);
        ebp++;
        edi = R32(0x18) + 1;
        W32(0x18, edi);
        if ((s32)edi < (s32)(s16)(u16)ecx) goto L728967;
    }
L728de1:
    eax = cm_fn_007ff010(0x00b74450, 0x25);
    {
        u32 self = TABLE();
        if ((s16)esi != -1) {
            u32 o = (u32)(s32)(s16)esi;
            u32 obj = self + o * 3057u + 4;
            cm_fn_00403320(obj, eax);
        }
        cm_fn_007ff270(0x00b74450, 0x26, (char *)(u32)(s16)esi, 0);
    }
    eax = R32(0x141);
    if (eax != 0) cm_fn_00687970((u8 *)P(0x90), (u8 *)eax);
    eax = R32(0x14a);
    if (eax != 0) cm_fn_009452ca(eax);

L728e5e: /* epilogue */
    frame.state = 0xffffffff;
    cm_fn_00682300((void *)P(0x90));
    CM_FS(u32, 0) = frame.prev;
}
