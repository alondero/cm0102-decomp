#include "cmre.h"
extern u32 CM_CDECL cm_fn_00765480(u32);
extern u32 CM_THISCALL cm_fn_007fffa0(u32,u32);
extern u32 CM_THISCALL cm_fn_006b7e50(u32);
extern u32 CM_THISCALL cm_fn_006b7f20(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_006b98c0(u32,u32);
extern void CM_THISCALL cm_fn_006b97a0(void *);
extern u32 CM_THISCALL cm_fn_007293f0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0090d6b0(u32,u32);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern char *cm_fn_0090d130(void);
extern void cm_fn_005e8290(const char *,const char *,int);
extern void CM_STDCALL cm_fn_009463af(u32,u32,u32,u32,u32);

void cm_fn_006b6970(void)
{
    volatile struct { void *prev; u32 handler; s32 state; } frame;
    u8 scratch[1024];
    u32 team, obj, p, q, i, slot, match, report, keep = 1;
    u16 index;
    frame.state = -1;
    frame.handler = 0x95d28c;
    frame.prev = CM_FS(void *,0);
    CM_FS(void *,0) = (void *)&frame;
    index = CM_GLOBAL(volatile u16,0xb77c7a);
    team = CM_GLOBAL(volatile u32,0xb74c26 + (u32)(s32)(s16)index * 768);
    if (!team) goto done;
    p = cm_fn_00765480(team);
    if (!p) goto done;
    obj = CM_GLOBAL(volatile u32,p+0xe2);
    if (!obj) goto done;
    for (i=0;i<16;i++) {
        p = CM_GLOBAL(volatile u32,0xae2364);
        q = CM_GLOBAL(volatile u32,0xae23bc);
        slot = q + (p+i-16)*110;
        if (CM_GLOBAL(volatile u8,slot+0x5f) && slot != team) {
            p = cm_fn_00765480(slot);
            if (CM_GLOBAL(volatile u32,p+0xe2)==obj) {
                index = CM_GLOBAL(volatile u16,0xb77c7a);
                if ((u16)cm_fn_007fffa0(0xb74450,slot)==index) goto done;
                keep=0;
            }
        }
    }
    p=CM_GLOBAL(volatile u32,obj+0x5b);
    if (!p) goto done;
    index=CM_GLOBAL(volatile u16,0xb77c7a);
    for (i=0;i<4;i++) {
        q=p+5+i*0x40+(u32)(s32)(s16)index*4;
        if (CM_GLOBAL(volatile u32,q)) {
            CM_GLOBAL(volatile u32,q)=0;
            CM_GLOBAL(volatile u8,p+0x105+i)--;
            if (i!=3) index=CM_GLOBAL(volatile u16,0xb77c7a);
        }
    }
    if (!keep) goto done;
    match=CM_GLOBAL(volatile u32,obj+0x57);
    if (!match) {
        p=(u32)cm_fn_00944cf1(0xf63b);
        frame.state=0;
        match=p ? cm_fn_006b7e50(p) : 0;
        frame.state=-1;
        CM_GLOBAL(volatile u32,obj+0x57)=match;
        if (!match) {
            cm_fn_00944cff(0xa15708,0,0,scratch+0x200,scratch);
            p=(u32)cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0,0x9870e8,p,scratch+0x200,scratch,0xa4b);
            cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
            CM_GLOBAL(volatile u32,0xb67a34)=0;
            goto done;
        }
        cm_fn_006b7f20(match,obj+4,0,0,0);
    }
    p=CM_GLOBAL(volatile u8,obj+0x67);
    if (p!=2 && p!=8) {
        do {
            match=CM_GLOBAL(volatile u32,obj+0x57);
            p=(u8)cm_fn_006b98c0(match,0xffffffff);
            CM_GLOBAL(volatile u8,obj+0x67)=p;
            if (p==2 || p==8) {
                q=CM_GLOBAL(volatile u32,0xb67a50);
                CM_GLOBAL(volatile u32,q+0x25)++;
            }
            p=CM_GLOBAL(volatile u8,obj+0x67);
        } while (p!=2 && p!=8);
    }
    if (CM_GLOBAL(volatile u8,obj+0x67)!=8) {
        report=(u32)cm_fn_00944cf1(0xd7a);
        frame.state=1;
        if (report) cm_fn_009463af(report+0x11f,0x625,2,0x453c30,0x453c10);
        frame.state=-1;
        CM_GLOBAL(volatile u32,obj+0x5f)=report;
        if (!report) {
            cm_fn_00944cff(0xa15708,0,0,scratch+0x300,scratch+0x100);
            p=(u32)cm_fn_0090d130();
            cm_fn_00944c9f(0xae24d0,0x9870e8,p,scratch+0x300,scratch+0x100,0xa68);
            cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
            CM_GLOBAL(volatile u32,0xb67a34)=0;
            goto done;
        }
        match=CM_GLOBAL(volatile u32,obj+0x57);
        cm_fn_007293f0(CM_GLOBAL(volatile u32,0xb6b7c0),match,report);
    }
    match=CM_GLOBAL(volatile u32,obj+0x57);
    if (match) {
        cm_fn_006b97a0((void *)match);
        cm_fn_00944c94((void *)match);
    }
    CM_GLOBAL(volatile u32,obj+0x57)=0;
    cm_fn_0090d6b0(CM_GLOBAL(volatile u32,0xde2f70),obj+4);
done:
    CM_FS(void *,0)=frame.prev;
}
