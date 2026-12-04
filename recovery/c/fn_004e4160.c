#include "cmre.h"
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern u32 CM_THISCALL cm_fn_005fd930(u32,u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern void cm_fn_005e8290(const char *,const char *,int);
extern void cm_fn_005cc7d0(void), cm_fn_005a8f60(void), cm_fn_00945934(u32);
extern u32 CM_THISCALL cm_fn_0085f7a0(u32,u32),cm_fn_0085f7e0(u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0043f580(u32,u32),cm_fn_0043f4e0(u32,u32);
extern unsigned long long CM_THISCALL cm_fn_0043f460(const int *,u32);
extern u32 CM_CDECL cm_fn_00441c10(u32,u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00800580(u32,u16,u32),cm_fn_00801c70(u32,u16,u32);
extern void CM_THISCALL cm_fn_00801350(u32,u16,u32),cm_fn_00801fc0(u32,u16,u32),cm_fn_008022d0(u32,u16,u32),cm_fn_00802d00(u32,int,int);

u32 cm_fn_004e4160(s16 arg)
{
    volatile struct { void *prev; u32 handler,state; } frame;
    u8 scratch[512];
    u32 first,obj,base=0,code,value,id,ret=0,limit;
    s16 group;
    u16 fallback;
    int local;
    unsigned long long n;
    frame.state=0xffffffff; frame.handler=0x9572c6;
    frame.prev=CM_FS(void *,0); CM_FS(void *,0)=(void *)&frame;
    first=cm_fn_007ff010(0xb74450,2);
    obj=cm_fn_005fd930(CM_GLOBAL(u32,0xb63c98),0);
    if (!obj) {
        cm_fn_00944cff(0x9afc8c,0,0,scratch+256,scratch);
        { char *s=cm_fn_0090d130(); cm_fn_00944c9f(0xae24d0,0x9870e8,s,scratch+256,scratch,0x10a1); }
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        CM_GLOBAL(u32,0xb67a34)=0; cm_fn_005cc7d0(); cm_fn_005a8f60(); cm_fn_00945934(0xffffffff);
    }
    group=CM_GLOBAL(s16,0xb77c7a);
    if(arg!=-1) base=CM_GLOBAL(u32,0xb74c4c+(u32)((s32)group*768))+(u32)((s32)arg*396);
    if(arg!=-1) base=CM_GLOBAL(u32,0xb74c4c+(u32)((s32)group*768))+(u32)((s32)arg*396);
    code=arg==-1?0:CM_GLOBAL(u32,base+0xba966);
    fallback=CM_GLOBAL(u16,0xdd6bde);
    if (!(u16)code) code=(code&0xffff0000)|fallback;
    if ((u16)code==0x26) {
        value=arg==-1?0:CM_GLOBAL(u32,base+0xba9a6);
        CM_GLOBAL(u32,obj+0x21)=value; ret=0xfffffff5; goto done;
    }
    if(arg!=-1) base=CM_GLOBAL(u32,0xb74c4c+(u32)((s32)group*768))+(u32)((s32)arg*396);
    code=arg==-1?0:CM_GLOBAL(u32,base+0xba966);
    if (!(u16)code) code=(code&0xffff0000)|fallback;
    if ((u16)code==0x12) {
        value=arg==-1?0:CM_GLOBAL(u32,base+0xba9a6);
        if ((u8)value==1) { limit=cm_fn_007ff010(0xb74450,0x17); if(CM_GLOBAL(s32,obj+0x21)<(s32)limit) CM_GLOBAL(u32,obj+0x21)=limit; }
        cm_fn_0085f7a0(obj,(u8)value); ret=0xfffffff5; goto done;
    }
    code=arg==-1?0:CM_GLOBAL(u32,base+0xba966);
    if (!(u16)code) code=(code&0xffff0000)|fallback;
    if ((u16)code==0x13) {
        value=arg==-1?0:CM_GLOBAL(u32,base+0xba9a6);
        cm_fn_0085f7e0(obj,value); ret=0xfffffff5; goto done;
    }
    code=arg==-1?0:CM_GLOBAL(u32,base+0xba966);
    if (!(u16)code) code=(code&0xffff0000)|fallback;
    if ((u16)code!=0x28) {
        if(arg!=-1) base=CM_GLOBAL(u32,0xb74c4c+(u32)((s32)group*768))+(u32)((s32)arg*396);
        code=arg==-1?0:CM_GLOBAL(u32,base+0xba966);
        if (!(u16)code) code=(code&0xffff0000)|fallback;
    }
    if ((u16)code==0x28 || (u16)code==0x27) {
        u16 kind=(u16)code;
        local=CM_GLOBAL(int,obj+0x21);
        frame.state=kind==0x28?0:1;
        if(kind==0x28) cm_fn_0043f580((u32)&local,4); else cm_fn_0043f4e0((u32)&local,4);
        CM_GLOBAL(int,obj+0x21)=local;
        id=cm_fn_007ff010(0xb74450,0xe);
        if(kind==0x28) {
            limit=CM_GLOBAL(u8,obj+0x1d)==1?cm_fn_007ff010(0xb74450,0x17):5;
            value=local<=(s32)limit?6:2;
        } else value=2;
        cm_fn_00800580(0xb74450,id,value);
        cm_fn_00801350(0xb74450,id,value==6?0x2c:0xc);
        cm_fn_00801fc0(0xb74450,id,value==6?0:0x28);
        cm_fn_008022d0(0xb74450,id,0);
        ++id;
        n=cm_fn_0043f460(&local,6);
        cm_fn_00441c10(0xde1f64,2000,(u32)n,(u32)(n>>32),6);
        { u32 p=0xde1f64; while(CM_GLOBAL(u8,p)) ++p;
          if(p-0xde1f64>8) { n=cm_fn_0043f460(&local,5); cm_fn_00441c10(0xde1f64,2000,(u32)n,(u32)(n>>32),5); } }
        cm_fn_00801c70(0xb74450,id,0xde1f64);
        ++id;
        value=(kind==0x27 && local>=50000000)?6:2;
        cm_fn_00800580(0xb74450,id,value);
        cm_fn_00801350(0xb74450,id,value==6?0x2c:0xc);
        cm_fn_00801fc0(0xb74450,id,value==6?0:0x27);
        cm_fn_008022d0(0xb74450,id,0);
        cm_fn_00802d00(0xb74450,0,0); goto done;
    }
    code=arg==-1?0:CM_GLOBAL(u32,base+0xba966);
    if (!(u16)code) code=(code&0xffff0000)|fallback;
    if ((u16)code==0x29) {
        CM_GLOBAL(u32,obj+0x21)=CM_GLOBAL(u32,first+0x21);
        if(CM_GLOBAL(u8,obj+0x1d)==1) {
            limit=cm_fn_007ff010(0xb74450,0x17);
            if(CM_GLOBAL(s32,obj+0x21)<(s32)limit) CM_GLOBAL(u32,obj+0x21)=cm_fn_007ff010(0xb74450,0x17);
        }
        ret=0xfffffff5;
    }
done:
    CM_FS(void *,0)=frame.prev; return ret;
}
