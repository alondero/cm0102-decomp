#include "game.h"
struct T {
    u32 fn_004cf5a0(u32);
};
#pragma pack(push, 1)
struct A1 {
    u32 value;
};
struct A2 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
#pragma pack(pop)
static __forceinline u32 load_word(u32 address)
{
    return ((A1 *)address)->value;
}
static __forceinline u32 lookup_record(u32 record)
{
    u32 receiver;
    u32 result;
    receiver = *(u32 *)((u8 *)&contract_manager_2);
    result = ((T *)receiver)->fn_004cf5a0(record);
    *(u32 *)((u8 *)&found_contract) = result;
    return result;
}
static __forceinline u32 indexed_address(u32 index)
{
    return *(u32 *)((u8 *)&clubs) + index * 0x245u;
}
static __forceinline u32 lookup_address(u32 result)
{
    return result ? indexed_address(load_word(result + 4u)) : 0u;
}

void TransferManager::post_clause_payment_news(u32 input, u32 value_arg, u32 byte_arg, TransferOffer *skip_arg)
{
    u32 unused_this = (u32)this;
    Person *record;
    Person *result;
    Club *target;
    if ((u32)skip_arg == 0u) {
        u32 index = load_word(input);
        record = (Person *)(*(u32 *)g_00ae23bc + index * 0x6eu);
        u32 receiver = (u32)contract_manager_2;
        result = ((ContractManager *)receiver)->find_contract(record);
        found_contract = result;
        if (lookup_address((u32)result) != 0u) {
            Message o_message(0xfa6u, 0u);
            u32 value = load_word((u32)record);
            ((NewsObject *)&o_message)->set_value(0u, value);
            ((NewsObject *)&o_message)->set_value(1u, load_word(load_word((s32)&record->first_name) + 0x33u));
            ((NewsObject *)&o_message)->set_value(2u, load_word(load_word((s32)&record->second_name) + 0x33u));
            ((NewsObject *)&o_message)->set_value(3u, load_word(load_word((s32)&record->common_name) + 0x33u));
            ((NewsObject *)&o_message)->set_value(4u, load_word(input + 4u));
            ((NewsObject *)&o_message)->set_value(5u, value_arg);
            ((NewsObject *)&o_message)->set_value(6u, load_word(input + 9u));
            ((NewsObject *)&o_message)->set_value(7u, (u32)(s32)*(s8 *)&byte_arg);
            target = (Club *)(lookup_address(lookup_record((u32)record)));
            ((NewsObject *)&o_message)->set_value(8u, load_word((u32)target));
            target = (Club *)(indexed_address(load_word(input + 9u)));
            receiver = *(u32 *)g_00b7431c;
            ((NewsObject *)receiver)->send_to_club((char *)&o_message, target);
            target = (Club *)(lookup_address(lookup_record((u32)record)));
            receiver = *(u32 *)g_00b7431c;
            ((NewsObject *)receiver)->send_to_club((char *)&o_message, target);
        }
    }
}
