#include "cmre.h"

#define DAT_00dd7110 CM_GLOBAL(u32, 0x00dd7110)
#define s_awol_dat_009880e8 ((u8 *)0x009880e8)

extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct cmre_seh_node {
    void *prev;
    u32 handler;
    u32 state;
};

/* this pointer arrives in ECX and is copied to EDI; the single stack argument
   is returned with ret 4.  The original only writes AL on every exit, so the
   observed result is a byte. */
u8 CM_THISCALL cm_fn_00418670(u32 *self, u32 arg_home)
{
    volatile struct cmre_seh_node frame;
    u8 scratch[0x3c];
    volatile u32 *argp = &arg_home;
    volatile s32 *count_slot = (volatile s32 *)(void *)(scratch + 4);
    u32 file;
    u32 size;
    s32 count;
    u32 read;
    u32 alloc;
    u32 obj;
    u32 buf;
    s32 i;
    u32 dd;
    s32 ddabs;

    /* SEH record: the original pushes state/handler/prev and links it. */
    frame.state = 0xffffffffu;
    frame.handler = 0x00953e89u;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)(unsigned long)&frame;

    /* Three constructors receive buffers inside the 0x3c-byte scratch block. */
    cm_fn_0054a110((u16 *)(void *)(scratch + 0x10));
    frame.state = 0;
    cm_fn_0054a110((u16 *)(void *)(scratch + 0x1c));
    *(volatile u8 *)&frame.state = 1;
    cm_fn_0054a110((u16 *)(void *)(scratch + 0x30));

    buf = *argp;
    *(volatile u8 *)&frame.state = 2;
    if (buf == 0) goto fail_no_close;

    file = cm_fn_009326e0(buf, s_awol_dat_009880e8, 0, 0x16, 4);
    *(u32 *)(void *)scratch = file;
    if (file == 0) goto fail_no_close;

    read = cm_fn_00932c30((u32)(unsigned long)(scratch + 8), 4, 1, file);
    if (read != 1) goto fail_close;

    size = *(u32 *)(void *)(scratch + 8);
    if (size == 0) goto fail_close2;

    buf = (u32)cm_fn_00944e46(size);
    self[3] = buf;
    if (buf == 0) goto fail_close;

    read = cm_fn_00932c30(buf, 1, size, file);
    if (read != size) goto fail_close;

    read = cm_fn_00932c30((u32)(unsigned long)(scratch + 4), 4, 1, file);
    if (read != 1) goto fail_close;

    alloc = (u32)cm_fn_00944cf1(0xe);
    *argp = alloc;
    *(volatile u8 *)&frame.state = 3;
    obj = alloc ? cm_fn_0068d020(alloc) : 0;
    self[0] = obj;

    count = *count_slot;
    i = 0;
    *(volatile u8 *)&frame.state = 2;
    if (count > 0) {
        do {
            read = cm_fn_00932c30((u32)(unsigned long)(scratch + 0xc), 0xc, 1, file);
            if (read != 1) goto fail_close_loop1;
            cm_fn_0068d0d0((volatile u8 *)(void *)self[0],
                           (u32)(unsigned long)(scratch + 0xc),
                           (const u8 *)(void *)(scratch + 0xc), 0xc);
            count = *count_slot;
            i++;
        } while (i < count);
    }

    read = cm_fn_00932c30((u32)(unsigned long)(scratch + 4), 4, 1, file);
    if (read != 1) goto fail_close_loop1;

    alloc = (u32)cm_fn_00944cf1(0xe);
    *argp = alloc;
    *(volatile u8 *)&frame.state = 4;
    obj = alloc ? cm_fn_0068d020(alloc) : 0;
    self[1] = obj;

    count = *count_slot;
    i = 0;
    *(volatile u8 *)&frame.state = 2;
    if (count > 0) {
        do {
            read = cm_fn_00932c30((u32)(unsigned long)(scratch + 0x18), 0xd, 1, file);
            if (read != 1) goto fail_close2;
            cm_fn_0068d0d0((volatile u8 *)(void *)self[1],
                           (u32)(unsigned long)(scratch + 0x18),
                           (const u8 *)(void *)(scratch + 0x18), 0xd);
            count = *count_slot;
            i++;
        } while (i < count);
    }

    alloc = (u32)cm_fn_00944cf1(0xe);
    *argp = alloc;
    *(volatile u8 *)&frame.state = 5;
    obj = alloc ? cm_fn_0068d020(alloc) : 0;
    self[2] = obj;

    dd = DAT_00dd7110;
    *(volatile u8 *)&frame.state = 2;
    ddabs = (s32)((dd ^ (0u - (dd >> 31))) - (0u - (dd >> 31)));
    if (ddabs <= 0x3e005) goto success;

    read = cm_fn_00932c30((u32)(unsigned long)(scratch + 4), 4, 1, file);
    if (read == 1) {
        count = *count_slot;
        i = 0;
        if (count > 0) {
            do {
                read = cm_fn_00932c30((u32)(unsigned long)(scratch + 0x28), 0x11, 1, file);
                if (read != 1) goto fail_close;
                cm_fn_0068d0d0((volatile u8 *)(void *)self[2],
                               (u32)(unsigned long)(scratch + 0x28),
                               (const u8 *)(void *)(scratch + 0x28), 0x11);
                count = *count_slot;
                i++;
            } while (i < count);
        }
        goto success;
    }
    goto fail_close2;

success:
    cm_fn_00932b00((int *)(void *)scratch);
    CM_FS(void *, 0) = frame.prev;
    return 1;

fail_close:
    cm_fn_00932b00((int *)(void *)scratch);
fail_no_close:
    CM_FS(void *, 0) = frame.prev;
    return 0;

fail_close_loop1:
    cm_fn_00932b00((int *)(void *)scratch);
    CM_FS(void *, 0) = frame.prev;
    return 0;

fail_close2:
    cm_fn_00932b00((int *)(void *)scratch);
    CM_FS(void *, 0) = frame.prev;
    return 0;
}
