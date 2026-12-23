#include "match.h"
#include "classes.h"
void before() {}

struct cm_seh {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    void fn_006aaa90(u32 *, s8, s8, s8);
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(void *, void *);
};

void T::fn_006aaa90(u32 *object, s8 arg2, s8 arg3, s8 arg4)
{
    u32 unused_this = (u32)this;
    u32 value;
    u32 *member;
    if (object != (u32 *)0) {
        member = (u32 *)((u8 *)object + 0x53);
        if (*member != 0) {
            Message o_buffer(0x1789u, 0u);
            value = *object;
            ((T *)(u8 *)&o_buffer)->fn_00785790(0, value);
            ((T *)(u8 *)&o_buffer)->fn_00785790(1, (u32)(s32)arg2);
            ((T *)(u8 *)&o_buffer)->fn_00785790(2, (u32)(s32)arg3);
            value = *(u32 *)*member;
            ((T *)(u8 *)&o_buffer)->fn_00785790(3, value);
            ((T *)(u8 *)&o_buffer)->fn_00785790(4, (u32)(s32)arg4);
            ((T *)*(void **)g_00b7431c)->fn_007861e0((void *)(u8 *)&o_buffer, (void *)object);
        }
    }
}
