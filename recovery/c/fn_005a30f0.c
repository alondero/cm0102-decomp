#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804f00(u32);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0066f4e0(u32,u32,...);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_00804fe0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_005ede20(u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern u32 CM_THISCALL cm_fn_008040a0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
#define G(t,a) CM_GLOBAL(volatile t,a)
#define SELF 0xb74450
static u32 context(void) { return G(u32,0xb74c4c+(u32)(s32)G(s16,0xb77c7a)*768); }
void CM_CDECL cm_fn_005a30f0(u32 x,u32 y)
{
    volatile struct { u32 prev,handler,state; } frame;
    u8 local[4];
    u32 name,obj,idx,v,list,row,p,q,color,large,i,divisor,tmp;
    frame.state=0xffffffff; frame.handler=0x95922b;
    frame.prev=CM_FS(u32,0); CM_FS(u32,0)=(u32)&frame;
    local[0]=3; local[1]=2; local[2]=2;
    name=cm_fn_007ff010(SELF,1);
    obj=cm_fn_007ff010(SELF,2);
    cm_fn_007ff010(SELF,25); cm_fn_007ff270(SELF,25,0,0);
    if (!obj) {
        tmp=(u32)cm_fn_00944cf1(60);
        frame.state=0;
        obj=tmp ? cm_fn_00804f00(tmp) : 0;
        frame.state=0xffffffff;
        cm_fn_007ff270(SELF,2,obj,0);
        cm_fn_007ff270(SELF,3,1,0);
    }
    idx=cm_fn_007ff010(SELF,4);
    v=cm_fn_0055fba0(context(),0x6e,x,0x168,x+20,2,0,1,0,1,0,0xffffffff);
    cm_fn_0066f4e0(0xde1f64,0x9ca0f0);
    cm_fn_00804100(SELF,v,0,0,2,0,12,1,G(u16,0xae3184),0xde1f64);
    cm_fn_0055f990(context(),0x880018,0,0,0,0,1,0,2,0,0,12,1,G(u16,0xaebde8),name,25,6,0,v);
    if (cm_fn_007ff010(SELF,3)) {
        cm_fn_00804fe0(obj,name,1); cm_fn_007ff270(SELF,3,0,0);
    }
    tmp=G(u32,obj+0x38); large=(s32)tmp>100;
    if (large) cm_fn_005ede20(0x30c,x,(s32)idx/16+1,((s32)tmp/16)+(tmp%16!=0),2,3,4,5);
    u32 cursor=name, remaining=0xffffffff;
    do {
        --remaining;
    } while (G(u8,cursor++) && remaining);
    if (remaining!=0xfffffffe) cm_fn_0066f4e0(0xde1f64,0x9ca0c8,name);
    else cm_fn_0066f4e0(0xde1f64,0x9ca0bc);
    cm_fn_00803fd0(SELF,0x6e,x+0x19,0x30c,x+0x3c,2,0,12,3,G(u16,0xaebdec),0xde1f64,0);
    divisor=cm_fn_005e5cd0(3);
    tmp=(y&0xffffff00)|((u8)((s32)(y-x-0x51)/(s32)divisor));
    v=cm_fn_0055fba0(context(),0x6e,x+0x41,0x30c,y,3,(u32)local,tmp,0,2,0,0xffffffff);
    list=G(u32,obj+0x34)+idx*4;
    row=G(u32,list);
    for(i=0;(s32)(idx+i)<(s32)G(u32,obj+0x38);i++) {
        if (large && (s32)i>=16) break;
        tmp=cm_fn_00600a50(row,0,1,0,0);
        cm_fn_00944c9f(0xde1f64,0x987ff0,row+0x38);
        color=tmp?G(u16,0xaebdec):G(u16,0xae3184);
        cm_fn_008040a0(SELF,v,0,i,1,0,1,3,color,0xde1f64,0x7d5,row);
        p=G(u32,row+0x53);
        if (p && (q=G(u32,p+0x71))!=0) {
            cm_fn_00804100(SELF,v,1,i,1,0,1,2,((q+4)&0xffff0000)|G(u16,0xaebdec),q+4);
            q=G(u32,p+0x71)+0xa3;
        } else {
            cm_fn_0066f4e0(0xde1f64,0x9ca0a8);
            cm_fn_00804100(SELF,v,1,i,1,0,1,2,G(u16,0xaebdec),0xde1f64);
            cm_fn_0066f4e0(0xde1f64,0x9ca094);
            q=0xde1f64;
        }
        cm_fn_00804100(SELF,v,2,i,1,0,1,2,G(u16,0xaebdd4),q);
        list+=4; row=G(u32,list);
    }
    tmp=cm_fn_007ff010(SELF,5);
    if ((s16)v!=-1) cm_fn_00403320(context()+(u32)(s32)(s16)v*3057+4,tmp);
    cm_fn_007ff270(SELF,6,(u32)(s32)(s16)v,0);
    CM_FS(u32,0)=frame.prev;
}
