#include "cmre.h"

extern u32 CM_THISCALL cm_fn_0055f990(u32 self, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern u32 cm_fn_005e5ad0(u32, const char *);
extern char *cm_fn_0066f4e0(int, char *);

static u32 receiver(void)
{
    u32 index = (u32)(s32)CM_GLOBAL(volatile s16, 0xb77c7a);
    return CM_GLOBAL(volatile u32, 0xb74c4c + index * 768u);
}

void CM_THISCALL cm_fn_00513500(u32 self)
{
    u32 n = 0, i, color, width, id, x, r, v;
    (void)self;
    while (CM_GLOBAL(volatile u8, 0x9b1b80 + n++)) {}
    for (i = 0; i < (n & ~3u); i += 4)
        CM_GLOBAL(volatile u32, 0xde1f64 + i) = CM_GLOBAL(volatile u32, 0x9b1b80 + i);
    for (; i < n; ++i)
        CM_GLOBAL(volatile u8, 0xde1f64 + i) = CM_GLOBAL(volatile u8, 0x9b1b80 + i);
    color = CM_GLOBAL(volatile u16, 0xaebdec);
    width = CM_GLOBAL(volatile u32, 0xae1870);
    id = CM_GLOBAL(volatile u32, 0xae186c);
    x = cm_fn_005e5ad0(3, (const char *)0xde1f64);
    v = CM_GLOBAL(volatile u32, 0xae186c);
    CM_GLOBAL(volatile u32, 0xae186c) = v + 1;
    r = receiver();
    cm_fn_0055f990(r,1,0x82,0,x+0x82,0,0,id,1,0,0,1,3,color,0xde1f64,0,0,0,width);
    color = CM_GLOBAL(volatile u16, 0xaebdec);
    width = CM_GLOBAL(volatile u32, 0xae1870);
    id = CM_GLOBAL(volatile u32, 0xae186c);
    x = cm_fn_005e5ad0(3, (const char *)0xde1f64);
    v = CM_GLOBAL(volatile u32, 0xae186c);
    CM_GLOBAL(volatile u32, 0xae186c) = v + 1;
    r = receiver();
    cm_fn_0055f990(r,1,0x82,0,x+0x82,0,0,id,0xc400,color,0,0,0,0,0,0,0,0,width);
    cm_fn_0066f4e0(0xde1f64, (char *)0x9b530c);
    width = CM_GLOBAL(volatile u16, 0xae1870);
    color = CM_GLOBAL(volatile u16, 0xae3184);
    id = CM_GLOBAL(volatile u32, 0xae186c);
    r = receiver();
    cm_fn_0055f990(r,1,0x82,0,0x2f8,0,0,id,1,0,0,1,3,color,0x9b531c,0,0,0,width);
    id = CM_GLOBAL(volatile u32, 0xae186c);
    width = CM_GLOBAL(volatile u16, 0xae1870);
    v = id + 1;
    CM_GLOBAL(volatile u32, 0xae186c) = v;
    color = (v & 0xffff0000u) | CM_GLOBAL(volatile u16, 0xaebdde);
    r = receiver();
    cm_fn_0055f990(r,1,0x1c2,0,0x2f8,0,0,id,1,0,0,1,3,color,0xde1f64,0,0,0,width);
    id = CM_GLOBAL(volatile u32, 0xae186c);
    width = CM_GLOBAL(volatile u16, 0xae1870);
    v = id + 1;
    CM_GLOBAL(volatile u32, 0xae186c) = v;
    color = (v & 0xffff0000u) | CM_GLOBAL(volatile u16, 0xae3184);
    r = receiver();
    cm_fn_0055f990(r,1,0x82,0,0x2f8,0,0,id,1,0,0,1,3,color,0xad9c64,0,0,0,width);
}
