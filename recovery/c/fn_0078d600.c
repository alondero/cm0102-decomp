/* Preferred-image VA 0x0078d600, image base 0x00400000.
   Reconstructed from original instructions; binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 CM_THISCALL cm_fn_0051c410(u32 self, u32 index);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, s16 count, u32 clubs, s16 rounds, u32 competition, u32 schedule, u16 year, u8 flag_a, u8 flag_b, u16 round_flag, u8 flag_c, u32 builder, u32 numbered, u32 value_38, u32 club_flags);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_006826d0(void *self, u32 arg);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

typedef u32 (CM_THISCALL *t_indirect)(u32 self, u32 a, u32 b, u32 c, u32 d);

typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} seh_frame_t;

void CM_FASTCALL cm_fn_0078d600(int *param_1)
{
    volatile seh_frame_t frame;
    u32 scratch[0x103];              /* L+0x000 .. L+0x40b (sub esp,0x40c) */
    u32 self;
    u32 buffer;
    u32 i;
    u32 off;
    u32 obj;
    u32 arr;
    u32 ret;
    u32 vtable;
    t_indirect fn;
    u32 uVar2;
    unsigned long long alloc64;
    u32 alloc_lo;
    u32 alloc_hi;
    u32 dxval;
    u32 uVar4;
    char *cs;

    self = (u32)param_1;

    /* 0x0078d600: mov eax,fs:[0]; push -1; push 0x95e47e; push eax; fs:[0] = esp */
    {
        u32 chain = CM_FS(u32, 0);
        frame.state = 0xffffffffu;
        frame.handler = 0x0095e47eu;
        frame.prev = chain;
    }
    CM_FS(u32, 0) = (u32)&frame;

    buffer = (u32)cm_fn_00944e46(0x20);
    i = 0;
    if (buffer == 0) {
        cm_fn_00944cff((u32)0x00a69698, 0, 0,
                       (void *)((u8 *)scratch + 0x20c),
                       (void *)((u8 *)scratch + 0xc));
        cs = cm_fn_0090d130();
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, (u32)cs,
                       (u32)((u8 *)scratch + 0x20c),
                       (u32)((u8 *)scratch + 0xc), 0x278);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
    } else {
        obj = *(volatile u32 *)(self + 0xb1);
        *(volatile u32 *)buffer = *(volatile u32 *)obj;

        off = 8;
        i = 0;
        do {
            u32 self_arg = *(volatile u32 *)(*(volatile u32 *)(self + 0xc) + i);
            ret = (u32)cm_fn_006826d0((void *)self_arg, 0);
            i += 4;
            *(volatile u32 *)(buffer + off) = *(volatile u32 *)ret;
            off += 8;
        } while (i < 0xc);

        obj = *(volatile u32 *)(self + 0xb1);       /* reload at 0x78d6be */
        i = 0;
        off = 0xc;
        *(volatile u32 *)(buffer + 4) = *(volatile u32 *)(obj + 0x3b);
        do {
            u32 self_arg = *(volatile u32 *)(*(volatile u32 *)(self + 0xc) + i);
            ret = (u32)cm_fn_006826d0((void *)self_arg, 1);
            i += 4;
            *(volatile u32 *)(buffer + off) = *(volatile u32 *)ret;
            off += 8;
        } while (i < 0xc);

        vtable = *(volatile u32 *)self;
        fn = (t_indirect)*(volatile u32 *)(vtable + 0x3c);
        uVar2 = fn(self, 3, (u32)scratch, (u32)((u8 *)scratch + 4), 0);

        alloc64 = cm_fn_00944cf1(0xb2);
        alloc_lo = (u32)alloc64;
        alloc_hi = (u32)(alloc64 >> 32);
        scratch[2] = alloc_lo;                       /* mov [esp+0x18],eax */
        frame.state = 0;                             /* mov [esp+0x424],ebx */
        if (alloc_lo == 0) {
            uVar4 = 0;
        } else {
            /* EDX at 0x78d735 = upper half of cm_fn_00944cf1 result with its
               low 16 bits replaced by word [esi+0x40]; only the low word is
               consumed by the declared u16 parameter. */
            dxval = (alloc_hi & 0xffff0000u) | (u32)(u16)*(volatile u16 *)(self + 0x40);
            uVar4 = cm_fn_00522e00(alloc_lo, self, 8, buffer,
                                   (s16)scratch[0], *(volatile u32 *)(self + 4), uVar2,
                                   (u16)dxval, 3, 1, (u16)scratch[1], 0x14, 0, 0, 0, 0);
        }
        {
            u32 holder = *(volatile u32 *)(self + 0xc); /* 0x78d74c, before the state store */
            frame.state = 0xffffffffu;                   /* mov [esp+0x428],-1 */
            *(volatile u32 *)(holder + 0xc) = uVar4;     /* 0x78d75b */
        }
        cm_fn_009452ca(buffer);
        cm_fn_009452ca(uVar2);
        arr = *(volatile u32 *)(self + 0xc);         /* reload at 0x78d769 */
        obj = *(volatile u32 *)(arr + 0xc);          /* 0x78d76f: read once, test and receiver */
        if (obj == 0) {
            cm_fn_00944cff((u32)0x00a69698, 0, 0,
                           (void *)((u8 *)scratch + 0x30c),
                           (void *)((u8 *)scratch + 0x10c));
            cs = cm_fn_0090d130();
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8, (u32)cs,
                           (u32)((u8 *)scratch + 0x30c),
                           (u32)((u8 *)scratch + 0x10c), 0x297);
            cm_fn_005e8290((const char *)0x009870e0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
        } else {
            cm_fn_0051c410(obj, 0);
        }
    }

    CM_FS(u32, 0) = frame.prev;
}
