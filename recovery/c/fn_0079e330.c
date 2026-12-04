#include "cmre.h"

extern u32 * CM_THISCALL cm_fn_00549f70(void *, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00768310(u32, u32);
extern void CM_THISCALL cm_fn_007683c0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00768940(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_00768cf0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);

#define R32(a) (*(volatile u32 *)(a))
#define R16(a) (*(volatile u16 *)(a))
#define G(a) CM_GLOBAL(volatile u32, a)
#define M 0xffffffffu

u32 CM_THISCALL cm_fn_0079e330(u32 self, u32 arg)
{
    struct {
        union {
            volatile u32 dwords[2];
            volatile u16 words[4];
        } copy;
        u32 receiver[2];
    } local;
    u32 *p, a, b, base, color, item;
    u16 high;
    int high_matches;
    p = cm_fn_00549f70(local.receiver, 0x14, 0xb, R16(arg + 2), M);
    a = R32(p);
    b = R32((u32)p + 4);
    local.copy.dwords[0] = a;
    high = local.copy.words[1];
    high_matches = high == R16(arg + 2);
    local.copy.dwords[1] = b;
    if (high_matches && (u16)a == R16(arg)) {
        u32 base_ptr = G(0x00ad9c60);
        u32 items = R32(self + 4);
        color = G(0x009cf300);
        base = R32(base_ptr + 0xc);
        item = R32(items + 4);
        cm_fn_007683c0(self,arg,item,base,color,M,M,M,M,0,M);
        color = G(0x009cf300);
        item = R32(R32(self + 4) + 8);
        cm_fn_007683c0(self,arg,item,base,M,color,color,M,M,0,M);
        color = G(0x009cf300);
        item = R32(R32(self + 4) + 0x10);
        cm_fn_007683c0(self,arg,item,base,M,color,M,M,M,3,M);
        color = G(0x009cf300);
        item = R32(R32(self + 4) + 0x14);
        cm_fn_007683c0(self,arg,item,base,M,color,M,M,M,4,M);
    }
    p = cm_fn_00549f70(local.receiver, 6, 5, R16(arg + 2), M);
    a = R32(p);
    b = R32((u32)p + 4);
    local.copy.dwords[0] = a;
    high = local.copy.words[1];
    high_matches = high == R16(arg + 2);
    local.copy.dwords[1] = b;
    if (high_matches && (u16)a == R16(arg)) {
        u32 items = R32(self + 4);
        color = G(0x009cf5cc);
        item = R32(items);
        cm_fn_00768940(self,arg,item,color);
        items = R32(self + 4);
        color = G(0x009cf5cc);
        item = R32(items + 0xc);
        cm_fn_00768cf0(self,color,arg,item,0x17,0,0x11,M,M,M,M);
        items = R32(self + 4);
        color = G(0x009cf5cc);
        item = R32(items + 0x1c);
        cm_fn_00768cf0(self,color,arg,item,M,0,0x11,M,M,M,M);
        items = R32(self + 4);
        color = G(0x009cf5cc);
        item = R32(items + 0x24);
        cm_fn_00768cf0(self,color,arg,item,M,1,0x11,M,M,M,M);
        items = R32(self + 4);
        color = G(0x009cf5cc);
        item = R32(items + 0x20);
        cm_fn_00768cf0(self,color,arg,item,M,0x7e,2,M,M,M,M);
        items = R32(self + 4);
        color = G(0x009cf5d0);
        item = R32(items + 0x2c);
        cm_fn_00768cf0(self,color,arg,item,M,0,0x11,M,M,M,M);
        items = R32(self + 4);
        color = G(0x009cf5d0);
        item = R32(items + 0x34);
        cm_fn_00768cf0(self,color,arg,item,M,1,0x11,M,M,M,M);
        items = R32(self + 4);
        color = G(0x009cf5d0);
        item = R32(items + 0x30);
        cm_fn_00768cf0(self,color,arg,item,M,0x7e,2,M,M,M,M);
    }
    return cm_fn_00768310(self,arg);
}
