/* Faithful translation of preferred-image VA 0x00569910 (CM0102 3.9.68,
   SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
   ECX is the receiver; one 4-byte stack argument; ret 4. */
#include "cmre.h"

#define DAT_00dd7110 CM_GLOBAL(u32, 0x00dd7110)

extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern unsigned long long CM_FASTCALL cm_fn_0068d0d0(volatile u8 *self, u32 edx_in, const u8 *src, s16 count);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

/* Scratch locals and the linked SEH record share one contiguous frame,
   matching the original esp-relative layout:
     +0x00 hFile, +0x04 bytesRead, +0x08 numItems,
     +0x0c 17-byte read buffer, +0x20 prev, +0x24 handler, +0x28 state. */
struct cm_frame {
    volatile u32 hFile;
    volatile u32 bytesRead;
    volatile u32 numItems;
    volatile u8  buf[17];
    volatile u8  pad[3];
    void        *prev;
    void        *handler;
    volatile u32 state;
};

u8 CM_THISCALL cm_fn_00569910(u32 *self, volatile u32 param_2)
{
    struct cm_frame frame;
    u8 *base = (u8 *)&frame;
    u32 d, mask, absval, path, h, n;
    s32 cnt, i;
    u32 pNew, n2, n3, pObj, obj;

    frame.state = 0xffffffffu;
    frame.handler = (void *)0x009580b3;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame.prev;

    cm_fn_0054a110((u16 *)(base + 0x14));

    d = DAT_00dd7110;
    frame.state = 0;
    mask = (u32)((s32)d >> 31);
    absval = (d ^ mask) - mask;
    if ((s32)absval < 0x3e046)
        goto epilogue;
    path = param_2;
    if (path == 0)
        goto epilogue;

    h = cm_fn_009326e0(path, (u8 *)0x009c384c, 0, 0x16, 4);
    frame.hFile = h;
    if (h == 0)
        goto epilogue;

    n = cm_fn_00932c30((u32)(base + 0x04), 4, 1, h);
    if (n != 1)
        goto close_file;
    if (frame.bytesRead == 0)
        goto close_file;

    pNew = (u32)cm_fn_00944e46(frame.bytesRead);
    self[1] = pNew;
    if (pNew == 0)
        goto close_file;

    n2 = cm_fn_00932c30(pNew, 1, frame.bytesRead, frame.hFile);
    if (n2 != frame.bytesRead)
        goto close_file;

    n3 = cm_fn_00932c30((u32)(base + 0x08), 4, 1, frame.hFile);
    if (n3 != 1)
        goto close_file;

    pObj = (u32)cm_fn_00944cf1(0xe);
    param_2 = pObj;
    *(volatile u8 *)&frame.state = 1;
    obj = (pObj != 0) ? cm_fn_0068d020(pObj) : 0;
    self[0] = obj;

    cnt = (s32)frame.numItems;
    i = 0;
    *(volatile u8 *)&frame.state = 0;
    if (cnt > 0) {
        do {
            n = cm_fn_00932c30((u32)(base + 0x0c), 0x11, 1, frame.hFile);
            if (n != 1)
                goto close_file;
            /* EDX is residue in the original (never explicitly set for this
               call); it is an unproven boundary, not a defined input. */
            cm_fn_0068d0d0((volatile u8 *)self[0], 0, (const u8 *)(base + 0x0c), 0x11);
            i++;
            cnt = (s32)frame.numItems;
        } while (i < cnt);
    }
    cm_fn_00932b00((int *)(u32)&frame.hFile);
    CM_FS(void *, 0) = frame.prev;
    return 1;

close_file:
    cm_fn_00932b00((int *)(u32)&frame.hFile);
epilogue:
    CM_FS(void *, 0) = frame.prev;
    return 0;
}
