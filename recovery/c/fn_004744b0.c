#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 index);
extern u32 CM_CDECL cm_fn_007615d0(u32 selection);
extern u32 CM_CDECL cm_fn_007643d0(u32 selection);
extern u32 CM_THISCALL cm_fn_00786d30(u32 self, u32 arg1, u32 arg2,
                                     u32 index, u32 value, u32 optional);
extern unsigned long long CM_THISCALL cm_fn_0077bbe0(void *self, u32 count, u32 value);
extern unsigned long long CM_THISCALL cm_fn_00785790(void *self, u32 index, u32 value);
extern unsigned long long CM_THISCALL cm_fn_007861e0(u32 self, void *arg1, u32 arg2);
extern void CM_THISCALL cm_fn_005c5f40(u32 self, u32 record, u32 arg2);

static u32 selection_entry(s16 group, s16 selection)
{
    u32 base = CM_GLOBAL(volatile u32, 0x00b74c4cu + (u32)(s32)group * 0x300u);
    return base + 0x000ba966u + (u32)(s32)selection * 0x18cu;
}

u32 CM_CDECL cm_fn_004744b0(volatile u32 selection)
{
    volatile struct {
        u32 prev;
        u32 handler;
        u32 state;
    } frame;
    u32 scratch[0xe4 / sizeof(u32)];
    void *local = &scratch[1];
    u32 arg1, arg2, record, selection_word, entry, ptr, value, self;
    u32 result = 0xfffffff7u;
    s16 group, slot;
    u16 fallback, mode;

    frame.state = 0xffffffffu;
    frame.handler = 0x00955d9bu;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;

    arg1 = cm_fn_007ff010(0x00b74450u, 0);
    arg2 = cm_fn_007ff010(0x00b74450u, 1);
    record = cm_fn_007ff010(0x00b74450u, 2);
    selection_word = selection;
    group = CM_GLOBAL(volatile s16, 0x00b77c7a);
    slot = (s16)selection_word;
    mode = slot == -1 ? 0 : (u16)CM_GLOBAL(volatile u32, selection_entry(group, slot));
    fallback = CM_GLOBAL(volatile u16, 0x00dd6bde);
    if ((mode ? mode : fallback) == 1)
        goto done;

    mode = 0;
    if (slot != -1) {
        entry = selection_entry(group, slot);
        fallback = CM_GLOBAL(volatile u16, 0x00dd6bde);
        mode = (u16)CM_GLOBAL(volatile u32, entry);
    }
    if ((mode ? mode : fallback) != 2) {
        mode = 0;
        if (slot != -1) {
            entry = selection_entry(group, slot);
            fallback = CM_GLOBAL(volatile u16, 0x00dd6bde);
            mode = (u16)CM_GLOBAL(volatile u32, entry);
        }
        if ((mode ? mode : fallback) != 3) {
            result = cm_fn_007615d0(selection_word);
            if (result == 0)
                result = cm_fn_007643d0(selection_word);
            goto done;
        }
    }

    mode = slot == -1 ? 0 : (u16)CM_GLOBAL(volatile u32, selection_entry(group, slot));
    CM_GLOBAL(volatile u8, record + 0x18u) = (mode ? mode : fallback) == 3 ? 3 : 4;
    value = (u32)(s32)CM_GLOBAL(volatile s8, record + 0x18u);
    self = CM_GLOBAL(volatile u32, 0x00b7431c);
    cm_fn_00786d30(self, arg1, arg2, 5, value, 0);
    self = CM_GLOBAL(volatile u32, 0x00b7431c);
    cm_fn_00786d30(self, arg1, arg2, 6, 0, 0);
    cm_fn_0077bbe0(local, 7, 0);
    ptr = CM_GLOBAL(volatile u32, record + 0x10u);
    frame.state = 0;
    value = CM_GLOBAL(volatile u32, ptr);
    cm_fn_00785790(local, 0, value);
    ptr = CM_GLOBAL(volatile u32, record + 0x14u);
    value = CM_GLOBAL(volatile u32, ptr);
    cm_fn_00785790(local, 1, value);
    ptr = CM_GLOBAL(volatile u32, record + 0x0cu);
    value = CM_GLOBAL(volatile u32, ptr);
    cm_fn_00785790(local, 2, value);
    value = (u32)(s32)CM_GLOBAL(volatile s16, record);
    cm_fn_00785790(local, 3, value);
    value = CM_GLOBAL(volatile u16, record + 2u);
    cm_fn_00785790(local, 4, value);
    value = (u32)(s32)CM_GLOBAL(volatile s8, record + 0x18u);
    cm_fn_00785790(local, 5, value);
    ptr = CM_GLOBAL(volatile u32, record + 0x0cu);
    self = CM_GLOBAL(volatile u32, 0x00b7431c);
    cm_fn_007861e0(self, local, ptr);
    self = CM_GLOBAL(volatile u32, 0x00ae2c74);
    cm_fn_005c5f40(self, record, 0);

done:
    CM_FS(u32, 0) = frame.prev;
    return result;
}
