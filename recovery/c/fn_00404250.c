/* Translation of preferred-image VA 0x00404250 (comp/leagues/arg_prm.cpp).
   The thiscall receiver arrives in ECX; two stack arguments follow and the
   original removes them with a ret of eight bytes.  The SEH registration is
   one volatile record linked on entry and unlinked on every exit.  The two
   message buffers are adjacent inside a single scratch block, at offsets
   0x8 and 0x108 from the base established after the frame reserve. */
#include "cmre.h"

extern u32 CM_THISCALL cm_fn_00405540(u32 self);
extern u32 CM_THISCALL cm_fn_00405670(void *self);
extern void CM_FASTCALL cm_fn_00405950(int *param_1);
extern u32 CM_THISCALL cm_fn_00405ef0(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} cm_seh_record;

#define MESSAGE_FORMAT 0x9873e8u
#define LOG_FORMAT 0x9870e8u
#define ERROR_STRING 0x9870e0u
#define LOG_DESTINATION CM_GLOBAL(u8, 0x00ae24d0)
#define ERROR_FLAG CM_GLOBAL(u32, 0x00b67a34)

u32 * CM_THISCALL cm_fn_00404250(u32 *param_1,u16 param_2,u32 param_3)
{
    cm_seh_record frame;
    u8 scratch[0x208];
    u8 *const buf_lo = scratch + 0x8;
    u8 *const buf_hi = scratch + 0x108;
    u32 self;
    u32 r;
    u32 alloc;
    char *label;

    self = (u32)param_1;

    frame.prev = (u32)CM_FS(void *, 0);
    frame.handler = 0x953569u;
    frame.state = (u32)-1;
    CM_FS(void *, 0) = &frame;

    (void)cm_fn_00682200((void *)self);

    *(u32 *)((u8 *)self + 0x4) = param_3;
    frame.state = 0;
    *(u32 *)self = 0x967324u;
    *(u16 *)((u8 *)self + 0x40) = param_2;
    *(u8 *)((u8 *)self + 0x50) = 3;

    r = cm_fn_00687b10((int *)self, (char)1);
    if (r != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    r = (u32)-1;
    *(u8 *)((u8 *)self + 0x51) = 0xf;
    *(u8 *)((u8 *)self + 0x44) = (u8)r;
    *(u32 *)((u8 *)self + 0x30) = r;
    *(u32 *)((u8 *)self + 0x2c) = 2;
    *(u32 *)((u8 *)self + 0xc) = (u32)cm_fn_00944e46(8);

    if (cm_fn_00405670((void *)self) == 0) {
        (void)cm_fn_00944cff(MESSAGE_FORMAT, 0, 0, buf_hi, buf_lo);
        label = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&LOG_DESTINATION, LOG_FORMAT,
                       (u32)label, (u32)buf_hi, (u32)buf_lo, (u32)0x4e);
        cm_fn_005e8290((const char *)ERROR_STRING,
                       (const char *)&LOG_DESTINATION, 0);
        ERROR_FLAG = 0;
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    if (cm_fn_00405540(self) == 0) {
        (void)cm_fn_00944cff(MESSAGE_FORMAT, 0, 0, buf_lo, buf_hi);
        label = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&LOG_DESTINATION, LOG_FORMAT,
                       (u32)label, (u32)buf_lo, (u32)buf_hi, (u32)0x55);
        cm_fn_005e8290((const char *)ERROR_STRING,
                       (const char *)&LOG_DESTINATION, 0);
        ERROR_FLAG = 0;
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    if (cm_fn_006835c0((int *)self) == 0) {
        (void)cm_fn_00944cff(MESSAGE_FORMAT, 0, 0, buf_lo, buf_hi);
        label = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&LOG_DESTINATION, LOG_FORMAT,
                       (u32)label, (u32)buf_lo, (u32)buf_hi, (u32)0x5b);
        cm_fn_005e8290((const char *)ERROR_STRING,
                       (const char *)&LOG_DESTINATION, 0);
        ERROR_FLAG = 0;
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ce);
    *(u32 *)scratch = alloc;
    *(u8 *)&frame.state = 1;
    r = (alloc == 0) ? 0u : (u32)cm_fn_0049ee70((u32 *)alloc, self);
    *(u8 *)&frame.state = 0;
    *(u32 *)((u8 *)self + 0x8) = r;

    if (r == 0) {
        (void)cm_fn_00944cff(MESSAGE_FORMAT, 0, 0, buf_lo, buf_hi);
        label = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&LOG_DESTINATION, LOG_FORMAT,
                       (u32)label, (u32)buf_lo, (u32)buf_hi, (u32)0x62);
        cm_fn_005e8290((const char *)ERROR_STRING,
                       (const char *)&LOG_DESTINATION, 0);
        ERROR_FLAG = 0;
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    cm_fn_00405950((int *)self);
    if (cm_fn_006827d0((int)self, 0) != 0) {
        (void)cm_fn_00405ef0(self);
        (void)cm_fn_0068a850(self);
        CM_FS(void *, 0) = (void *)frame.prev;
        return param_1;
    }

    (void)cm_fn_00944cff(MESSAGE_FORMAT, 0, 0, buf_lo, buf_hi);
    label = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&LOG_DESTINATION, LOG_FORMAT,
                   (u32)label, (u32)buf_lo, (u32)buf_hi, (u32)0x6c);
    cm_fn_005e8290((const char *)ERROR_STRING,
                   (const char *)&LOG_DESTINATION, 0);
    ERROR_FLAG = 0;
    CM_FS(void *, 0) = (void *)frame.prev;
    return param_1;
}
