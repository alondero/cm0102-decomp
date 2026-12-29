#include "game.h"
struct A1 {
    u8 scratch[224];
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void TransferManager::post_loan_request_news(Preferences *request, TransferOffer *offer)
{
    u32 unused_this = (u32)this;
    void *L;
    Person *record;
    Person *node;
    Club *p;
    u32 x;
    Club *result;
    record = (Person *)(*(u32 *)g_00ae23bc + (u32)offer->person_id * 0x6eu);
    Message news(0x0fc0u, 0u);
    u32 v = *(u32 *)record;
    ((NewsObject *)&news)->set_value(0u, v);
    v = *(u32 *)&record->first_name->id;
    ((NewsObject *)&news)->set_value(1u, v);
    v = *(u32 *)&record->second_name->id;
    ((NewsObject *)&news)->set_value(2u, v);
    v = *(u32 *)&record->common_name->id;
    ((NewsObject *)&news)->set_value(3u, v);
    v = (u32)request->favourite_clubs[1];
    ((NewsObject *)&news)->set_value(4u, v);
    node = contract_manager_2->find_contract(record);
    found_contract = node;
    if ((u32)node == 0u || (*(u8 *)&node->nation_contract_expires.leap & 0x3fu) == 5u) {
        p = (Club *)0u;
    } else {
        x = (u32)node->first_name;
        p = &clubs[x];
    }
    v = *(u32 *)p;
    ((NewsObject *)&news)->set_value(5u, v);
    v = (u32)offer->offer_id;
    ((NewsObject *)&news)->set_value(6u, v);
    v = (u32)offer->field_24;
    ((NewsObject *)&news)->set_value(7u, v);
    v = (u32)request->favourite_staff[1];
    ((NewsObject *)&news)->set_value(8u, v);
    v = (u32)request->favourite_staff[2];
    ((NewsObject *)&news)->set_value(9u, v);
    v = (u32)(s32)(s8)*(u8 *)&offer->status;
    ((NewsObject *)&news)->set_value(0x0au, v);
    x = (u32)offer->buying_club_id;
    p = &clubs[x];
    result = ((NewsObject *)(void *)*(u32 *)g_00b7431c)->send_to_club((char *)&news, p);
    result;
}
