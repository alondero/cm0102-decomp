#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_CDECL cm_fn_0049eb80(s8,u32);
extern u32 CM_STDCALL cm_fn_004a5120(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004a54c0(u32,u32);
extern u32 CM_THISCALL cm_fn_004a5690(u32,char *,u8,int);
extern void *CM_THISCALL cm_fn_004ab0c0(u32,u32 *);
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(int *,u16,int,int,int *,u16,u16,u16,u8);
extern u32 CM_THISCALL cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_006697c0(u32,u32,u32,u32);
extern char *CM_CDECL cm_fn_0066f4e0(int,char *);
extern u32 CM_THISCALL cm_fn_007ff010(int,int);
extern void CM_THISCALL cm_fn_007ff270(int,int,char *,int);
extern u32 CM_THISCALL cm_fn_00803fd0(void *,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
#define G(t,a) CM_GLOBAL(t,a)
#define ROOT 0xb74450
static u32 manager(void) { return G(u32,0xb74c4c+(u32)((s32)G(s16,0xb77c7a)*768)); }
void CM_CDECL cm_fn_00499e10(u32 p1,u32 p2,u32 p3)
{
    volatile struct { void *prev; u32 handler; u32 state; } seh;
    u8 scratch[0x8bc];
    u32 a,b,c,sel, list, count, rows, i, j, n, t;
    u8 *q;
    seh.state=~0u; seh.handler=0x9562fb; seh.prev=CM_FS(void *,0); CM_FS(void *,0)=(void *)&seh;
    scratch[6]=1; scratch[7]=8;
    cm_fn_004ae590((u32)(scratch+0x1c),0); seh.state=0;
    list=cm_fn_007ff010(ROOT,9);
    count=cm_fn_007ff010(ROOT,10);
    sel=cm_fn_007ff010(ROOT,14);
    cm_fn_0066f4e0(0xde1f64,(char *)0x988004);
    a=cm_fn_00804030(ROOT,0x6e,p2,0xeb,p2+0x14,0x30,G(u16,0xae317e),12,1,G(u16,0xae3184),0xde1f64,0,0);
    b=cm_fn_0055fba0(manager(),0,0,0,0,0,0,0,0,0x130,G(u16,0xae31aa),a);
    G(u32,0xadae0c)=1;
    for(i=1;i<=22;i++) {
        if((u8)cm_fn_0049eb80((s8)i,0)==4) {
            if(cm_fn_004a54c0(G(u32,p1+8),1)) {
                cm_fn_004a5120(i,(u32)(scratch+0x24),200);
                cm_fn_00944c9f(0xde1f64,0x98ed14,scratch+0x24);
                c=G(u16,0xaebdea); a=G(u16,0xaebdec); t=G(u16,0xae31aa);
                cm_fn_0055f990(manager(),(u8)i==(u8)sel?0x2002:2,0,0,0,0,0,0,0x10,t,a,1,1,c,0xde1f64,0,6,i,b);
                if((u8)i==(u8)sel) {
                    q=(u8 *)0xde1f65; j=0; while(q[j++]) {}
                    for(n=0;n<j;n++) scratch[0xec+n]=q[n];
                }
            } else {
                cm_fn_004a5120(i,0xde1f64,2000);
                c=G(u16,0xaebdea); a=G(u16,0xaebdec); t=G(u16,0xae31aa);
                cm_fn_0055f990(manager(),2,0,0,0,0,0,0,0x10,t,a,0x21,1,c,0xde1f64,0,0,0,b);
            }
        }
    }
    cm_fn_00803fd0((void *)ROOT,0x6e,p2+0x19,0x30c,p2+0x3c,2,0,12,3,G(u16,0xaebdec),(u32)(scratch+0xec),1);
    n=cm_fn_005e5cd0(2);
    b=(b&0xffffff00u)|(u8)((s32)(p3-(p2+0x41))/(s32)n);
    rows=cm_fn_0055fba0(manager(),0x6e,p2+0x41,0x30c,p3,2,(u32)(scratch+6),b,0,1,0,~0u);
    j=0;
    if(!list) {
        list=(u32)cm_fn_004ab0c0(G(u32,p1+8),&count);
        cm_fn_007ff270(ROOT,9,(char *)list,0);
        cm_fn_007ff270(ROOT,10,(char *)count,0);
    }
    for(i=0;(s32)i<(s32)count;i++,list+=0x26b) {
        u16 year=G(u16,list);
        if(year) {
            cm_fn_006697c0(year,G(u32,p1+4),0xde1f64,2000);
            cm_fn_00804100(ROOT,rows,0,j,0x30,G(u16,0xaebe04),12,1,G(u16,0xae3184),0xde1f64);
            cm_fn_004a5690(G(u32,p1+8),(char *)(list+2),(u8)sel,(int)(scratch+0x1c));
            cm_fn_00804100(ROOT,rows,1,j,2,0,1,2,0,0);
            cm_fn_004aeaf0((int *)(scratch+0x1c),(u16)rows,0xbe,0x2ee,(int *)&j,2,G(u16,0xaebdec),2,0);
            j++;
        }
    }
    while((s32)j<(s32)(b&255)) {
        cm_fn_00804100(ROOT,rows,0,j,2,0,1,2,G(u16,0xaebdec),0);
        cm_fn_00804100(ROOT,rows,1,j,2,0,1,2,G(u16,0xaebdec),0); j++;
    }
    a=cm_fn_007ff010(ROOT,15);
    c=manager();
    if((s16)rows!=-1) cm_fn_00403320(c+(u32)((s32)(s16)rows*3057)+4,a);
    cm_fn_007ff270(ROOT,16,(char *)(s32)(s16)rows,0);
    seh.state=~0u; cm_fn_004ae630((u32)(scratch+0x1c)); CM_FS(void *,0)=seh.prev;
}
