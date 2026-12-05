#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

/* Original globals at their preferred-image addresses. */
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define LAB_009544de CM_GLOBAL(u8, 0x009544de)

#define STR_PATH ((char *)0x0098ab64)
#define STR_ERR  ((char *)0x009870e0)
#define STR_FMT  ((char *)0x009870e8)

/* One linked SEH record; the original pushes state, handler and predecessor
   in that order so the predecessor occupies the lowest address.  The state
   field is written again mid-body, so it must live in the linked record. */
struct cm_seh_frame {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
};

/* Callees stay explicit boundaries bound to the original code. */
extern u32 CM_THISCALL cm_fn_0051c800(u32 self, volatile u32 round_arg);
extern u32 CM_THISCALL cm_fn_00522e00(u32 self, u32 owner, u32 count, u32 clubs,
                                      u32 rounds, u32 competition, u32 schedule,
                                      u32 year, u32 flag_a, u32 flag_b,
                                      u32 round_flag, u32 flag_c, u32 builder,
                                      u32 numbered, u32 value_38, u32 club_flags);
extern u32 cm_fn_005e8290(const char *p1, const char *p2, int p3);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg);
extern char * cm_fn_0090d130(void);

/* The indirect slot is reached through the object's vtable.  The original
   loads ECX from the object and passes four dword arguments (0x0042cefa and
   0x0042cf30..0x0042cf32); the callee drops them itself.  The `push ebx` at
   0x0042cef9 is a register save restored at 0x0042cfa0 (ADR 0021). */
typedef u32 (CM_THISCALL *cm_slot_fn)(u32 self, u32 a0, u32 a1, u32 a2, u32 a3);

#define FIELD(obj, off) (*(volatile u32 *)((char *)(obj) + (off)))

u32 CM_FASTCALL cm_fn_0042ce60(u32 this_obj)
{
    struct cm_seh_frame frame;
    volatile u32 local_414;
    volatile u32 local_418;
    u8 scratch[0x400];
#define BUF_40c (scratch + 0x000)
#define BUF_30c (scratch + 0x100)
#define BUF_20c (scratch + 0x200)
#define BUF_10c (scratch + 0x300)

    u32 ret_val;
    u32 alloc_ptr;
    u32 alloc2;
    u32 indirect_result;
    u32 restarted;
    unsigned long long alloc64;
    u32 year_value;
    u32 nested;
    u32 vtable;
    cm_slot_fn slot;
    u32 ptr_field;
    u32 reloaded;

    /* Link the SEH record: state, handler, predecessor. */
    frame.prev = CM_FS(u32, 0);
    frame.handler = (u32)&LAB_009544de;
    frame.state = (u32)-1;
    CM_FS(u32, 0) = (u32)&frame;

    alloc_ptr = (u32)cm_fn_00944e46(0x10);
    if (alloc_ptr == 0) {
        cm_fn_00944cff((u32)STR_PATH, 0, 0, BUF_20c, BUF_40c);
        alloc2 = (u32)cm_fn_0090d130();
        (void)cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_FMT, alloc2,
                             (u32)BUF_20c, (u32)BUF_40c, 0x25f);
        ret_val = cm_fn_005e8290(STR_ERR, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
    } else {
        nested = FIELD(this_obj, 0xb1);
        *(volatile u32 *)(alloc_ptr)      = *(volatile u32 *)nested;
        *(volatile u32 *)(alloc_ptr + 4)  = *(volatile u32 *)(nested + 0xb1);
        *(volatile u32 *)(alloc_ptr + 8)  = *(volatile u32 *)(nested + 0x3b);
        *(volatile u32 *)(alloc_ptr + 12) = *(volatile u32 *)(nested + 0x76);

        vtable = FIELD(this_obj, 0);
        slot = (cm_slot_fn)(*(volatile u32 *)(vtable + 0x3c));
        indirect_result = slot(this_obj, 0, (u32)&local_418, (u32)&local_414, 0);

        alloc64 = cm_fn_00944cf1(0xb2);
        alloc2 = (u32)alloc64;
        frame.state = 0;
        if (alloc2 == 0) {
            restarted = 0;
        } else {
            /* Only DX is reloaded from the object: the high half of the
               dword is the residue left in EDX by the 64-bit allocation. */
            year_value = (((u32)(alloc64 >> 48)) << 16) |
                         (u32)(u16)(*(volatile u16 *)((char *)this_obj + 0x40));
            restarted = cm_fn_00522e00(
                alloc2,
                this_obj,
                4,
                alloc_ptr,
                (u32)(volatile u32)local_418,
                FIELD(this_obj, 4),
                indirect_result,
                year_value,
                0,
                1,
                (u32)(volatile u32)local_414,
                0x14,
                0, 0, 0, 0);
        }
        /* 0x0042cf82..0x0042cf91: the array pointer is read, the SEH state
           is reset, then the result is stored through the pointer. */
        ptr_field = FIELD(this_obj, 0xc);
        frame.state = (u32)-1;
        *(volatile u32 *)ptr_field = restarted;
        (void)cm_fn_009452ca(indirect_result);

        ptr_field = FIELD(this_obj, 0xc);
        reloaded = *(volatile u32 *)ptr_field;
        if (reloaded == 0) {
            cm_fn_00944cff((u32)STR_PATH, 0, 0, BUF_10c, BUF_30c);
            alloc2 = (u32)cm_fn_0090d130();
            (void)cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_FMT, alloc2,
                                 (u32)BUF_10c, (u32)BUF_30c, 0x276);
            (void)cm_fn_005e8290(STR_ERR, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            ret_val = (u32)cm_fn_009452ca(alloc_ptr);
        } else {
            (void)cm_fn_0051c800(reloaded, 0);
            ret_val = (u32)cm_fn_009452ca(alloc_ptr);
            FIELD(this_obj, 0x30) = 0;
        }
    }

    CM_FS(u32, 0) = frame.prev;
    return ret_val;
}
