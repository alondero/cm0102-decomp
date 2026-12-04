#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_007c7580(u32,u32,u32,u32,u32,u32,u32,u32);
void CM_THISCALL cm_fn_007c7340(u32 self, s32 x1, s32 y1, s32 x2, s32 y2, u32 a, u32 b)
{
    u32 left=(u32)(x1<x2?x1:x2)+20, right=(u32)(x1>x2?x1:x2);
    u32 top=(u32)(y1<y2?y1:y2)+20, bottom=(u32)(y1>y2?y1:y2)-30;
    u32 row=0, off=0, prevx=0, prevy=0;
    cm_fn_007c7580(self,left,top,right,bottom,0,a,b);
    if ((s32)CM_GLOBAL(volatile u32,self+20)<=0) return;
    do {
        u32 rec=CM_GLOBAL(volatile u32,self)+off, i=0;
        if ((s32)CM_GLOBAL(volatile u32,rec+8)>0) {
            u32 dx=right-left, dy=bottom-top;
            do {
                u32 endx=CM_GLOBAL(volatile u32,self+12);
                u32 startx=CM_GLOBAL(volatile u32,self+4);
                u32 point=CM_GLOBAL(volatile u32,rec)+i*8;
                u32 delta=endx-startx, denom=(s32)delta<0?0-delta:delta;
                s32 q=(s32)((CM_GLOBAL(volatile u32,point)-startx)*dx)/(s32)denom;
                u32 mag=q<0?0-(u32)q:(u32)q;
                u32 px=(s32)CM_GLOBAL(volatile u32,self+12)>(s32)startx?left+mag:right-mag;
                u32 endy=CM_GLOBAL(volatile u32,self+16);
                u32 starty=CM_GLOBAL(volatile u32,self+8);
                delta=endy-starty; denom=(s32)delta<0?0-delta:delta;
                q=(s32)((CM_GLOBAL(volatile u32,point+4)-starty)*dy)/(s32)denom;
                endy=CM_GLOBAL(volatile u32,self+16);
                starty=CM_GLOBAL(volatile u32,self+8);
                mag=q<0?0-(u32)q:(u32)q;
                u32 py=(s32)endy>(s32)starty?top+mag:bottom-mag;
                if (!i) { prevx=px; prevy=py; }
                u32 color=CM_GLOBAL(volatile u16,rec+12);
                u32 idx=(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768;
                u32 target=CM_GLOBAL(volatile u32,0xb74c4c+idx);
                cm_fn_0055f990(target,1,prevx,prevy,px,py,0,0,0x400,color,0,0,0,0,0,0,0,0,0xffffffff);
                rec=CM_GLOBAL(volatile u32,self)+off;
                color=CM_GLOBAL(volatile u16,rec+12);
                idx=(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a)*768;
                target=CM_GLOBAL(volatile u32,0xb74c4c+idx);
                cm_fn_0055f990(target,1,prevx,prevy-1,px,py-1,0,0,0x400,color,0,0,0,0,0,0,0,0,0xffffffff);
                rec=CM_GLOBAL(volatile u32,self)+off;
                i++; prevx=px; prevy=py;
            } while ((s32)i<(s32)CM_GLOBAL(volatile u32,rec+8));
        }
        row++; off+=18;
    } while ((s32)row<(s32)CM_GLOBAL(volatile u32,self+20));
}
