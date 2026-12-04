#include "cmre.h"
extern u32 CM_CDECL cm_fn_004afbd0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0051c800(u32,u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,s16,u32,s16,u32,u32,u16,u8,u8,u16,u8,u32,u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
#define D(a) (*(volatile u32 *)(a))
#define W(a) (*(volatile s16 *)(a))
#define B(a) (*(volatile u8 *)(a))
void CM_THISCALL cm_fn_00892bb0(u32 self)
{
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0xac0];
    u32 base=(u32)scratch, p, limit, i, count=0, n, obj, entries, v, builder, alloc, result, table;
    s16 j, total;
    s8 idx;
    frame.state=0xffffffff;
    frame.handler=0x96323e;
    frame.prev=CM_FS(u32,0);
    CM_FS(u32,0)=(u32)&frame;
    limit=CM_GLOBAL(volatile u32,0xae2350);
    p=CM_GLOBAL(volatile u32,0xae23b4);
    limit=CM_GLOBAL(volatile u32,0xae235c)-limit*2;
    for(i=0;i<12;i++) B(base+0x18+i)=2;
    for(i=0;i<6;i++) B(base+0x24+i)=1;
    D(base+0x14)=0;
    if ((s32)limit>0) {
        do {
            u32 a=D(p+0x53);
            if(a) {
                u32 b=D(p+0x57);
                if(b) {
                    u32 x=CM_GLOBAL(volatile u32,0x9cf6ac);
                    if(D(b)==x) {
                    x=CM_GLOBAL(volatile u32,0x9cf4a8);
                    if(D(a)==x) {
                    D(base+0x47c+(s16)count*4)=p;
                    count++;
                    if((u16)count==400) break;
                    }
                    }
                }
            }
            p+=0x245;
            n=D(base+0x14)+1;
            D(base+0x14)=n;
        } while((s16)n<(s32)limit);
    }
    if((s32)limit<=0 || (s16)count<24) {
        cm_fn_00944cff(0xa8b5b0,0,0,(void *)(base+0x37c),(void *)(base+0x17c));
        v=(u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,v,base+0x37c,base+0x17c,0x313);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34)=0;
        CM_FS(u32,0)=frame.prev;
        return;
    }
    cm_fn_004afbd0(base+0x47c,count,24);
    for(i=0;i<12;i++) D(self+0xee + i*4)=D(D(base+0x47c+i*4));
    for(i=0;i<12;i++) D(base+0x34+i*4)=D(base+0x4ac+i*4);
    for(idx=-1;idx<5;idx++) {
        obj=idx==-1?self:D(D(self+0xc)+(s32)idx*4);
        total=W(obj+0x3e);
        if(total>0) {
            entries=D(obj+0xb1);
            for(j=0;j<total;j++) {
                if(B(entries+(s32)j*0x3b+0x37)==2) {
                    D(base+0x68+(s32)idx*4)=D(entries+(s32)j*0x3b);
                    break;
                }
            }
        }
    }
    table=D(self);
    builder=((u32 (CM_THISCALL *)(u32,u32,u32,u32,u32))D(table+0x3c))(self,6,base+0x2c,base+0x14,0);
    alloc=(u32)cm_fn_00944cf1(0xb2);
    D(base+0x30)=alloc;
    frame.state=0;
    if(alloc) {
        result=cm_fn_00522e00(alloc,self,18,base+0x34,(s16)D(base+0x2c),D(self+4),builder,(u16)W(self+0x40),6,1,(u16)D(base+0x14),20,0,0,0,base+0x18);
    } else result=0;
    table=D(self+0xc);
    frame.state=0xffffffff;
    D(table+0x18)=result;
    obj=D(self+0xc);
    obj=D(obj+0x18);
    if(!obj) {
        cm_fn_00944cff(0xa8b5b0,0,0,(void *)(base+0x27c),(void *)(base+0x7c));
        v=(u32)cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,v,base+0x27c,base+0x7c,0x33f);
        cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34)=0;
    } else {
        cm_fn_0051c800(obj,0);
        cm_fn_009452ca(builder);
        D(self+0x30)=6;
    }
    CM_FS(u32,0)=frame.prev;
}
