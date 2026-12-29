#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b7431c[];

Club *TransferScreens::post_deadline_news(u32 arg_object, u32 arg_byte, u32 arg_dword)
{
    u32 self = (u32)this;
    Club *callee_result;
    Date o_scratch_0 = ((ArgentinaRules *)arg_object)->get_date_in_year(arg_dword);
    Message o_scratch_8(0x0fb2u, 0u);
    u32 value = (u32)(s32)(s8)*(u8 *)(self + 9u);
    ((NewsObject *)&o_scratch_8)->set_value(0u, value);
    value = (u32)(s32)(s8)(u8)arg_byte;
    ((NewsObject *)&o_scratch_8)->set_value(1u, value);
    value = (u32)(s32)(s8)*(u8 *)(arg_object + 1u);
    ((NewsObject *)&o_scratch_8)->set_value(2u, value);
    value = (u32)(s32)(s16)*(u16 *)&o_scratch_0;
    ((NewsObject *)&o_scratch_8)->set_value(3u, value);
    value = *(u32 *)&o_scratch_0.year & 0xffffu;
    ((NewsObject *)&o_scratch_8)->set_value(4u, value);
    u32 pointer = *(u32 *)(self + 0x0au);
    if (pointer != 0) {
        value = *(u32 *)pointer;
    } else {
        value = 0xffffffffu;
    }
    ((NewsObject *)&o_scratch_8)->set_value(5u, value);
    pointer = *(u32 *)(self + 0x0au);
    if (pointer != 0) {
        callee_result = ((NewsObject *)*(u32 *)g_00b7431c)->send_to_nation_clubs((char *)&o_scratch_8, (Nation *)pointer);
    } else {
        pointer = *(u32 *)(self + 0x0eu);
        if (pointer != 0) {
            callee_result = (Club *)((NewsObject *)*(u32 *)g_00b7431c)->send_to_continent((char *)&o_scratch_8, (Continent *)pointer);
        } else {
            callee_result = (Club *)((NewsObject *)*(u32 *)g_00b7431c)->send_to_all((char *)&o_scratch_8);
        }
    }
    return callee_result;
}
