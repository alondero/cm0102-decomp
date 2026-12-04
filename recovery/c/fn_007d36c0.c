#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define DAT_009cf60c CM_GLOBAL(u32, 0x009cf60c)
#define DAT_009cf610 CM_GLOBAL(u32, 0x009cf610)
#define DAT_009cfb70 CM_GLOBAL(u32, 0x009cfb70)
#define DAT_009cfb74 CM_GLOBAL(u32, 0x009cfb74)
#define DAT_009cfb78 CM_GLOBAL(u32, 0x009cfb78)
#define DAT_009cfc9c CM_GLOBAL(u32, 0x009cfc9c)
#define DAT_009cfca0 CM_GLOBAL(u32, 0x009cfca0)
#define DAT_009cfca4 CM_GLOBAL(u32, 0x009cfca4)
#define DAT_009cfca8 CM_GLOBAL(u32, 0x009cfca8)
#define DAT_009cfd00 CM_GLOBAL(u32, 0x009cfd00)
#define DAT_009cfd04 CM_GLOBAL(u32, 0x009cfd04)
#define DAT_009cfd08 CM_GLOBAL(u32, 0x009cfd08)
#define DAT_009cfdc4 CM_GLOBAL(u32, 0x009cfdc4)
#define DAT_009cfdc8 CM_GLOBAL(u32, 0x009cfdc8)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern void cm_fn_005e8290(const char * param_1, const char * param_2, int param_3);
/* thiscall receivers are the EAX results of the preceding 0x00944cf1 allocation,
   per "mov ecx, eax" immediately before each original call site. */
