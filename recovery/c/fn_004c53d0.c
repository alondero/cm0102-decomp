#include "cmre.h"
extern u32 CM_THISCALL cm_fn_0051c410(u32,u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern void cm_fn_005e8290(const char *,const char *,int);
extern u32 CM_THISCALL cm_fn_006826d0(u32,u32);
extern u32 CM_THISCALL cm_fn_006827d0(u32,u32);
extern u32 CM_THISCALL cm_fn_0068b100(u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0086c1d0(u32,u32,u32,u32,u32);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
#define D(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile u16 *)(a))
#define B(a) (*(volatile u8 *)(a))
void CM_THISCALL cm_fn_004c53d0(u32 self)
{
    volatile struct { u32 prev,handler,state; } frame;
    struct { u32 b, a; u8 scratch[1024]; } locals;
    u8 *scratch=locals.scratch;
    u32 obj, mem, list, n=0, i,j,k,p,q,v,vt, schedule, cursor, result;
    unsigned long long allocation;
    s32 idx;
    frame.state=0xffffffff; frame.handler=0x956b7c; frame.prev=CM_FS(u32,0);
    CM_FS(u32,0)=(u32)&frame;
    mem=(u32)cm_fn_00944cf1(0xee);
    frame.state=0;
    if(mem) {
        u32 year=W(self+0x40);
        u32 c3=((self+0xbe)&0xffffff00u)|B(self+0xc3);
        u32 c2=((self+0xc5)&0xffffff00u)|B(self+0xc2);
        u32 competition=D(self+4);
        obj=cm_fn_0068b100(mem,self,5,0,0,competition,0,0,c2,c3,0,
                            self+0xc5,self+0xbe,year,-2,0,0,1,0,2,-1,0,2);
    } else obj=0;
    frame.state=0xffffffff;
    for(i=0;i<5;i++) {
        p=i ? D(D(D(self+12)+i*4-4)+0xb1)+0x3b : D(self+0xb1)+0x3b;
        q=D(obj+0xb1)+i*0x3b;
        for(j=0;j<14;j++) D(q+j*4)=D(p+j*4);
        W(q+56)=W(p+56); B(q+58)=B(p+58);
        D(D(obj+0xb1)+i*0x3b+9)=0;
    }
    cm_fn_006827d0(obj,0);
    list=(u32)cm_fn_00944e46(0x20);
    if(!list) {
        cm_fn_00944cff(0x9a7e5c,0,0,scratch,scratch+512);
        v=(u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,v,scratch,scratch+512,0x248);
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34)=0;
        CM_FS(u32,0)=frame.prev; return;
    }
    cursor=list;
    for(i=0;(s32)i<(s8)B(self+0xbe);i++) {
        D(cursor)=D(D(self+0xb1)+i*0x3b);
        cursor+=4;
        n++;
    }
    for(k=0;k<4;k++) {
        cursor=list+n*4;
        for(i=0;(s32)i<(s8)B(self+0xbe);i++) {
            p=cm_fn_006826d0(D(D(self+12)+k*4),i);
            D(cursor)=D(p);
            cursor+=4;
            n++;
        }
    }
    cursor=list+n*4;
    for(i=0;i<3;i++) {
        p=cm_fn_006826d0(obj,i);
        D(cursor)=D(p);
        cursor+=4;
        n=(n&0xffffff00)|255;
        do {
            idx=(s8)n;
            p=idx==-1 ? self : D(D(self+12)+(u32)idx*4);
            q=cm_fn_006826d0((u32)obj,i);
            v=cm_fn_006826d0((u32)p,1);
            v=D(v);
            if(v==D(q)) {
                B(p+0xbe)++;
                v=cm_fn_006826d0((u32)p,1); B(v+0x37)=6;
                vt=D(self); q=cm_fn_006826d0((u32)obj,i);
                v=D(q);
                ((void (CM_THISCALL *)(u32,u32,u32,u32,u32,u32))D(vt+0x40))(self,v,6,n,0,0);
                break;
            }
            n=(n&0xffffff00)|(u8)(n+1);
        } while((s8)n<4);
    }
    for(i=3;i<5;i++) {
        vt=D(self); p=cm_fn_006826d0((u32)obj,i);
        v=D(p);
        ((void (CM_THISCALL *)(u32,u32,u32,u32,u32,u32))D(vt+0x68))(self,v,-1,3,3,3);
    }
    for(idx=-1;idx<4;idx++) {
        p=idx==-1?self:D(D(self+12)+(u32)idx*4);
        for(i=0;(s32)i<(s16)W(p+0x3e);i++) {
            v=D(D(p+0xb1)+i*0x3b);
            for(j=0;j<8 && D(list+j*4)!=v;j++) {}
            if(j==8) {
                u32 competition=D(self+4);
                u32 receiver=CM_GLOBAL(volatile u32,0xdd7f00);
                cm_fn_0086c1d0(receiver,v,competition,0x41c,0x28);
            }
        }
    }
    if(obj) { vt=D(obj); ((void (CM_THISCALL *)(u32,u32))D(vt))(obj,1); }
    vt=D(self);
    schedule=((u32 (CM_THISCALL *)(u32,u32,u32 *,u32 *,u32))D(vt+0x3c))(self,4,&locals.a,&locals.b,0);
    allocation=cm_fn_00944cf1(0xb2);
    mem=(u32)allocation;
    frame.state=1;
    if(mem) {
        u32 b=D(&locals.b);
        u32 year=((u32)(allocation>>32)&0xffff0000u)|W(self+0x40);
        u32 competition=D(self+4);
        u32 a=D(&locals.a);
        result=cm_fn_00522e00(mem,self,8,list,a,competition,schedule,year,4,2,b,0x14,0,0,0,0);
    } else result=0;
    p=D(self+12);
    frame.state=0xffffffff;
    D(p+0x10)=result;
    cm_fn_009452ca(list); cm_fn_009452ca(schedule);
    p=D(D(self+12)+0x10);
    if(!p) {
        cm_fn_00944cff(0x9a7e5c,0,0,scratch+768,scratch+256);
        v=(u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,v,scratch+768,scratch+256,0x2ab);
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34)=0;
    } else cm_fn_0051c410(p,0);
    CM_FS(u32,0)=frame.prev;
}
