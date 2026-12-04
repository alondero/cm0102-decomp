#include "cmre.h"

/* The three prologue pushes form one SEH registration record.  The listing
   writes state (-1), handler, then prev and links the record into FS:[0].
   Later code writes the state first as a full dword and then as single bytes,
   so state is kept volatile and byte writes go through a byte lvalue. */
typedef struct {
    void *volatile prev;
    u32 volatile handler;
    u32 volatile state;
} cm_seh_frame;

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_009686bc CM_GLOBAL(u8 *, 0x009686bc)

#define FMT_0098b050 ((u32)0x0098b050u)
#define STR_009870e0 ((const char *)0x009870e0u)
#define FMT_009870e8 ((u32)0x009870e8u)

/* Scratch frame base B is the ESP immediately after sub esp,0x208.
   The two buffers addressed as [esp+0x10] and [esp+0x110] after the saved
   registers are B+8 and B+0x108; they stay in one allocation so their
   relative offsets match the original's stack frame. */
#define BUF_A ((void *)(scratch + 0x8))
#define BUF_B ((void *)(scratch + 0x108))

extern u32 CM_THISCALL cm_fn_0043bb70(u32 self);
extern u32 CM_THISCALL cm_fn_0043bc70(void *self);
extern u32 CM_THISCALL cm_fn_0043c110(u32 self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_0043b130(u32 *param_1, u16 param_2, u32 param_3)
{
    cm_seh_frame frame;
    u8 scratch[0x208];
    void *savedPrev;
    u32 iVar;
    u32 alloc;
    u32 *res;
    char *tailResult;
    u32 line;
    void *tailArg1;
    void *tailArg2;

    frame.state = (u32)-1;
    frame.handler = 0x954aa9u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = &frame;

    /* Saved-register/home write from the listing, kept as a dword store. */
    *(volatile u32 *)(scratch + 0x4) = (u32)param_1;

    (void)cm_fn_00682200((void *)param_1);

    /* Incoming stack args are read here in the listing: word at [esp+0x220],
       dword at [esp+0x224].  They are the declared parameters. */
    param_1[1] = param_3;

    /* Dword write of ebx (zero) through [esp+0x21c] hits frame.state. */
    frame.state = 0;

    *param_1 = (u32)(void *)&CM_GLOBAL(u8 *, 0x009686bc);
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 7;

    iVar = cm_fn_00687b10((int *)param_1, 1);
    if (iVar != 0) {
        savedPrev = frame.prev;
        CM_FS(void *, 0) = savedPrev;
        return param_1;
    }

    /* eax was zero at the branch; or eax,-1 makes al 0xff. */
    *(u8 *)((u8 *)param_1 + 0x51) = 0xf;
    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = (u32)-1;
    param_1[0xb] = 1;

    param_1[3] = (u32)cm_fn_00944e46(4);

    iVar = cm_fn_0043bc70((void *)param_1);
    if (iVar == 0) {
        (void)cm_fn_00944cff(FMT_0098b050, 0, 0, BUF_B, BUF_A);
        line = 0x4d;
        tailArg1 = BUF_B;
        tailArg2 = BUF_A;
        goto tail;
    }

    iVar = cm_fn_0043bb70((u32)param_1);
    if (iVar == 0) {
        (void)cm_fn_00944cff(FMT_0098b050, 0, 0, BUF_A, BUF_B);
        line = 0x54;
        tailArg1 = BUF_A;
        tailArg2 = BUF_B;
        goto tail;
    }

    iVar = cm_fn_006835c0((int *)param_1);
    if (iVar == 0) {
        (void)cm_fn_00944cff(FMT_0098b050, 0, 0, BUF_A, BUF_B);
        line = 0x5b;
        tailArg1 = BUF_A;
        tailArg2 = BUF_B;
        goto tail;
    }

    iVar = cm_fn_006827d0((int)(u32)param_1, 0);
    if (iVar == 0) {
        (void)cm_fn_00944cff(FMT_0098b050, 0, 0, BUF_A, BUF_B);
        line = 0x64;
        tailArg1 = BUF_A;
        tailArg2 = BUF_B;
        goto tail;
    }

    alloc = (u32)cm_fn_00944cf1(0x5ce);
    *(volatile u32 *)(scratch + 0x0) = alloc;
    *(volatile u8 *)&frame.state = 1;
    if (alloc == 0) {
        res = (u32 *)0;
    } else {
        res = cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
    }
    *(volatile u8 *)&frame.state = 0;
    param_1[2] = (u32)res;
    if (res != (u32 *)0) {
        (void)cm_fn_0043c110((u32)param_1);
        savedPrev = frame.prev;
        CM_FS(void *, 0) = savedPrev;
        return param_1;
    }
    (void)cm_fn_00944cff(FMT_0098b050, 0, 0, BUF_A, BUF_B);
    line = 0x6b;
    tailArg1 = BUF_A;
    tailArg2 = BUF_B;

tail:
    /* The three pushes made before the call to 0x90d130 are not consumed by
       that void-callee.  With right-to-left pushes they become the last two
       varargs (the two buffers) and the trailing constant; the pushes made
       after that call supply the destination, format and its result. */
    tailResult = cm_fn_0090d130();
    (void)cm_fn_00944c9f((u32)&DAT_00ae24d0, FMT_009870e8, (u32)tailResult,
                         (u32)tailArg1, (u32)tailArg2, line);
    cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    savedPrev = frame.prev;
    CM_FS(void *, 0) = savedPrev;
    return param_1;
}
