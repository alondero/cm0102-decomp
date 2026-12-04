#include "cmre.h"
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern char *CM_CDECL cm_fn_0090d130(void);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern unsigned long long CM_CDECL cm_fn_00945333(u32,u32,u32,u32);
extern unsigned long long CM_CDECL cm_fn_0090cfc0(u32);
#define M(a) (*(volatile u32 *)(a))
#define B(a) (*(volatile s8 *)(a))
#define G(a) CM_GLOBAL(volatile u32,a)
u32 CM_THISCALL cm_fn_0063faf0(u32 self)
{
    u8 scratch[0x28c];
    u32 *items = (u32 *)(scratch + 12);
    u32 alloc, p, q, r, id, n = 0, count = 0, i, j, k, pos;
    s32 limit;
    s8 level = 5, v;
    *(volatile u32 *)(self + 0xf2) = 48;
    alloc = (u32)cm_fn_00944e46(0xc0);
    *(volatile u32 *)(self + 0xee) = alloc;
    if (!alloc) {
        cm_fn_00944cff(0x9ea23c,0,0,scratch+0x18c,scratch+0x8c);
        p = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,p,scratch+0x18c,scratch+0x8c,0x2e1);
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        G(0xb67a34)=0;
        return 0;
    }
    limit = (s32)(G(0xae235c) - 2u*G(0xae2350));
    p = G(0xae23b4);
    for (i=0;(s32)i<limit;i++,p+=0x245) {
        q=M(p+0x53);
        if (!q || M(q)!=G(0x9cf360)) continue;
        q=M(p+0x5b);
        if (q) {
            if (M(q)==G(0x9cf574) && B(p+0x5f)<3) continue;
            if (M(q)==G(0x9cf570) && B(p+0x5f)<15) continue;
        }
        r=M(p+0x57);
        if (r && M(r)==G(0x9cf574)) {
            items[(s16)n++]=p;
            if ((s16)n==32) break;
            continue;
        }
        if (!q) continue;
        if (M(q)==G(0x9cf574)) {
            v=B(p+0x5f);
            if (v==3 || v==4 || v>16) {
                items[(s16)n++]=p;
                if ((s16)n==32) goto sorted;
                continue;
            }
        }
        id=M(q);
        if (id!=G(0x9cf578) && id!=G(0x9cf57c)) continue;
        v=B(p+0x5f);
        if (v==3 || v==4 || v==5) {
            items[(s16)n++]=p;
            if ((s16)n==32) goto sorted;
        }
    }
    while ((s16)n<32) {
        p=G(0xae23b4);
        for (i=0;(s32)i<limit;i++,p+=0x245) {
            q=M(p+0x53);
            if (!q || M(q)!=G(0x9cf360)) continue;
            q=M(p+0x57);
            if (!q || M(q)==G(0x9cf574)) continue;
            q=M(p+0x5b);
            if (!q) continue;
            id=M(q);
            if (id!=G(0x9cf578) && id!=G(0x9cf57c)) continue;
            if (B(p+0x5f)!=level) continue;
            items[(s16)n++]=p;
            if ((s16)n==32) break;
        }
        level=(s8)((u8)level+1);
    }
sorted:
    cm_fn_00945333((u32)items,(s32)(s16)n,4,0x640590);
    for (i=0;i<8;i++) for (j=0;j<32;j+=8) {
        pos=(s32)(s8)cm_fn_0090cfc0(8);
        while (!items[j+pos]) { pos++; if (pos==8) pos=0; }
        k=j+pos;
        count++;
        M(M(self+0xee)+count*4-4)=items[k];
        items[k]=0;
    }
    p=G(0xae23b4);
    for (i=0;(s32)i<(s32)(G(0xae235c)-2u*G(0xae2350));i++,p+=0x245) {
        q=M(p+0x53);
        if (!q || M(q)!=G(0x9cf360)) continue;
        q=M(p+0x5b);
        if (!q) continue;
        id=M(q);
        if (id==G(0x9cf574) && B(p+0x5f)<3) {
        } else if (M(q)==G(0x9cf570) && (v=B(p+0x5f))>8 && v<15) {
        } else continue;
        count++;
        M(M(self+0xee)+count*4-4)=p;
        if (count==M(self+0xf2)) break;
    }
    p=G(0xae23b4);
    for (i=0;(s32)i<(s32)(G(0xae235c)-2u*G(0xae2350));i++,p+=0x245) {
        q=M(p+0x53);
        if (!q || M(q)!=G(0x9cf360)) continue;
        q=M(p+0x5b);
        if (!q || M(q)!=G(0x9cf570) || B(p+0x5f)>=9) continue;
        count++;
        M(M(self+0xee)+count*4-4)=p;
        if (count==M(self+0xf2)) break;
    }
    return 1;
}
