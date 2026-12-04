/* Translation of the original routine at preferred-image VA 0x007b7690
   (player_search.cpp), image base 0x00400000, from the pinned CM0102 3.9.68
   binary SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.

   The routine is a thiscall method: ECX is the receiver and one four-byte
   stack argument is popped by the return.  It releases two owned pointers,
   copies the incoming record over the receiver, optionally allocates a
   result array and copies extra rows into it, and finally replaces a second
   owned pointer with a fresh copy of the source record.  A structured
   exception registration record is linked on entry and unlinked on exit.
   Callees are explicit boundaries; their return widths follow the brief. */

#include "cmre.h"

#define EXCEPTION_LIST        CM_FS(void *, 0)
#define DAT_00ae24d0          CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34          CM_GLOBAL(u32, 0x00b67a34)
#define LAB_0095f5de          CM_GLOBAL(u8, 0x0095f5de)
#define STR_A701B0            ((char *)0x00a701b0)
#define STR_9870E0            ((char *)0x009870e0)
#define STR_9870E8            ((char *)0x009870e8)

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern u32 CM_THISCALL cm_fn_0068d1f0(u8 *self, const u8 *target);
extern char * CM_CDECL cm_fn_0090d130(char *arg1, char *arg2, u32 arg3);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern void cm_fn_00945934(u32 status);

/* The three words of the registration record, in increasing address order. */
struct cmre_seh_frame {
    volatile void *prev;
    volatile void *handler;
    volatile u32 state;
};

/* One local frame: the saved allocation word followed by the two adjacent
   256-byte scratch buffers used to format the failure message. */
struct cmre_scratch {
    u32 saved_alloc;
    u8 buf_a[256];
    u8 buf_b[256];
};

void CM_THISCALL cm_fn_007b7690(u32 *param_1, u32 *param_2)
{
    struct cmre_seh_frame frame;
    struct cmre_scratch scratch;
    u32 *src;
    u32 *dst;
    u32 i;
    u32 size;
    u32 bytes;
    u32 alloc_a;
    u32 alloc_b;
    unsigned long long alloc_a_full;
    unsigned long long alloc_b_full;
    char *msg;
    u32 *field;
    u32 owned;
    s32 n2;

    /* Link the registration record; state, handler, then predecessor. */
    frame.state = 0xffffffffu;
    frame.handler = (void *)&LAB_0095f5de;
    frame.prev = EXCEPTION_LIST;
    EXCEPTION_LIST = &frame;

    /* Release the previous results array if one is still owned. */
    field = (u32 *)((u8 *)param_1 + 0x1ee);
    if (*field != 0) {
        cm_fn_009452ca(*field);
        *field = 0;
    }

    /* Release the previous copy of the source record if still owned. */
    field = (u32 *)((u8 *)param_1 + 0x170);
    owned = *field;
    if (owned != 0) {
        cm_fn_0068d1f0((u8 *)0xb74438, (const u8 *)owned);
        cm_fn_00944c94((void *)owned);
        *field = 0;
    }

    /* Copy 0xac dwords from the incoming record over the receiver. */
    src = param_2;
    dst = param_1;
    for (i = 0xac; i != 0; i--) {
        *dst++ = *src++;
    }

    /* Allocate the results array, 45 words per requested row.  The original
       tests the signed row count before widening it by 45. */
    n2 = *(s32 *)((u8 *)param_1 + 0x1f2);
    if (n2 > 0) {
        size = (u32)n2 * 0x2du;
        alloc_a_full = cm_fn_00944e46(size);
        alloc_a = (u32)alloc_a_full;
        *(u32 *)((u8 *)param_1 + 0x1ee) = alloc_a;
        if (alloc_a == 0) {
            /* Allocation failure: format and display an error, then exit. */
            cm_fn_00944cff((u32)STR_A701B0, 0, 0,
                           (void *)scratch.buf_b, (void *)scratch.buf_a);
            msg = cm_fn_0090d130((char *)scratch.buf_b, (char *)scratch.buf_a,
                                 0x127fu);
            cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)STR_9870E8, (u32)msg,
                           (u32)scratch.buf_b, (u32)scratch.buf_a, 0x127fu);
            cm_fn_005e8290(STR_9870E0, (const char *)&DAT_00ae24d0, 0);
            DAT_00b67a34 = 0;
            cm_fn_005cc7d0();
            cm_fn_005a8f60();
            cm_fn_00945934(0xffffffffu);
        }

        /* Copy the incoming results array, dwords then trailing bytes. */
        n2 = *(s32 *)((u8 *)param_1 + 0x1f6);
        if (n2 > 0) {
            bytes = (u32)n2 * 0x2du;
            src = *(u32 **)((u8 *)param_2 + 0x1ee);
            dst = (u32 *)(u32)alloc_a;
            for (i = bytes >> 2; i != 0; i--) {
                *dst++ = *src++;
            }
            for (i = bytes & 3u; i != 0; i--) {
                *(u8 *)dst = *(const u8 *)src;
                dst = (u32 *)((u8 *)dst + 1);
                src = (u32 *)((const u8 *)src + 1);
            }
        }
    }

    /* Replace the owned source-record copy with a fresh allocation. */
    field = (u32 *)((u8 *)param_1 + 0x170);
    if (*field != 0) {
        alloc_b_full = cm_fn_00944cf1(0x51a8u);
        alloc_b = (u32)alloc_b_full;
        scratch.saved_alloc = alloc_b;
        frame.state = 0;
        if (alloc_b == 0) {
            alloc_b = 0;
        } else {
            const u8 *insert_src;
            s16 insert_count;

            insert_count = 4;
            src = *(u32 **)((u8 *)param_2 + 0x170);
            insert_src = (const u8 *)(u32)alloc_b;
            dst = (u32 *)(u32)alloc_b;
            for (i = 0x146a; i != 0; i--) {
                *dst++ = *src++;
            }
            cm_fn_0068d0d0((volatile u8 *)0xb74438,
                            (u32)(alloc_b_full >> 32),
                            insert_src, insert_count);
        }
        *field = alloc_b;
    }

    EXCEPTION_LIST = (void *)frame.prev;
}
