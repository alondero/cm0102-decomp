#include "cmre.h"
extern u32 CM_CDECL cm_fn_004afbd0(u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
#define R32(a) (*(volatile u32 *)(a))
#define R8(a) (*(volatile u8 *)(a))
#define G(a) CM_GLOBAL(volatile u32,a)
u32 CM_THISCALL cm_fn_007c8550(u32 self)
{
    u8 scratch[0x324];
    u32 *list = (u32 *)(scratch+0x0c);
    u32 count=0, n=0, base, p, q, t, off, i, first, total, deducted;
    *(volatile u16 *)(self+0x3e)=0x34;
    p=(u32)cm_fn_00944e46(0x138);
    R32(self+0xa7)=p;
    if (!p) {
        cm_fn_00944cff(0xa78564,0,0,scratch+0x124,scratch+0x224);
        p=(u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,p,scratch+0x124,scratch+0x224,0x142);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        G(0xb67a34)=0;
        return 0xffffffff;
    }
    deducted=G(0xae2350);
    base=G(0xae23b4);
    total=G(0xae235c)-2*deducted;
    p=base;
    if ((s32)total>0) for (i=0;i<total;i++,p+=0x245) {
        q=R32(p+0x5b);
        if (q) {
            t=R32(p+0x57);
            if (t && (s16)count<70) {
                u32 key=G(0x9cf868);
                if (R32(q)==key && t!=q)
                    list[(s16)count++]=p;
            }
        }
    }
    first=(s16)count;
    p=base;
    if ((s32)total>0) for (i=0;i<total;i++,p+=0x245) {
        q=R32(p+0x5b);
        if (q && (s16)count<70) {
            u32 key=G(0x9cf868);
            if (R32(q)==key && R32(p+0x57)==q)
                list[(s16)count++]=p;
        }
    }
    cm_fn_004afbd0((u32)(list+first),count-first,36-first);
    deducted=G(0xae2350);
    p=G(0xae23b4);
    total=G(0xae235c)-2*deducted;
    if ((s32)total>0) {
        i=0; off=0;
        do {
            q=R32(p+0x5b);
            if (q) {
                u32 key=R32(q);
                if (key==G(0x9cf85c)) {
                    s8 age=(s8)R8(p+0x5f);
                    if (age>=13 && age<21) {
                        n++;
                        R32(R32(self+0xa7)+off)=p;
                        R8(R32(self+0xa7)+off+5)=0;
                        R8(R32(self+0xa7)+off+4)=2;
                        off+=6;
                    }
                }
            }
            deducted=G(0xae2350);
            total=G(0xae235c)-2*deducted;
            i++; p+=0x245;
        } while ((s32)i<(s32)total);
    }
    deducted=G(0xae2350);
    p=G(0xae23b4);
    total=G(0xae235c)-2*deducted;
    if ((s32)total>0) {
        i=0; off=n*6;
        do {
            q=R32(p+0x5b);
            if (q) {
                u32 key=R32(q);
                if (key==G(0x9cf85c) && (s8)R8(p+0x5f)<=12) {
                    n++;
                    R32(R32(self+0xa7)+off)=p;
                    R8(R32(self+0xa7)+off+5)=0;
                    R8(R32(self+0xa7)+off+4)=2;
                    off+=6;
                }
            }
            deducted=G(0xae2350);
            total=G(0xae235c)-2*deducted;
            i++; p+=0x245;
        } while ((s32)i<(s32)total);
    }
    if ((s32)n<36) {
        off=n*6; i=0;
        while ((s32)i<(s16)count) {
            R32(R32(self+0xa7)+off)=list[i];
            R8(R32(self+0xa7)+off+5)=0;
            R8(R32(self+0xa7)+off+4)=3;
            n++; off+=6; i++;
            if ((s32)off>=0xd8) break;
        }
    }
    deducted=G(0xae2350);
    p=G(0xae23b4);
    total=G(0xae235c)-2*deducted;
    if ((s32)total>0) {
        i=0; off=n*6;
        do {
            q=R32(p+0x5b);
            if (q && (s32)off<0x138) {
                u32 key=R32(q);
                if (key==G(0x9cf858)) {
                    R32(R32(self+0xa7)+off)=p;
                    R8(R32(self+0xa7)+off+5)=0;
                    R8(R32(self+0xa7)+off+4)=1;
                    off+=6;
                }
            }
            deducted=G(0xae2350);
            total=G(0xae235c)-2*deducted;
            i++; p+=0x245;
        } while ((s32)i<(s32)total);
    }
    return 1;
}
