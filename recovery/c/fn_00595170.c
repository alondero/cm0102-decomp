/* fn_00595170 - faithful C translation.
   Preferred-image VA 0x00595170, image base 0x00400000, CM0102 3.9.68
   (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86). */
#include "cmre.h"

#define ExceptionList CM_FS(void *, 0)

#define DAT_009cf7ec CM_GLOBAL(int, 0x009cf7ec)
#define DAT_009cf7f0 CM_GLOBAL(int, 0x009cf7f0)
#define DAT_009cf7f8 CM_GLOBAL(int, 0x009cf7f8)
#define DAT_00ae2350 CM_GLOBAL(int, 0x00ae2350)
#define DAT_00ae235c CM_GLOBAL(int, 0x00ae235c)
#define DAT_00ae23b4 CM_GLOBAL(int, 0x00ae23b4)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_FUN_0096a4c0 CM_GLOBAL(u8 *, 0x0096a4c0)

#define s_fmt_009c8254 ((char *)0x009c8254)
#define s_v_s_009870e8 ((char *)0x009870e8)
#define s_Error_009870e0 ((char *)0x009870e0)

/* Explicit original-code boundaries.  ECX/EDX receivers are passed as the
   first parameter of each thiscall/fastcall declaration. */
extern u32 * CM_THISCALL cm_fn_0049ee70(u32 *param_1,u32 param_2);
extern u32 CM_THISCALL cm_fn_00595b70(u32 self);
extern u32 CM_THISCALL cm_fn_00595c90(void *self);
extern void cm_fn_005e8290(const char * param_1,const char * param_2,int param_3);
extern u32 CM_THISCALL cm_fn_00682200(void *self);
extern u32 CM_THISCALL cm_fn_006827d0(int param_1,int param_2);
extern u32 CM_FASTCALL cm_fn_006835c0(int *param_1);
extern u32 CM_THISCALL cm_fn_00687b10(int *param_1,char param_2);
extern u32 CM_THISCALL cm_fn_0068a850(u32 self);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

/* One SEH record: [prev][handler][state].  The original pushes state, handler,
   prev, links frame into fs:[0], writes state at 0x5951b0/0x595350/0x595368 and
   restores prev at 0x5953e1. */
struct CmSehFrame {
    void * volatile prev;
    u32 volatile handler;
    u32 volatile state;
};

