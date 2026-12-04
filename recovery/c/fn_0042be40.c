/* Translation of the original routine at preferred-image VA 0x0042be40 from
   CM0102 3.9.68 (binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   The receiver arrives in ECX and is returned in EAX; two dword stack arguments
   are popped by RET 8.  The exception registration record and the stack
   scratch area live in one allocation so their relative offsets stay intact. */
#include "cmre.h"

typedef struct {
    volatile u32 slot0;    /* scratch word at the base of the local area */
    volatile u32 slot4;    /* scratch word holding the saved receiver */
    u8 bufA[256];          /* first scratch buffer */
    u8 bufB[256];          /* second scratch buffer, adjacent to the first */
    volatile u32 prev;     /* previous exception registration pointer */
    volatile u32 handler;  /* registration handler value */
    volatile u32 state;    /* registration state, also written one byte at a time */
} Frame42;

extern u32 CM_THISCALL cm_fn_0042ca70(u32 self);
extern u32 CM_THISCALL cm_fn_0042cb70(void *self);
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1, u32 param_2);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1, int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1, char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

u32 * CM_THISCALL cm_fn_0042be40(u32 *param_1, u16 param_2, u32 param_3)
{
    Frame42 f;
    u32 iVar;
    unsigned long long ull;
    char *str;

#define STATE_BYTE (*(volatile u8 *)&f.state)

    /* Link the exception registration record, then save the receiver. */
    f.state = (u32)-1;
    f.handler = 0x954499u;
    f.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&f.prev;
    f.slot4 = (u32)param_1;

    cm_fn_00682200((void *)param_1);

    param_1[1] = param_3;
    f.state = 0;
    param_1[0] = 0x967e4cu;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 6;

    iVar = cm_fn_00687b10((int *)param_1, (char)1);
    if (iVar != 0) {
        CM_FS(u32, 0) = f.prev;
        return param_1;
    }

    *(u8 *)((u8 *)param_1 + 0x51) = 10;
    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    param_1[0xc] = 0xffffffffu;
    param_1[0xb] = 1;

    ull = cm_fn_00944e46(4);
    param_1[3] = (u32)ull;

    iVar = cm_fn_0042cb70((void *)param_1);
    if (iVar == 0) {
        cm_fn_00944cff(0x98ab64u, 0, 0, (void *)f.bufB, (void *)f.bufA);
        str = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0u, 0x9870e8u, (u32)str,
                       (u32)(void *)f.bufB, (u32)(void *)f.bufA, 0x50u);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        CM_FS(u32, 0) = f.prev;
        return param_1;
    }

    iVar = cm_fn_0042ca70((u32)param_1);
    if (iVar == 0) {
        cm_fn_00944cff(0x98ab64u, 0, 0, (void *)f.bufA, (void *)f.bufB);
        str = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0u, 0x9870e8u, (u32)str,
                       (u32)(void *)f.bufA, (u32)(void *)f.bufB, 0x57u);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        CM_FS(u32, 0) = f.prev;
        return param_1;
    }

    iVar = cm_fn_006835c0((int *)param_1);
    if (iVar == 0) {
        cm_fn_00944cff(0x98ab64u, 0, 0, (void *)f.bufA, (void *)f.bufB);
        str = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0u, 0x9870e8u, (u32)str,
                       (u32)(void *)f.bufA, (u32)(void *)f.bufB, 0x5eu);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        CM_FS(u32, 0) = f.prev;
        return param_1;
    }

    iVar = cm_fn_006827d0((int)param_1, 0);
    if (iVar == 0) {
        cm_fn_00944cff(0x98ab64u, 0, 0, (void *)f.bufA, (void *)f.bufB);
        str = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0u, 0x9870e8u, (u32)str,
                       (u32)(void *)f.bufA, (u32)(void *)f.bufB, 0x67u);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        CM_FS(u32, 0) = f.prev;
        return param_1;
    }

    ull = cm_fn_00944cf1(0x5ce);
    f.slot0 = (u32)ull;
    STATE_BYTE = 1;
    if (f.slot0 == 0)
        iVar = 0;
    else
        iVar = (u32)cm_fn_0049ee70((u32 *)f.slot0, (u32)param_1);
    STATE_BYTE = 0;
    param_1[2] = iVar;
    if (iVar != 0) {
        cm_fn_0068a850((u32)param_1);
        CM_FS(u32, 0) = f.prev;
        return param_1;
    }

    cm_fn_00944cff(0x98ab64u, 0, 0, (void *)f.bufA, (void *)f.bufB);
    str = cm_fn_0090d130();
    cm_fn_00944c9f(0xae24d0u, 0x9870e8u, (u32)str,
                   (u32)(void *)f.bufA, (u32)(void *)f.bufB, 0x6eu);
    cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
    CM_GLOBAL(u32, 0x00b67a34) = 0;
    CM_FS(u32, 0) = f.prev;
    return param_1;

#undef STATE_BYTE
}
