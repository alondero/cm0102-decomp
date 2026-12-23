#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
s32 fn_0090cfc0(s32);
struct T {
    u32 fn_00785790(u32, u32);
    u32 fn_007861e0(u32, u32);
    u32 fn_007875e0(u32);
};

void fn_005885c0(u32 input)
{
    u32 result;
    u32 receiver;
    u32 pointer;
    u32 value;
    u32 club;
    if (input == 0) {
        result;
        return;
    }
    result = *(u32 *)(input + 0x61u);
    if (result == 0) {
        result;
        return;
    }
    result = *(u32 *)(input + 0x39u);
    if (result == 0) {
        result;
        return;
    }
    receiver = *(u32 *)g_00b7431c;
    result = ((T *)receiver)->fn_007875e0(result);
    if (result == 0) {
        result;
        return;
    }
    Message o_work(0xbcdu, 0);
    value = *(u32 *)input;
    ((T *)(u8 *)&o_work)->fn_00785790(0, value);
    pointer = *(u32 *)(input + 4u);
    value = *(u32 *)(pointer + 0x33u);
    ((T *)(u8 *)&o_work)->fn_00785790(1, value);
    pointer = *(u32 *)(input + 8u);
    value = *(u32 *)(pointer + 0x33u);
    ((T *)(u8 *)&o_work)->fn_00785790(2, value);
    pointer = *(u32 *)(input + 0xcu);
    value = *(u32 *)(pointer + 0x33u);
    ((T *)(u8 *)&o_work)->fn_00785790(3, value);
    pointer = *(u32 *)(input + 0x39u);
    value = *(u32 *)pointer;
    ((T *)(u8 *)&o_work)->fn_00785790(4, value);
    value = (u32)fn_0090cfc0(3);
    ((T *)(u8 *)&o_work)->fn_00785790(5, value);
    club = *(u32 *)(input + 0x39u);
    receiver = *(u32 *)g_00b7431c;
    result = ((T *)receiver)->fn_007861e0((u32)(u8 *)&o_work, club);
    result;
}
