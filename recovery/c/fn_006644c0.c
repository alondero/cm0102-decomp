#include "cmre.h"

#define EXCEPTION_LIST CM_FS(void *, 0)
#define ERR_FORMAT_PTR ((u32)0x009eaedc)
#define FMT_PTR        ((u32)0x009870e8)
#define ERR_PTR        ((u32)0x009870e0)

typedef struct {
    volatile void *prev;
    u32 handler;
    volatile u32 state;
} CmSehFrame;

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00665030(u32 self);
extern u32 CM_THISCALL cm_fn_00665140(void *self);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_006644c0(u32 *param_1, u16 param_2, u32 param_3)
{
    volatile CmSehFrame frame;
    u8 scratch[0x210];
    u8 *bufA = scratch + 0x10;
    u8 *bufB = scratch + 0x110;
    u32 line;
    u8 *def1;
    u8 *def2;
    u32 *self = param_1;
    char *msg;
    u32 obj;

    /* SEH frame: state, handler, prev, then link */
    frame.state = 0xffffffffu;
    frame.handler = 0x95c189u;
    frame.prev = (void *)EXCEPTION_LIST;
    EXCEPTION_LIST = (void *)&frame;

    *(u32 *)(scratch + 0xc) = (u32)self;
    (void)cm_fn_00682200((void *)self);
    self[1] = param_3;
    frame.state = 0;
    *(u32 *)self = 0x0096caf4u;
    *(u16 *)((u8 *)self + 0x40) = param_2;
    *(u8 *)((u8 *)self + 0x50) = 0x13u;

    if (cm_fn_00687b10((int *)self, (char)1) != 0) {
        EXCEPTION_LIST = (void *)frame.prev;
        return self;
    }
    *(u8 *)((u8 *)self + 0x44) = 0xffu;
    self[0xc] = 0xffffffffu;
    self[0xb] = 0;
    self[3] = 0;

    if (cm_fn_00665140((void *)self) == 0) {
        cm_fn_00944cff(ERR_FORMAT_PTR, 0, 0, bufB, bufA);
        def1 = bufB;
        def2 = bufA;
        line = 0x46;
    } else if (cm_fn_00665030((u32)self) == 0) {
        cm_fn_00944cff(ERR_FORMAT_PTR, 0, 0, bufA, bufB);
        def1 = bufA;
        def2 = bufB;
        line = 0x4d;
    } else if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff(ERR_FORMAT_PTR, 0, 0, bufA, bufB);
        def1 = bufA;
        def2 = bufB;
        line = 0x53;
    } else if (cm_fn_006827d0((int)self, 0) == 0) {
        cm_fn_00944cff(ERR_FORMAT_PTR, 0, 0, bufA, bufB);
        def1 = bufA;
        def2 = bufB;
        line = 0x5a;
    } else {
        u32 alloc = (u32)cm_fn_00944cf1(0x5ce);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = (frame.state & 0xffffff00u) | 1u;
        if (alloc == 0) {
            obj = 0;
        } else {
            obj = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)self);
        }
        frame.state = frame.state & 0xffffff00u;
        self[2] = obj;
        if (obj != 0) {
            (void)cm_fn_0068a850((u32)self);
            EXCEPTION_LIST = (void *)frame.prev;
            return self;
        }
        cm_fn_00944cff(ERR_FORMAT_PTR, 0, 0, bufA, bufB);
        def1 = bufA;
        def2 = bufB;
        line = 0x61;
    }

    msg = cm_fn_0090d130();
    cm_fn_00944c9f((u32)(u32)&CM_GLOBAL(u8, 0x00ae24d0), FMT_PTR,
                   (u32)msg, (u32)def1, (u32)def2, line);
    cm_fn_005e8290((const char *)ERR_PTR,
                   (const char *)&CM_GLOBAL(u8, 0x00ae24d0), 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    EXCEPTION_LIST = (void *)frame.prev;
    return self;
}
