#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_CDECL cm_fn_0049eb80(s8,u32);
extern u32 CM_THISCALL cm_fn_004a5120(u32,u32,u32,u32);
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
#define G16(a) CM_GLOBAL(volatile u16,a)
#define G32(a) CM_GLOBAL(volatile u32,a)
#define UI 0xb74450
static u32 manager(void) { return G32(0xb74c4c + (u32)(s32)(s16)G16(0xb77c7a)*768); }
void CM_CDECL cm_fn_00499900(u32 obj,u32 y,u32 bottom)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    _Alignas(u32) u8 scratch[0x8bc];
    u32 list, selected, first, table, i, button, base, idx, ret, color1, color2;
    u32 label, self, packed, year, len, k;
    u32 *count = (u32 *)(scratch+8);
    u32 *row = (u32 *)scratch;
    frame.state=0xffffffff; frame.handler=0x9562db; frame.prev=CM_FS(void *,0);
    CM_FS(void *,0)=(void *)&frame;
    *(volatile u8 *)(scratch+6)=1;
    *(volatile u8 *)(scratch+7)=8;
    cm_fn_004ae590((u32)(scratch+0x1c),0);
    frame.state=0;
    list=cm_fn_007ff010(UI,9);
    *(volatile u32 *)(scratch+0x10)=list;
    *(volatile u32 *)count=cm_fn_007ff010(UI,10);
    selected=cm_fn_007ff010(UI,11);
    *(volatile u8 *)(scratch+0x14)=(u8)selected;
    ret=(u32)cm_fn_0066f4e0(0xde1f64,(char *)0x988004);
    color1=(ret&0xffff0000)|G16(0xae3184);
    color2=G16(0xae317e);
    ret=cm_fn_00804030(UI,0x6e,y,0xeb,y+0x14,0x30,color2,12,1,color1,0xde1f64,0,0);
    packed=(ret&0xffff0000)|G16(0xae31aa);
    self=manager();
    first=cm_fn_0055fba0(self,0,0,0,0,0,0,0,0,0x130,packed,ret);
    G32(0xadae0c)=1;
    *(volatile u32 *)(scratch+0xc)=first;
    for(i=1;i<=22;i++) {
        if ((u8)cm_fn_0049eb80((s8)i,0)==3) {
            if(cm_fn_004a54c0(G32(obj+8),i)) {
                cm_fn_004a5120(G32(obj+8),i,(u32)(scratch+0x24),200);
                ret=cm_fn_00944c9f(0xde1f64,0x98ed14,scratch+0x24);
                label=G16(0xaebdea);
                selected=*(volatile u8 *)(scratch+0x14);
                color2=G16(0xaebdec);
                button=((u8)i==(u8)selected)?0x2002:2;
                color1=(ret&0xffff0000)|G16(0xae31aa);
                self=manager();
                cm_fn_0055f990(self,button,0,0,0,0,0,0,0x10,color1,color2,1,1,label,0xde1f64,0,5,i,first);
                if(button==0x2002) {
                    len=0;
                    do { k=CM_GLOBAL(volatile u8,0xde1f65+len); ++len; } while(k);
                    for(k=0;k+4<=len;k+=4)
                        *(volatile u32 *)(scratch+0xec+k)=G32(0xde1f65+k);
                    for(;k<len;++k)
                        *(volatile u8 *)(scratch+0xec+k)=CM_GLOBAL(volatile u8,0xde1f65+k);
                    first=*(volatile u32 *)(scratch+0xc);
                }
            } else {
                ret=cm_fn_004a5120(G32(obj+8),i,0xde1f64,2000);
                label=G16(0xaebdea);
                color2=(ret&0xffff0000)|G16(0xaebdec);
                color1=G16(0xae31aa);
                self=manager();
                cm_fn_0055f990(self,2,0,0,0,0,0,0,0x10,color1,color2,0x21,1,label,0xde1f64,0,0,0,first);
            }
        }
    }
    cm_fn_00803fd0((void *)UI,0x6e,y+0x19,0x30c,y+0x3c,2,0,12,3,G16(0xaebdec),(u32)(scratch+0xec),1);
    ret=cm_fn_005e5cd0(2);
    *(volatile u8 *)(scratch+0xc)=(u8)((s32)(bottom-(y+0x41))/(s32)ret);
    first=*(volatile u32 *)(scratch+0xc);
    table=cm_fn_0055fba0(manager(),0x6e,y+0x41,0x30c,bottom,2,(u32)(scratch+6),first,0,1,0,0xffffffff);
    list=*(volatile u32 *)(scratch+0x10);
    *(volatile u32 *)row=0;
    if(!list) {
        list=(u32)cm_fn_004ab0c0(G32(obj+8),count);
        *(volatile u32 *)(scratch+0x10)=list;
        cm_fn_007ff270(UI,9,(char *)list,0);
        cm_fn_007ff270(UI,10,(char *)*(volatile u32 *)count,0);
    }
    ret=*(volatile u32 *)count;
    *(volatile u32 *)(scratch+0x18)=0;
    base=list;
    if ((s32)ret>0) {
        base=*(volatile u32 *)(scratch+0x10);
        selected=*(volatile u32 *)(scratch+0x14);
    }
    year=ret;
    for(idx=0;(s32)idx<(s32)ret;) {
        year=(year&0xffff0000)|G16(base);
        if((u16)year) {
            ret=cm_fn_006697c0(year,G32(obj+4),0xde1f64,2000);
            color2=G16(0xae3184);
            color1=(ret&0xffff0000)|G16(0xaebe04);
            list=*(volatile u32 *)row;
            cm_fn_00804100(UI,table,0,list,0x30,color1,12,1,color2,0xde1f64);
            cm_fn_004a5690(G32(obj+8),(char *)(base+2),(u8)selected,(int)(scratch+0x1c));
            unsigned long long rendered=cm_fn_00804100(UI,table,1,*(volatile u32 *)row,2,0,1,2,0,0);
            cm_fn_004aeaf0((int *)(scratch+0x1c),(u16)table,0xbe,0x2ee,(int *)row,2,
                           ((u32)(rendered>>32)&0xffff0000)|G16(0xaebdec),2,0);
            ++*(volatile u32 *)row;
        }
        idx=*(volatile u32 *)(scratch+0x18);
        ret=*(volatile u32 *)count;
        ++idx;
        base+=0x26b;
        *(volatile u32 *)(scratch+0x18)=idx;
        year=idx;
    }
    first=*(volatile u32 *)(scratch+0xc);
    while((s32)*(volatile u32 *)row<(s32)(first&255)) {
        color2=G16(0xaebdec);
        unsigned long long rendered=cm_fn_00804100(UI,table,0,*(volatile u32 *)row,2,0,1,2,color2,0);
        color2=((u32)(rendered>>32)&0xffff0000)|G16(0xaebdec);
        cm_fn_00804100(UI,table,1,*(volatile u32 *)row,2,0,1,2,color2,0);
        ++*(volatile u32 *)row;
    }
    ret=cm_fn_007ff010(UI,12);
    base=manager();
    if((u16)table!=0xffff) cm_fn_00403320(base+(u32)((s32)(s16)table*3057)+4,ret);
    cm_fn_007ff270(UI,13,(char *)(s32)(s16)table,0);
    frame.state=0xffffffff;
    cm_fn_004ae630((u32)(scratch+0x1c));
    CM_FS(void *,0)=frame.prev;
}
