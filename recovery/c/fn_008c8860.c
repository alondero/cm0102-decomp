#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32),cm_fn_004cf5f0(u32,u32,u32),cm_fn_004cf6d0(u32,u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32),cm_fn_0068d040(u32),cm_fn_0068d080(u32),cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_008e5680(u32),cm_fn_008e78f0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008c5cf0(u32,u32,u32,u32),cm_fn_008c5e40(u32,u32,u32),cm_fn_008c5fc0(u32,u32,u32),cm_fn_008ce990(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004d1600(u32,u32,u32,u32,u32,u32,u32);
extern long double CM_THISCALL cm_fn_00846920(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00840d80(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00541f90(u32,u32,u32);
extern u8 CM_CDECL cm_fn_005408c0(u32,u32);
extern unsigned long long CM_CDECL cm_fn_005b7d20(u32,u32,const u8 *);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_006e2f20(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *,u32,const u8 *,s16);
#define D(a) (*(volatile u32 *)(a))
#define B(a) (*(volatile u8 *)(a))
#define W(a) (*(volatile u16 *)(a))
#define G(a) CM_GLOBAL(u32,a)
u32 CM_THISCALL cm_fn_008c8860(u32 self,u32 club,u32 person,u32 arg,u32 out,u32 score,u32 value)
{
 volatile struct { u32 prev,handler,state; } seh;
 static const u8 bits[]={0x40,0x50,0x10,0x30,0x20};
 u8 scratch[0x118]; u32 list=(u32)(scratch+0x28), array=(u32)(scratch+0x4c);
 u32 lookup,base,entry,initial,object,limit,flags=0,oldvalue=0,kind=0,baseline=0;
 int slot,index; u32 candidate,record,p,calc,r,allocated,ret;
 seh.prev=CM_FS(u32,0); seh.handler=0x963e07; seh.state=0xffffffff; CM_FS(u32,0)=(u32)&seh;
 lookup=cm_fn_004cf5a0(G(0xae1050),person); G(0xae1080)=lookup;
 base=lookup?G(0xae23b4)+D(lookup+4)*0x245:0;
 cm_fn_0068d020(list); seh.state=0;
 initial=cm_fn_004cf5f0(G(0xae1050),person,base);
 p=D(self+0x856); r=D(base); entry=D(p+0xdc)+r*9;
 if(!B(entry+4)){seh.state=0xffffffff; cm_fn_0068d040(list); ret=0; goto done;}
 cm_fn_00541f90(club,array,0);
 allocated=(u32)cm_fn_00944cf1(0x41); B((u32)&seh.state)=1;
 object=allocated?cm_fn_008e5680(allocated):0;
 B((u32)&seh.state)=0; D(out)=object;
 cm_fn_008e78f0(object,person,club,value);
 B(score)=0x32; D(object+0x1b)=value;
 /* 0x008c89a0 */
 limit=(u32)(long long)((long double)(int)value*CM_GLOBAL(double,0x9689c0));
 calc=allocated;
 for(slot=-1;slot<25;slot++){
  p=D(object+4); if(p && W(p)==3) break;
  if(slot==-1){if((B(initial+0x4f)&0xf0)==0x70) continue; candidate=person;}
  else {int n=(int)D(D(entry)+(u32)(slot*37)+15); if(n<=-1)continue; candidate=G(0xae23bc)+(u32)n*110; if(D(candidate+0x39)==base)continue;}
  lookup=cm_fn_004cf5a0(G(0xae1050),candidate); G(0xae1080)=lookup;
  p=lookup?G(0xae23b4)+D(lookup+4)*0x245:0;
  record=cm_fn_004cf5f0(G(0xae1050),candidate,p);
  for(index=-1;index<50;index++){
   if(index==-1){
    p=D(candidate+0x61); if(!p)continue;
    oldvalue=(u32)cm_fn_005b7d20(p,0,(const u8 *)p);
    kind=slot==-1?B(record+0x4f)>>4:(B(D(entry)+(u32)(slot*37)+0x24)>>1)&15;
    flags=(kind==2||kind==3)?0x4800:0x4900;
    if(kind==5)calc=flags;
    else{
     flags|=0x80; r=cm_fn_005408c0(candidate,D(base+0xcf));
     if(r<5)calc=flags|bits[r];
    }
    baseline=cm_fn_006e2f20(candidate,D(candidate+0x61),0,oldvalue,calc,base,0,0,0xffffffff,0,0,0,0,0,0);
    p=candidate;
   }else{
    u32 person_ptr;
    p=D(array+(u32)index*4); if(!p || (int)D(p)>=(int)G(0xae2364))continue;
    person_ptr=D(p+0x61); if(!person_ptr)continue;
    if((u16)cm_fn_005b7d20(person_ptr,0,(const u8 *)person_ptr)!=(u16)oldvalue)continue;
   }
   lookup=cm_fn_004cf5a0(G(0xae1050),candidate); G(0xae1080)=lookup;
   r=lookup?G(0xae23b4)+D(lookup+4)*0x245:0;
   r=cm_fn_004cf5f0(G(0xae1050),p,r);
   if(!r || D(p+0x39)!=club || cm_fn_004cf6d0(G(0xae1050),p) || (B(G(0xae2d0c)+D(p)*79+11)&0x30) || (B(r+0x35)&63)==5)continue;
   if((int)cm_fn_004d1600(G(0xae1050),club,0,p,0,1,1)>(int)limit)continue;
   cm_fn_0068d080(list);
   if(cm_fn_008c5cf0(self,p,0,0) || cm_fn_008c5e40(self,p,list) || cm_fn_008c5fc0(self,person,0)){
    if(W(list)!=1)continue;
    D(list+10)=D(list+2); r=cm_fn_0068d1b0(list); if(D(arg+0x20)!=D(r))continue;
   }
   if(!cm_fn_008ce990(self,p,base,0,1))continue;
   r=slot==-1?B(record+0x4f)>>4:(B(D(entry)+(u32)(slot*37)+0x24)>>1)&15;
     long double rating=cm_fn_00846920(D(self+0x856),p,base,1,0,r,0);
    if(!(rating>=CM_GLOBAL(volatile double,0x968e58)))continue;
    if(kind==5)calc=flags;
    else{
     flags|=0x80; r=cm_fn_005408c0(p,D(base+0xcf));
     if(r<5)calc=flags|bits[r];
    }
   r=cm_fn_006e2f20(p,D(p+0x61),0,oldvalue,calc,base,0,0,0xffffffff,0,0,0,0,0,0);
   if(!r || !baseline || (long double)(int)r/(int)baseline<=CM_GLOBAL(double,0x9689d8))continue;
   {s8 s=(s8)(B(score)+((int)r>(int)baseline?20:5)); B(score)=s; B(score)=s<0?0:s>100?100:s;}
   if(!D(object+4)){allocated=(u32)cm_fn_00944cf1(14); B((u32)&seh.state)=2; r=allocated?cm_fn_0068d020(allocated):0; B((u32)&seh.state)=0; D(object+4)=r;}
   r=D(object+4); D(r+10)=D(r+2);
   while((r=cm_fn_0068d1b0(D(object+4)))!=0)if(D(r)==D(p))break;
   if(r)continue;
   D((u32)(scratch+0x38))=D(p); B((u32)(scratch+0x3c))=0; B((u32)(scratch+0x3d))=kind;
   cm_fn_0068d0d0((volatile u8 *)D(object+4),0,scratch+0x38,7);
   r=cm_fn_00840d80(D(G(0xde1f54)+0x856),base,p,D(entry)+(u32)(slot*37),(u32)(scratch+0x48),0xffffffff,1);
    u32 remaining=D(object+0x1b)-r;
    limit-=r;
    D(object+0x1b)=remaining;
    if(remaining&0x80000000u)D(object+0x1b)=0;
   break;
  }
 }
 seh.state=0xffffffff; cm_fn_0068d040(list); ret=1;
done: CM_FS(u32,0)=seh.prev; return ret;
}
