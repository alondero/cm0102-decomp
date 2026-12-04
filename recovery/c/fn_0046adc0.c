#include "cmre.h"

/* Original 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86 */

extern u32 CM_THISCALL cm_fn_00403320(u32 self, u32 arg);
extern int CM_THISCALL cm_fn_00443380(int param_1,int *param_2);
extern u32 CM_THISCALL cm_fn_00443520(u32 self,volatile u32 search);
/* The caller supplies ECX and one stack word at VAs 0046afda–0046afe1
   and 0046b1b3–0046b1ba. Whether the receiver is consumed is unresolved. */
extern u32 CM_THISCALL cm_fn_00443770(u32 self, u32 input_arg);
extern u32 CM_THISCALL cm_fn_00443a20(u32 self, u32 input_arg);
extern u32 CM_THISCALL cm_fn_004ae590(u32 self, u32 arg);
extern void CM_THISCALL cm_fn_004ae630(u32 self);
extern unsigned long long CM_THISCALL cm_fn_004ae660(void *self,u32 arg1);
extern u32 CM_THISCALL cm_fn_004afa40(volatile u32 *self);
extern u32 CM_CDECL cm_fn_004b0700(u32 v);
extern u32 CM_CDECL cm_fn_004c0140(u32 first, u32 second, u32 output);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_CDECL cm_fn_0053b900(u32 *input);
extern u32 CM_CDECL cm_fn_005409b0(u32 *input);
/* The call sequences ending at VAs 0046af76, 0046b064, 0046b136 and
   0046b27a leave explicit values in EAX, EDX and ECX and pass 18 stack words. */
extern u32 __attribute__((stdcall, regparm(3))) cm_fn_0055f990(
    u32 eax, u32 edx, u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4,
    u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12,
    u32 a13, u32 a14, u32 a15, u32 a16, u32 a17);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 CM_CDECL cm_fn_00669630(u32 input_year, u32 record, u32 destination, u32 size);