u32 * CM_THISCALL cm_fn_00595170(u32 *param_1, u16 param_2, u32 param_3)
{
    struct CmSehFrame frame;
    /* scratch base = ESP just after sub esp,0x208:
       [0x000] dword saved at 0x59534a, [0x004] this home at 0x59518f,
       [0x008..0x107] bufA (lea [esp+0x10]), [0x108..0x207] bufB (lea [esp+0x110]). */
    u8 scratch[0x208];
    volatile u32 *allocHome = (volatile u32 *)(void *)scratch;
    volatile u32 *thisHome = (volatile u32 *)(void *)(scratch + 4);
    u8 *bufA = scratch + 0x8;
    u8 *bufB = scratch + 0x108;
    volatile int *piVar4;
    int iVar1;
    int iVar2;
    int edi;
    u32 uVar7;
    u32 alloc;
    u32 allocResult;
    void *puVar5;
    void *puVar6;

    /* 0x595170-0x59518e: SEH prologue (push -1; push 0x958fc9; push fs:[0];
       fs:[0]=esp) and save this. */
    frame.state = 0xffffffffu;
    frame.handler = 0x00958fc9u;
    frame.prev = ExceptionList;
    ExceptionList = &frame;
    *thisHome = (u32)param_1;

    /* 0x595193: call 0x682200 with ECX=esi=this. */
    cm_fn_00682200(param_1);

    /* 0x595198-0x5951c5: store args, vtable, word/byte fields; call 0x687b10. */
    param_1[1] = param_3;
    frame.state = 0;                                  /* 0x5951b0 dword state write */
    *param_1 = (u32)&PTR_FUN_0096a4c0;
    *(u16 *)((u8 *)param_1 + 0x40) = param_2;
    *(u8 *)((u8 *)param_1 + 0x50) = 10;
    iVar2 = (int)cm_fn_00687b10((int *)param_1, 1);
    if (iVar2 != 0) {
        ExceptionList = frame.prev;
        return param_1;
    }

    /* 0x5951d2-0x595242: walk the table at [0xae23b4]+0x57, stride 0x245. */
    edi = 0;
    if (0 < DAT_00ae235c + DAT_00ae2350 * -2) {
        piVar4 = (volatile int *)(u32)((u32)DAT_00ae23b4 + 0x57u);
        do {
            if (*piVar4 != 0) {
                iVar1 = **(int **)piVar4;
                if (iVar1 == DAT_009cf7ec || iVar1 == DAT_009cf7f0) {
                    *(volatile int *)((u8 *)piVar4 + 9) = *piVar4;
                    *piVar4 = DAT_009cf7f8 * 0x6b + DAT_00ae23d0;
                }
            }
            edi++;
            piVar4 = (volatile int *)((u8 *)piVar4 + 0x245);
        } while (edi < DAT_00ae235c + DAT_00ae2350 * -2);
    }

    /* 0x595244-0x595255: field stores and call 0x595c90. */
    *(u8 *)((u8 *)param_1 + 0x44) = 0xff;
    *(u32 *)((u8 *)param_1 + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)param_1 + 0x2c) = 0;
    *(u32 *)((u8 *)param_1 + 0xc) = 0;
    iVar2 = (int)cm_fn_00595c90(param_1);

    if (iVar2 == 0) {
        /* 0x59525f: 0x944cff(0x9c8254,0,0,bufB,bufA); 0x90d130(bufB,bufA,0x59) */
        cm_fn_00944cff((u32)s_fmt_009c8254, 0, 0, bufB, bufA);
        puVar6 = bufA; puVar5 = bufB; uVar7 = 0x59;
        goto label_9539f;
    }

    iVar2 = (int)cm_fn_00595b70((u32)param_1);
    if (iVar2 == 0) {
        /* 0x59529a: 0x944cff(0x9c8254,0,0,bufA,bufB); 0x90d130(bufA,bufB,0x60) */
        cm_fn_00944cff((u32)s_fmt_009c8254, 0, 0, bufA, bufB);
        puVar6 = bufB; puVar5 = bufA; uVar7 = 0x60;
        goto label_9539f;
    }

    iVar2 = (int)cm_fn_006835c0((int *)param_1);
    if (iVar2 == 0) {
        /* 0x5952d4: 0x944cff(0x9c8254,0,0,bufA,bufB); 0x90d130(bufA,bufB,0x67) */
        cm_fn_00944cff((u32)s_fmt_009c8254, 0, 0, bufA, bufB);
        puVar6 = bufB; puVar5 = bufA; uVar7 = 0x67;
        goto label_9539f;
    }

    iVar2 = (int)cm_fn_006827d0((int)(u32)param_1, 0);
    if (iVar2 == 0) {
        /* 0x595310: 0x944cff(0x9c8254,0,0,bufA,bufB); 0x90d130(bufA,bufB,0x70) */
        cm_fn_00944cff((u32)s_fmt_009c8254, 0, 0, bufA, bufB);
        puVar6 = bufB; puVar5 = bufA; uVar7 = 0x70;
        goto label_9539f;
    }

    /* 0x59533d-0x595372: allocate through 0x944cf1, forward this to 0x49ee70. */
    alloc = (u32)cm_fn_00944cf1(0x5ce);
    *allocHome = alloc;
    frame.state = (frame.state & ~0xffu) | 1u;          /* 0x595350 byte write */
    if (alloc == 0) {
        allocResult = 0;
    } else {
        allocResult = (u32)cm_fn_0049ee70((u32 *)alloc, (u32)param_1);
    }
    frame.state = (frame.state & ~0xffu);              /* 0x595368 byte write (bl=0) */
    *(u32 *)((u8 *)param_1 + 8) = allocResult;
    if (allocResult != 0) {
        cm_fn_0068a850((u32)param_1);
        ExceptionList = frame.prev;
        return param_1;
    }
    cm_fn_00944cff((u32)s_fmt_009c8254, 0, 0, bufA, bufB);
    puVar6 = bufB; puVar5 = bufA; uVar7 = 0x77;

label_9539f:
    /* 0x90d130 has no arguments (brief).  The 0x59/0x60/0x67/0x70/0x77 and the
       two scratch pointers pushed at 0x595286..0x59539e are varargs of the
       printf-like 0x944c9f call that follows, per right-to-left push order. */
    cm_fn_00944c9f((u32)(void *)&DAT_00ae24d0, (u32)(void *)s_v_s_009870e8,
                   (u32)cm_fn_0090d130(), (u32)puVar5, (u32)puVar6, uVar7);
    cm_fn_005e8290(s_Error_009870e0, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    ExceptionList = frame.prev;
    return param_1;
}
