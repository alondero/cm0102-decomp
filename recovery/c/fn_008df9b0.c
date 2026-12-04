/* Preferred-image VA 0x008df9b0, image base 0x00400000.
   Pinned binary CM0102 3.9.68 SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
   ABI notes (original instructions at preferred-image VAs):
     entry ECX -> EBX (008df9cd): thiscall receiver, retained as param_1.
     stack arg [esp+0x208] -> EDI (008df9de): single stack arg (ret 4, 008dffd7).
     thiscall receivers: 008df9ed EBX, 008dfa7e [0xae1050], 008dfac1 [0xae1050],
       008dfb73/008dfbb4/008dfccc/008dfd91/008dff11 [0xae1050],
       008dfb0f/008dfb49/008dfc23/008dfd23/008dfebc lea scratch,
       008dfc29/008dfe4d/008dff9a [0xb7431c], 008dfe7b EBP,
       008df9d1/008dfa14/008dfc62/008dfc73/008dfc99/008dfe82/008dfcab scratch.
     global 0x00ae1080 receives DWORD stores (008dfb81, 008dfbbb, 008dfcd3,
       008dfd9f, 008dff1f); width is u32, not the draft's u8. */
#include "cmre.h"
#ifndef NULL
#define NULL ((void *)0)
#endif
#define true 1
#define false 0

#define ExceptionList CM_FS(void *, 0)
#define DAT_00ae23b4 CM_GLOBAL(u32, 0x00ae23b4)
#define DAT_00ae23bc CM_GLOBAL(u32, 0x00ae23bc)
#define LAB_0096465c CM_GLOBAL(u8, 0x0096465c)
#define DAT_00ae1080 CM_GLOBAL(u32, 0x00ae1080)
#define PTR_00ae1050 CM_GLOBAL(u32, 0x00ae1050)
#define PTR_00b7431c CM_GLOBAL(u32, 0x00b7431c)
#define uRam00000000 CM_GLOBAL(u32, 0x00000000)

extern u32 CM_THISCALL cm_fn_004cca70(u32 self, u32 p1, u32 p2);
extern u32 CM_THISCALL cm_fn_004ccb30(u32 self, u32 key_ptr, u32 val);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_0068d020(u32 self);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d080(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 arg1, u32 arg2);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *self, u32 index, u32 value);
extern unsigned long long CM_THISCALL cm_fn_007861e0(void *self, u32 arg1, u32 arg2);
extern u32 CM_STDCALL cm_fn_007875e0(u32 club);
extern u32 CM_THISCALL cm_fn_008c5cf0(u32 self, u32 a1, u32 a2, u32 a3);
extern u32 CM_THISCALL cm_fn_008c5e40(u32 self, volatile u32 record_arg, volatile u32 output_arg);
extern u32 CM_THISCALL cm_fn_008c6220(u32 self, volatile u32 record_argument, volatile s8 day_argument, volatile u8 tick_argument);
extern u32 CM_STDCALL cm_fn_008c6db0(u32 param_1);
extern u32 CM_THISCALL cm_fn_008cbf70(int self, int param_2);
extern char CM_THISCALL cm_fn_008d1da0(u32 self, u32 param_1, u32 param_2, u32 *param_3, u32 param_4);
extern u32 CM_THISCALL cm_fn_008e81a0(u32 self, volatile u32 argument);

typedef struct {
    volatile u32 prev;
    volatile u32 handler;
    volatile u32 state;
} seh_record;

