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
    TransferManager *unused_this = this;
    void *L;
    Person *record;
    Person *node;
    Club *p;
    u32 x;
    Club *result;
    record = (Person *)(*(u32 *)g_00ae23bc + (u32)offer->person_id * 0x6eu);
    Message news(0x0fc0u, 0u);
    Person *v = (Person *)record->id;
    ((NewsObject *)&news)->set_value(0u, (s32)v);
    v = (Person *)record->first_name->id;
    ((NewsObject *)&news)->set_value(1u, (s32)v);
    v = (Person *)record->second_name->id;
    ((NewsObject *)&news)->set_value(2u, (s32)v);
    v = (Person *)record->common_name->id;
    ((NewsObject *)&news)->set_value(3u, (s32)v);
    v = (Person *)request->favourite_clubs[1];
    ((NewsObject *)&news)->set_value(4u, (s32)v);
    node = contract_manager_2->find_contract(record);
    found_contract = node;
    if (node == 0u || (*(u8 *)&node->nation_contract_expires.leap & 0x3fu) == 5u) {
        p = (Club *)0u;
    } else {
        x = (u32)node->first_name;
        p = &clubs[x];
    }
    v = (Person *)p->id;
    ((NewsObject *)&news)->set_value(5u, (s32)v);
    v = offer->offer_id;
    ((NewsObject *)&news)->set_value(6u, (s32)v);
    v = offer->field_24;
    ((NewsObject *)&news)->set_value(7u, (s32)v);
    v = request->favourite_staff[1];
    ((NewsObject *)&news)->set_value(8u, (s32)v);
    v = request->favourite_staff[2];
    ((NewsObject *)&news)->set_value(9u, (s32)v);
    v = (Person *)(s32)(s8)offer->status;
    ((NewsObject *)&news)->set_value(0x0au, (s32)v);
    x = (u32)offer->buying_club_id;
    p = &clubs[x];
    result = ((NewsObject *)*(u32 *)g_00b7431c)->send_to_club((char *)&news, p);
    result;
}
