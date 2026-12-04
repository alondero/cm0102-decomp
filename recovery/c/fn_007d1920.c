#include "cmre.h"

/* Original callees, bound by their preferred-image VAs (CM0102 3.9.68). */
extern u32 *CM_THISCALL cm_fn_0049ee70(u32 *self, u32 arg);
extern void cm_fn_005e8290(const char *p1, const char *p2, int p3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int self, int arg);
extern u32 CM_FASTCALL cm_fn_006835c0(int *self);
extern u32 CM_THISCALL cm_fn_00687b10(int *self, char arg);
extern u32 CM_THISCALL cm_fn_007d2400(u32 self);
extern u32 CM_THISCALL cm_fn_007d2610(void *self);
extern void CM_THISCALL cm_fn_007d2870(int *self, u32 arg);
extern u32 CM_THISCALL cm_fn_007d2cd0(u32 self);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dest, u32 fmt, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define DAT_ADDR ((u32)0x00ae24d0u)
#define PTR_0096e858 ((u32)0x0096e858u)
#define STR_00a78798 ((u32)0x00a78798u)
#define STR_009870e0 ((const char *)0x009870e0u)
#define STR_009870e8 ((u32)0x009870e8u)

/* The three SEH words pushed at entry form one linked record. */
struct CmSehFrame {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
};

/* Local stack area: offsets below are relative to the post-push ESP (L). */
struct CmLocals {
    u32 savedEsi;
    u32 savedEbx;
    u32 home;
    u32 thisHome;
    u8 bufA[0x100];
    u8 bufB[0x100];
};

#define CALL_REPORT(V4, V5, CODE)                                            \
    cm_fn_00944cff(STR_00a78798, 0, 0, (void *)(V4), (void *)(V5))
#define REPORT_ERROR(V4, V5, CODE)                                           \
    do {                                                                     \
        cm_fn_00944c9f(DAT_ADDR, STR_009870e8,                              \
                       (u32)cm_fn_0090d130(),                    \
                       (u32)(V4), (u32)(V5), (CODE));  \
        cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);        \
        DAT_00b67a34 = 0;                                                    \
        CM_FS(void *, 0) = (void *)frame.prev;                                \
        return self;                                                         \
    } while (0)

u32 *CM_THISCALL cm_fn_007d1920(u32 *self, u16 arg2, u32 arg3)
{
    volatile struct CmSehFrame frame;
    struct CmLocals local;
    unsigned long long alloc64;
    u32 allocLow;
    u32 obj2;
    u8 counter;
    u32 *newObj;

    frame.state = 0xffffffffu;
    frame.handler = 0x95fac9u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;

    local.thisHome = (u32)self;
    cm_fn_00682200((void *)self);

    self[1] = arg3;
    frame.state = 0;
    self[0] = PTR_0096e858;
    *(u16 *)((u8 *)self + 0x40) = arg2;
    *(u8 *)((u8 *)self + 0x50) = 0x17;

    if (cm_fn_00687b10((int *)self, 1) != 0) {
        CM_FS(void *, 0) = (void *)frame.prev;
        return self;
    }

    *(u8 *)((u8 *)self + 0x44) = 0xff;
    self[0xc] = 0xffffffffu;
    self[0xb] = 2;
    alloc64 = cm_fn_00944e46(8);
    self[3] = (u32)alloc64;

    if (cm_fn_007d2610((void *)self) == 0) {
        CALL_REPORT(local.bufB, local.bufA, 0);
        REPORT_ERROR(local.bufB, local.bufA, 0x47u);
    }

    if (cm_fn_007d2400((u32)self) == 0) {
        CALL_REPORT(local.bufA, local.bufB, 0);
        REPORT_ERROR(local.bufA, local.bufB, 0x4eu);
    }

    if (cm_fn_006827d0((int)self, 0) == 0) {
        CALL_REPORT(local.bufA, local.bufB, 0);
        REPORT_ERROR(local.bufA, local.bufB, 0x55u);
    }

    alloc64 = cm_fn_00944cf1(0x5ce);
    allocLow = (u32)alloc64;
    local.home = allocLow;
    frame.state = (frame.state & 0xffffff00u) | 1u;
    if (allocLow != 0) {
        newObj = cm_fn_0049ee70((u32 *)allocLow,
                                (u32)self);
        obj2 = (u32)newObj;
    } else {
        obj2 = 0;
    }
    frame.state &= 0xffffff00u;
    self[2] = obj2;

    if (obj2 == 0) {
        CALL_REPORT(local.bufA, local.bufB, 0);
        REPORT_ERROR(local.bufA, local.bufB, 0x5du);
    }

    if (cm_fn_006835c0((int *)self) != 0) {
        counter = 0;
        local.home = allocLow & 0xffffff00u;
        do {
            cm_fn_007d2870((int *)self, local.home);
            counter++;
            local.home = (local.home & 0xffffff00u) | counter;
        } while (counter < 2);
        cm_fn_007d2cd0((u32)self);
        CM_FS(void *, 0) = (void *)frame.prev;
        return self;
    }

    CALL_REPORT(local.bufA, local.bufB, 0);
    REPORT_ERROR(local.bufA, local.bufB, 0x66u);
}
