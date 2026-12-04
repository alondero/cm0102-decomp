#include "cmre.h"
extern u32 CM_THISCALL cm_fn_004cca70(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004ccb30(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32,u32);
extern u32 CM_CDECL cm_fn_0053b900(u32 *);
extern u32 CM_CDECL cm_fn_00541f90(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0068d020(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_0068d080(u32);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *,u32,const u8 *,s16);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32);
extern u32 CM_THISCALL cm_fn_0084aeb0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008c5cf0(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_008c6220(u32,u32,s8,u8);
extern u32 CM_THISCALL cm_fn_008c6db0(u32,u32);
extern void CM_THISCALL cm_fn_008de790(u32,u32,u32,u32);
#define D(a) (*(volatile u32 *)(a))
#define B(a) (*(volatile u8 *)(a))
#define G(a) CM_GLOBAL(volatile u32,a)

static void process(u32 self,u32 rec,u32 arg)
{
    u32 key, found, base, other, list, p, v, target, receiver;
    B(rec+0x2c)=0x10;
    cm_fn_008c6db0(self,rec);
    v=D(rec+12);
    receiver=G(0xae1050);
    base=G(0xae23bc);
    key=base+v*110;
    found=cm_fn_004cf5a0(receiver,key);
    base=G(0xae23b4);
    G(0xae1080)=found;
    other=found ? base+D(found+4)*581 : 0;
    v=D(rec+8);
    cm_fn_0084aeb0(D(self+0x856),base+v*581,key);
    list=D(rec+4);
    if(list) {
        D(list+10)=D(list+2);
        p=cm_fn_0068d1b0(D(rec+4));
        while(p) {
            v=D(p);
            target=G(0xae23bc)+v*110;
            cm_fn_0084aeb0(D(self+0x856),other,target);
            p=cm_fn_0068d1b0(D(rec+4));
        }
    }
    v=D(rec+8);
    other=G(0xae23b4)+v*581;
    v=D(rec+12);
    key=G(0xae23bc)+v*110;
    cm_fn_004cca70(G(0xae1050),key,other);
    list=D(rec+4);
    B(rec+0x10)=0;
    if(list) {
        D(list+10)=D(list+2);
        p=cm_fn_0068d1b0(D(rec+4));
        while(p) {
            v=D(rec+0x20);
            key=G(0xae23bc)+D(p)*110;
            cm_fn_004ccb30(G(0xae1050),key,v);
            B(p+4)=0;
            p=cm_fn_0068d1b0(D(rec+4));
        }
    }
    cm_fn_008c6220(self,rec,10,0);
    cm_fn_008de790(self,rec,arg,11);
}

void CM_THISCALL cm_fn_008c4950(u32 self,u32 arg)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    u8 scratch[0xe4];
    u32 list=(u32)scratch, i, count=0, item, rec, value, p;
    frame.state=0xffffffff;
    frame.handler=0x963cab;
    frame.prev=CM_FS(void *,0);
    CM_FS(void *,0)=(void *)&frame;
    cm_fn_0068d020(list);
    frame.state=0;
    if (!cm_fn_0053b900((u32 *)arg)) {
        s32 initial_limit=(s32)D(self+4);
        value=D(arg);
        D(list+0x14)=0;
        if (initial_limit>0) {
            do {
                i=D(list+0x14);
                rec=D(D(self)+i*4);
                if(rec) {
                    u8 t=B(rec+0x2c);
                    if(t!=2 && t!=3 && t!=0x14 && t!=0x10 && t!=4 &&
                       (t!=15 || B(rec+0x2e)<3) && D(rec+8)==value) {
                        cm_fn_0068d0d0((volatile u8 *)list,list+0x14,(const u8 *)(list+0x14),4);
                        count++;
                    }
                }
                i=D(list+0x14)+1;
                D(list+0x14)=i;
            } while ((s32)i<(s32)D(self+4));
            if(count) {
                D(list+10)=D(list+2);
                p=cm_fn_0068d1b0(list);
                while(p) {
                    rec=D(D(self)+D(p)*4);
                    if(B(rec+0x2c)!=0x13) process(self,rec,arg);
                    p=cm_fn_0068d1b0(list);
                }
            }
        }
        cm_fn_0068d080(list);
        cm_fn_00541f90(arg,list+0x1c,0);
        D(list+0x10)=list+0x1c;
        D(list+0x18)=0x32;
        u32 remaining;
        do {
            item=D(D(list+0x10));
            if(item && (s32)D(item)<(s32)G(0xae2364) &&
               cm_fn_008c5cf0(self,item,list,0)) {
                D(list+10)=D(list+2);
                p=cm_fn_0068d1b0(list);
                while(p) {
                    rec=D(D(self)+D(p)*4);
                    if(B(rec+0x2c)!=0x13 && !B(rec+0x2f)) process(self,rec,arg);
                    p=cm_fn_0068d1b0(list);
                }
            }
            u32 cursor=D(list+0x10);
            remaining=D(list+0x18)-1;
            D(list+0x10)=cursor+4;
            D(list+0x18)=remaining;
        } while(remaining);
    }
    frame.state=0xffffffff;
    cm_fn_0068d040(list);
    CM_FS(void *,0)=frame.prev;
}
