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
#define G16(x) CM_GLOBAL(volatile u16,x)
#define G32(x) CM_GLOBAL(volatile u32,x)
#define P(x) ((u32)(x))
static u32 manager(void) { return G32(0xb74c4c+(u32)((s32)(s16)G16(0xb77c7a)*768)); }
void cm_fn_0049a320(u32 p1,u32 p2,u32 p3)
{
    volatile struct { void *prev; u32 handler,state; } frame;
    u8 scratch[0x8bc];
    u32 a,b,c,table,selected,n,i,row,record,count,year;
    char *src,*dst;
    frame.prev=CM_FS(void *,0); frame.handler=0x95631b; frame.state=0xffffffff;
    CM_FS(void *,0)=(void *)&frame;
    scratch[6]=1; scratch[7]=8;
    cm_fn_004ae590(P(scratch+0x1c),0); frame.state=0;
    record=cm_fn_007ff010(0xb74450,9);
    count=cm_fn_007ff010(0xb74450,10);
    selected=cm_fn_007ff010(0xb74450,17);
    cm_fn_0066f4e0(0xde1f64,(char *)0x988004);
    a=G16(0xae3184); b=G16(0xae317e);
    c=cm_fn_00804030(0xb74450,0x6e,p2,0xeb,p2+0x14,0x30,b,12,1,a,0xde1f64,0,0);
    a=G16(0xae31aa);
    table=cm_fn_0055fba0(manager(),0,0,0,0,0,0,0,0,0x130,a,c);
    G32(0xadae0c)=1;
    for(i=1;i<=22;i++) {
        if((u8)cm_fn_0049eb80((s8)i,0)!=5) continue;
        if(cm_fn_004a54c0(G32(p1+8),1)) {
            cm_fn_004a5120(i,P(scratch+0x24),200);
            cm_fn_00944c9f(0xde1f64,0x98ed14,scratch+0x24);
            a=G16(0xaebdea); b=G16(0xaebdec); c=G16(0xae31aa);
            cm_fn_0055f990(manager(),(i==(u8)selected)?0x2002:2,0,0,0,0,0,0,0x10,c,b,1,1,a,0xde1f64,0,7,i,table);
            if(i==(u8)selected) {
                src=(char *)0xde1f65; dst=(char *)(scratch+0xec);
                do { *dst++=*src; } while(*src++);
            }
        } else {
            cm_fn_004a5120(i,0xde1f64,2000);
            a=G16(0xaebdea); b=G16(0xaebdec); c=G16(0xae31aa);
            cm_fn_0055f990(manager(),2,0,0,0,0,0,0,0x10,c,b,0x21,1,a,0xde1f64,0,0,0,table);
        }
    }
    a=G16(0xaebdec);
    cm_fn_00803fd0((void *)0xb74450,0x6e,p2+0x19,0x30c,p2+0x3c,2,0,12,3,a,P(scratch+0xec),1);
    n=cm_fn_005e5cd0(2);
    table=(table&0xffffff00)|((u8)((s32)(p3-(p2+0x41))/(s32)n));
    row=cm_fn_0055fba0(manager(),0x6e,p2+0x41,0x30c,p3,2,P(scratch+6),table,0,1,0,0xffffffff);
    n=0;
    if(!record) {
        record=P(cm_fn_004ab0c0(G32(p1+8),&count));
        cm_fn_007ff270(0xb74450,9,(char *)record,0);
        cm_fn_007ff270(0xb74450,10,(char *)count,0);
    }
    for(i=0;(s32)i<(s32)count;i++,record+=0x26b) {
        year=CM_GLOBAL(volatile u16,record);
        if(year) {
            cm_fn_006697c0(year,G32(p1+4),0xde1f64,2000);
            a=G16(0xae3184); b=G16(0xaebe04);
            cm_fn_00804100(0xb74450,row,0,n,0x30,b,12,1,a,0xde1f64);
            cm_fn_004a5690(G32(p1+8),(char *)(record+2),(u8)selected,(int)(scratch+0x1c));
            cm_fn_00804100(0xb74450,row,1,n,2,0,1,2,0,0);
            cm_fn_004aeaf0((int *)(scratch+0x1c),(u16)row,0xbe,0x2ee,(int *)&n,2,G16(0xaebdec),2,0);
            n++;
        }
    }
    while((s32)n<(s32)(table&255)) {
        cm_fn_00804100(0xb74450,row,0,n,2,0,1,2,G16(0xaebdec),0);
        cm_fn_00804100(0xb74450,row,1,n,2,0,1,2,G16(0xaebdec),0);
        n++;
    }
    a=cm_fn_007ff010(0xb74450,18);
    b=manager();
    if((s16)row!=-1) cm_fn_00403320(b+(u32)((s32)(s16)row*3057)+4,a);
    cm_fn_007ff270(0xb74450,19,(char *)(s32)(s16)row,0);
    frame.state=0xffffffff;
    cm_fn_004ae630(P(scratch+0x1c));
    CM_FS(void *,0)=frame.prev;
}
