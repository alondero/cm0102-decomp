#include "cmre.h"
extern u32 CM_THISCALL cm_fn_00403320(u32,u32);
extern u32 CM_THISCALL cm_fn_004490b0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00449590(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00449810(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00450d50(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00483920(s8,u32);
extern u32 CM_THISCALL cm_fn_004ae590(u32,u32);
extern void CM_THISCALL cm_fn_004ae630(u32);
extern u32 CM_THISCALL cm_fn_004aeaf0(u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_STDCALL __attribute__((regparm(3)))
cm_fn_0055f990(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0055fba0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005e5cd0(s16);
extern u32 CM_CDECL cm_fn_00669630(u32,u32,u32,u32);
extern char *CM_CDECL cm_fn_0066f4e0(u32,u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803fd0(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00804030(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
#define G16(a) CM_GLOBAL(volatile u16,a)
#define G32(a) CM_GLOBAL(volatile u32,a)
#define UI 0xb74450
#define LOCAL32(off) (*(volatile u32 *)(l+(off)))
static u32 owner_index(void) { return (u32)(s32)(s16)G16(0xb77c7a); }
static u32 owner_at(u32 index) { return G32(0xb74c4c + index*768); }
void CM_CDECL cm_fn_0046ceb0(u32 p1,u32 p2)
{
  volatile struct { u32 prev, handler, state; } frame;
  _Alignas(u32) u8 l[0x7f4];
  u32 player, records, selected, list, row, i, x, y, z, t, eax;
  frame.state=0xffffffff; frame.handler=0x955c7b;
  frame.prev=CM_FS(u32,0); CM_FS(u32,0)=(u32)&frame;
  *(volatile u8 *)(l+6)=1; *(volatile u8 *)(l+7)=8;
  cm_fn_004ae590((u32)(l+0x1c),0); frame.state=0;
  player=cm_fn_007ff010(UI,0); LOCAL32(0xc)=player;
  LOCAL32(0x14)=cm_fn_007ff010(UI,5);
  LOCAL32(8)=cm_fn_007ff010(UI,6);
  *(volatile u8 *)(l+0x18)=(u8)cm_fn_007ff010(UI,0x10);
  t=(u32)cm_fn_0066f4e0(0xde1f64,0x988004);
  x=(t&0xffff0000)|G16(0xae3184); y=G16(0xae317e);
  t=cm_fn_00804030(UI,0x6e,p1,0xeb,p1+0x14,0x30,y,0xc,1,x,0xde1f64,0,0);
  z=(t&0xffff0000)|G16(0xae31aa);
  list=cm_fn_0055fba0(owner_at(owner_index()),0,0,0,0,0,0,0,0,0x130,z,t);
  LOCAL32(0x10)=list;
  for(i=1;i<=32;i++) {
    eax=cm_fn_00483920((s8)i,0);
    if ((u8)eax==7) {
      /* 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86:
         preferred-image VAs 0x0046cfd1 and 0x0046cfe0 load the two ECX values separately. */
      x=cm_fn_00449590(G32(0xad9dac),i,player,1);
      t=cm_fn_004490b0(G32(0xad9dac),i,0xde1f64,2000);
      if(x) {
        z=G16(0xaebdea);
        y=(t&0xffff0000)|G16(0xaebdec);
        x=G16(0xae31aa);
        /* Pinned 3.9.68 VAs 0x0046d023, 0x0046d031, 0x0046d03a and 0x0046d041
           set EAX, EDX and ECX at 0x0046d047, in the image identified above. */
        t=owner_index();
        eax=cm_fn_0055f990(t,t*768,owner_at(t),2,0,0,0,0,0,0,0x10,x,y,1,1,z,0xde1f64,0,9,i,list);
        if ((u8)i==*(volatile u8 *)(l+0x18)) {
          u32 s=0xde1f64, d=(u32)(l+0x24), n=0, words;
          do { ++n; } while (CM_GLOBAL(volatile u8,s+n-1) && n!=0xffffffff);
          eax=n;
          for (words=n>>2; words; --words,s+=4,d+=4)
            G32(d)=G32(s);
          for (n&=3; n; --n,++s,++d)
            CM_GLOBAL(volatile u8,d)=CM_GLOBAL(volatile u8,s);
          player=LOCAL32(0xc);
          list=LOCAL32(0x10);
        }
      } else {
        z=G16(0xaebdea);
        y=G16(0xaebdec);
        x=(t&0xffff0000)|G16(0xae31aa);
        /* boundaries:
           line: 0x0046d0d5
           detail: the caller preserves unknown high EDX bits; consumption is unproven.
           evidence: pinned VA 0x0046d092 writes DX, and 0x0046d0b4–0x0046d0cf
           set EAX and ECX without changing EDX, in the image identified above. */
        t=owner_index();
        eax=cm_fn_0055f990(t,y,owner_at(t),2,0,0,0,0,0,0,0x10,x,y,0x21,1,z,0xde1f64,0,0,0,list);
      }
    }
  }
  z=(eax&0xffff0000)|G16(0xaebdec);
  cm_fn_00803fd0(UI,0x6e,p1+0x19,0x30c,p1+0x3c,2,0,0xc,3,z,(u32)(l+0x24),1);
  x=cm_fn_005e5cd0(2);
  *(volatile u8 *)(l+0xc)=(u8)((s32)(p2-(p1+0x41))/(s32)x);
  t=LOCAL32(0xc);
  list=cm_fn_0055fba0(owner_at(owner_index()),0x6e,p1+0x41,0x30c,p2,2,(u32)(l+6),t,0,1,0,0xffffffff);
  records=LOCAL32(0x14);
  LOCAL32(0)=0;
  if(!records) {
    records=cm_fn_00450d50(G32(0xad9dac),player,(u32)(l+8));
    LOCAL32(0x14)=records;
    cm_fn_007ff270(UI,5,records,0);
    cm_fn_007ff270(UI,6,LOCAL32(8),0);
  }
  t=LOCAL32(8);
  LOCAL32(0x10)=0;
  if ((s32)t>0) {
    records=LOCAL32(0x14);
    selected=LOCAL32(0x18);
    do {
      x=(t&0xffff0000)|G16(records);
      if((u16)x) {
        cm_fn_00669630(x,player,0xde1f64,2000);
        y=G16(0xae3184);
        z=G16(0xaebe04);
        cm_fn_00804100(UI,list,0,LOCAL32(0),0x30,z,0xc,1,y,0xde1f64);
        cm_fn_00449810(G32(0xad9dac),player,records+2,selected,(u32)(l+0x1c));
        cm_fn_00804100(UI,list,1,LOCAL32(0),2,0,1,2,0,0);
        cm_fn_004aeaf0((u32)(l+0x1c),list,0xbe,0x2ee,(u32)l,2,G16(0xaebdec),2,0);
        LOCAL32(0)++;
      }
      i=LOCAL32(0x10);
      y=LOCAL32(8);
      t=i+1;
      records+=0x38d;
      LOCAL32(0x10)=t;
    } while ((s32)t<(s32)y);
  }
  t=LOCAL32(0xc);
  row=LOCAL32(0);
  while((s32)row<(s32)(t&255)) {
    unsigned long long r;
    r=cm_fn_00804100(UI,list,0,row,2,0,1,2,G16(0xaebdec),0);
    z=((u32)(r>>32)&0xffff0000)|G16(0xaebdec);
    cm_fn_00804100(UI,list,1,LOCAL32(0),2,0,1,2,z,0);
    row=LOCAL32(0)+1;
    LOCAL32(0)=row;
  }
  x=cm_fn_007ff010(UI,0x11);
  y=owner_at(owner_index());
  if((s16)list!=-1) cm_fn_00403320(y+(u32)(s32)(s16)list*3057+4,x);
  cm_fn_007ff270(UI,0x12,(u32)(s32)(s16)list,0);
  frame.state=0xffffffff; cm_fn_004ae630((u32)(l+0x1c)); CM_FS(u32,0)=frame.prev;
}
