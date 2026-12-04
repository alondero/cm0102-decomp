#include "cmre.h"
extern u32 CM_CDECL cm_fn_004afbd0(u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_00945333(u32,u32,u32,u32);
#define R32(a) (*(volatile u32 *)(a))
#define R16(a) (*(volatile s16 *)(a))
#define R8(a) (*(volatile u8 *)(a))
#define G(a) CM_GLOBAL(volatile u32,a)

u32 CM_THISCALL cm_fn_006624f0(u32 self)
{
    u8 scratch[0x4c8];
    u32 *a=(u32 *)(scratch+0x338), *b=(u32 *)(scratch+0x20);
    u32 *c=(u32 *)(scratch+0x98), *d=(u32 *)(scratch+0x08);
    s8 na=0,nb=0,nc=0,nd=0;
    u32 p, q, t, i, n, off, limit, country, result;
    R16(self+0x3e)=80;
    p=(u32)cm_fn_00944e46(0x1e0);
    R32(self+0xa7)=p;
    if (!p) {
        cm_fn_00944cff(0x9eab90,0,0,scratch+0x238,scratch+0x138);
        p=(u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,p,scratch+0x238,scratch+0x138,0x147);
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        G(0xb67a34)=0;
        return 0xffffffff;
    }
    n=G(0xae235c); p=G(0xae23b4);
    if ((s32)n>0) {
        country=G(0x9cf36c); i=0;
        do {
            q=R32(p+0x57);
            if (q && (t=R32(p+0x53))!=0 && R32(t)==country) {
                t=R32(q);
                if (t==G(0x9cf678)) { if (na<100) a[na++]=p; }
                else if (t==G(0x9cf674)) { if (nb<30) b[nb++]=p; }
                else if (t==G(0x9cf670)) { if (nc<30) c[nc++]=p; }
                else if (t!=G(0x9cf768) && t!=G(0x9cf65c)) { if (nd<6) d[nd++]=p; }
            }
            n=G(0xae235c); i++; p+=0x245;
        } while ((s16)i<(s32)n);
    }
    if (!nd) { --na; nd=1; d[0]=a[na]; }
    if (na<47 || nb<2 || nc<3 || nd<1) {
        cm_fn_00944cff(0x9eab90,0,0,scratch+0x138,scratch+0x238);
        p=(u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,p,scratch+0x138,scratch+0x238,0x178);
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        G(0xb67a34)=0;
        return 0;
    }
    cm_fn_004afbd0((u32)a,(u16)na,47);
    cm_fn_004afbd0((u32)b,(u16)nb,2);
    cm_fn_004afbd0((u32)c,(u16)nc,3);
    cm_fn_004afbd0((u32)d,(u16)nd,1);
    for (i=0;i<52;i++) {
        t=i<47?a[i]:i<49?b[i-47]:c[i-49];
        off=i*6;
        p=R32(self+0xa7); R32(p+off)=t;
        p=R32(self+0xa7); R8(p+off+4)=0;
        p=R32(self+0xa7); R8(p+off+5)=0;
    }
    limit=G(0xae235c); p=G(0xae23b4); i=0; n=52; off=0x138;
    if ((s32)limit>0) do {
        q=R32(p+0x57);
        if (q && R32(q)==G(0x9cf768) && (s32)n<R16(self+0x3e)) {
            n++; t=R32(self+0xa7); R32(t+off)=p;
            t=R32(self+0xa7); R8(t+off+4)=0;
            t=R32(self+0xa7); R8(t+off+5)=0;
            limit=G(0xae235c); off+=6;
        }
        p+=0x245; i++;
    } while ((s16)i<(s32)limit);
    p=G(0xae23b4); i=0; off=n*6;
    if ((s32)limit>0) do {
        q=R32(p+0x57);
        if (q && R32(q)==G(0x9cf65c) && (s32)n<R16(self+0x3e)) {
            n++; t=R32(self+0xa7); R32(t+off)=p;
            t=R32(self+0xa7); R8(t+off+4)=R8(p+0x5f);
            t=R32(self+0xa7); R8(t+off+5)=0; off+=6;
            if ((s32)n==R16(self+0x3e)) break;
            limit=G(0xae235c);
        }
        p+=0x245; i++;
    } while ((s16)i<(s32)limit);
    p=R32(self+0xa7);
    cm_fn_00945333(p+n*6-0x60,16,6,0x522190);
    result=(s32)n==R16(self+0x3e);
    return result;
}
