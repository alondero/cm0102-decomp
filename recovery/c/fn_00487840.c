#include "cmre.h"
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern u32 CM_CDECL cm_fn_00540a50(u32,u32,u32),cm_fn_00541f90(u32,u32,u32),cm_fn_0053b900(u32 *),cm_fn_005409b0(u32 *),cm_fn_0053d980(u32,u32,u32),cm_fn_0053d740(u8 *,u32 *);
extern u8 CM_THISCALL cm_fn_0062c400(u32,u32),cm_fn_008972c0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32,u32,u32);
extern void CM_THISCALL cm_fn_00417c10(u32 *,u32 *,u16 *);
#define D(p,o) (*(volatile u32 *)((u8 *)(p)+(o)))
#define W(p,o) (*(volatile u16 *)((u8 *)(p)+(o)))
#define B(p,o) (*(volatile u8 *)((u8 *)(p)+(o)))
void CM_CDECL cm_fn_00487840(u32 club,u32 mode,u8 *out) {
 volatile struct { void *prev; u32 handler; u32 state; } frame;
 u8 scratch[0x1c8]; u32 chosen=club, sum=0, sum2=0, n=0; u8 count=0,hi=0,lo=0; int i;
 frame.prev=CM_FS(void *,0); frame.handler=0x955fa6; frame.state=~0u; CM_FS(void *,0)=(void *)&frame;
 cm_fn_0054a110((u16 *)(scratch+0x18)); frame.state=0;
 cm_fn_0054a110((u16 *)(scratch+0x20)); *(volatile u8 *)&frame.state=1;
 if(cm_fn_00540a50(club,(u32)(scratch+8),1) && D(scratch,8)==0) chosen=cm_fn_00540a50(club,0,1);
 cm_fn_00541f90(club,(u32)(scratch+0x38),1);
 D(out,6)=0; D(out,2)=0; B(out,0)=0; B(out,1)=0; D(out,10)=0; D(out,14)=0; D(out,18)=0; D(out,26)=0; D(out,30)=0; D(out,34)=0; D(out,42)=0; D(out,38)=0; D(out,46)=0; W(out,50)=0; D(out,52)=0; D(out,56)=0; D(out,60)=0; B(out,64)=0; B(out,65)=0; B(out,66)=0; B(out,67)=0; B(out,68)=0;
 for(i=0;i<50;i++) {
 u8 *p=(u8 *)D(scratch,0x38+4*i); u32 v; u8 x; s16 age;
 if(!p || (s32)D(p,0)>=CM_GLOBAL(s32,0xae2364)) continue;
 if(cm_fn_0053b900((u32 *)club) && (B(p,0x5e)&(mode?4:8))) continue;
 B(out,0)++; if(cm_fn_0062c400(CM_GLOBAL(u32,0xb63d28),(u32)p)==2) B(out,1)++;
 age=(s8)B(p,0x18); sum+=(u16)age;
 if(cm_fn_008972c0(CM_GLOBAL(u32,0xde1d08),chosen,(u32)p,0)!=255) { sum2+=(u16)age; count++; }
 v=cm_fn_004cf5f0(CM_GLOBAL(u32,0xae1050),(u32)p,chosen);
 if(v) { D(out,10)+=D(v,12); if(cm_fn_008972c0(CM_GLOBAL(u32,0xde1d08),chosen,(u32)p,0)!=255) D(out,14)+=D(v,12);
 if(!D(out,34)||(s32)D(v,12)>(s32)D(out,42)){u32 t=D(v,12); D(out,34)=(u32)p; D(out,42)=t;}
 if((B(v,0x35)&63)!=6 && (!D(out,38)||(s32)D(v,12)<(s32)D(out,46))){u32 t=D(v,12); D(out,38)=(u32)p; D(out,46)=t;}}
 if(!D(out,26)||W(scratch,0x1a)>W(p,0x12)||(W(scratch,0x1a)==W(p,0x12)&&(s16)W(scratch,0x18)>(s16)W(p,0x10))) {D(out,26)=(u32)p; cm_fn_00417c10((u32 *)(scratch+0x18),(u32 *)(scratch+0x28),(u16 *)(p+0x10));}
 if(!D(out,30)||W(scratch,0x22)<W(p,0x12)||(W(scratch,0x22)==W(p,0x12)&&(s16)W(scratch,0x20)<(s16)W(p,0x10))) {D(out,30)=(u32)p; cm_fn_00417c10((u32 *)(scratch+0x20),(u32 *)(scratch+0x30),(u16 *)(p+0x10));}
 W(out,50)+=B(p,0x22); x=B(p,0x22); if((int)x>(s8)hi||!D(out,52)){D(out,52)=(u32)p; x=B(p,0x22); hi=x;} if((int)x<(s8)lo||!D(out,56)){D(out,56)=(u32)p;lo=B(p,0x22);}
 v=D(out,60); if(!v||(s32)D(p,0x52)>(s32)D(v,0x52)) D(out,60)=(u32)p;
 v=D(p,0x24); if(v&&!cm_fn_005409b0((u32 *)v)&&(B(p,0x5e)&4)) B(out,64)++;
 v=D(p,0x24); if(v&&cm_fn_005409b0((u32 *)v)) B(out,65)++;
 if(cm_fn_0053d980((u32)p,D(club,0x53),1)) B(out,66)++;
 if(!cm_fn_0053d740(p,(u32 *)D(club,0x53))) B(out,67)++;
 if(D(p,0x1a)==D(club,0x53)) B(out,68)++;
 }
 n=B(out,0); if(n) D(out,18)=(u32)(long long)((long double)(s32)D(out,10)/(s8)n); /* 00487bd5 */
 if(count){ D(out,22)=(u32)(long long)((long double)(s32)D(out,14)/(s8)count); /* 00487bf5 */
 *(volatile float *)(out+2)=(float)((long double)(s16)sum2/(s8)count); }
 if(n) *(volatile float *)(out+6)=(float)((long double)(s16)sum/(s8)n);
 CM_FS(void *,0)=frame.prev;
}
