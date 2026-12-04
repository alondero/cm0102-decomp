/* Translation of the regional-league setup routine at preferred-image VA 0x004317c0.
   Image base 0x00400000; pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   The incoming ECX is a receiver which is forwarded to every thiscall/fastcall
   callee, either directly or through the saved local.  The two stack arguments
   are a 16-bit and a 32-bit value; the receiver itself is returned in EAX and
   the original pops eight bytes of arguments on return.

   The structured-exception-handling record is kept as a single volatile triple
   so that its predecessor, handler and state stay adjacent, as in the original
   stack frame.  The state word is cleared with a full-width store early on and
   then touched with byte stores around the allocation, so byte views are used
   there.  Two adjacent scratch buffers hold the strings filled by the message
   helper; their relative addresses are taken from one allocation.

   The three pushes preceding the description helper are not consumed by it:
   together with the helper's result and the following two pushes they form the
   six words presented to the formatted-output helper.  The two buffers appear
   in a different order on the first branch, which is retained. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define ERROR_BYTE CM_GLOBAL(u8, 0x00ae24d0)
#define ERROR_COUNT CM_GLOBAL(u32, 0x00b67a34)
#define ERROR_FORMAT_ADDRESS ((u32)0x009870e8u)
#define ERROR_LABEL ((const char *)0x009870e0)
#define MODULE_TEXT_ADDRESS ((u32)0x0098ae50u)
#define TABLE_ADDRESS ((u32)0x0096811cu)
#define SEH_HANDLER_ADDRESS ((void *)0x009546c9u)

extern u32 CM_THISCALL cm_fn_004321d0(u32 self);
extern u32 CM_THISCALL cm_fn_004322d0(void *self);
extern void CM_THISCALL cm_fn_00432980(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char *param_1,const char *param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct cm_seh_record {
    void *prev;
    void *handler;
    u32 state;
};

u32 * CM_THISCALL cm_fn_004317c0(u32 *param_1,u16 param_2,u32 param_3)
{
    volatile struct cm_seh_record frame;
    volatile u8 scratch[0x200];
    u32 first_buffer;
    u32 second_buffer;
    u32 condition;
    u32 allocation;
    u32 *result;
    u32 line;
    u32 earlier;
    u32 later;
    u32 description;

    frame.state = 0xffffffffu;
    frame.handler = SEH_HANDLER_ADDRESS;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    *(volatile u32 *)(scratch + 0xc) = (u32)param_1;
    (void)cm_fn_00682200((void *)param_1);

    param_1[1] = param_3;
    frame.state = 0;
    param_1[0] = TABLE_ADDRESS;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 7;

    if (cm_fn_00687b10((int *)param_1, (char)1) != 0) {
        CM_FS(void *, 0) = frame.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x51) = 0x0fu;
    *(u8 *)((u8 *)param_1 + 0x44) = 0xffu;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 1u;

    *(u32 *)((u8 *)param_1 + 0x0c) = (u32)cm_fn_00944e46(4);
    condition = cm_fn_004322d0((void *)param_1);

    first_buffer = (u32)(unsigned long)scratch;
    second_buffer = first_buffer + 0x100u;

    if (condition == 0) {
        cm_fn_00944cff(MODULE_TEXT_ADDRESS, 0, 0,
                       (void *)second_buffer, (void *)first_buffer);
        earlier = second_buffer;
        later = first_buffer;
        line = 0x4du;
    } else {
        condition = cm_fn_004321d0((u32)param_1);
        if (condition == 0) {
            cm_fn_00944cff(MODULE_TEXT_ADDRESS, 0, 0,
                           (void *)first_buffer, (void *)second_buffer);
            earlier = first_buffer;
            later = second_buffer;
            line = 0x54u;
        } else {
            condition = cm_fn_006835c0((int *)param_1);
            if (condition == 0) {
                cm_fn_00944cff(MODULE_TEXT_ADDRESS, 0, 0,
                               (void *)first_buffer, (void *)second_buffer);
                earlier = first_buffer;
                later = second_buffer;
                line = 0x5bu;
            } else {
                condition = cm_fn_006827d0((int)(u32)param_1, 0);
                if (condition == 0) {
                    cm_fn_00944cff(MODULE_TEXT_ADDRESS, 0, 0,
                                   (void *)first_buffer, (void *)second_buffer);
                    earlier = first_buffer;
                    later = second_buffer;
                    line = 100u;
                } else {
                    allocation = (u32)cm_fn_00944cf1(0x5ceu);
                    *(volatile u8 *)&frame.state = 1;
                    if (allocation != 0) {
                        result = cm_fn_0049ee70((u32 *)allocation, (u32)param_1);
                    } else {
                        result = NULL;
                    }
                    *(volatile u8 *)&frame.state = 0;
                    param_1[2] = (u32)result;
                    if (result != NULL) {
                        cm_fn_00432980((u32)param_1);
                        CM_FS(void *, 0) = frame.prev;
                        return param_1;
                    }
                    cm_fn_00944cff(MODULE_TEXT_ADDRESS, 0, 0,
                                   (void *)first_buffer, (void *)second_buffer);
                    earlier = first_buffer;
                    later = second_buffer;
                    line = 0x6bu;
                }
            }
        }
    }

    description = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&ERROR_BYTE, ERROR_FORMAT_ADDRESS,
                   description, earlier, later, line);
    cm_fn_005e8290(ERROR_LABEL, (const char *)&ERROR_BYTE, 0);
    ERROR_COUNT = 0;

    CM_FS(void *, 0) = frame.prev;
    return param_1;
}
