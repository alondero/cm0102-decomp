#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 cm_fn_0090bde0(u32,u32);
extern u32 cm_fn_0090d130(void);
extern u32 cm_fn_00944c9f(u32,u32,...);
extern u32 cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 cm_fn_00945667(u32,u32);
extern u32 cm_fn_00945a09(u32);
extern u32 cm_fn_00945b00(u32,u32);
extern u32 cm_fn_009469e0(u32);
extern u32 cm_fn_009470b8(u32,u32,...);
extern s32 cm_fn_00951c50(const volatile u8 *,const volatile u8 *);
extern void cm_fn_005e8290(u32,u32,u32);
#define G CM_GLOBAL(volatile u32,0x009cebe0)
#define P(x) ((volatile u8 *)(x))
static u32 next(u32 f) {
 u32 x=G;
 if(x!=0xffffffff) G=0xffffffff;
 else x=cm_fn_009469e0(f);
 return x;
}
u32 cm_fn_005f1e50(u32 arg,u32 flag) {
 u8 scratch[0x230];
 u8 *word=scratch+0x18, *a=scratch+0x38, *b=scratch+0x138;
 u32 f,sections=0, names=0,count=0,section=0xffffffff, index=0xffffffff;
 u32 c,err=0,i,j,rec,arr,p,t,n;
 if(!cm_fn_007ff010(0xb74450,7)) cm_fn_007ff270(0xb74450,7,0x9cec74,0);
 p=cm_fn_007ff010(0xb74450,0x13);
 p=cm_fn_0090bde0(p,arg);
 f=cm_fn_00945b00(p,0x9899fc);
 if(!f) { cm_fn_00944cff(0x9cec24,0,0,b,a); err=0x1fe; goto error_open; }
 while(!(P(f)[12]&0x10)) {
  c=next(f);
  if(c==0xffffffff) continue;
  if(c==0x7b) {
   cm_fn_009470b8(f,0x991944,word);
   if(!cm_fn_00951c50(word,P(0x9cec6c))) {
    do { c=next(f); } while(c==0x20);
    i=0; P(0xb5dedc)[0]=0;
    while(c!=0x7d && c!=0xffffffff) { P(0xb5dedc)[i++]=(u8)c; c=next(f); }
    P(0xb5dedc)[i]=0;
    cm_fn_007ff270(0xb74450,1,0xb5dedc,1);
   } else if(!cm_fn_00951c50(word,P(0x9cec60))) {
    section++; index=0xffffffff;
    p=cm_fn_00945667(sections,(section+1)*108);
    if(!p) { err=0x22f; goto error; }
    sections=p; rec=p+section*108;
    *(volatile u32 *)rec=0; *(volatile u32 *)(rec+4)=0;
    i=0;
    do { c=next(f); if(c==0x7d || c==0xffffffff) P(rec+8)[i]=0; else P(rec+8)[i++]=(u8)c; } while(c!=0x7d && c!=0xffffffff);
   } else if(!cm_fn_00951c50(word,P(0x9cec58))) {
    i=0;
    do { c=next(f); if(c==0x7d || c==0xffffffff) word[i]=0; else if(c!=0x20) word[i++]=(u8)c; } while(c!=0x7d && c!=0xffffffff);
    p=cm_fn_00945667(names,(count+1)*260);
    if(!p) { err=0x269; goto error; }
    names=p; index=count++;
    i=0; do { c=word[i]; P(p+index*260)[i++]=(u8)c; } while(c);
   } else { do { c=next(f); } while(c!=0x7d && c!=0xffffffff); }
  } else if(section!=0xffffffff) {
   for(;;) {
    do { c=next(f); } while(c==0x20 || c==9 || c==10 || c==13);
    if(c==0x7b || c==0xffffffff) { G=c; break; }
    rec=sections+section*108;
    p=cm_fn_00945667(*(volatile u32 *)rec,(*(volatile u32 *)(rec+4)+1)*8);
    if(!p) { err=0x29b; goto error; }
    *(volatile u32 *)rec=p;
    *(volatile u32 *)(p+*(volatile u32 *)(rec+4)*8)=0;
    *(volatile u32 *)(*(volatile u32 *)rec+*(volatile u32 *)(rec+4)*8+4)=index;
    i=0;
    for(;;) {
     arr=*(volatile u32 *)rec+*(volatile u32 *)(rec+4)*8;
     p=cm_fn_00945667(*(volatile u32 *)arr,i+1);
     if(!p) { err=0x2af; goto error; }
     arr=*(volatile u32 *)rec+*(volatile u32 *)(rec+4)*8;
     *(volatile u32 *)arr=p;
     P(*(volatile u32 *)(*(volatile u32 *)rec+*(volatile u32 *)(rec+4)*8))[i++]=(u8)c;
     if(!c) break;
     j=0;
     for(;;) {
      c=next(f);
      if(c==0xffffffff) c=0;
      else if(c==10) { if(j) c=0; else { j=1; continue; } }
      if(j && (c==0x20 || c==9 || c==13)) continue;
      if(c==10) continue;
      break;
     }
     if(j && c) { G=c; c=0x20; }
    }
    t=*(volatile u32 *)(rec+4); *(volatile u32 *)(rec+4)=t+1;
   }
  }
 }
 cm_fn_00945a09(f);
 cm_fn_007ff270(0xb74450,2,sections,0);
 cm_fn_007ff270(0xb74450,3,section+1,0);
 cm_fn_007ff270(0xb74450,4,names,0);
 cm_fn_007ff270(0xb74450,5,count,0);
 cm_fn_007ff270(0xb74450,6,flag?section:0,0);
 return cm_fn_007ff010(0xb74450,1)!=0;
error:
 cm_fn_00944cff(0x9cec24,0,0,a,b);
error_open:
 n=cm_fn_0090d130();
 if(err==0x1fe) cm_fn_00944c9f(0xae24d0,0x9870e8,n,b,a,err);
 else cm_fn_00944c9f(0xae24d0,0x9870e8,n,a,b,err);
 cm_fn_005e8290(0x9870e0,0xae24d0,0);
 CM_GLOBAL(u32,0xb67a34)=0;
 return 0;
}
