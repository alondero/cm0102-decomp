#include "cmre.h"
extern void CM_THISCALL cm_fn_00522950(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_00549ef0(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_0054c5b0(void *,void *,u32);
extern u32 CM_THISCALL cm_fn_00417c10(void *,void *,void *);
extern u32 CM_FASTCALL cm_fn_0054a3f0(void *);
extern u8 CM_THISCALL cm_fn_005aa680(u32,void *,u32);
extern u32 CM_THISCALL cm_fn_0085c260(u32,u32,u32,u32);
extern u32 CM_STDCALL cm_fn_007875e0(u32);
extern u32 CM_THISCALL cm_fn_0077bbe0(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_00785790(void *,u32,u32);
extern u32 CM_THISCALL cm_fn_007861e0(u32,u32,u32);
#define B(p,o) (*(volatile u8 *)((u32)(p)+(u32)(o)))
#define W(p,o) (*(volatile u16 *)((u32)(p)+(u32)(o)))
#define D(p,o) (*(volatile u32 *)((u32)(p)+(u32)(o)))
u32 CM_THISCALL cm_fn_0051cb90(void *self,u32 a,u32 b,u32 c)
{
 volatile struct { u32 prev,handler,state; } frame;
 u8 scratch[0x150];
 u8 *s=scratch;
 u32 old,idx,rec,base,table,entry,x,y,save;
 s32 group=(s16)a, item=(s16)b;
 frame.prev=CM_FS(u32,0); frame.handler=0x957711; frame.state=~0u;
 CM_FS(u32,0)=(u32)&frame;
 old=D(D(self,4),0);
 if ((s16)b==-1) {
   s16 count=(s16)W(D(self,0xa3),group*104+0x1a);
   item=0;
   if(count<=0) goto no;
   base=D(D(self,0xad),group*4);
   do { x=B(base,item*53+0x34); if(x==1 || x==2) { c=(x==1); break; } item++; } while((s16)item<count);
   if((s16)item>=count || (s16)item==-1) goto no;
 }
 base=D(D(self,0xad),group*4); rec=base+item*53;
 if(c) { B(rec,0x34)=2; goto yes; }
 B(rec,0x34)=3;
 u32 record_slot=D(self,0xad)+group*4;
 base=D(record_slot,0); rec=base+item*53;
 if(W(rec,0)==0xffff || W(rec,2)==0xffff) { cm_fn_00522950(self,a,(u32)item); goto yes; }
 x=D(self,4); D(s,8)=x?D(x,0):~0u; D(s,0x1c)=x;
 W(s,0x34)=W(self,0x40); W(s,0x3a)=W(self,0x3a);
 idx=group*104; entry=D(self,0xa3)+idx;
 y=B(entry,0x21); x=W(entry,7); if(y==2) x+=3;
 W(s,0x38)=x; W(s,0x3c)=W(entry,9); B(s,0x42)=B(entry,0x17);
 W(s,0x3e)=W(entry,0xb); W(s,0x40)=W(entry,0xd);
 W(s,0x55)&=0xf4ff;
 for(x=0x4b;x<=0x54;x++) B(s,x)=0xff;
 D(s,0x10)=~0u; B(s,0x4a)=B(self,0x44);
 B(s,0x45)=0; B(s,0x46)=0; B(s,0x43)=0xff; B(s,0x48)=1; B(s,0x49)=1;
 if((s8)B(entry,0x21)<2 && (W(s,0x40)&0x800)) {
    base=D(record_slot,0)+item*53;
    s16 second_index=(s16)W(base,2);
    table=D(self,0xa7);
    s16 first_index=(s16)W(base,0);
    s8 first_byte=(s8)B(table,first_index*6+4);
    s8 second_byte=(s8)B(table,second_index*6+4);
    W(s,0x40)=first_byte>=second_byte?0x1000:0x800;
 }
 x=D(self,0); ((void (CM_THISCALL *)(void *,void *))D(x,0x7c))(self,s+8);
 entry=D(self,0xa3)+idx;
 if((s8)B(entry,0x21)<2 && (s8)B(entry,0x20)>0) W(s,0x55)|=0x400; else W(s,0x55)&=0xfbff;
   record_slot=D(self,0xad)+group*4;
  table=D(self,0xa7);
  D(s,0)=record_slot;
  base=D(record_slot,0)+item*53;
  x=D(table,(s16)W(base,0)*6); D(s,0x24)=x; D(s,0x14)=x?D(x,0):~0u;
  record_slot=D(s,0);
  base=D(record_slot,0)+item*53;
  y=D(table,(s16)W(base,2)*6); D(s,0x28)=y; D(s,0x18)=y?D(y,0):~0u;
 W(s,0x30)=(s8)B(entry,5)+W(self,0x40); W(s,0x32)=W(entry,3); B(s,0x47)=B(entry,6);
 if(group<(s16)W(self,0x3c)-1) { W(s,0x2e)=W(entry,0x6b); W(s,0x2c)=(s8)B(entry,0x6d)+W(self,0x40); } else { W(s,0x2e)=0; W(s,0x2c)=0; }
 cm_fn_0085c260(CM_GLOBAL(u32,0xdd7ef4),D(entry,0x13),(u32)(s+8),D(self,0x24));
 D(s,4)=CM_GLOBAL(u32,0xae2c94); D(s,0)=CM_GLOBAL(u32,0xae2c90);
 x=cm_fn_00549ef0(s+0x68,D(s,0x32),D(s,0x30));
 if(W(s,2)>W(x,2) || (W(s,2)==W(x,2) && (s16)W(s,0)>=(s16)W(x,0))) {
   cm_fn_0054c5b0((void *)0xae2c90,s,1); W(s,0x32)=W(s,0); W(s,0x30)=W(s,2);
 }
 cm_fn_005aa680(CM_GLOBAL(u32,0xae2a58),s+8,1);
 if((cm_fn_007875e0(D(s,0x24)) || cm_fn_007875e0(D(s,0x28))) && !(W(D(self,0xa3)+idx,0xd)&0x100)) {
   cm_fn_0077bbe0(s+0x70,0x14,0); frame.state=0;
   cm_fn_00785790(s+0x70,0,D(D(self,4),0));
   cm_fn_00785790(s+0x70,1,(s16)W(self,0x3a));
   cm_fn_00785790(s+0x70,2,(s16)W(D(self,0xa3)+idx,7));
   cm_fn_00785790(s+0x70,5,B(D(self,0xa3)+idx,0x21)==2);
   cm_fn_00785790(s+0x70,6,D(s,0xc));
   cm_fn_00785790(s+0x70,7,W(s,0x32)); cm_fn_00785790(s+0x70,8,W(s,0x30));
   x=cm_fn_007875e0(D(s,0x24)); cm_fn_00785790(s+0x70,3,D(s,x?0x14:0x18));
   cm_fn_00785790(s+0x70,4,D(s,x?0x18:0x14));
   cm_fn_007861e0(CM_GLOBAL(u32,0xb7431c),(u32)(s+0x70),D(s,0x24));
   cm_fn_007861e0(CM_GLOBAL(u32,0xb7431c),(u32)(s+0x70),D(s,0x28)); frame.state=~0u;
 }
 if(D(CM_GLOBAL(u32,0xadadfc),old*4) && (entry=D(self,0xa3)+idx, B(entry,0x21)==2)) {
   if((s8)B(entry,0x20)>0) W(s,0x55)|=0x400; else W(s,0x55)&=0xfbff;
   W(s,0x38)=W(entry,7)+4;
   cm_fn_00549ef0(s+0x58,W(entry,3),(u16)((s8)B(entry,5)+W(self,0x40)));
   frame.state=1;
   x=cm_fn_0054c5b0(s+0x58,s+0x68,B(D(self,0xa3)+idx,0x22));
   cm_fn_00417c10(s+0x58,s+0x5c,(void *)x);
   W(s,0x30)=W(s,0x5a); W(s,0x32)=W(s,0x58);
   x=cm_fn_00549ef0(s+0x68,D(s,0x58),D(s,0x5a));
   frame.state=2; x=cm_fn_0054a3f0((void *)x); frame.state=1;
   B(s,0x47)=((u16)x==5 || (u16)x==6)?1:2;
   W(s,0x55)&=0xf4ff;
   x=D(s,0x24); y=D(s,0x28); D(s,0x24)=y; D(s,0x28)=x;
   x=D(s,0x14); y=D(s,0x18); D(s,0x14)=y; D(s,0x18)=x;
   cm_fn_0085c260(CM_GLOBAL(u32,0xdd7ef4),D(D(self,0xa3)+idx,0x13),(u32)(s+8),D(self,0x24));
   D(s,4)=CM_GLOBAL(u32,0xae2c94); D(s,0)=CM_GLOBAL(u32,0xae2c90);
   x=cm_fn_00549ef0(s+0x68,D(s,0x32),D(s,0x30));
   if(W(s,2)>W(x,2) || (W(s,2)==W(x,2) && (s16)W(s,0)>=(s16)W(x,0))) {
     cm_fn_0054c5b0((void *)0xae2c90,s+0x60,1); W(s,0x32)=W(s,0x60); W(s,0x30)=W(s,0x62);
   }
   cm_fn_005aa680(CM_GLOBAL(u32,0xae2a58),s+8,1);
 }
yes: save=1; goto done;
no: save=0;
done: CM_FS(u32,0)=frame.prev; return save;
}
