#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_CDECL cm_fn_0049eb80(s8,u32);
extern u32 CM_STDCALL cm_fn_004a5120(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004a54c0(u32,u32);
extern u32 CM_THISCALL cm_fn_004a5690(u32,char *,u8,int);
extern void * CM_THISCALL cm_fn_004ab0c0(u32,u32 *);
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *,u16,int,int,int *,u16,u16,u16,u8);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_006697c0(u32,u32,u32,u32);
extern char * CM_CDECL cm_fn_0066f4e0(int,char *);
extern u32 CM_THISCALL cm_fn_007ff010(int,int);
extern void CM_THISCALL cm_fn_007ff270(int,int,char *,int);
extern u32 CM_THISCALL cm_fn_00803fd0(void *,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
#define G16(a) CM_GLOBAL(u16,a)
#define P 0xb74450u
static u32 context(void) { return CM_GLOBAL(u32,0xb74c4c + (u32)(s32)CM_GLOBAL(s16,0xb77c7a)*768u); }
void cm_fn_0049ad40(u32 obj,u32 y,u32 end)
{
    volatile struct { void *prev; u32 handler; s32 state; } frame;
    u8 scratch[0x8bc];
    u32 list,count,sel,window,table,i,n,ret,idx,mode, a,b,c;
    u8 *p, *q;
    frame.state=-1; frame.handler=0x95635b; frame.prev=CM_FS(void *,0); CM_FS(void *,0)=(void *)&frame;
    scratch[6]=1; scratch[7]=8;
    cm_fn_004ae590((u32)(scratch+0x1c),0); frame.state=0;
    list=cm_fn_007ff010(P,9); count=cm_fn_007ff010(P,10); sel=cm_fn_007ff010(P,0x17);
    cm_fn_0066f4e0(0xde1f64,(char *)0x988004);
    ret=cm_fn_00804030(P,0x6e,y,0xeb,y+0x14,0x30,G16(0xae317e),12,1,G16(0xae3184),0xde1f64,0,0);
    window=cm_fn_0055fba0(context(),0,0,0,0,0,0,0,0,0x130,G16(0xae31aa),ret);
    CM_GLOBAL(u32,0xadae0c)=1;
    for(i=1;i<=22;i++) if ((u8)cm_fn_0049eb80((s8)i,0)==7) {
        if(cm_fn_004a54c0(CM_GLOBAL(u32,obj+8),1)) {
            cm_fn_004a5120(i,(u32)(scratch+0x24),200);
            cm_fn_00944c9f(0xde1f64,0x98ed14,scratch+0x24);
            a=G16(0xaebdea); b=G16(0xaebdec); c=G16(0xae31aa);
            mode=((u8)i==(u8)sel)?0x2002:2;
            cm_fn_0055f990(context(),mode,0,0,0,0,0,0,0x10,c,b,1,1,a,0xde1f64,0,9,i,window);
            if(mode==0x2002) { p=(u8 *)0xde1f65; q=scratch+0xec; do { *q++=*p; } while(*p++); }
        } else {
            cm_fn_004a5120(i,0xde1f64,2000);
            a=G16(0xaebdea); b=G16(0xaebdec); c=G16(0xae31aa);
            cm_fn_0055f990(context(),2,0,0,0,0,0,0,0x10,c,b,0x21,1,a,0xde1f64,0,0,0,window);
        }
    }
    cm_fn_00803fd0((void *)P,0x6e,y+0x19,0x30c,y+0x3c,2,0,12,3,G16(0xaebdec),(u32)(scratch+0xec),1);
    n=cm_fn_005e5cd0(2);
    window=(window&0xffffff00u)|(u8)((s32)(end-(y+0x41))/(s32)n);
    table=cm_fn_0055fba0(context(),0x6e,y+0x41,0x30c,end,2,(u32)(scratch+6),window,0,1,0,0xffffffff);
    idx=0;
    if(!list) { list=(u32)cm_fn_004ab0c0(CM_GLOBAL(u32,obj+8),&count); cm_fn_007ff270(P,9,(char *)list,0); cm_fn_007ff270(P,10,(char *)count,0); }
    for(i=0;i<(u32)count && (s32)count>0;i++,list+=0x26b) {
        if(CM_GLOBAL(u16,list)) {
            cm_fn_006697c0(CM_GLOBAL(u16,list),CM_GLOBAL(u32,obj+4),0xde1f64,2000);
            cm_fn_00804100(P,table,0,idx,0x30,G16(0xaebe04),12,1,G16(0xae3184),0xde1f64);
            cm_fn_004a5690(CM_GLOBAL(u32,obj+8),(char *)(list+2),(u8)sel,(int)(scratch+0x1c));
            cm_fn_00804100(P,table,1,idx,2,0,1,2,0,0);
            cm_fn_004aeaf0((int *)(scratch+0x1c),(u16)table,0xbe,0x2ee,(int *)&idx,2,G16(0xaebdec),2,0);
            idx++;
        }
    }
    for(; (s32)idx<(s32)(window&255);idx++) {
        cm_fn_00804100(P,table,0,idx,2,0,1,2,G16(0xaebdec),0);
        cm_fn_00804100(P,table,1,idx,2,0,1,2,G16(0xaebdec),0);
    }
    ret=cm_fn_007ff010(P,0x18);
    u32 ctx_index=(u32)(s32)CM_GLOBAL(volatile s16,0xb77c7a);
    u32 ctx=CM_GLOBAL(volatile u32,0xb74c4cu + ctx_index*768u);
    if((s16)table!=-1) cm_fn_00403320(ctx+(u32)(s32)(s16)table*3057u+4,ret);
    cm_fn_007ff270(P,0x19,(char *)(s32)(s16)table,0);
    frame.state=-1; cm_fn_004ae630((u32)(scratch+0x1c)); CM_FS(void *,0)=frame.prev;
}
