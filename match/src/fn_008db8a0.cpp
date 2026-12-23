#include "match.h"
#include "classes.h"
void before() {}

#pragma pack(push, 1)
struct A1 {
    u32 value;
};
struct A2 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    u32 fn_004cf5a0(u32);
    void fn_00785790(u32, u32);
    void fn_007861e0(void *, u32);
    void fn_008db8a0(u32, u32, u32, u32);
};
#pragma pack(pop)

static __forceinline u32 load_word(u32 address)
{
    return ((A1 *)address)->value;
}

static __forceinline u32 lookup_record(u32 record)
{
    u32 receiver;
    u32 result;
    receiver = *(u32 *)g_00ae1050;
    result = ((T *)receiver)->fn_004cf5a0(record);
    *(u32 *)g_00ae1080 = result;
    return result;
}

static __forceinline u32 indexed_address(u32 index)
{
    return *(u32 *)g_00ae23b4 + index * 0x245u;
}

static __forceinline u32 lookup_address(u32 result)
{
    return result ? indexed_address(load_word(result + 4u)) : 0u;
}

void T::fn_008db8a0(u32 input, u32 value_arg, u32 byte_arg, u32 skip_arg)
{
    u32 unused_this = (u32)this;
    u32 skip;
    u32 index;
    u32 receiver;
    u32 record;
    u32 result;
    u32 value;
    u32 target;
    if (skip_arg == 0u) {
        index = load_word(input);
        record = *(u32 *)g_00ae23bc + index * 0x6eu;
        receiver = *(u32 *)g_00ae1050;
        result = ((T *)receiver)->fn_004cf5a0(record);
        *(u32 *)g_00ae1080 = result;
        if (lookup_address(result) != 0u) {
            Message o_message(0xfa6u, 0u);
            value = load_word(record);
            ((T *)(u32 *)&o_message)->fn_00785790(0u, value);
            ((T *)(u32 *)&o_message)->fn_00785790(1u, load_word(load_word(record + 4u) + 0x33u));
            ((T *)(u32 *)&o_message)->fn_00785790(2u, load_word(load_word(record + 8u) + 0x33u));
            ((T *)(u32 *)&o_message)->fn_00785790(3u, load_word(load_word(record + 12u) + 0x33u));
            ((T *)(u32 *)&o_message)->fn_00785790(4u, load_word(input + 4u));
            ((T *)(u32 *)&o_message)->fn_00785790(5u, value_arg);
            ((T *)(u32 *)&o_message)->fn_00785790(6u, load_word(input + 9u));
            ((T *)(u32 *)&o_message)->fn_00785790(7u, (u32)(s32)*(s8 *)&byte_arg);
            target = lookup_address(lookup_record(record));
            ((T *)(u32 *)&o_message)->fn_00785790(8u, load_word(target));
            target = indexed_address(load_word(input + 9u));
            receiver = *(u32 *)g_00b7431c;
            ((T *)receiver)->fn_007861e0((void *)(u32 *)&o_message, target);
            target = lookup_address(lookup_record(record));
            receiver = *(u32 *)g_00b7431c;
            ((T *)receiver)->fn_007861e0((void *)(u32 *)&o_message, target);
        }
    }
}
