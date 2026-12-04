#include "cmre.h"
extern void cm_fn_005e8290(const char *,const char *,int);
extern char *cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32,volatile s8 *);
extern u32 CM_CDECL cm_fn_00945bfe(u32,u32,u32,u32);
extern u32 CM_CDECL cm_fn_00945ce6(u32,u32,u32,u32);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *,u32,u32);
extern s32 CM_CDECL cm_fn_00946aae(volatile u8 *);
typedef u32 __attribute__((aligned(1), may_alias)) unaligned_u32;
#define D(p,o) CM_GLOBAL(volatile unaligned_u32,(u32)(p)+(u32)(o))
#define B(p) CM_GLOBAL(volatile u8,(u32)(p))
u32 CM_CDECL cm_fn_009326e0(u32 path,u8 *volatile name,volatile s32 mode,volatile u32 arg4,volatile u32 arg5)
{
    u8 scratch[0x208];
    u8 *p;
    u32 stream, v, changed, found=0, index=0, result;
    s32 open_mode;
    s32 count;
    if (arg4==0x14) return 0;
    p=(u8 *)(u32)cm_fn_00944cf1(0xa3191);
    if (!p) {
        char *s;
        cm_fn_00944cff(0xad6ab0,0,0,scratch+0x108,scratch+8);
        s=cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0,0x9870e8,s,scratch+0x108,scratch+8,0x52);
        cm_fn_005e8290((char *)0x9870e0,(char *)0xae24d0,0);
        CM_GLOBAL(volatile u32,0xb67a34)=0;
        return 0;
    }
    open_mode=mode;
    D(p,0xa318d)=0;
    D(p,0xa3189)=0;
    D(p,0xa3185)=0;
    D(p,4)=open_mode;
    if (open_mode==1) {
        stream=(u32)cm_fn_00945b00(path,(volatile s8 *)0x9c7848);
        D(p,0)=stream;
        if (!stream) {
            stream=(u32)cm_fn_00945b00(path,(volatile s8 *)0xad6aac);
            D(p,0)=stream;
            if (!stream) { cm_fn_00944c94(p); return 0; }
            u32 format=arg5;
            u32 version=arg4;
            D(p,0x19)=format;
            D(p,0x1d)=version;
            D(p,0x21)=0;
            cm_fn_00945ce6((u32)(p+0x19),0x416ec,1,stream);
            goto ready;
        }
    } else {
        stream=(u32)cm_fn_00945b00(path,(volatile s8 *)0x98f928);
        D(p,0)=stream;
        if (!stream) { cm_fn_00944c94(p); return 0; }
    }
    if (cm_fn_00945bfe((u32)(p+0x19),12,1,stream)) {
        changed=0;
        if (D(p,0x19)==1) { D(p,0x19)=3; changed=1; }
        if (D(p,0x19)==2) { D(p,0x19)=4; changed=1; }
        cm_fn_00945bfe((u32)(p+0x25),0x10c,changed?250:1000,stream);
    }
ready:
    v=D(p,0x19);
    if (v!=3 && v!=4) {
        cm_fn_00945a09(D(p,0)); D(p,0)=0; cm_fn_00944c94(p); return 0;
    }
    count=(s32)D(p,0x21);
    while ((s32)index<count) {
        u32 a=(u32)p+0x2d+index*0x10c, b=(u32)name;
        for (;;) {
            u8 c=B(a);
            if (c!=B(b)) break;
            if (c==0) { found=1; break; }
            a++;
            b++;
        }
        if (found) break;
        index++;
    }
    open_mode=mode;
    D(p,0x14)=0;
    D(p,0x10)=0;
    if (!open_mode) {
        if (found) {
            D(p,0xc)=index;
            stream=D(p,0);
            v=D(p,0x25+index*0x10c);
            cm_fn_00946a22((volatile u8 *)stream,v,0);
            D(p,8)=0;
            return (u32)p;
        }
        cm_fn_00944c9f(0xde1f64,0xad6a90,name);
    } else {
        if (!found) {
            u32 a,b,n=0,i,slot;
            if (count>=999) { cm_fn_00945a09(D(p,0)); D(p,0)=0; cm_fn_00944c94(p); return 0; }
            D(p,0xc)=(u32)count;
            slot=D(p,0xc);
            D(p,0x21)=(u32)count+1;
            b=(u32)name;
            while (n!=0xffffffffu && B(b+n++)) {}
            a=(u32)p+0x2d+slot*0x10c;
            for (i=0;i<n/4;i++) { D(a,0)=D(b,0); a+=4; b+=4; }
            for (i=0;i<(n&3);i++) { B(a)=B(b); a++; b++; }
            cm_fn_00946a22((volatile u8 *)D(p,0),0,2);
            result=cm_fn_00946aae((volatile u8 *)D(p,0));
            D(p,0x25+D(p,0xc)*0x10c)=result;
            D(p,0x29+D(p,0xc)*0x10c)=0;
            D(p,8)=0;
            return (u32)p;
        }
        cm_fn_00944c9f(0xde1f64,0xad6a70,name);
    }
    cm_fn_00945a09(D(p,0)); D(p,0)=0; cm_fn_00944c94(p); return 0;
}
