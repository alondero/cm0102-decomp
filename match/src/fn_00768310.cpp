#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
    Date fn_0054c5b0(u32);
    s32 fn_0054cfb0();
    void fn_00767f60(u8, u16);
    void fn_00768310(u32);
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void call(); };

void T::fn_00768310(u32 argument)
{
    u8 *self = (u8 *)this;
    u32 current;
    u8 stored;
    u8 converted;
    u32 local_word;
    s32 current_word;
    u32 vtable;
    u32 slot;
    s16 previous;
    u8 value;
    Date o_scratch = ((T *)(u16 *)argument)->fn_0054c5b0(1u);
    current = *(u32 *)(self + 0x0au);
    if (current != 0) {
        stored = *(u8 *)(current + 0x0cu);
        converted = (u8)((T *)(u16 *)&*(u8 *)&o_scratch)->fn_0054cfb0();
        if (stored == converted) {
            current = *(u32 *)(self + 0x0au);
            if ((s32)*(s16 *)(current + 0x0du) == (s32)(*(u32 *)((u8 *)&o_scratch + 2) & 0xffffu)) {
                return;
            }
        }
        ((Vc_0 *)self)->call();
        previous = *(u32 *)((u8 *)&o_scratch + 2) & 0xffffu;
        ((T *)(u8 *)*(u32 *)(self + 0x0au))->fn_00767f60((u8)((T *)(u16 *)&*(u8 *)&o_scratch)->fn_0054cfb0(), (u16)previous);
    }
}
