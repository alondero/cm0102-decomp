#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_STDCALL cm_fn_00844300(u32,s8);
extern unsigned long long CM_CDECL __attribute__((regparm(2))) cm_fn_0090cfc0(u32,u32,u32);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
extern void cm_fn_00945934(u32);
#define M(a) (*(volatile u32 *)(a))

void CM_THISCALL cm_fn_00839e60(u32 self, u32 unused)
{
    u8 scratch[516];
    u32 i,j,p,n,count,idx,a,b,r,club;
    s32 category;
    (void)unused;
    for (i=0;i<32;i++) {
        p=M(self+0x18+i*4);
        if (p) { cm_fn_009452ca(p); M(self+0x18+i*4)=0; }
    }
    M(self+0xd8)=0;
    for (category=0;category<16;category++) {
        n=0; i=0; p=CM_GLOBAL(volatile u32,0xae23bc);
        if ((s32)CM_GLOBAL(volatile u32,0xae2364)>0) do {
            if ((u8)cm_fn_00844300(p,(s8)category)) n++;
            i++; p+=0x6e;
        } while ((s32)i<(s32)CM_GLOBAL(volatile u32,0xae2364));
        if ((s32)n>(s32)M(self+0xd8)) M(self+0xd8)=n;
    }
    for (i=0;i<32;i++) {
        p=(u32)cm_fn_00944e46(M(self+0xd8)*12);
        M(self+0x18+i*4)=p;
        if (!p) {
            cm_fn_00944cff(0xa825a4,0,0,scratch+256,scratch);
            cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch+256,scratch,0x10c);
            cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
            CM_GLOBAL(volatile u32,0xb67a34)=0;
            cm_fn_005cc7d0(); cm_fn_005a8f60(); cm_fn_00945934(0xffffffff);
            return;
        }
    }
    for(i=0;i<16;i++) M(self+0x98+i*4)=0;
    i=0; p=CM_GLOBAL(volatile u32,0xae23bc);
    if ((s32)(CM_GLOBAL(volatile u32,0xae2364)-16)>0) do {
        for(category=0;category<16;category++) {
            if (!(u8)cm_fn_00844300(p,(s8)category)) continue;
            j=(u32)category;
            count=M(self+0x98+j*4);
            if ((s32)count >= (s32)M(self+0xd8)) {
                cm_fn_00944cff(0xa825a4,0,0,scratch,scratch+256);
                cm_fn_00944c9f(0xae24d0,0x9870e8,cm_fn_0090d130(),scratch,scratch+256,0x121);
                cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
                CM_GLOBAL(volatile u32,0xb67a34)=0;
                cm_fn_005cc7d0(); cm_fn_005a8f60(); cm_fn_00945934(0xffffffff);
                return;
            }
            a=M(self+0x18+j*4); M(a+count*12)=i;
            count=M(self+0x98+j*4); b=M(self+0x58+j*4); M(b+count*12)=i;
            r=M(p+0x1a);
            if (!r) {
                r=(u32)cm_fn_0090cfc0(0,CM_GLOBAL(volatile u32,0xae2350),CM_GLOBAL(volatile u32,0xae2350));
                r=CM_GLOBAL(volatile u32,0xae23a8)+r*0x122;
                M(p+0x1a)=r;
            }
            count=M(self+0x98+j*4); a=M(self+0x18+j*4); r=M(r);
            M(a+count*12+4)=r;
            count=M(self+0x98+j*4); r=M(p+0x1a); b=M(self+0x58+j*4); r=M(r);
            M(b+count*12+4)=r;
            count=M(self+0x98+j*4); r=M(p+0x52); a=M(self+0x18+j*4);
            M(a+count*12+8)=r;
            r=cm_fn_004cf5a0(CM_GLOBAL(volatile u32,0xae1050),p);
            CM_GLOBAL(volatile u32,0xae1080)=r;
            if (r) { idx=M(r+4); club=CM_GLOBAL(volatile u32,0xae23b4)+idx*0x245; }
            else club=0;
            r=cm_fn_004cf5f0(CM_GLOBAL(volatile u32,0xae1050),p,club);
            if (r) r=(u32)(s32)*(volatile s8 *)(r+0x3d); else r=100;
            count=M(self+0x98+j*4); b=M(self+0x58+j*4);
            M(b+count*12+8)=r;
            M(self+0x98+j*4)=M(self+0x98+j*4)+1;
        }
        i++; p+=0x6e;
    } while ((s32)i<(s32)(CM_GLOBAL(volatile u32,0xae2364)-16));
}
