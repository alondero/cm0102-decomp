#include "cmre.h"
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *,u32,u32);
extern void CM_THISCALL cm_fn_00417c10(u32 *,u32 *,u16 *);
extern u8 CM_THISCALL cm_fn_0062c400(u32,u32);
extern u32 CM_THISCALL cm_fn_007757d0(u32,u32,u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_0090a000(u32);
extern unsigned long long CM_CDECL cm_fn_00945333(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_CDECL cm_fn_006e2000(int *,char,u8 *,char,u32,int *,u32,int,int,u32,u32,u32 *,u8 *,u32,int);
#define R(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile u16 *)(a))
void CM_THISCALL cm_fn_0090a980(u32 self)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 buf[0xbb8];
    u32 root, other, second, p, club, off, i, side, n[2], target, idx;
    u32 val, datearg;
    unsigned long long result;
    frame.state=0xffffffff;
    frame.handler=0x9654d6;
    frame.prev=CM_FS(void *,0);
    CM_FS(void *,0)=(void *)&frame;
    root=R(0xadadfc);
    p=R(0x9cf590);
    root=R(root+p*4);
    p=R(root+12);
    other=R(p);
    second=R(p+4);
    cm_fn_0054a110((u16 *)(buf+0x4c));
    p=R(self+0xa3);
    frame.state=0;
    datearg=(u16)((s16)*(volatile s8 *)(p+5)+W(self+0x40));
    result=cm_fn_00549ef0(buf+0x10,W(p+3),datearg);
    *(volatile u8 *)&frame.state=1;
    cm_fn_00417c10((u32 *)(buf+0x4c),(u32 *)(buf+0x18),(u16 *)(u32)result);
    W(buf+0x2e)=0x204; W(buf+0x30)=0x204; W(buf+0x32)=0x204;
    W(buf+0x38)=0x10; W(buf+0x3a)=0x10;
    *(volatile u8 *)&frame.state=0;
    W(buf+0x3c)=0x210; W(buf+0x3e)=0x210;
    W(buf+0x20)=1; W(buf+0x22)=1; W(buf+0x24)=1;
    W(buf+0x26)=0x804; W(buf+0x28)=0x84;
    W(buf+0x2a)=4; W(buf+0x2c)=4;
    W(buf+0x34)=0x810; W(buf+0x36)=0x90;
    W(buf+0x40)=0x40; W(buf+0x42)=0x40;
    W(buf+0x44)=0x40; W(buf+0x46)=0x40;
    n[0]=n[1]=0;
    for (idx=0;idx<2;idx++) {
        for(off=0;off<4*0x3b;off+=0x3b) {
            for(side=0;side<2;side++) {
                if(side && (u16)cm_fn_0090a000(R(R(other+0xb1)+off)) != 0x413+idx) continue;
                for(i=0;i<50;i++) {
                    club=R(R((side ? other : (idx ? second : root))+0xb1)+off);
                    p=R(club+0xd7+i*4);
                    if(p && R(p+0x61) && cm_fn_0062c400(R(0xb63d28),p)!=2 &&
                       !cm_fn_007757d0(R(0xb74318),p,(u32)(buf+0x4c),0,0,0) &&
                       R(p+0x39)==club) {
                        R(buf+(idx?0x708:0x258)+(s16)n[idx]*4)=p;
                        n[idx]++;
                    }
                }
            }
        }
        target=R(0xae23b4)+R(idx?0x9d00a8:0x9d00a4)*0x245+0xd7;
        for(i=0;i<50;i++) R(target+i*4)=0;
        val=(u32)(buf+(idx?0x708:0x258));
        cm_fn_00945333(val,(u32)(s32)(s16)n[idx],4,0x5402f0);
        if((s16)n[idx]>127) n[idx]=127;
        else if((s16)n[idx]<30) {
            void *a=buf+(idx?0x58:0x158), *b=buf+(idx?0x158:0x58);
            cm_fn_00944cff(0xaa20a0,0,0,a,b);
            p=(u32)cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0,0x9870e8,p,a,b,idx?0x221:0x1dc);
            cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
            R(0xb67a34)=0;
        }
        target=R(0xae23b4)+R(idx?0x9d00a8:0x9d00a4)*0x245+0xd7;
        cm_fn_006e2000((int *)val,(char)n[idx],buf+0x20,20,0,(int *)target,2,0,0,0,0,0,0,0,0);
    }
    CM_FS(void *,0)=frame.prev;
}
