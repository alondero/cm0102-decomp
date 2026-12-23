#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    Date fn_0040a7d0(u32);
    u32 fn_00785790(u32, u32);
    u32 fn_00786520(u32, u32);
    u32 fn_00786640(u32, u32);
    u32 fn_00786780(u32);
    u32 fn_008e9080(u32, u32, u32);
};

u32 T::fn_008e9080(u32 arg_object, u32 arg_byte, u32 arg_dword)
{
    u32 self = (u32)this;
    u32 global_object;
    u32 value;
    u32 pointer;
    u32 callee_result;
    Date o_scratch_0 = ((T *)arg_object)->fn_0040a7d0(arg_dword);
    Message o_scratch_8(0x0fb2u, 0u);
    value = (u32)(s32)(s8)*(u8 *)(self + 9u);
    ((T *)(u32)(u8 *)&o_scratch_8)->fn_00785790(0u, value);
    value = (u32)(s32)(s8)(u8)arg_byte;
    ((T *)(u32)(u8 *)&o_scratch_8)->fn_00785790(1u, value);
    value = (u32)(s32)(s8)*(u8 *)(arg_object + 1u);
    ((T *)(u32)(u8 *)&o_scratch_8)->fn_00785790(2u, value);
    value = (u32)(s32)(s16)*(u16 *)&o_scratch_0;
    ((T *)(u32)(u8 *)&o_scratch_8)->fn_00785790(3u, value);
    value = *(u32 *)((u8 *)&o_scratch_0 + 2) & 0xffffu;
    ((T *)(u32)(u8 *)&o_scratch_8)->fn_00785790(4u, value);
    pointer = *(u32 *)(self + 0x0au);
    if (pointer != 0) {
        value = *(u32 *)pointer;
    } else {
        value = 0xffffffffu;
    }
    ((T *)(u32)(u8 *)&o_scratch_8)->fn_00785790(5u, value);
    pointer = *(u32 *)(self + 0x0au);
    if (pointer != 0) {
        callee_result = ((T *)*(u32 *)g_00b7431c)->fn_00786520((u32)(u8 *)&o_scratch_8, pointer);
    } else {
        pointer = *(u32 *)(self + 0x0eu);
        if (pointer != 0) {
            callee_result = ((T *)*(u32 *)g_00b7431c)->fn_00786640((u32)(u8 *)&o_scratch_8, pointer);
        } else {
            callee_result = ((T *)*(u32 *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_scratch_8);
        }
    }
    return callee_result;
}