extern char * cm_fn_0066f4e0(int param_1, ...);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d2e0(u32 self);
extern u32 CM_THISCALL cm_fn_007ff010(int param_1,int param_2);
extern void CM_THISCALL cm_fn_007ff270(int param_1,int param_2,char *param_3,int param_4);
extern u32 CM_THISCALL cm_fn_00803fd0(void *self_obj, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_THISCALL cm_fn_00804030(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11, u32 arg12);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1, u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 * cm_fn_0090c310(u32 param_1,char param_2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

typedef u32 (CM_THISCALL *cm_vtfn6)(u32,u32,u32,u32,u32,u32,u32);

static u32 cm_strlen_c(const volatile u8 *s) { u32 n=0; while (s[n]) n++; return n; }
static void cm_copy_count(u8 *dst, const u8 *src, u32 n)
{
    u32 q = n>>2, r = n&3, i;
    for (i=0;i<q;i++) *(volatile u32 *)(dst+4*i) = *(const volatile u32 *)(src+4*i);
    for (i=0;i<r;i++) ((volatile u8 *)dst)[4*q+i] = ((const volatile u8 *)src)[4*q+i];
}

static void cm_cpy_c(u8 *dst, const u8 *src)
{
    cm_copy_count(dst, src, cm_strlen_c(src)+1);
}

#define R32(a) CM_GLOBAL(volatile u32, (a))
#define R16(a) CM_GLOBAL(volatile u16, (a))
#define R8(a) CM_GLOBAL(volatile u8, (a))
#define P8(o)  R8(F + (o))
#define P16(o) R16(F + (o))
#define P32(o) R32(F + (o))
#define REC(i) (R32(0xae23d0) + (u32)(i)*107u)
#define INDEX() ((u32)(s32)(s16)R16(0xb77c7a))
#define SELF() R32(0xb74c4cu + INDEX()*768u)
#define LOW16(v,w) (((v) & 0xffff0000u) | (u16)(w))
#define DR(a,b,c,d,e,f,g,h,i) cm_fn_00804100(0xb74450u,(a),(b),(c),(d),(e),(f),(g),(h),(i))

/* VAs 0046aea5 and 0046b35a read the two incoming stack words.
   VA 0046b34e rewrites the first word; the return at VA 0046c02c leaves cleanup to the caller. */
void CM_CDECL cm_fn_0046adc0(volatile u32 a1, volatile u32 a2)
{
    u8 F[0x828] __attribute__((aligned(4)));
    volatile struct { u32 prev; u32 handler; u32 state; } seh;
    u32 ebx=0, esi=0, edi=0, ebp=0, eax=0, ecx=0, edx=0;
    u32 self, t, ret66, index;

    seh.state = 0xffffffffu;
    seh.handler = 0x955bfbu;
    seh.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&seh;

    P8(0x3c)=4; P8(0x3d)=2; P8(0x3e)=9; P8(0x3f)=3; P8(0x40)=3;
    P8(0x41)=3; P8(0x42)=3; P8(0x43)=3; P8(0x44)=3; P8(0x45)=3;
    P8(0x36)=1; P8(0x37)=8; P8(0x38)=4; P8(0x39)=3; P8(0x3a)=8;

    {
        u32 r0,r1,r2,r3,r4,r5;
        r0 = cm_fn_007ff010(0xb74450, 0);
        P32(0x20)=r0;
        r1 = cm_fn_007ff010(0xb74450, 0x19); esi=r1; P32(0x28)=r1;
        r2 = cm_fn_007ff010(0xb74450, 0x1a); edi=r2; P32(0x18)=edi;
        r3 = cm_fn_007ff010(0xb74450, 0x1b); P32(0x1c)=r3;
        r4 = cm_fn_007ff010(0xb74450, 0x1c); P32(0x14)=r4;
        r5 = cm_fn_007ff010(0xb74450, 0x1d); ebx=r5;
        P32(0x30)=ebx;
    }

    ret66 = (u32)cm_fn_0066f4e0((int)0xde1f64, (char *)0x988004);
    eax = LOW16(ret66, R16(0xae3184));
    ebp = a1;
    ecx = R16(0xae317e);

    t = cm_fn_00804030(0xb74450, 0x6e, ebp, 0xeb, (u32)(ebp+0x14),
                        0x30, ecx, 0xc, 1, eax,
                       0xde1f64, 0, 0);

    eax = LOW16(t, R16(0xae31aa));
    self = SELF();
    t = cm_fn_0055fba0(self, 0,0,0,0,0,0,0,0, 0x130, eax, t);
    P32(0x24) = t;

    ret66 = (u32)cm_fn_0066f4e0((int)0xde1f64, (char *)0x990b90);
    t = P32(0x24);
    eax = LOW16(ret66, R16(0xaebdea));
    ecx = R16(0xaebdec);
    edx = LOW16(t, R16(0xae31aa));
    index = INDEX()*768u;
    self = R32(0xb74c4cu + index);
    cm_fn_0055f990(index, edx, self,
                   2,0,0,0,0,0,0,0x10,edx,ecx,1,1,eax,0xde1f64,0,3,(u32)-1,t);

    if (ebx == (u32)-1) {
        cm_cpy_c(F+0x58, (u8 *)0xde1f64);
        esi = P32(0x28); edi = P32(0x18);
    }
    if (esi == 0) {
        ecx = P32(0x20);
        esi = (u32)cm_fn_00443380((int)R32(0xad9da8), (int *)ecx);
        P32(0x28) = esi;
        cm_fn_007ff270(0xb74450, 0x19, (char *)esi, 0);
    }
    if (edi == 0) {
        esi = cm_fn_00443770(R32(0xad9da8), esi);
        P32(0x18) = esi;
        cm_fn_007ff270(0xb74450, 0x1a, (char *)esi, 0);
        if (esi == 0) goto b17e;
        edi = esi;
    }

    ret66 = (u32)cm_fn_0066f4e0((int)0xde1f64, (char *)0x990b7c);
    t = P32(0x24);
    eax = LOW16(ret66, R16(0xaebdea));
    ecx = R16(0xaebdec);
    edx = LOW16(t, R16(0xae31aa));
    index = INDEX()*768u;
    self = R32(0xb74c4cu + index);
    cm_fn_0055f990(index, edx, self,
                   2,0,0,0,0,0,0,0x10,edx,ecx,1,1,eax,0xde1f64,0,3,(u32)-2,t);

    if (ebx == (u32)-2) { cm_cpy_c(F+0x58, (u8 *)0xde1f64); edi = P32(0x18); }
    R32(edi+0xa) = R32(edi+2);
    {
        u32 it = cm_fn_0068d1b0(edi);
        while (it != 0) {
            u32 idx = R32(it), rec = REC(idx);
            u32 len = cm_strlen_c((u8 *)(rec+0x38))+1;
            u32 c24, v, word;
            cm_copy_count((u8 *)0xde1f64, (u8 *)(rec+0x38), len & ~3u);
            word = LOW16(len, R16(0xaebdea));
            cm_copy_count((u8 *)0xde1f64+(len & ~3u), (u8 *)(rec+0x38+(len & ~3u)), len & 3u);
            c24 = P32(0x24); v = R32(rec);
            eax = LOW16(v, R16(0xaebdec));
            ecx = LOW16(c24, R16(0xae31aa));
            index = INDEX();
            self = R32(0xb74c4cu + index*768u);
            cm_fn_0055f990(index, index*768u, self,
                           2,0,0,0,0,0,0,0x10,ecx,eax,1,1,word,0xde1f64,0,3,v,c24);
            if (ebx == R32(rec)) cm_cpy_c(F+0x58, (u8 *)0xde1f64);
            edi = P32(0x18);
            it = cm_fn_0068d1b0(edi);
            if (it == 0) ebp = a1;
        }
    }

b17e:
    esi = P32(0x1c);
    if (esi == 0) {
        ecx = P32(0x20);
        esi = cm_fn_00443520(R32(0xad9da8), ecx);
        P32(0x1c) = esi;
        cm_fn_007ff270(0xb74450, 0x1b, (char *)esi, 0);
    }
    ecx = P32(0x14);
    if (ecx == 0) {
        esi = cm_fn_00443a20(R32(0xad9da8), esi);
        P32(0x14) = esi;
        cm_fn_007ff270(0xb74450, 0x1c, (char *)esi, 0);
        if (esi == 0) goto b2c2_end;
        ecx = esi;
    }
    R32(ecx+0xa) = R32(ecx+2);
    {
        u32 it = cm_fn_0068d1b0(ecx);
        while (it != 0) {
            u32 idx = R32(it), rec = REC(idx);
            u32 word = R16(0xaebdea);
            u32 c24, v;
            cm_cpy_c((u8 *)0xde1f64, (u8 *)(rec+0x38));
            c24 = P32(0x24); v = R32(rec);
            eax = LOW16(v, R16(0xaebdec));
            ecx = LOW16(c24, R16(0xae31aa));
            index = INDEX();
            self = R32(0xb74c4cu + index*768u);
            cm_fn_0055f990(index, index*768u, self,
                           2,0,0,0,0,0,0,0x10,ecx,eax,1,1,word,0xde1f64,0,3,v,c24);
            if (ebx == R32(rec)) cm_cpy_c(F+0x58, (u8 *)0xde1f64);
            ecx = P32(0x14);
            it = cm_fn_0068d1b0(ecx);
            if (it == 0) ebp = a1;
        }
    }

b2c2_end:
    ebp += 0x19;
    if ((s32)ebx > -1) {
        ecx = R32(0xadadfc);
        if (R32(ecx + ebx*4u) != 0) {
            ecx = LOW16(ecx, R16(0xaebdec));
            cm_fn_00804030(0xb74450, 0x6e, ebp, 0x30c, (u32)(ebp+0x23), 2,
                           0, 0xc, 3, ecx, (u32)(F+0x58), 0x7d0, REC(ebx));
            goto after_render;
        }
    }
    edi = 0;
    ecx = LOW16(ecx, R16(0xaebdec));
    cm_fn_00803fd0((void *)0xb74450, 0x6e, ebp, 0x30c, (u32)(ebp+0x23), 2,
                   edi, 0xc, 3, ecx, (u32)(F+0x58), 1);
after_render:
    edi = 0;
    ebp += 0x28;
    a1 = ebp;
    {
        u32 den = cm_fn_005e5cd0(2);
        esi = a2;
        P8(0x18) = (u8)((s32)(esi-ebp) / (s32)den);
    }

    if (ebx == (u32)-2) goto pathC;
    if ((s32)ebx <= -1) goto pathB;

    if (cm_fn_004b0700(ebx) != 0) goto pathC;
    eax = cm_fn_004b0700(ebx);
    if (eax != 0) goto pathB;
    {
        u32 den = P32(0x18);
        t = cm_fn_0055fba0(SELF(), 0x6e, ebp, 0x30c,
                           esi, 2, (u32)(F+0x36), den, 0, 1, 0, (u32)-1);
        ebp = t;
    }
    {
        u32 obj = P32(0x1c);
        edi = 0;
        if (obj != 0) {
            u32 it;
            R32(obj+0xa) = R32(obj+2);
            for (it = cm_fn_0068d1b0(obj); it != 0; it = cm_fn_0068d1b0(P32(0x1c))) {
                if (R32(it) == ebx) {
                    u32 adj = (ebx==R32(0x9cf76c)||ebx==R32(0x9cf770)||
                               ebx==R32(0x9cf774)||ebx==R32(0x9cf778)||
                               ebx==R32(0x9cf77c)||ebx==R32(0x9cf780)||
                               ebx==R32(0x9cf784)) ? 2 : 0;
                    u32 year = LOW16(it, R16(it+4) + adj);
                    u32 pid, vo, v6, vtbl, v9, v7;
                    t = cm_fn_00669630(year, P32(0x20), 0xde1f64, 0x7d0);
                    edx = R16(0xae3184);
                    eax = LOW16(t, R16(0xaebe04));
                    DR(ebp, 0, edi, 0x30, eax, 0xc, 1, edx, 0xde1f64);
                    pid = R32(it);
                    vo = R32(R32(0xadadfc) + pid*4u);
                    edx = P32(0x20);
                    v6 = (edx & 0xffffff00u) | R8(it+6);
                    vtbl = R32(vo);
                    v9 = LOW16(v6, R16(it+9));
                    v7 = LOW16(v9, R16(it+7));
                    ((cm_vtfn6)R32(vtbl+0x38))(vo, (u32)(F+0x58),
                                              0x7d0, v7, v9, v6, edx);
                    t = P8(0x58) ? (u32)(F+0x58) : 0x98ba0c;
                    t = cm_fn_00944c9f(0xde1f64, 0x987ff0, t);
                    eax = LOW16(t, R16(0xaebdec));
                    DR(ebp, 1, edi, 2, 0, 1, 2, eax, 0xde1f64);
                    edi++;
                }
            }
        }
        esi = P8(0x18);
        while ((s32)edi < (s32)esi) {
            DR(ebp, 0, edi, 2, 0, 1, 2, R16(0xae3184), 0);
            DR(ebp, 1, edi, 2, 0, 1, 2, R16(0xae3184), 0);
            edi++;
        }
    }
    goto epilogue;

pathB:
    cm_fn_004ae590((u32)(F+0x50), edi);
    ebx = P32(0x20);
    seh.state = edi;
    P32(0x4c) = edi;
    P32(0x14) = edi;
    if (cm_fn_0053b900((u32 *)(u32)ebx) != 0) {
        eax = R32(ebx+0x53);
        if (eax != edi) {
            eax = R32(eax);
            ecx = R32(0x9cf314);
            if (eax == ecx && cm_fn_005409b0((u32 *)ebx) == 0) {
                eax = R32(0x9cf50c);
                edx = R32(0xae23a8);
                P32(0x14) = cm_fn_0053b3d0(edx + eax*290u);
            }
        }
    }
    edx = P32(0x14);
    eax = P32(0x20);
    ecx = cm_fn_004c0140(eax, edx, (u32)(F+0x48));
    edx = P32(0x18);
    P32(0x1c) = ecx;
    eax = a1;
    t = cm_fn_0055fba0(SELF(), 0x6e, eax, 0x30c, esi, 3,
                       (u32)(F+0x38), edx, 0, 1, 0, (u32)-1);
    ebp = t;
    esi = P32(0x48);
    ebx = 0; edi = 0;
    if ((s32)P32(0x1c) > 0) {
        do {
            u32 c28, flag, v, preferred, side;
            cm_fn_004afa40((volatile u32 *)(F+0x50));
            ecx = P32(0x4c);
            P32(0x28) = (u32)(esi+4);
            eax = R32(esi+4);
            if (ecx != eax) {
                v = eax;
                (void)cm_fn_00944c9f(0xde1f64, 0x987ff0, (u32)(v+0x38));
                eax = R32(P32(0x28));
                edx = R32(0xadadfc);
                ecx = R32(eax);
                if (R32(edx + ecx*4u) != 0) {
                    u32 vm = LOW16(eax, R16(0xae3184));
                    cm_fn_008040a0(0xb74450, ebp, 0, ebx, 2, 0, 1,
                                   2, vm, 0xde1f64, 0x7d0, eax);
                } else {
                    DR(ebp, 0, ebx, 2, 0, 1, 2, LOW16(ecx, R16(0xae3184)), 0xde1f64);
                }
            } else {
                DR(ebp, 0, ebx, 2, 0, 1, 2, (u32)CM_GLOBAL(u16,0xae3184), 0);
            }
            c28 = P32(0x28);
            preferred = P32(0x20);
            v = R32(c28);
            side = R32(esi+0xa);
            P32(0x4c) = v;
            flag = 0;
            if (side != preferred) {
                u32 secondary = P32(0x14);
                if (!secondary || side != secondary) {
                    side = R32(esi+0xe);
                    flag = side == preferred || (secondary && side == secondary) ? 1 : 2;
                }
            }
            P8(0x13) = (u8)flag;
            cm_fn_0066f4e0((int)0xde1f64,
                                    (char *)(flag==0?0x990b50:(flag==1?0x990b5c:0x990b6c)));
            DR(ebp, 1, ebx, 2, 0, 1, 2, R16(0xae3184), 0xde1f64);
            cm_fn_00944c9f(0xde1f64, 0x990b48, (u32)(s32)(s16)R16(esi+8));
            cm_fn_004ae660((void *)(F+0x50), 0xde1f64);
            edi++; esi+=0x1a;
            P32(0x24)=1; P32(0x30)=edi; P32(0x2c)=esi;
            while ((s32)edi < (s32)P32(0x1c)) {
                u32 next = R32(esi+0xa);
                u32 primary = P32(0x20);
                u8 fl = 0;
                if (next != primary) {
                    u32 secondary = P32(0x14);
                    if (!secondary || next != secondary) {
                        next = R32(esi+0xe);
                        fl = next == primary || (secondary && next == secondary) ? 1 : 2;
                    }
                }
                c28 = P32(0x28);
                v = R32(esi+4);
                if (v != R32(c28)) goto b8f7;
                if (fl != P8(0x13)) goto b8f7;
                if ((s16)P16(0x24) < 8) {
                    u32 pending = P32(0x2c);
                    cm_fn_00944c9f((u32)(F+0x58),0x990b40,(u32)(s32)(s16)R16(pending+8));
                    u32 n = cm_strlen_c(F+0x58) + 1;
                    u32 end = cm_strlen_c((u8 *)0xde1f64);
                    cm_copy_count((u8 *)0xde1f64 + end, F+0x58, n & ~3u);
                    t = P32(0x24) + 1;
                    cm_copy_count((u8 *)0xde1f64 + end + (n & ~3u), F+0x58+(n & ~3u), n & 3u);
                    esi=P32(0x2c); edi=P32(0x30);
                    P32(0x24) = t;
                } else {
                    eax = LOW16(next, R16(0xaebdec));
                    DR(ebp, 2, ebx, 2, 0, 1, 2, eax, 0xde1f64);
                    cm_fn_00944c9f(0xde1f64,0x990b48,(u32)(s32)(s16)R16(esi+8));
                    ebx++;
                    eax = CM_GLOBAL(u16, 0xaebdec);
                    t = (u32)DR(ebp, 0, ebx, 2, 0, 1, 2, eax, 0);
                    P32(0x24)=1;
                    eax = LOW16(t, R16(0xaebdec));
                    DR(ebp, 1, ebx, 2, 0, 1, 2, eax, 0);
                }
                edi++; esi+=0x1a; P32(0x30)=edi; P32(0x2c)=esi;
            }
b8f7:
            ecx = R16(0xaebdec);
            eax = ebx++;
            DR(ebp, 2, eax, 2, 0, 1, 2, ecx, 0xde1f64);
        } while ((s32)edi < (s32)P32(0x1c));
        esi = P32(0x48);
    }
    if (esi != 0) (void)cm_fn_009452ca(esi);
    {
        u32 lim = (u32)P8(0x18);
        while ((s32)ebx < (s32)lim) {
            t = (u32)DR(ebp, 0, ebx, 2, 0, 1, 2, R16(0xae3184), 0);
            DR(ebp, 1, ebx, 2, 0, 1, 2, LOW16(t, R16(0xae3184)), 0);
            DR(ebp, 2, ebx, 2, 0, 1, 2, R16(0xae3184), 0);
            ebx++;
        }
    }
    seh.state = 0xffffffffu;
    cm_fn_004ae630((u32)(F+0x50));
    goto epilogue;

pathC:
    {
        u32 lim, obj, nx, selection, rec, header;
        static const u32 suffix_formats[] = {0x990af0, 0x990aec, 0x990ae8};
        edx = P32(0x18);
        eax = a1;
        t = cm_fn_0055fba0(SELF(), 0x6e, eax, 0x30c, esi,
                           0xa, (u32)(F+0x3c), edx, 0, 1, 0, (u32)-1);
        ebp = t;
        esi = P32(0x28);
        ebx = 0;
        if (esi == 0) goto c_fill;
        DR(ebp, 0, 0, 2, 0, 1, 2, LOW16(t, R16(0xae3184)), 0);
        DR(ebp, 1, 0, 2, 0, 1, 2, R16(0xae3184), 0);
        DR(ebp, 2, 0, 2, 0, 1, 2, R16(0xae3184), 0);
        t = (u32)cm_fn_0066f4e0((int)0xde1f64, (char *)0x990b3c);
        eax = LOW16(t, R16(0xae3184)); ecx = R16(0xae317e);
        DR(ebp, 3, 0, 0x30, ecx, 0xc, 1, eax, 0xde1f64);
        t = (u32)cm_fn_0066f4e0(0xde1f64, 0x990b1c, 0xad9c64);
        edx = R16(0xae3184); eax = LOW16(t, R16(0xae317e));
        DR(ebp, 4, 0, 0x30, eax, 0xc, 1, edx, 0xde1f64);
        obj = esi;
        R32(obj+0xa) = R32(obj+2);
        nx = cm_fn_0068d2e0(obj);
        edx = R32(nx);
        if (R8(R32(R32(0xadadfc) + edx*4u)+0xab) & 0x20) {
            t = (u32)cm_fn_0066f4e0(0xde1f64, 0x990b18);
            edx = R16(0xae3184); eax = LOW16(t, R16(0xae317e));
        } else {
            cm_fn_0066f4e0(0xde1f64, 0x990b14);
            edx = R16(0xae3184); eax = R16(0xae317e);
        }
        DR(ebp, 5, 0, 0x30, eax, 0xc, 1, edx, 0xde1f64);
        t = (u32)cm_fn_0066f4e0(0xde1f64, 0x990af4, 0xad9c64);
        eax = LOW16(t, R16(0xae3184)); ecx = R16(0xae317e);
        DR(ebp, 6, 0, 0x30, ecx, 0xc, 1, eax, 0xde1f64);
        for (header = 7; header <= 9; ++header) {
            t = (u32)cm_fn_0066f4e0(0xde1f64, suffix_formats[header-7]);
            eax = R16(0xae3184);
            if (header == 9) eax = LOW16(t, eax);
            ecx = R16(0xae317e);
            DR(ebp, header, 0, 0x30, ecx, 0xc, 1, eax, 0xde1f64);
        }
        R32(obj+0xa) = R32(obj+2);
        ebx = 1;
        nx = cm_fn_0068d1b0(obj);
        P32(0x14) = nx;
        if (nx == 0) goto c_fill;
        selection = P32(0x30);
        do {
            if (selection == (u32)-2 || R32(nx) == selection) {
                u32 row = P32(0x14), col, record, linked;
                u32 id = R32(row);
                rec = REC(id);
                record = P32(0x20);
                P32(0x2c) = rec;
                t = cm_fn_00669630(LOW16(rec, R16(row+4)), record, 0xde1f64, 0x7d0);
                edx = R16(0xae3184); eax = LOW16(t, R16(0xaebe04));
                DR(ebp, 0, ebx, 0x30, eax, 0xc, 1, edx, 0xde1f64);
                {
                    u32 *rp = cm_fn_0090c310((u32)(s32)(s8)R8(row+6)+1u, (char)-1);
                    u32 n = cm_strlen_c((const u8 *)rp)+1;
                    eax = R16(0xae3184);
                    cm_copy_count((u8 *)0xde1f64, (const u8 *)rp, n);
                }
                DR(ebp, 1, ebx, 2, 0, 0xc, 2, eax, 0xde1f64);
                rec = P32(0x2c);
                t = R32(0xadadfc);
                id = R32(rec);
                linked = R32(t + id*4u);
                rec = P32(0x2c);
                cm_fn_00944c9f(0xde1f64,0x987ff0,rec+0x38);
                if (linked != 0)
                    cm_fn_008040a0(0xb74450,ebp,2,ebx,2,0,1,2,
                                   R16(0xaebdec),0xde1f64,0x7d0,rec);
                else
                    DR(ebp, 2, ebx, 2, 0, 1, 2, R16(0xaebdec), 0xde1f64);
                row = P32(0x14);
                for (col=3; col<=8; ++col) {
                    u32 number = col <= 6 ? (u32)(s32)(s8)R8(row+col+8)
                                          : (u32)(s32)(s16)R16(row+2*col+1);
                    t = cm_fn_00944c9f(0xde1f64,0x98806c,number);
                    eax = R16(0xae3184);
                    if (col == 3 || col == 6) eax = LOW16(t, eax);
                    DR(ebp, col, ebx, 2, 0, 0xc, 2, eax, 0xde1f64);
                }
                t = cm_fn_00944c9f(0xde1f64,0x98806c,(u32)(s32)(s16)R16(row+0x13));
                eax = LOW16(t, R16(0xae3184)); ecx = R16(0xae3192);
                DR(ebp, 9, ebx, 0x30, ecx, 0xc, 1, eax, 0xde1f64);
                selection = P32(0x30);
                obj = P32(0x28);
                ebx++;
            }
            nx = cm_fn_0068d1b0(obj);
            P32(0x14) = nx;
        } while (nx != 0);
c_fill:
        lim = (u32)P8(0x18);
        while ((s32)ebx < (s32)lim) {
            for (esi=0; esi<10; esi++)
                DR(ebp, esi, ebx, 2, 0, 1, 2, R16(0xae3184), 0);
            ebx++;
        }
    }

epilogue:
    eax = cm_fn_007ff010(0xb74450, 0x1e);
    if ((u16)ebp != (u16)-1) {
        s32 b = (s16)ebp;
        u32 off = (u32)b * 3057u;
        u32 base = SELF();
        cm_fn_00403320(base + off + 4, eax);
    }
    cm_fn_007ff270(0xb74450, 0x1f, (char *)(s32)(s16)ebp, 0);
    CM_FS(u32, 0) = seh.prev;
}
