#include "cmre.h"

#define SEH_HANDLER_VA 0x00958249u
#define VTABLE_VA      0x00969a74u
#define ERR_TEXT_VA    0x009c4294u
#define FMT_VA         0x009870e8u
#define ERROR_STR_VA   0x009870e0u
#define MSG_BUFFER     CM_GLOBAL(u8, 0x00ae24d0)
#define ERROR_FLAG     CM_GLOBAL(u32, 0x00b67a34)

typedef struct {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
} cm_seh_frame;

extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_00687b10(int *self, char arg);
extern u32 CM_THISCALL cm_fn_0056ede0(void *self);
extern u32 CM_THISCALL cm_fn_0056ecb0(u32 self);
extern u32 CM_FASTCALL cm_fn_006835c0(int *self);
extern u32 CM_THISCALL cm_fn_006827d0(int self, int arg);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *self, u32 arg);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dst, u32 fmt, ...);
extern void cm_fn_005e8290(const char *arg1, const char *arg2, int arg3);

u32 * CM_THISCALL cm_fn_0056db60(u32 *self, u16 param_2, u32 param_3)
{
    cm_seh_frame frame;
    u8 scratch[0x200];
    u8 *bufA = scratch;
    u8 *bufB = scratch + 0x100;
    u32 result;
    char *msg;

    frame.prev = CM_FS(void *, 0);
    frame.handler = SEH_HANDLER_VA;
    frame.state = (u32)-1;
    CM_FS(void *, 0) = &frame;

    cm_fn_00682200(self);
    self[1] = param_3;
    frame.state = 0;
    self[0] = VTABLE_VA;
    *(u16 *)((u8 *)self + 0x40) = param_2;
    *(u8 *)((u8 *)self + 0x50) = 9;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return self;
    }

    *(u16 *)((u8 *)self + 0xe2) = 1000;
    *(u16 *)((u8 *)self + 0xe4) = 600;
    *(u8 *)((u8 *)self + 0x44) = 0xff;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 0;
    *(u32 *)((u8 *)self + 0xc) = 0;

    if (cm_fn_0056ede0(self) == 0) {
        cm_fn_00944cff(ERR_TEXT_VA, 0, 0, bufB, bufA);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&MSG_BUFFER, FMT_VA, (u32)msg, (u32)bufB, (u32)bufA, 0x4cu);
    } else if (cm_fn_0056ecb0((u32)self) == 0) {
        cm_fn_00944cff(ERR_TEXT_VA, 0, 0, bufA, bufB);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&MSG_BUFFER, FMT_VA, (u32)msg, (u32)bufA, (u32)bufB, 0x53u);
    } else if (cm_fn_006835c0((int *)self) == 0) {
        cm_fn_00944cff(ERR_TEXT_VA, 0, 0, bufA, bufB);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&MSG_BUFFER, FMT_VA, (u32)msg, (u32)bufA, (u32)bufB, 0x5au);
    } else if (cm_fn_006827d0((int)self, 0) == 0) {
        cm_fn_00944cff(ERR_TEXT_VA, 0, 0, bufA, bufB);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&MSG_BUFFER, FMT_VA, (u32)msg, (u32)bufA, (u32)bufB, 0x63u);
    } else {
        unsigned long long alloc = cm_fn_00944cf1(0x5ce);
        u32 ptr = (u32)alloc;
        *(volatile u8 *)&frame.state = 1;
        if (ptr == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0049ee70((u32 *)ptr, (u32)self);
        }
        *(volatile u8 *)&frame.state = 0;
        self[2] = result;
        if (result != 0) {
            cm_fn_0068a850((u32)self);
            CM_FS(void *, 0) = (void *)frame.prev;
            return self;
        }
        cm_fn_00944cff(ERR_TEXT_VA, 0, 0, bufA, bufB);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&MSG_BUFFER, FMT_VA, (u32)msg, (u32)bufA, (u32)bufB, 0x6bu);
    }

    cm_fn_005e8290((const char *)ERROR_STR_VA, (const char *)&MSG_BUFFER, 0);
    ERROR_FLAG = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return self;
}
