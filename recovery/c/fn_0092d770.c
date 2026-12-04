/* Preferred-image VA 0x0092d770, image base 0x00400000.
   Original instructions at preferred-image VAs; binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define PTR_00ae28f0 CM_GLOBAL(volatile u32, 0x00ae28f0)
#define s_err_path ((const char *)0x00ad5888)
#define s_fmt ((const char *)0x009870e8)
#define s_msg ((const char *)0x009870e0)

extern u32 CM_THISCALL cm_fn_0051c800(u32 self, volatile u32 round_arg);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, s16 count, u32 clubs, s16 rounds, u32 competition, u32 schedule, u16 year, u8 flag_a, u8 flag_b, u16 round_flag, u8 flag_c, u32 builder, u32 numbered, u32 value_38, u32 club_flags);
extern void CM_CDECL cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_006826d0(void *self, u32 arg);
extern u32 CM_THISCALL cm_fn_007e9180(u32 self, u32 filter);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg);

typedef u32 (CM_THISCALL *cm_virt_fn)(u32 self, u32 a1, u32 a2, u32 a3, u32 a4);

/* One volatile SEH record: prev @ +0, handler @ +4, state @ +8 (ADR 0003). */
struct cm_seh_frame {
    volatile void *prev;
    volatile u32 handler;
    volatile u32 state;
};

void CM_FASTCALL cm_fn_0092d770(int *param_1)
{
    volatile struct cm_seh_frame frame;
    u8 scratch[0x400];              /* S0-0x40c .. S0-0x00d; four 0x100 buffers */
    u8 *bufA = scratch + 0x000;     /* S0-0x40c */
    u8 *bufB = scratch + 0x100;     /* S0-0x30c */
    u8 *bufC = scratch + 0x200;     /* S0-0x20c */
    u8 *bufD = scratch + 0x300;     /* S0-0x10c */
    volatile u32 local_418;         /* S0-0x418 */
    volatile u32 local_414;         /* S0-0x414 */
    volatile u32 pvStack_410;       /* S0-0x410 */
    u32 thisp = (u32)param_1;       /* mov esi, ecx at 0x0092d78c */
    u32 *heap;
    u8 *p1, *p2;
    u32 sz;
    u32 uVar3, uVar6, r;
    u32 fc;
    u32 year;
    u32 self_call;
    void *saved_prev;

    /* 0092d770 mov eax,fs:[0] — capture predecessor before the frame writes */
    saved_prev = CM_FS(void *, 0);
    /* 0092d776-0092d77e: push -1; push 0x96600e; push eax; mov fs:[0],esp */
    frame.state = 0xffffffff;
    frame.handler = 0x0096600e;
    frame.prev = saved_prev;
    CM_FS(void *, 0) = (void *)&frame;

    /* 0092d78e, 0092d795, 0092d799, 0092d79d, 0092d7a0 */
    {
        u32 table = PTR_00ae28f0;
        s8 idx = *(volatile s8 *)((u8 *)thisp + 0x50);
        u32 arr = *(volatile u32 *)table;
        u32 self = *(volatile u32 *)(arr + (u32)((s32)idx * 4));
        cm_fn_007e9180(self, 0);
    }

    /* 0092d7a5-0092d7b3 */
    heap = (u32 *)(u32)cm_fn_00944e46(0x40);

    if (heap == NULL) {
        /* 0092d7b5-0092d7e3 */
        cm_fn_00944cff((u32)s_err_path, 0, 0, (void *)bufC, (void *)bufA);
        p2 = bufA;
        p1 = bufC;
        sz = 0x3a0;
    } else {
        /* 0092d7e8-0092d8fd: sixteen thiscall loads into heap[0..15] */
        {
            u32 rr = cm_fn_006826d0((void *)thisp, 0);
            heap[0] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x0), 1);
            heap[1] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x8), 0);
            heap[2] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x4), 1);
            heap[3] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0xc), 0);
            heap[4] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x10), 1);
            heap[5] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x18), 0);
            heap[6] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x14), 1);
            heap[7] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x0), 0);
            heap[8] = *(volatile u32 *)rr;
        }
        {
            u32 rr = cm_fn_006826d0((void *)thisp, 1);
            heap[9] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x4), 0);
            heap[10] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x8), 1);
            heap[11] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x10), 0);
            heap[12] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0xc), 1);
            heap[13] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x14), 0);
            heap[14] = *(volatile u32 *)rr;
        }
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        {
            u32 rr = cm_fn_006826d0((void *)*(volatile u32 *)((u8 *)fc + 0x18), 1);
            heap[15] = *(volatile u32 *)rr;
        }

        /* 0092d900-0092d910: indirect thiscall via vtable slot +0x3c */
        {
            u32 vtbl = *(volatile u32 *)((u8 *)thisp + 0x0);
            cm_virt_fn fn = (cm_virt_fn)(*(volatile u32 *)((u8 *)vtbl + 0x3c));
            uVar6 = fn((u32)thisp, 7, (u32)&local_418, (u32)&local_414, 0);
        }

        /* 0092d913-0092d922 */
        pvStack_410 = (u32)cm_fn_00944cf1(0xb2);
        /* 0092d928: frame.state = 0 (mov [esp+0x420],0 at this ESP) */
        frame.state = 0;

        if (pvStack_410 == 0) {
            uVar3 = 0;
        } else {
            year = (u16) *(volatile u16 *)((u8 *)thisp + 0x40);
            uVar3 = cm_fn_00522e00(
                (u32)pvStack_410,          /* self = EAX at 0092d95b */
                thisp,                     /* owner = esi */
                0x10,                      /* count */
                (u32)heap,                 /* clubs */
                local_418,                 /* rounds */
                *(volatile u32 *)((u8 *)thisp + 0x4),
                uVar6,                     /* schedule = ebx */
                year,                      /* year */
                7,                         /* flag_a */
                4,                         /* flag_b */
                local_414,                 /* round_flag */
                0x14,                      /* flag_c */
                1,                         /* builder */
                0,                         /* numbered */
                0,                         /* value_38 */
                0);                        /* club_flags */
        }

        /* 0092d966-0092d975 */
        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        frame.state = 0xffffffff;
        *(volatile u32 *)((u8 *)fc + 0x1c) = uVar3;

        cm_fn_009452ca((u32)heap);
        cm_fn_009452ca(uVar6);

        fc = *(volatile u32 *)((u8 *)thisp + 0xc);
        self_call = *(volatile u32 *)((u8 *)fc + 0x1c);
        if (self_call != 0) {
            /* 0092da15-0092da39 */
            cm_fn_0051c800(self_call, 0);
            *(volatile u32 *)((u8 *)thisp + 0x30) = 7;
            CM_FS(void *, 0) = saved_prev;
            return;
        }

        /* 0092d995-0092d9ca */
        cm_fn_00944cff((u32)s_err_path, 0, 0, (void *)bufD, (void *)bufB);
        p1 = bufD;
        p2 = bufB;
        sz = 0x3c4;
    }

    /* 0092d9cb-0092d9f4: 0090d130 is (void); the pushes before it and its EAX
       are all varargs to 00944c9f. One add esp,0x24 cleans all nine pushes. */
    r = (u32)cm_fn_0090d130();
    cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)s_fmt, r, (u32)p1, (u32)p2, sz);
    cm_fn_005e8290(s_msg, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;
    CM_FS(void *, 0) = saved_prev;
}