extern u32 CM_THISCALL cm_fn_008af520(void *self, u32 arg_04, u32 arg_08, u32 arg_0c, u32 arg_10, u32 arg_14, u32 arg_18, u32 arg_1c, u32 arg_20, u32 arg_24, u32 arg_28);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 * CM_THISCALL cm_fn_0092fe80(u32 *self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

struct cmre_seh_frame {
    void *prev;
    void *handler;
    u32 state;
};

void CM_THISCALL cm_fn_007d36c0(int param_1, u32 param_2)
{
    volatile struct cmre_seh_frame frame;
    u8 scratch[0x204];
    void *saved_prev;
    u32 comp;
    u32 counter;
    u32 result;
    u32 destination;
    void *alloc;

    (void)param_2;

    /* 007d36c0-007d36ce: read saved predecessor, link one SEH record. */
    saved_prev = CM_FS(void *, 0);
    frame.state = 0xffffffffu;
    frame.handler = (void *)0x0095fc38u;
    frame.prev = saved_prev;
    CM_FS(void *, 0) = (void *)&frame;

    /* 007d36e4/007d36e7: unaligned dword at this+0x13, word store at this+8. */
    comp = *(u32 *)((u32)param_1 + 0x13);
    *(u16 *)((u32)param_1 + 8) = 0xc;

    /* 007d36ed-007d36f7: 0x30 allocation stored at this+4. */
    alloc = (void *)(u32)cm_fn_00944e46(0x30);
    *(volatile u32 *)((u32)param_1 + 4) = (u32)alloc;

    if (alloc == NULL) {
        /* 007d36fc-007d374f: two adjacent 0x100 scratch buffers. */
        cm_fn_00944cff(0x00a7880cu, 0, 0,
                       (void *)&scratch[0x100], (void *)&scratch[0x0]);
        result = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, result,
                       (u32)&scratch[0x100], (u32)&scratch[0x0], 0x68);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        DAT_00b67a34 = 0;
    } else {
        /* block 0: 007d375a-007d37a8 (no pre-allocation state store) */
        alloc = (void *)(u32)cm_fn_00944cf1(0x25d);
        /* 007d376c: read the caller's argument slot once, even if alloc is null. */
        const u32 saved_arg = *(volatile u32 *)((u32)__builtin_frame_address(0) + 8u);
        frame.state = 0;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = cm_fn_008af520(alloc, comp, 0, DAT_009cfca4, 0, 0,
                                    DAT_009cf60c, 1, 0, saved_arg, 1);
        }
        counter = (alloc != NULL) ? 1u : 0u;

        /* block 1: 007d37a8-007d3802 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x0) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x2b);
        frame.state = 1;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, comp, counter,
                                         DAT_009cfd00, 0x1388, 0x6d6,
                                         DAT_009cf60c, 1, 0, 0, saved_arg, 1);
            counter++;
        }

        /* block 2: 007d3806-007d3861 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x4) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x2b);
        frame.state = 2;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, comp, counter,
                                         DAT_009cfb70, 0x1388, 0x5dc,
                                         DAT_009cf60c, 1, 0, 0, saved_arg, 1);
            counter++;
        }

        /* block 3: 007d3865-007d38c0 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x8) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x2b);
        frame.state = 3;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, comp, counter,
                                         DAT_009cfb74, 0x1388, 0x7d0,
                                         DAT_009cf60c, 1, 0, 1, saved_arg, 1);
            counter++;
        }

        /* block 4: 007d38c4-007d3920 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0xc) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x25d);
        frame.state = 4;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = cm_fn_008af520(alloc, comp, counter, DAT_009cfc9c,
                                    0x1194, 0x5dc, DAT_009cf60c, 1, 0,
                                    saved_arg, 1);
            counter++;
        }

        /* block 5: 007d3924-007d397f */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x10) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x2b);
        frame.state = 5;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, comp, counter,
                                         DAT_009cfdc4, 0x1770, 0xbb8,
                                         DAT_009cf60c, 1, 0, 0, saved_arg, 0);
            counter++;
        }

        /* block 6: 007d3983-007d39d9 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x14) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x25d);
        frame.state = 6;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = cm_fn_008af520(alloc, comp, counter, DAT_009cfca8,
                                    0, 0, DAT_009cf610, 1, 0, saved_arg, 1);
            counter++;
        }

        /* block 7: 007d39dd-007d3a38 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x18) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x2b);
        frame.state = 7;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, comp, counter,
                                         DAT_009cfb78, 0x9c4, 0x1f4,
                                         DAT_009cf610, 1, 0, 0, saved_arg, 1);
            counter++;
        }

        /* block 8: 007d3a3c-007d3a97 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x1c) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x2b);
        frame.state = 8;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, comp, counter,
                                         DAT_009cfd04, 0x9c4, 0x1f4,
                                         DAT_009cf610, 1, 0, 0, saved_arg, 1);
            counter++;
        }

        /* block 9: 007d3a9b-007d3af6 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x20) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x2b);
        frame.state = 9;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, comp, counter,
                                         DAT_009cfd08, 0x9c4, 0x2ee,
                                         DAT_009cf610, 1, 0, 1, saved_arg, 1);
            counter++;
        }

        /* block 10: 007d3afa-007d3b56 */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x24) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x25d);
        frame.state = 0xa;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = cm_fn_008af520(alloc, comp, counter, DAT_009cfca0,
                                    0x898, 0x2ee, DAT_009cf610, 1, 0,
                                    saved_arg, 1);
            counter++;
        }

        /* block 11: 007d3b5a-007d3bb6; result stored at object+0x2c in epilogue */
        destination = *(volatile u32 *)((u32)param_1 + 4);
        frame.state = 0xffffffffu;
        *(u32 *)(destination + 0x28) = result;
        alloc = (void *)(u32)cm_fn_00944cf1(0x2b);
        frame.state = 0xb;
        if (alloc == NULL) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, comp, counter,
                                         DAT_009cfdc8, 0xbb8, 0x5dc,
                                         DAT_009cf610, 1, 0, 0, saved_arg, 0);
        }
        *(u32 *)(*(volatile u32 *)((u32)param_1 + 4) + 0x2c) = result;
    }

    CM_FS(void *, 0) = frame.prev;
}