void CM_THISCALL cm_fn_008df9b0(int *param_1, u32 *param_2)
{
    u32 *puVar1;
    char cVar2;
    int iVar3;
    int *piVar4;
    int iVar5;
    u32 uVar6;
    u32 *puVar7;
    u32 *puVar8;
    u32 scratch_words[0x560 / 4];
    u8 *scratch = (u8 *)scratch_words + 0x200;
    u8 *local_1f0 = scratch + 0x14;
    u8 *local_1dc = scratch + 0x28;
    u32 *local_fc = (u32 *)(scratch + 0x108);
    volatile u32 *aiStack_ac = (volatile u32 *)(scratch + 0x158);
    u8 saved_counter;
#define counter (*(volatile u8 *)(scratch + 0x13))
    seh_record frame;

    /* SEH frame linked in listing order (008df9b0-008df9be). */
    frame.state = 0xffffffffu;
    frame.handler = (u32)&LAB_0096465c;
    frame.prev = (u32)ExceptionList;
    ExceptionList = &frame;

    *(u32 *)(local_1f0 + 0x10) = (u32)param_1;  /* 008df9d5 [esp+0x24] */
    cm_fn_0068d020((u32)local_1f0);
    frame.state = 0;                    /* 008df9ef dword [esp+0x20c] = 0 */
    counter = 0;                        /* 008df9fa [esp+0x1f] = 0 -> L0-1 */

    iVar3 = (int)cm_fn_008c5cf0((u32)param_1, (u32)param_2, (u32)local_1f0, 0);
    if (iVar3 != 0) {
        *(u32 *)(local_1f0 + 0xa) = *(u32 *)(local_1f0 + 2);  /* 008dfa0c-008dfa10 */
        piVar4 = (int *)cm_fn_0068d1b0((u32)local_1f0);
        while (piVar4 != NULL) {
            iVar3 = *(int *)(*param_1 + *piVar4 * 4);
            if (*(u8 *)(iVar3 + 0x2c) == 0x13)
                cm_fn_008cbf70((int)(u32)param_1, iVar3);
            *(u8 *)(iVar3 + 0x2c) = 0x10;
            cm_fn_008c6220((u32)param_1, (u32)iVar3, 10, 0);
            cm_fn_008c6db0((u32)iVar3);
            cm_fn_004cca70(PTR_00ae1050,
                           (u32)(DAT_00ae23bc + *(int *)(iVar3 + 0xc) * 0x6e),
                           (u32)(DAT_00ae23b4 + *(int *)(iVar3 + 8) * 0x245));
            iVar5 = *(int *)(iVar3 + 4);
            *(u8 *)(iVar3 + 0x10) = 0;
            if (iVar5 != 0) {
                *(u32 *)(iVar5 + 0xa) = *(u32 *)(iVar5 + 2);
                piVar4 = (int *)cm_fn_0068d1b0(*(volatile u32 *)(iVar3 + 4));
                while (piVar4 != NULL) {
                    cm_fn_004ccb30(PTR_00ae1050,
                                   (u32)(DAT_00ae23bc + *piVar4 * 0x6e),
                                   (u32)*(u32 *)(iVar3 + 0x20));
                    *(u8 *)((u8 *)piVar4 + 4) = 0;
                    piVar4 = (int *)cm_fn_0068d1b0(*(volatile u32 *)(iVar3 + 4));
                }
            }
            if (cm_fn_007875e0((u32)(DAT_00ae23b4 + *(int *)(iVar3 + 8) * 0x245)) != 0) {
                cm_fn_0077bbe0((void *)local_1dc, 0xfb1, 0);
                frame.state = (frame.state & 0xffffff00u) | 1u;  /* 008dfb21 [esp+0x208] = 1 */
                cm_fn_00785790((void *)local_1dc, 0, (u32)*param_2);
                cm_fn_00785790((void *)local_1dc, 1, *(u32 *)(param_2[1] + 0x33));
                cm_fn_00785790((void *)local_1dc, 2, *(u32 *)(param_2[2] + 0x33));
                cm_fn_00785790((void *)local_1dc, 3, *(u32 *)(param_2[3] + 0x33));
                cm_fn_00785790((void *)local_1dc, 4, (u32)*(u32 *)(iVar3 + 8));
                DAT_00ae1080 = cm_fn_004cf5a0(PTR_00ae1050, (u32)param_2);
                if ((DAT_00ae1080 == 0) || ((*(u8 *)(DAT_00ae1080 + 0x35) & 0x3f) == 5) ||
                    ((u32)(DAT_00ae23b4 + *(int *)(DAT_00ae1080 + 4) * 0x245) == 0)) {
                    uVar6 = 0;
                } else {
                    DAT_00ae1080 = cm_fn_004cf5a0(PTR_00ae1050, (u32)param_2);
                    if ((DAT_00ae1080 != 0) && ((*(u8 *)(DAT_00ae1080 + 0x35) & 0x3f) != 5))
                        uVar6 = *(u32 *)(DAT_00ae23b4 + *(int *)(DAT_00ae1080 + 4) * 0x245);
                    else
                        uVar6 = uRam00000000;   /* 008dfbe8-008dfbea read [0] */
                }
                cm_fn_00785790((void *)local_1dc, 5, uVar6);
                cm_fn_00785790((void *)local_1dc, 0xc, 0);
                cm_fn_007861e0((void *)PTR_00b7431c, (u32)local_1dc,
                               (u32)(DAT_00ae23b4 + *(int *)(iVar3 + 8) * 0x245));
                u32 record_index = *(volatile u32 *)(iVar3 + 8);
                u32 club_base = CM_GLOBAL(volatile u32, 0x00ae23b4);
                saved_counter = counter;
                *(volatile u8 *)&frame.state = 0;
                iVar5 = (int)(s8)saved_counter;
                aiStack_ac[iVar5] = club_base + record_index * 0x245u;
                counter = (u8)(saved_counter + 1);
            }
            piVar4 = (int *)cm_fn_0068d1b0((u32)local_1f0);
        }
    }

    cm_fn_0068d080((u32)local_1f0);
    iVar3 = (int)cm_fn_008c5e40((u32)param_1, (u32)param_2, (u32)local_1f0);
    if (iVar3 != 0) {
        *(u32 *)(local_1f0 + 0xa) = *(u32 *)(local_1f0 + 2);  /* 008dfc91-008dfc95 */
        piVar4 = (int *)cm_fn_0068d1b0((u32)local_1f0);
        while (piVar4 != NULL) {
            iVar3 = *(int *)(*param_1 + *piVar4 * 4);
            DAT_00ae1080 = cm_fn_004cf5a0(PTR_00ae1050,
                                          (u32)(DAT_00ae23bc + *(int *)(iVar3 + 0xc) * 0x6e));
            if ((DAT_00ae1080 == 0) || ((*(u8 *)(DAT_00ae1080 + 0x35) & 0x3f) == 5))
                puVar8 = NULL;
            else
                puVar8 = (u32 *)(DAT_00ae23b4 + *(int *)(DAT_00ae1080 + 4) * 0x245);
            if (cm_fn_007875e0((u32)puVar8) != 0) {
                puVar1 = (u32 *)(DAT_00ae23bc + *(int *)(iVar3 + 0xc) * 0x6e);
                cm_fn_0077bbe0((void *)local_1dc, 0xfb1, 0);
                frame.state = (frame.state & 0xffffff00u) | 2u;  /* 008dfd39 [esp+0x200] = 2 */
                cm_fn_00785790((void *)local_1dc, 0, (u32)*param_2);
                cm_fn_00785790((void *)local_1dc, 1, *(u32 *)(param_2[1] + 0x33));
                cm_fn_00785790((void *)local_1dc, 2, *(u32 *)(param_2[2] + 0x33));
                cm_fn_00785790((void *)local_1dc, 3, *(u32 *)(param_2[3] + 0x33));
                cm_fn_00785790((void *)local_1dc, 4, (u32)*puVar8);
                DAT_00ae1080 = cm_fn_004cf5a0(PTR_00ae1050, (u32)param_2);
                if ((DAT_00ae1080 == 0) || ((*(u8 *)(DAT_00ae1080 + 0x35) & 0x3f) == 5))
                    puVar7 = NULL;
                else
                    puVar7 = (u32 *)(DAT_00ae23b4 + *(int *)(DAT_00ae1080 + 4) * 0x245);
                cm_fn_00785790((void *)local_1dc, 5, (u32)*puVar7);
                cm_fn_00785790((void *)local_1dc, 6, *(u32 *)(iVar3 + 0x1b));
                cm_fn_00785790((void *)local_1dc, 7,
                               (u32)(*(int *)((u8 *)param_2 + 0x52) + *(int *)(iVar3 + 0x1b)));
                cm_fn_00785790((void *)local_1dc, 8, (u32)*puVar1);
                cm_fn_00785790((void *)local_1dc, 9, *(u32 *)(puVar1[1] + 0x33));
                cm_fn_00785790((void *)local_1dc, 0xa, *(u32 *)(puVar1[2] + 0x33));
                cm_fn_00785790((void *)local_1dc, 0xb, *(u32 *)(puVar1[3] + 0x33));
                cm_fn_00785790((void *)local_1dc, 0xc, 1);
                cm_fn_007861e0((void *)PTR_00b7431c, (u32)local_1dc, (u32)puVar8);
                saved_counter = counter;
                *(volatile u8 *)&frame.state = 0;
                iVar5 = (int)(s8)saved_counter;
                aiStack_ac[iVar5] = (u32)puVar8;
                counter = (u8)(saved_counter + 1);
            }
            cm_fn_008e81a0((u32)iVar3, (u32)param_2);
            piVar4 = (int *)cm_fn_0068d1b0((u32)local_1f0);
            param_1 = (int *)(u32)*(u32 *)(local_1f0 + 0x10);  /* 008dfe8b reload EBX */
        }
    }

    cVar2 = (char)cm_fn_008d1da0((u32)param_1, (u32)param_2, 10,
                                 (u32 *)local_fc, 0x14);
    if (cVar2 != 0) {
        cm_fn_0077bbe0((void *)local_1dc, 0xfb1, 0);
        frame.state = (frame.state & 0xffffff00u) | 3u;  /* 008dfece [esp+0x208] = 3 */
        cm_fn_00785790((void *)local_1dc, 0, (u32)*param_2);
        cm_fn_00785790((void *)local_1dc, 1, *(u32 *)(param_2[1] + 0x33));
        cm_fn_00785790((void *)local_1dc, 2, *(u32 *)(param_2[2] + 0x33));
        cm_fn_00785790((void *)local_1dc, 3, *(u32 *)(param_2[3] + 0x33));
        DAT_00ae1080 = cm_fn_004cf5a0(PTR_00ae1050, (u32)param_2);
        if ((DAT_00ae1080 == 0) || ((*(u8 *)(DAT_00ae1080 + 0x35) & 0x3f) == 5))
            puVar8 = NULL;
        else
            puVar8 = (u32 *)(DAT_00ae23b4 + *(int *)(DAT_00ae1080 + 4) * 0x245);
        cm_fn_00785790((void *)local_1dc, 5, (u32)*puVar8);
        cm_fn_00785790((void *)local_1dc, 0xc, 2);
        if ((s8)cVar2 > 0) {
            s8 idx;
            int count = (int)(s8)cVar2;
            puVar7 = (u32 *)local_fc;
            do {
                int found = 0;
                s8 dl = (s8)counter;   /* 008dff74 mov dl, [esp+0x13] */
                if (dl > 0) {
                    for (idx = 0; idx < dl; idx++) {
                        if (*puVar7 == (u32)aiStack_ac[(int)idx]) {
                            found = 1;
                            break;
                        }
                    }
                }
                if (!found)
                    cm_fn_007861e0((void *)PTR_00b7431c, (u32)local_1dc, (u32)*puVar7);
                puVar7++;
                count--;
            } while (count != 0);
        }
    }

    frame.state = 0xffffffffu;          /* 008dffaf [esp+0x200] = -1 */
    cm_fn_0068d040((u32)local_1f0);
    ExceptionList = (void *)frame.prev; /* 008dffca restore fs:[0] */
}
