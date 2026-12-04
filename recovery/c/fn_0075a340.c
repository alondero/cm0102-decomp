#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00547810(u32,u32);
extern u32 CM_CDECL cm_fn_00547840(u32,u32);
extern void CM_CDECL cm_fn_00547a10(u32,u32,u32);
extern void CM_CDECL cm_fn_00547af0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00547c10(u32,u32);
extern u32 CM_CDECL cm_fn_00547c50(u32,u32);
extern void CM_THISCALL cm_fn_00732c80(u32,u32,u32,s16,s8);
extern u32 CM_THISCALL cm_fn_00867560(u32,u32);
extern u32 CM_CDECL cm_fn_0090cfc0(s32);
#define D(a) (*(volatile u32 *)(a))
#define B(a) (*(volatile s8 *)(a))
#define W(a) (*(volatile s16 *)(a))

void CM_THISCALL cm_fn_0075a340(u32 self,u32 p,u32 q,u32 r,u32 mode)
{
    u32 club, x, result;
    s32 score=0, a, b;
    s8 c;
    if (!p) return;
    club=D(p+0x39);
    if (!club) return;
    x=D(p+0x61);
    if (!x || !q || !D(q+0xcf)) return;
    result=cm_fn_004cf5f0(CM_GLOBAL(volatile u32,0xae1050),p,club);
    if (!result) return;
    x=D(p+0x61);
    if (W(x+0xb)>0x1c52) {
        c=B(p+0x5d);
        if (c==1) score=3;
        else if (c<5) score=1;
        c=B(p+0x5b);
        if (c==1) score+=5;
        else if (c<5) score+=3;
        else if (c<10) score++;
    }
    if ((u8)mode==2) {
        c=B(x+0x1c);
        if (c>10 && cm_fn_0090cfc0(c)==0) {
            x=D(p+0x61); B(x+0x1c)--;
        }
        x=D(p+0x61);
        if (B(x+0x25)>1 && cm_fn_0090cfc0(B(p+0x5b))!=0) {
            x=D(p+0x61); B(x+0x25)--;
        }
        a=cm_fn_0090cfc0(B(p+0x59)+5);
        b=cm_fn_0090cfc0(6);
        if (a<b+score) {
            if (cm_fn_00547810(p,D(q+0xcf)))
                cm_fn_00547c10(p,D(q+0xcf));
            else
                cm_fn_00547af0(p,D(q+0xcf),1);
            cm_fn_00867560(result,0x1000);
        }
    } else if ((u8)mode==1) {
        if (r) {
            x=D(r+0xcf);
            if (x) cm_fn_00547af0(x,D(q+0xcf),1);
        }
        x=D(p+0x61); c=B(x+0x1c);
        if (c<20 && cm_fn_0090cfc0(c)==0) {
            x=D(p+0x61); B(x+0x1c)++;
        }
        x=D(p+0x61);
        if (B(x+0x25)<20 && cm_fn_0090cfc0(B(p+0x5b))==0) {
            x=D(p+0x61); B(x+0x25)++;
        }
        if (B(p+0x5c)>1 && cm_fn_0090cfc0(B(p+0x5b))==0)
            B(p+0x5c)--;
        a=cm_fn_0090cfc0(B(p+0x59));
        b=cm_fn_0090cfc0(10);
        if (a>b) {
            if (cm_fn_00547840(p,D(q+0xcf)))
                cm_fn_00547c50(p,D(q+0xcf));
            else
                cm_fn_00547a10(p,D(q+0xcf),1);
            cm_fn_00732c80(self,p,q,0x82,0);
        }
        if (r && D(r+0xcf) && (s32)cm_fn_0090cfc0(B(p+0x5b))<score+5)
            cm_fn_00547af0(p,D(r+0xcf),1);
    } else if ((u8)mode==3) {
        c=B(x+0x1c);
        if (c<20 && cm_fn_0090cfc0(c)==0) {
            x=D(p+0x61); B(x+0x1c)++;
        }
        x=D(p+0x61);
        if (B(x+0x25)<20 && cm_fn_0090cfc0(B(p+0x5b))==0) {
            x=D(p+0x61); B(x+0x25)++;
        }
    }
}
