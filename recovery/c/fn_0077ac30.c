#include "cmre.h"
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_008ae8d0(u32, u32, u32, u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

u32 CM_THISCALL cm_fn_0077ac30(u32 self, u32 data, s32 length, u32 selector)
{
    u8 scratch[0x208];
    u32 result = 0, i, cb;
    u16 slot_index;
    volatile u16 *slot;
    if (length <= 0) {
        char *text;
        cm_fn_00944cff(0xa649a8, 0, 0, scratch + 0x108, scratch + 8);
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, text, scratch + 0x108, scratch + 8, 0xd3);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(volatile u32, 0xb67a34) = 0;
        return 0;
    }
    if (length >= 50000) return 0;
    if (CM_GLOBAL(volatile u32, self + 0xc3a5e)) {
        if ((u16)selector == 0) {
            for (i = 0; i < 16; ++i) {
                slot = (volatile u16 *)(self + 0x4ba + i * 2);
                slot_index = *slot;
                if (slot_index == 0xffff) continue;
                *(volatile u32 *)scratch = (u32)length;
                cm_fn_008ae8d0(self, slot_index, (u32)scratch, 1);
                cm_fn_008ae8d0(self, *slot, (u32)(scratch + 1), 1);
                cm_fn_008ae8d0(self, *slot, (u32)(scratch + 2), 1);
                cm_fn_008ae8d0(self, *slot, (u32)(scratch + 3), 1);
                result = cm_fn_008ae8d0(self, *slot, data, length) != 0xfffffffe;
                if (!result) {
                    *slot = 0xffff;
                    cb = CM_GLOBAL(volatile u32, self + 0xc3a66);
                    if (cb) ((void (CM_CDECL *)(u32))cb)(i + 1);
                }
            }
            return result;
        }
        slot = (volatile u16 *)(self + 0x4b8 + (u32)((s32)(s16)selector * 2));
        slot_index = *slot;
        if (slot_index == 0xffff) return 0;
        *(volatile u32 *)scratch = (u32)length;
        cm_fn_008ae8d0(self, slot_index, (u32)scratch, 1);
        cm_fn_008ae8d0(self, *slot, (u32)(scratch + 1), 1);
        cm_fn_008ae8d0(self, *slot, (u32)(scratch + 2), 1);
        cm_fn_008ae8d0(self, *slot, (u32)(scratch + 3), 1);
        result = cm_fn_008ae8d0(self, *slot, data, length) != 0xfffffffe;
        if (!result) {
            *slot = 0xffff;
            cb = CM_GLOBAL(volatile u32, self + 0xc3a66);
            if (cb) ((void (CM_CDECL *)(u32))cb)(selector);
        }
        return result;
    }
    slot = (volatile u16 *)(self + 0x4ba);
    slot_index = *slot;
    if (slot_index == 0xffff) return 0;
    *(volatile u32 *)scratch = (u32)length;
    cm_fn_008ae8d0(self, slot_index, (u32)scratch, 1);
    cm_fn_008ae8d0(self, *slot, (u32)(scratch + 1), 1);
    cm_fn_008ae8d0(self, *slot, (u32)(scratch + 2), 1);
    cm_fn_008ae8d0(self, *slot, (u32)(scratch + 3), 1);
    result = cm_fn_008ae8d0(self, *slot, data, length) != 0xfffffffe;
    if (!result) *slot = 0xffff;
    return result;
}
