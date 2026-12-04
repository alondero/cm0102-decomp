#include "cmre.h"
extern u32 CM_CDECL cm_fn_0049b830(u32);
extern u32 CM_THISCALL cm_fn_0068d040(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803320(u32,u32);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *);

static u32 field(s16 di,s16 si,u32 off) {
    u32 base = CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)(s32)di * 768u);
    return CM_GLOBAL(volatile u32, base + (u32)(s32)si * 396u + off);
}
static u32 get(u32 n) { return cm_fn_007ff010(0xb74450,n); }
static void set(u32 n,u32 v) { cm_fn_007ff270(0xb74450,n,v,0); }
static void clearobj(u32 n) {
    u32 p = get(n);
    if (p) {
        p = get(n);
        if (p) { cm_fn_0068d040(p); cm_fn_00944c94((void *)p); }
        set(n,0);
    }
}
u32 CM_CDECL cm_fn_00497930(s16 si) {
    s16 di;
    u16 dx, val;
    u32 v;
    s32 a,b;
    if (si != -1) {
        v = get(0x19);
        v = cm_fn_00803320(0xb74450,v);
        set(0x18,v);
        di = CM_GLOBAL(volatile s16,0xb77c7a);
        val = (u16)field(di,si,0xba966);
    } else {
        di = CM_GLOBAL(volatile s16,0xb77c7a);
        val = 0;
    }
    dx = CM_GLOBAL(volatile u16,0xdd6bde);
    if (val == 0) val = dx;
    if (val == 0x10) {
        v=get(0x11); set(0x15,v);
        v=get(0x12); set(0x16,v);
        v=get(0x13); set(0x11,v);
        v=get(0x14); set(0x12,v);
        set(0x13,0); set(0x14,0);
        clearobj(0x17); set(0x18,0);
        return 0xfffffff5;
    }
    val = si == -1 ? 0 : (u16)field(di,si,0xba966);
    if (!val) val=dx;
    if (val == 0x11) {
        v=get(0x11); set(0x13,v);
        v=get(0x12); set(0x14,v);
        v=get(0x15); set(0x11,v);
        v=get(0x16); set(0x12,v);
        set(0x15,0); set(0x16,0);
        clearobj(0x17); set(0x18,0);
        return 0xfffffff5;
    }
    val = si == -1 ? 0 : (u16)field(di,si,0xba966);
    if (!val) val=dx;
    if (val == 0x12) {
        a = si == -1 ? 0 : (s32)field(di,si,0xba9a6);
        a = (s32)((u32)(a / 1000) - 1u);
        b = si == -1 ? 0 : (s32)field(di,si,0xba9a6);
        b %= 1000;
        set(1,1);
        if ((u32)a != get(2) || (u32)b != get(3)) {
            set(2,(u32)a); set(3,(u32)b); set(4,0);
            clearobj(5); set(6,0);
        }
        return 0xfffffff5;
    }
    val = si == -1 ? 0 : (u16)field(di,si,0xba966);
    if (!val) val=dx;
    if (val == 0x13) {
        v = si == -1 ? 0 : field(di,si,0xba9a6);
        cm_fn_0049b830(v);
        return 0xfffffffc;
    }
    return 0;
}
