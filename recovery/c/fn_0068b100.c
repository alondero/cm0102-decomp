#include "cmre.h"

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c90 CM_GLOBAL(u16, 0x00ae2c90)
#define DAT_00ae2c92 CM_GLOBAL(u16, 0x00ae2c92)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(u32 self, int param_1);
extern u32 CM_FASTCALL cm_fn_006835c0(int *self);
extern u32 CM_THISCALL cm_fn_00687430(u32 self, u8 index, u32 club, u8 flag, u32 base);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

unsigned long long CM_THISCALL
cm_fn_0068b100(u32 *param_1, int param_2, u16 param_3, int param_4, u16 param_5,
               u32 param_6, u32 *param_7, u16 param_8, u8 param_9,
               u8 param_10, u8 param_11, int param_12, int param_13, u16 param_14,
               u8 param_15, u16 param_16, u8 param_17, u8 param_18,
               u16 param_19, u16 param_20, u16 param_21, u32 param_22,
               u8 param_23)
{
    volatile struct {
        void *prev;
        void *handler;
        u32 state;
    } frame;
    u8 scratch[0x208];
    u8 *const local_20c = scratch + 0x8;
    u8 *const local_10c = scratch + 0x108;
    volatile u32 *const local_214 = (volatile u32 *)scratch;
    u32 alloc;
    u32 uVar7;
    u32 uVar11;
    s16 sVar1;
    s8 cVar8;
    u32 i;
    char *str;
    u32 p1 = (u32)param_1;

    /* 0068b100-0068b115: SEH prologue push -1; push handler; push prev; fs:[0]=esp */
    frame.state = 0xffffffffu;
    frame.handler = (void *)0x95caebu;
    frame.prev = ExceptionList;
    ExceptionList = (void *)&frame;

    cm_fn_00682200(param_1);

    /* 0068b141 - 0068b19d: field initialisation */
    *(u16 *)(p1 + 0x3e) = param_3;
    *(u16 *)(p1 + 0x3c) = param_5;
    *(u32 *)(p1 + 0x4) = param_6;
    *(u16 *)(p1 + 0xa9) = param_8;
    *(u8 *)(p1 + 0xc2) = param_9;
    *(u8 *)(p1 + 0xc4) = param_11;
    *(u8 *)(p1 + 0x51) = param_17;
    frame.state = 0;                /* 0068b18f mov [esp+0x220], ebx */
    *(u32 *)p1 = 0x0096d0f0u;
    *(u8 *)(p1 + 0xc3) = param_10;

    for (i = 0; i < 4; i++)
        *(u8 *)(p1 + 0xc5 + i) = *(u8 *)((u32)param_12 + i);
    for (i = 0; i < 4; i++)
        *(u8 *)(p1 + 0xbe + i) = *(u8 *)((u32)param_13 + i);

    *(u16 *)(p1 + 0x40) = param_14;
    *(u32 *)(p1 + 0x30) = 0xffffffffu;
    *(u32 *)(p1 + 0x2c) = 0xffffffffu;
    *(u32 *)(p1 + 0x20) = 0xffffffffu;
    *(u32 *)(p1 + 0x1c) = 0xffffffffu;
    *(u8 *)(p1 + 0x44) = param_15;
    *(u16 *)(p1 + 0x3a) = param_16;
    *(u8 *)(p1 + 0x42) = param_18;
    *(u16 *)(p1 + 0xa7) = param_21;
    *(u8 *)(p1 + 0x43) = 2;
    *(u16 *)(p1 + 0xab) = param_19;
    *(u16 *)(p1 + 0xd9) = param_20;
    *(u8 *)(p1 + 0x49) = *(u8 *)((u32)param_2 + 0x49);
    *(u8 *)(p1 + 0x4a) = *(u8 *)((u32)param_2 + 0x4a);
    *(u32 *)(p1 + 0x28) = param_22;
    *(u8 *)(p1 + 0xe1) = param_23;

    if (param_7 == (u32 *)0) {
        *(u32 *)(p1 + 0xba) = 0;
    } else {
        uVar7 = (u32)((s16)*(u16 *)(p1 + 0xa9)) * 0x41u;
        alloc = (u32)cm_fn_00944e46(uVar7);
        *(u32 *)(p1 + 0xba) = alloc;
        if (alloc == 0) {
            cm_fn_00944cff(0x009f1630u, 0, 0, local_10c, local_20c);
            str = cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, (u32)str,
                           (u32)local_10c, (u32)local_20c, 0x60);
            cm_fn_005e8290((const char *)0x009870e0u,
                           (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            ExceptionList = frame.prev;
            return (unsigned long long)(u32)param_1 | ((unsigned long long)0xae24d0u << 32);
        }
        {
            uVar7 = (u32)(s32)*(volatile s16 *)(p1 + 0xa9) * 0x41u;
            u32 n = uVar7 >> 2;
            u32 *dst = (u32 *)alloc;
            u32 *src = param_7;
            while (n--)
                *dst++ = *src++;
            n = uVar7 & 3;
            {
                u8 *d = (u8 *)dst;
                u8 *s = (u8 *)src;
                while (n--)
                    *d++ = *s++;
            }
        }
    }

    alloc = (u32)cm_fn_00944e46((u32)((s16)*(u16 *)(p1 + 0x3e)) * 0x3bu);
    *(u32 *)(p1 + 0xb1) = alloc;
    if (alloc == 0) {
        cm_fn_00944cff(0x009f1630u, 0, 0, local_20c, local_10c);
        str = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, (u32)str,
                       (u32)local_20c, (u32)local_10c, 0x6f);
        cm_fn_005e8290((const char *)0x009870e0u,
                       (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        ExceptionList = frame.prev;
        return (unsigned long long)(u32)param_1 | ((unsigned long long)0xae24d0u << 32);
    }

    sVar1 = (s16)*(u16 *)(p1 + 0x3e);
    cVar8 = 0;
    *(u8 *)local_214 = 0;
    if (sVar1 > 0) {
        do {
            if (param_4 == 0)
                uVar11 = 0;
            else
                uVar11 = *(u32 *)((u32)param_4 + (u32)(s32)cVar8 * 4);
            cm_fn_00687430((u32)param_1, *(u8 *)local_214, uVar11, 0, 0);
            cVar8 = (s8)(cVar8 + 1);
            *(u8 *)local_214 = (u8)cVar8;
        } while ((s32)cVar8 < (s32)sVar1);
    }

    if (*(u32 *)(p1 + 0xba) == 0) {
        alloc = (u32)cm_fn_00944e46(0x41);
        *(u32 *)(p1 + 0xba) = alloc;
        if (alloc != 0) {
            *(u16 *)alloc = DAT_00ae2c90;
            *(u16 *)(*(volatile u32 *)(p1 + 0xba) + 2) = (u16)(DAT_00ae2c92 - *(u16 *)(p1 + 0x40));
            *(u8 *)(*(volatile u32 *)(p1 + 0xba) + 4) = 0;
            *(u16 *)(p1 + 0xa9) = 1;
            goto done;
        }
        cm_fn_00944cff(0x009f1630u, 0, 0, local_20c, local_10c);
        uVar11 = 0x8a;
    } else {
        if ((u32)cm_fn_006835c0((int *)param_1) != 0)
            goto done;
        cm_fn_00944cff(0x009f1630u, 0, 0, local_20c, local_10c);
        uVar11 = 0x7f;
    }
    str = cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, 0x009870e8u, (u32)str,
                   (u32)local_20c, (u32)local_10c, uVar11);
    cm_fn_005e8290((const char *)0x009870e0u,
                   (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    goto epilogue;

done:
    cm_fn_006827d0((u32)param_1, 0);
epilogue:
    ExceptionList = frame.prev;
    return (unsigned long long)(u32)param_1 | ((unsigned long long)0xae24d0u << 32);
}
