#include "cmre.h"

/* Callee boundaries: every declaration binds to the original code at the
   preferred-image address named by cm_fn_<va>. */
extern void CM_THISCALL cm_fn_004135b0(u32 self, volatile u32 input);
extern short *CM_THISCALL cm_fn_00549f70(short *param_1, short param_2, char param_3, u16 param_4, u32 param_5);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern char *cm_fn_0090d130(char *param_1, char *param_2, int param_3);
extern u32 *CM_THISCALL cm_fn_00931360(u32 *param_1, u32 param_2, u32 param_3);
extern u32 CM_CDECL cm_fn_009326e0(u32 path, u8 *volatile name, volatile s32 mode, volatile u32 arg4, volatile u32 arg5);
extern void cm_fn_00932b00(int *param_1);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

/* The exception frame is one record of { predecessor, handler, state }. */
typedef struct {
    void *prev;
    u32 handler;
    volatile u32 state;
} cm_seh_t;

/* One scratch allocation keeps the original relative addresses: the file
   handle, the heap pointer, the flag word, the eight-byte local object that
   owns the resource constructor, the two adjacent 256-byte text buffers and
   the linked exception record that follows them. */
typedef struct {
    volatile u32 handle;    /* +0x000 */
    volatile u32 allocPtr;  /* +0x004 */
    volatile u32 flag;      /* +0x008 */
    u8 local[8];            /* +0x00c */
    u8 bufLo[256];          /* +0x014 */
    u8 bufHi[256];          /* +0x114 */
    volatile cm_seh_t seh;  /* +0x214 */
} cm_scratch_t;

u32 CM_THISCALL cm_fn_00413fe0(u8 *self, u32 arg)
{
    cm_scratch_t scratch;
    char *text;
    u32 alloc;
    u32 result;
    u32 value;
    short *p;

    /* Exception frame: state, handler, predecessor, then link it. */
    scratch.seh.state = 0xffffffffu;
    scratch.seh.handler = 0x00953d49u;
    scratch.seh.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&scratch.seh;

    /* Flag word cleared before the first branch. */
    scratch.flag = 0;

    if (arg == 0) {
        /* No path given: build the message from the two text buffers, the
           higher buffer first. */
        cm_fn_00944cff(0x00987e24u, 0, 0, (void *)&scratch.bufHi, (void *)&scratch.bufLo);
        text = cm_fn_0090d130((char *)&scratch.bufHi, (char *)&scratch.bufLo, 0x21d);
        /* The original leaves the two buffers and the message code on the
           stack when it calls the formatter, so the formatter reads them as
           further arguments after the text. */
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8u, (u32)text,
                       (u32)&scratch.bufHi, (u32)&scratch.bufLo, 0x21du);
    } else {
        alloc = cm_fn_009326e0(arg, (u8 *volatile)0x00987e18u, 0, 0x16u, 4u);
        scratch.handle = alloc;
        if (alloc != 0) {
            cm_fn_004135b0((u32)self, scratch.handle);

            alloc = (u32)cm_fn_00944cf1(0xeu);
            scratch.allocPtr = alloc;
            scratch.seh.state = 0;
            if (alloc == 0) {
                result = 0;
            } else {
                scratch.flag = 1; /* 0x004140f1 store precedes the call */
                p = cm_fn_00549f70((short *)&scratch.local[0], 0x14, 5, 0x07d1u, 0xffffffffu);
                /* The original replaces only the low half of the returned
                   pointer with the stored word and pushes the whole
                   register, so the upper half of the pointer survives. */
                value = ((u32)(u8 *)p & 0xffff0000u) | (u32)(*(volatile u16 *)p);
                *(volatile u8 *)&scratch.seh.state = 1; /* 0x00414109 byte store */
                result = (u32)cm_fn_00931360((u32 *)alloc, value, scratch.handle);
            }
            *(volatile u32 *)(self + 0x10) = result;

            scratch.seh.state = 0xffffffffu;
            alloc = (u32)cm_fn_00944cf1(0xeu);
            scratch.allocPtr = alloc;
            scratch.seh.state = 3;
            if (alloc == 0) {
                result = 0;
            } else {
                result = (u32)cm_fn_00931360((u32 *)alloc, 0x016cu, scratch.handle);
            }
            scratch.seh.state = 0xffffffffu;
            *(volatile u32 *)(self + 0xc) = result;
            cm_fn_00932b00((int *)&scratch.handle);

            CM_FS(void *, 0) = (void *)scratch.seh.prev;
            return 1;
        }
        /* The file could not be opened: the same two buffers are used in the
           opposite order and carry a different message code. */
        cm_fn_00944cff(0x00987e24u, 0, 0, (void *)&scratch.bufLo, (void *)&scratch.bufHi);
        text = cm_fn_0090d130((char *)&scratch.bufLo, (char *)&scratch.bufHi, 0x225);
        cm_fn_00944c9f((u32)&DAT_00ae24d0, (u32)0x009870e8u, (u32)text,
                       (u32)&scratch.bufLo, (u32)&scratch.bufHi, 0x225u);
    }

    cm_fn_005e8290((const char *)0x009870e0u, (const char *)&DAT_00ae24d0, 0);
    DAT_00b67a34 = 0;

    CM_FS(void *, 0) = (void *)scratch.seh.prev;
    return 0;
}
