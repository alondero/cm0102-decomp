#include "cmre.h"
extern u32 CM_CDECL cm_fn_004afbd0(u32,u32,u32);
extern u32 CM_THISCALL cm_fn_0051c800(u32,u32);
extern u32 CM_THISCALL cm_fn_00522e00(u32,u32,s16,u32,s16,u32,u32,u16,u8,u8,u16,u8,u32,u32,u32,u32);
extern void CM_CDECL cm_fn_005e8290(const char *,const char *,int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32,u32,...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32);
extern u32 CM_CDECL cm_fn_00944cff(u32,u32,u32,void *,void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);
#define M(a) CM_GLOBAL(volatile u32,(a))
typedef u32 (CM_THISCALL *slot_t)(u32,u32,u32 *,u32 *,u32);
void CM_THISCALL cm_fn_00594080(u32 self)
{
    volatile struct { u32 prev, handler, state; } frame;
    union { u32 align; u8 b[0x4d8]; } scratch;
    u32 *list=(u32 *)(scratch.b+0x10);
    u32 *a=(u32 *)(scratch.b+4), *b=(u32 *)(scratch.b+8);
    u8 *lo=scratch.b+0xd8, *hi=scratch.b+0x1d8;
    u32 n=0, p, q, t, i, chosen=0, buf, builder, obj, v;
    s32 limit;
    frame.prev=CM_FS(u32,0); frame.handler=0x958f5c; frame.state=~0u;
    CM_FS(u32,0)=(u32)&frame;
    limit=(s32)(M(0xae235c)-M(0xae2350)*2);
    p=M(0xae23b4);
    for(i=0;(s32)i<limit;i++,p+=0x245) {
        if(M(p+0x53) && (q=M(p+0x57))!=0) {
            t=M(q);
            if(t==M(0x9cf7fc)||t==M(0x9cf804)||t==M(0x9cf800)||t==M(0x9cf808)) {
                list[(s16)n]=p;
                if((s16)++n==50) break;
            }
        }
    }
    if((s16)n<6) {
        cm_fn_00944cff(0x9c818c,0,0,lo,hi);
        t=0x312; p=(u32)lo; q=(u32)hi;
        goto error;
    }
    cm_fn_004afbd0((u32)list,n,6);
    n=(s16)n;
    for(i=0;i<n && chosen<2;i++) {
        p=list[i];
        if(p && (q=M(p+0x69)) && (q=M(q+0x38)) && CM_GLOBAL(double,q+0x23)>CM_GLOBAL(double,0x96a4b8)) {
            M(self+0xee +4*chosen)=M(p); chosen++; list[i]=0;
        }
    }
    for(i=0;i<n && chosen<2;i++) {
        p=list[i];
        if(p && (q=M(p+0x69)) && (q=M(q+0x38)) && !(CM_GLOBAL(double,q+0x23)>CM_GLOBAL(double,0x96a4b8))) {
            M(self+0xee +4*chosen)=M(p); chosen++; list[i]=0;
        }
    }
    for(i=0;i<n && chosen<4;i++) if((p=list[i])!=0) {
        M(self+0xee +4*chosen)=M(p); chosen++; list[i]=0;
    }
    buf=(u32)cm_fn_00944e46(16);
    if(!buf) { t=0x33f; goto error1; }
    p=M(self+0xb1); M(buf)=M(p);
    p=M(self+0xc); p=M(p); p=M(p+0xb1); M(buf+4)=M(p+0x3b);
    p=M(self+0xb1); M(buf+8)=M(p+0x3b);
    p=M(self+0xc); p=M(p); p=M(p+0xb1); M(buf+12)=M(p);
    v=M(self); builder=((slot_t)M(v+0x3c))(self,1,b,a,0);
    obj=(u32)cm_fn_00944cf1(0xb2); frame.state=0;
    if(obj) obj=cm_fn_00522e00(obj,self,4,buf,(s16)*b,M(self+4),builder,CM_GLOBAL(u16,self+0x40),1,1,(u16)*a,0x14,0,0,0,0);
    frame.state=~0u; p=M(self+0xc); M(p+4)=obj;
    p=M(self+0xc);
    if(!M(p+4)) { t=0x352; goto error1; }
    cm_fn_009452ca(builder);
    p=M(self+0xb1); M(buf)=M(p+0x19d);
    p=M(self+0xc); p=M(p); p=M(p+0xb1); v=M(p+0x19d);
    M(buf+12)=0; M(buf+4)=0; M(buf+8)=v;
    for(i=0;i<n;i++) {
        p=list[i];
        if(p && (q=M(p+0x69)) && (q=M(q+0x38)) && CM_GLOBAL(double,q+0x23)>CM_GLOBAL(double,0x96a4b8)) { M(buf+4)=p; list[i]=0; break; }
    }
    for(i=0;i<n;i++) {
        p=list[i];
        if(p && (q=M(p+0x69)) && (q=M(q+0x38)) && !(CM_GLOBAL(double,q+0x23)>CM_GLOBAL(double,0x96a4b8))) { M(buf+12)=p; list[i]=0; break; }
    }
    for(i=0;i<n;i++) {
        p=M(buf+4); if(p && M(buf+12)) break;
        q=list[i]; if(q) { if(!p) M(buf+4)=q; else if(!M(buf+12)) M(buf+12)=q; list[i]=0; }
    }
    v=M(self); builder=((slot_t)M(v+0x3c))(self,2,b,a,0);
    obj=(u32)cm_fn_00944cf1(0xb2); frame.state=1;
    if(obj) obj=cm_fn_00522e00(obj,self,4,buf,(s16)*b,M(self+4),builder,CM_GLOBAL(u16,self+0x40),2,1,(u16)*a,0x14,0,0,0,0);
    frame.state=~0u; p=M(self+0xc); M(p+8)=obj;
    p=M(self+0xc);
    if(!M(p+8)) {
        lo=scratch.b+0x2d8; hi=scratch.b+0x3d8;
        cm_fn_00944cff(0x9c818c,0,0,hi,lo);
        t=0x393; p=(u32)hi; q=(u32)lo; goto error;
    }
    cm_fn_009452ca(builder);
    p=M(self+0xc); cm_fn_0051c800(M(p+4),0);
    p=M(self+0xc); cm_fn_0051c800(M(p+8),0);
    cm_fn_009452ca(buf); M(self+0x30)=2;
    CM_FS(u32,0)=frame.prev; return;
error1:
    cm_fn_00944cff(0x9c818c,0,0,hi,lo);
    p=(u32)hi; q=(u32)lo;
error:
    v=(u32)cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0,0x9870e8,v,p,q,t);
    cm_fn_005e8290((const char *)0x9870e0,(const char *)0xae24d0,0);
    M(0xb67a34)=0;
    CM_FS(u32,0)=frame.prev;
}
