#include "cmre.h"

#define SEH_HANDLER_960999 ((void *)0x00960999)
#define PATH_A7ACC8 ((u32)0x00a7acc8)
#define FMT_9870E8 ((u32)0x009870e8)
#define STR_9870E0 ((const char *)0x009870e0)
#define DST_AE24D0 ((u32)0x00ae24d0)
#define VTABLE_96F278 ((u32)0x0096f278)

typedef struct {
    void *prev;
    void *handler;
    u32 state;
} CM_SEH_RECORD;

extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern u32 CM_THISCALL cm_fn_007eb610(u32 self);
extern u32 CM_THISCALL cm_fn_007eb740(void *object);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

u32 * CM_THISCALL cm_fn_007eaa80(u32 *param_1,u16 param_2,u32 param_3)
{
    volatile CM_SEH_RECORD frame;
    u8 scratch[0x200];
    u8 *local_20c = scratch;
    u8 *local_10c = scratch + 0x100;
    u32 alloc_ptr;
    u32 result;
    char *tail_string;
    u32 tail_code;
    void *tail_arg4;
    void *tail_arg5;

    frame.state = (u32)-1;
    frame.handler = SEH_HANDLER_960999;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    (void)cm_fn_00682200(param_1);
    param_1[1] = param_3;
    frame.state = 0;
    *param_1 = VTABLE_96F278;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 0x27;

    result = cm_fn_00687b10((int *)param_1, 1);
    if (result != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0xee) = 0;
    param_1[0x13] = 1;
    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0x0c] = (u32)-1;
    param_1[0x0b] = 0;
    param_1[3] = 0;

    result = cm_fn_007eb740(param_1);
    if (result == 0) {
        cm_fn_00944cff(PATH_A7ACC8, 0, 0, local_10c, local_20c);
        tail_code = 0x50;
        tail_arg4 = local_10c;
        tail_arg5 = local_20c;
    } else {
        result = cm_fn_007eb610((u32)param_1);
        if (result == 0) {
            cm_fn_00944cff(PATH_A7ACC8, 0, 0, local_20c, local_10c);
            tail_code = 0x57;
            tail_arg4 = local_20c;
            tail_arg5 = local_10c;
        } else {
            result = cm_fn_006835c0((int *)param_1);
            if (result == 0) {
                cm_fn_00944cff(PATH_A7ACC8, 0, 0, local_20c, local_10c);
                tail_code = 0x5e;
                tail_arg4 = local_20c;
                tail_arg5 = local_10c;
            } else {
                result = cm_fn_006827d0((int)param_1, 0);
                if (result == 0) {
                    cm_fn_00944cff(PATH_A7ACC8, 0, 0, local_20c, local_10c);
                    tail_code = 0x67;
                    tail_arg4 = local_20c;
                    tail_arg5 = local_10c;
                } else {
                    alloc_ptr = (u32)cm_fn_00944cf1(0x5ce);
                    *(volatile u8 *)&frame.state = 1;
                    if (alloc_ptr == 0) {
                        result = 0;
                    } else {
                        result = (u32)cm_fn_0049ee70((u32 *)alloc_ptr, (u32)param_1);
                    }
                    *(volatile u8 *)&frame.state = 0;
                    param_1[2] = result;
                    if (result != 0) {
                        (void)cm_fn_0068a850((u32)param_1);
                        CM_FS(void *, 0) = frame.prev;
                        return param_1;
                    }
                    cm_fn_00944cff(PATH_A7ACC8, 0, 0, local_20c, local_10c);
                    tail_code = 0x6e;
                    tail_arg4 = local_20c;
                    tail_arg5 = local_10c;
                }
            }
        }
    }

    tail_string = cm_fn_0090d130();
    cm_fn_00944c9f(DST_AE24D0, FMT_9870E8, (u32)tail_string,
                   (u32)tail_arg4, (u32)tail_arg5, tail_code);
    cm_fn_005e8290(STR_9870E0, (const char *)DST_AE24D0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
