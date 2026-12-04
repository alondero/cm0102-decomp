#include "cmre.h"

#define DAT_009cf5cc CM_GLOBAL(volatile u32, 0x009cf5cc)
#define DAT_009cf5d0 CM_GLOBAL(volatile u32, 0x009cf5d0)
#define DAT_009cfad8 CM_GLOBAL(volatile u32, 0x009cfad8)
#define DAT_009cfadc CM_GLOBAL(volatile u32, 0x009cfadc)
#define DAT_009cfae0 CM_GLOBAL(volatile u32, 0x009cfae0)
#define DAT_009cfae4 CM_GLOBAL(volatile u32, 0x009cfae4)
#define DAT_009cfae8 CM_GLOBAL(volatile u32, 0x009cfae8)
#define DAT_009cfaec CM_GLOBAL(volatile u32, 0x009cfaec)
#define DAT_009cfaf0 CM_GLOBAL(volatile u32, 0x009cfaf0)
#define DAT_009cfaf4 CM_GLOBAL(volatile u32, 0x009cfaf4)
#define DAT_009cfaf8 CM_GLOBAL(volatile u32, 0x009cfaf8)
#define DAT_009cfafc CM_GLOBAL(volatile u32, 0x009cfafc)
#define DAT_009cfb00 CM_GLOBAL(volatile u32, 0x009cfb00)
#define DAT_009cfbf4 CM_GLOBAL(volatile u32, 0x009cfbf4)
#define DAT_009cfce4 CM_GLOBAL(volatile u32, 0x009cfce4)
#define DAT_009cfce8 CM_GLOBAL(volatile u32, 0x009cfce8)
#define DAT_00b67a34 CM_GLOBAL(volatile u32, 0x00b67a34)

extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_008af520(void *self, u32 arg_04, u32 arg_08, u32 arg_0c, u32 arg_10, u32 arg_14, u32 arg_18, u32 arg_1c, u32 arg_20, u32 arg_24, u32 arg_28);
extern char *cm_fn_0090d130(void);
extern u32 *CM_THISCALL cm_fn_0092fe80(u32 *self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 arg11);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern unsigned long long CM_CDECL cm_fn_00944cf1(u32 size);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);

void CM_THISCALL cm_fn_0079dd80(u32 param_1, u32 param_2)
{
    volatile struct {
        void *prev;
        void *handler;
        u32 state;
    } frame;
    volatile u8 scratch[0x204];
    u32 edi_val;
    u32 ebx_val;
    u32 esi;
    u32 alloc;
    u32 result;
    u32 destination;
    void *prev;

    /* 0079dd80-0079dd8e: link the SEH frame (state, handler, prev) */
    prev = CM_FS(void *, 0);
    frame.state = 0xffffffffu;
    frame.handler = (void *)0x0095edf4u;
    frame.prev = prev;
    CM_FS(void *, 0) = (void *)&frame;

    /* 0079dda0-0079ddb7 */
    edi_val = *(volatile u32 *)(param_1 + 0x13);
    *(volatile u16 *)(param_1 + 8) = 0xe;
    alloc = (u32)cm_fn_00944e46(0x38u);
    *(volatile u32 *)(param_1 + 4) = alloc;

    if (alloc == 0) {
        /* 0079ddbc-0079de15 */
        cm_fn_00944cff(0x00a6a2a4u, 0, 0,
                       (void *)(u32)(scratch + 0x104),
                       (void *)(u32)(scratch + 4));
        result = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, result,
                       (u32)(scratch + 0x104), (u32)(scratch + 4), 0x6bu);
        cm_fn_005e8290((const char *)0x009870e0u,
                       (const char *)0x00ae24d0u, 0);
        DAT_00b67a34 = 0;
    } else {
        /* 0079de1a-0079de60 */
        esi = 0;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        ebx_val = param_2;
        frame.state = esi;
        if (alloc == 0) {
            result = 0;
        } else {
            esi = 1;
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, 0,
                                         DAT_009cfbf4, 0x1770u, 0x9c4u,
                                         0xffffffffu, esi, 0, 0,
                                         ebx_val, 0);
        }

        /* 0079de6c-0079debe */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 1;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfad8, 0x1b58u, 0x1194u,
                                         0xffffffffu, 0, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079dec5-0079df18 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 4) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 2;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfadc, 0x1964u, 0xdacu,
                                         0xffffffffu, 0, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079df1f-0079df72 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 8) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 3;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfae0, 0x1388u, 0x7d0u,
                                         0xffffffffu, 1, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079df79-0079dfcc */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0xc) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 4;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfae4, 0x1388u, 0x5dcu,
                                         0xffffffffu, 0, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079dfd3-0079e020 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x10) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 5;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfae8, 0, 0,
                                         0xffffffffu, 0, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079e027-0079e07a */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x14) = result;
        alloc = (u32)cm_fn_00944cf1(0x25du);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 6;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_008af520((void *)alloc, edi_val, esi,
                                         DAT_009cfce4, 0, 0,
                                         DAT_009cf5cc, 1, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079e081-0079e0d9 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x18) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 7;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfaec, 0x1770u, 0x7d0u,
                                         DAT_009cf5cc, 1, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079e0e0-0079e138 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x1c) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 8;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfaf0, 0x1770u, 0x9c4u,
                                         DAT_009cf5cc, 1, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079e13f-0079e197 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x20) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 9;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfaf4, 0x157cu, 0x5dcu,
                                         DAT_009cf5cc, 1, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079e19e-0079e1f1 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x24) = result;
        alloc = (u32)cm_fn_00944cf1(0x25du);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 0xa;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_008af520((void *)alloc, edi_val, esi,
                                         DAT_009cfce8, 0, 0,
                                         DAT_009cf5d0, 1, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079e1f8-0079e250 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x28) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 0xb;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfaf8, 0x1194u, 0x3e8u,
                                         DAT_009cf5d0, 1, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079e257-0079e2af */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x2c) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 0xc;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfafc, 0x1194u, 0x5dcu,
                                         DAT_009cf5d0, 1, 0, 0,
                                         ebx_val, 1);
            esi = esi + 1;
        }

        /* 0079e2b6-0079e313 */
        destination = *(volatile u32 *)(param_1 + 4);
        frame.state = 0xffffffffu;
        *(volatile u32 *)(destination + 0x30) = result;
        alloc = (u32)cm_fn_00944cf1(0x2bu);
        *(volatile u32 *)(scratch + 0) = alloc;
        frame.state = 0xd;
        if (alloc == 0) {
            result = 0;
        } else {
            result = (u32)cm_fn_0092fe80((u32 *)alloc, edi_val, esi,
                                         DAT_009cfb00, 0xfa0u, 0x1f4u,
                                         DAT_009cf5d0, 1, 0, 0,
                                         ebx_val, 1);
        }
        *(volatile u32 *)(*(volatile u32 *)(param_1 + 4) + 0x34) = result;
    }

    /* 0079e316-0079e32d: unlink the SEH frame */
    CM_FS(void *, 0) = frame.prev;
}
