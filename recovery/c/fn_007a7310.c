#include "cmre.h"
#define B(a) CM_GLOBAL(volatile u8,(a))
#define W(a) CM_GLOBAL(volatile u16,(a))
#define D(a) CM_GLOBAL(volatile u32,(a))
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern s32 CM_THISCALL cm_fn_0054cdb0(u32,u32,u32);
extern void CM_THISCALL cm_fn_00417c10(u32,u32,u32);
extern u8 CM_CDECL cm_fn_00669340(u32);
extern u8 CM_CDECL cm_fn_00669360(u32);
extern s32 CM_THISCALL cm_fn_0085fa00(u32);
extern u32 CM_CDECL cm_fn_0090cfc0(u32);
#define RNG(n) cm_fn_0090cfc0(n)
u8 CM_STDCALL cm_fn_007a7310(u32 p_arg,u32 out_arg)
{
 /* CM0102 3.9.68 SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
    Preferred-image VAs 0x007a7310, 0x007a7319–0x007a7320: 0x24 bytes below entry ESP.
    Homes at entry ESP+4 and +8: stores at 0x007a737c, 0x007a75f6, 0x007a75fe,
    0x007a77b8 and 0x007a77d2. */
 u32 frame=(u32)__builtin_frame_address(0);
 u32 p_home=frame+8u, out_home=frame+12u;
 u32 self=D(0xae1050), p=D(p_home), out;
 u32 a,b,c,club,r,idx,tmp[2];
 s32 age,score_age,limit,score;
 s8 rating,kind;
 u16 day,year,end;
 (void)p_arg;
 (void)out_arg;
 a=cm_fn_004cf5a0(self,p);
 D(0xae1080)=a;
 b=a ? D(0xae23b4)+D(a+4)*0x245 : 0;
 b=cm_fn_004cf5f0(D(0xae1050),p,b);
 rating=b?(s8)B(b+0x3d):-100;
 c=D(p+0x61); age=(s8)B(p+0x18);
 B(p_home)=(u8)age;
 if(!c) {
  if(D(p+0x69)) {
   kind=(s8)B(p+0x3d);
   if(!kind) { kind=(s8)B(p+0x28); if(!kind) kind=(s8)B(out_home); }
   idx=(u32)((s32)kind-1);
   if(idx<=8) {
    u8 map=B(0x7a79ac+idx);
    u32 target=D(0x7a79a0+map*4);
    if(target==0x7a73d1) r=(u8)(RNG(10)+70);
    else if(target==0x7a73bb) r=(u8)(RNG(5)+60);
    else goto default_threshold;
   } else {
default_threshold:
    if(!D(p+0x39) && !D(p+0x24)) r=(u8)(RNG(10)+55);
    else r=(u8)(RNG(5)+61);
   }
   if(age<=(s8)r) return 0;
  }
  out=D(out_home);
  B(out+0x18)=0x20;
  goto selected;
 }
 if((s8)B(c+15)>=15) limit=34;
 else if((s8)B(c+0x15)>=15 || (s8)B(c+0x14)>=15) limit=30;
 else limit=31;
 age=(s8)B(p_home);
 if(age<=limit) return 0;
 if(age>33 && (!b || (D(b+0x45) && (B(c+0x15)==20 || B(c+0x14)==20 || (B(b+0x4f)&0xf0)==0x70)))) --limit;
 if(D(p+0x39) && b) {
  s8 x=(s8)B(p+0x59);
  if((s32)D(b+12)>(x+10)*750 && W(b+0x2f)>W(0xae2c92)) { --limit; if(x<6) --limit; }
 }
 score_age=(s8)B(p_home);
 /* 0x007a7506 */
 score=(s32)(long long)((CM_GLOBAL(double,0x967890)-(long double)(score_age-limit)*CM_GLOBAL(double,0x96a730))*(s16)W(c+11));
 age=(s8)B(p_home);
 if(age>45) goto choose_one;
 age=(s8)B(p_home);
 if(age>34 && !D(p+0x39) && cm_fn_0054cdb0(0xae2c90,D(p+0x3e),D(p+0x42))>65) goto choose_one;
 if(score_age>limit+2 && age>31 && b && (s8)B(b+0x3e)>5) goto choose_one;
 if(score_age>limit+3) {
  if(!D(p+0x39)) goto choose_one;
  if(b && (s16)cm_fn_0085fa00(b)<300 && rating<50) {
   if(D(p+0x69)) goto choose_one;
    r=RNG(20);
    if((s8)B(p+0x57)>(s32)r) {
     s32 first,second;
     long double lhs,rhs;
     a=D(p+0x61);
     first=(s16)W(a+5);
     second=(s16)W(a+7);
     D(p_home)=(u32)first;
     lhs=(s32)D(p_home);
     D(p_home)=(u32)second;
     rhs=(s32)D(p_home);
     if(rhs*CM_GLOBAL(double,0x969520)>lhs) goto choose_one;
   }
  }
 }
 if((s16)score>5500) return 0;
 club=D(p+0x39);
 if(club) {
  a=D(club+0x57);
  if(!a || !D(D(0xadadfc)+D(a)*4)) goto chance;
 } else {
  a=D(p+0x1a);
  if(a && !B(a+0x11c)) goto chance;
 }
 a=D(p+0x61);
 if((s16)W(a+5)>100) return 0;
 if((s16)W(a+5)<10 || (s16)score<1500) goto choose_one;
 if(club) { if(rating<0) goto choose_one; return 0; }
 if(RNG((s8)B(a+0x3c)*25)) return 0;
 out=D(out_home);
 B(out+0x18)=2;
 goto selected;
chance:
 if(!RNG(3)) goto choose_one;
 if(D(p+0x39) && rating<0) goto choose_one;
 if((s16)score>=3500) return 0;
 choose_one:
 out=D(out_home);
 B(out+0x18)=1;
selected:
 a=D(p); B(out+0x19)=0; D(out)=a;
 a=D(p+0x39); D(out+4)=a?D(a):0xffffffff;
 a=D(p+0x39);
 if(!a) {
  a=D(p+0x1a);
  if(!a) {
   W(out+8)=(u16)(D(0xae2c90)+1);
   W(out+10)=W(0xae2c92);
   W(out+16)=(u16)(D(0xae2c90)+1);
   W(out+18)=W(0xae2c92);
   return 1;
  }
   kind=(s8)cm_fn_00669340(a);
  } else kind=(s8)cm_fn_00669360(a);
 B(out_home)=(u8)kind;
 if(kind>=0 && kind<35) {
  r=RNG(95); day=(u16)(r+D(0xae2c90)+1);
   if((s16)day>365) {
    r=RNG(60);
    day=(u16)r;
    year=W(0xae2c92)+1;
    D(p_home)=(r&0xffff0000u)|year;
   }
  else year=W(0xae2c92);
  W(out+10)=year; W(out+8)=day;
   idx=(u32)(s8)B(out_home)*72;
  end=(u16)(RNG(30)+W(0xb63d75+idx));
  W(out+16)=end;
  if((s16)end>365) {
   W(out+16)=(u16)RNG(30);
   year=W(0xae2c92)+(B(0xb63d7d+idx)?2:1);
  } else year=W(0xae2c92)+(B(0xb63d7d+idx)?1:0);
  W(out+18)=year;
  tmp[0]=D(out+16); tmp[1]=D(out+20);
  year=(u16)(tmp[0]>>16);
  if(year<W(out+10) || (year==W(out+10) && (s16)tmp[0]<(s16)W(out+8))) {
   cm_fn_00417c10(out+16,(u32)tmp,out+8);
  } else if(cm_fn_0054cdb0(out+16,D(out+8),D(out+12))<45) {
   cm_fn_00417c10(out+8,(u32)tmp,out+16);
  }
  return 1;
 }
 day=(u16)(RNG(20)+D(0xae2c90));
 if((s16)day>365) {
  day=(u16)RNG(10); W(out+16)=day;
  year=W(0xae2c92)+1; W(out+18)=year; W(out+8)=day; W(out+10)=year;
  return 1;
 }
 W(out+8)=day; W(out+10)=W(0xae2c92); W(out+16)=day; W(out+18)=W(0xae2c92);
 return 1;
}
