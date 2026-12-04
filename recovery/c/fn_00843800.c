#include "cmre.h"
#define D(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile s16 *)(a))
#define B(a) (*(volatile u8 *)(a))
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_00456740(u32,u32,u32);
extern u32 CM_CDECL cm_fn_00946464(u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005b7d20(u32);
extern u32 CM_THISCALL cm_fn_0084b180(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008ce990(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008c7560(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_005407e0(u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
extern u32 CM_THISCALL cm_fn_00840d80(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00600a50(u32,u32,u8,u32,u32);
extern u32 CM_THISCALL cm_fn_004d42d0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004d1600(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0062ed70(u32,u32);
extern u32 CM_THISCALL cm_fn_005a0590(u32,u32);
extern u32 CM_THISCALL cm_fn_004d0c60(u32,u32,u32,u32,u32,u32);
extern long double CM_THISCALL cm_fn_00846920(u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00843e10(u32,u32,u32,u32,u32);
extern void CM_THISCALL cm_fn_008423f0(u32,u32,u32);

static u32 lookup(u32 p) {
 u32 x=cm_fn_004cf5a0(D(0xae1050),p);
 D(0xae1080)=x;
 return x ? D(0xae23b4)+D(x+4)*0x245u : 0;
}
static s32 scaled(s32 base,s32 delta,s16 skill) {
 s32 sq=(s32)((u32)((s32)skill*(s32)skill))/10;
 long double t=(long double)delta/(long double)sq;
 t=(long double)CM_GLOBAL(double,0x967890)-t;
 if (t < CM_GLOBAL(double,0x967898)) t=CM_GLOBAL(double,0x967898);
 else {
  if (!(t <= CM_GLOBAL(double,0x968930))) {
   t=CM_GLOBAL(double,0x968930);
   t=t*CM_GLOBAL(double,0x968a80)+CM_GLOBAL(double,0x968f80);
  } else if (t > CM_GLOBAL(double,0x967890))
   t=t*CM_GLOBAL(double,0x968a80)+CM_GLOBAL(double,0x968f80);
 }
 /* 0x00843baa and 0x00843d39 */
 return (s32)(long long)((long double)base*t);
}
u32 CM_THISCALL cm_fn_00843800(u32 self,u32 person,u32 club,u32 rating,u32 apply) {
 u32 orig=lookup(person), slot,flags,x,record,i,other,idx,kind;
 s32 target,oldscore,newscore,newbase,oldbase,age,firstscore;
 u32 pair[2];
 slot=D(self+0xdc)+D(club)*9;
 flags=cm_fn_005b7d20(D(person+0x61));
 if(flags&2) flags|=4;
 if(flags&8) flags|=16;
 if(flags&32) flags|=16;
 if(flags&128) flags|=256;
 if(flags&2048) flags|=1024;
 if(B(slot+4)!=1 || B(slot+8)>=100) return 0;
 u32 search_base=D(self);
 if(search_base) {
  pair[0]=D(person); pair[1]=club?D(club):~0u;
  if(cm_fn_00946464((u32)pair,search_base,D(self+0x10),8,0x757ea0)) return 1;
 }
 x=lookup(person);
 if(!(u8)cm_fn_0084b180(self,person,x,club)) return 0;
 if(!cm_fn_008ce990(D(0xde1f54),person,club,0,1)) return 0;
 record=D(slot);
 for(i=0;i<40;i++,record+=0x25) {
  if((B(record+0x24)&1)||B(record)!=11||D(record+0x17)!=~0u) continue;
  u16 mask=(u16)W(record+1);
  if(((u16)flags & mask)!=mask) continue;
  x=D(record+0xf);
  if(x==D(record+0x13) && x!=~0u) continue;
  if(!cm_fn_00456740(0xae2c90,D(record+0x1b),D(record+0x1f))) continue;
  kind=B(record+0x24)&0x1e;
  if(kind==10) {
   if((s8)B(person+0x18)>24) continue;
   x=D(club+0x53);
   if(x!=D(person+0x1a)) {
    u32 y=D(person+0x39);
    if(!y || D(y+0x53)!=x) {
     if(W(D(person+0x61)+11)<5000) continue;
     age=(s16)cm_fn_005407e0(person,D(club+0xcf),0);
     if(age < (s32)(cm_fn_0090cfc0(1000)+500)) continue;
    }
   }
  }
  x=cm_fn_008c7560(D(0xde1f54),person,club,1);
  if(x) {
   kind=B(record+0x24)&0x1e;
   if(kind!=2 && kind!=4 && kind!=6) continue;
  }
  idx=D(record+0xf);
  if(idx==~0u) { oldbase=(s32)D(record+3); other=0; target=oldbase; }
  else {
   oldbase=(s32)D(record+3); other=D(0xae23bc)+idx*110;
   oldscore=cm_fn_00840d80(self,club,other,record,(u32)&target,oldbase,1);
   firstscore=oldscore;
   x=lookup(other);
   if(x) {
    if(cm_fn_00600a50(x,0,1,0,0)) oldscore=cm_fn_004d42d0(D(0xae1050),x,club,other);
    else oldscore=cm_fn_004d1600(D(0xae1050),x,club,other,0,1,1);
   } else oldscore=0;
   target=scaled(target,(s32)((u32)oldscore-(u32)firstscore),W(club+0x80));
   if(target >= (s32)D(record+3)) continue;
   if(target<=oldbase) target=oldbase;
    x=cm_fn_0062ed70(D(0xb63d28),other);
    if(x) {
     age=W(x+0x2c);
     if(age>15) {
      age-=15;
      target=(s32)((u32)target-(u32)(age*age));
     }
    }
  }
  newscore=cm_fn_00840d80(self,club,person,record,(u32)&newbase,oldbase,0);
  if(orig && cm_fn_005a0590(D(0xae2a38),orig)) {
   x=cm_fn_005a0590(D(0xae2a38),orig);
   if(B(x+0x165)==1) {
    if(cm_fn_00600a50(orig,0,1,0,0)) {
     x=cm_fn_004d0c60(D(0xae1050),person,orig,0,~0u,0);
     if(newscore >= (s32)x) newscore=cm_fn_004d0c60(D(0xae1050),person,orig,0,~0u,0);
     } else {
      s32 person_score=(s32)D(person+0x52);
      if(newscore>=person_score) newscore=person_score;
     }
   }
  }
  newbase=scaled(newbase,(s32)(rating-(u32)newscore),W(club+0x80));
   x=cm_fn_0062ed70(D(0xb63d28),person);
   if(x) {
    age=W(x+0x2c);
    if(age>15) {
     age-=15;
     newbase=(s32)((u32)newbase-(u32)(age*age));
    }
   }
  if(newbase<target) continue;
  kind=(B(record+0x24)>>1)&15;
   long double score=cm_fn_00846920(self,person,club,1,0,kind,0);
   if(!(score>=CM_GLOBAL(volatile double,0x9690a8))) continue;
  if(apply) {
   D(record+0xf)=D(person);
   if(other) cm_fn_00843e10(self,other,club,3,0);
   cm_fn_008423f0(self,person,club);
  }
  return 1;
 }
 return 0;
}
