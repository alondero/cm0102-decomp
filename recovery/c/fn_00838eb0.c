#include "cmre.h"

/* The original builds a 0x1188-byte frame: a 0x117c-byte body that the CRT
   stack probe reserves, plus the three SEH words the prologue pushes on top
   of it.  Every offset below is relative to L, the base of that frame, so the
   SEH record occupies L + 0x117c (prev), L + 0x1180 (handler) and
   L + 0x1184 (state). */
typedef struct {
    void *prev;
    void *handler;
    u32 state;
} CmSehFrame;

/* The report call takes the two message buffers and the flag; the three
   further words are the ones the previous call left on the stack, so the
   callee sees them at the same offsets as in the original. */
extern void cm_fn_005e8290(const char *param_1, const char *param_2,
                           int param_3, ...);
/* The text builder is variadic: the second call of each error block passes
   the message buffer that the sprintf above it filled in. */
extern char *cm_fn_0066f4e0(int param_1, char *param_2, ...);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode,
                                   volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count,
                                   u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4,
                                   void *arg5);

u32 cm_fn_00838eb0(u32 path)
{
    u8 scratch[0x1188];
    volatile CmSehFrame *frame = (volatile CmSehFrame *)&scratch[0x117c];
    void *prev;
    u32 handle;
    u32 raw;
    u32 mask;
    u32 magnitude;
    u32 nread;
    char *probe;
    u8 *stored;
    u8 ca;
    u8 cb;
    u32 equal;

    /* Prologue: read the chain head, write the three SEH words in the
       original's order, then link the record. */
    prev = CM_FS(void *, 0);
    frame->state = 0xffffffffu;
    frame->handler = (void *)0x0096243b;
    frame->prev = prev;
    CM_FS(void *, 0) = (void *)frame;

    /* The frame is reserved by the CRT stack probe in the original; plain C
       allocates it directly, so only the fastcall callee and the two-byte
       buffer it is handed at L + 0x116c remain. */
    cm_fn_0054a110((u16 *)&scratch[0x116c]);

    /* The state word is cleared before the file is opened, and the handle
       the open returns is kept in the first word of the frame. */
    frame->state = 0;
    handle = cm_fn_009326e0(path, (u8 *)0x9c7b84, 0, 0x15, 4);
    *(volatile u32 *)&scratch[0] = handle;

    if (handle == 0) {
        cm_fn_00944cff(0xa801dcu, 0, 0, (void *)&scratch[0x108],
                       (void *)&scratch[8]);
        cm_fn_00944c9f(0xae24d0u, 0x9a8120u, (u32)cm_fn_0090d130(),
                       (u32)&scratch[0x108], (u32)&scratch[8], 0x3a36u,
                       0xa82494u);
        cm_fn_0066f4e0(0xae28bc, (char *)0x9af3e0);
        cm_fn_0066f4e0(0xae26c4, (char *)0x9af334, (char *)0xae24d0);
        cm_fn_005e8290((const char *)0xae28bc, (const char *)0xae26c4, 0,
                       (const char *)0xae26c4, (const char *)0x9af334,
                       (const char *)0xae24d0);
        CM_FS(void *, 0) = prev;
        return 0;
    }

    /* Four bytes are read from the open file into the second word. */
    nread = cm_fn_00932c30((u32)&scratch[4], 4, 1, handle);
    if (nread != 1) {
        cm_fn_00944cff(0xa801dcu, 0, 0, (void *)&scratch[8],
                       (void *)&scratch[0x108]);
        cm_fn_00944c9f(0xae24d0u, 0x9a8120u, (u32)cm_fn_0090d130(),
                       (u32)&scratch[8], (u32)&scratch[0x108], 0x3a3du,
                       0xa8244cu);
        cm_fn_0066f4e0(0xae28bc, (char *)0x9af3e0);
        cm_fn_0066f4e0(0xae26c4, (char *)0x9af334, (char *)0xae24d0);
        cm_fn_005e8290((const char *)0xae28bc, (const char *)0xae26c4, 0,
                       (const char *)0xae26c4, (const char *)0x9af334,
                       (const char *)0xae24d0);
        cm_fn_00932b00((int *)&scratch[0]);
        CM_FS(void *, 0) = prev;
        return 0;
    }

    /* The magnitude of the value just read picks the block that follows. */
    raw = *(volatile u32 *)&scratch[4];
    mask = (u32)((s32)raw >> 31);
    magnitude = (raw ^ mask) - mask;
    if ((s32)magnitude < 0x3e027) {
        handle = *(volatile u32 *)&scratch[0];
        nread = cm_fn_00932c30((u32)&scratch[0x208], 0xf70u, 1, handle);
        if (nread != 1) {
            cm_fn_00944cff(0xa801dcu, 0, 0, (void *)&scratch[8],
                           (void *)&scratch[0x108]);
            cm_fn_00944c9f(0xae24d0u, 0x9a8120u, (u32)cm_fn_0090d130(),
                           (u32)&scratch[8], (u32)&scratch[0x108], 0x3a48u,
                           0xa82408u);
            cm_fn_0066f4e0(0xae28bc, (char *)0x9af3e0);
            cm_fn_0066f4e0(0xae26c4, (char *)0x9af334, (char *)0xae24d0);
            cm_fn_005e8290((const char *)0xae28bc, (const char *)0xae26c4, 0,
                           (const char *)0xae26c4, (const char *)0x9af334,
                           (const char *)0xae24d0);
            cm_fn_00932b00((int *)&scratch[0]);
            CM_FS(void *, 0) = prev;
            return 0;
        }
        /* The word behind the block that was just read is cleared. */
        *(volatile u32 *)&scratch[0x1178] = 0;
    } else {
        handle = *(volatile u32 *)&scratch[0];
        nread = cm_fn_00932c30((u32)&scratch[0x208], 0xf74u, 1, handle);
        if (nread != 1) {
            cm_fn_00944cff(0xa801dcu, 0, 0, (void *)&scratch[8],
                           (void *)&scratch[0x108]);
            cm_fn_00944c9f(0xae24d0u, 0x9a8120u, (u32)cm_fn_0090d130(),
                           (u32)&scratch[8], (u32)&scratch[0x108], 0x3a55u,
                           0xa82408u);
            cm_fn_0066f4e0(0xae28bc, (char *)0x9af3e0);
            cm_fn_0066f4e0(0xae26c4, (char *)0x9af334, (char *)0xae24d0);
            cm_fn_005e8290((const char *)0xae28bc, (const char *)0xae26c4, 0,
                           (const char *)0xae26c4, (const char *)0x9af334,
                           (const char *)0xae24d0);
            cm_fn_00932b00((int *)&scratch[0]);
            CM_FS(void *, 0) = prev;
            return 0;
        }
    }

    /* The saved ESI is pushed before the string at frame offset 0x9d8 is
       addressed, so the compared bytes come from that slot in the frame.
       The two strings are compared two bytes at a time. */
    probe = cm_fn_0090d130();
    stored = &scratch[0x9d8];
    equal = 0;
    for (;;) {
        ca = *(volatile u8 *)probe;
        cb = *(volatile u8 *)stored;
        if (ca != cb)
            break;
        if (ca == 0) {
            equal = 1;
            break;
        }
        ca = *(volatile u8 *)(probe + 1);
        cb = *(volatile u8 *)(stored + 1);
        if (ca != cb)
            break;
        probe += 2;
        stored += 2;
        if (ca == 0) {
            equal = 1;
            break;
        }
    }

    CM_FS(void *, 0) = prev;
    return equal;
}
