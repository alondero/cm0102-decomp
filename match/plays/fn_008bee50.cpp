#include "game.h"
struct T {
    void set_loan_contract(s32, s32, s32, s32, s32, s32);  // fn_0085e590
    void fn_008e5710();
};
struct Bits32_0_4 {
    u32 field : 4;
};
struct Words3 {
    u32 at[3];
};
extern "C" u8 g_00ae23bc[];
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

Person *TransferManager::record_loan_back_offer(TransferOffer *offer, Date *date, s8 years, s32 wage_info, s8 squad_status)
{
    u8 record[68];
    Person *record_2;
    LinkedList *list;
    Club *club;
    Club *clubs_2;
    Person *person;
    Search o_frame_4c;
    ((TransferOffer *)record)->clear_offer();
    clubs_2 = clubs;
    s32 person_id = (s32)offer->person_id;
    *(s32 *)&record[12] = person_id;
    s32 value = person_id * 11;
    *(s8 *)&record[17] = offer->job;
    person = (Person *)(*(s32 *)g_00ae23bc + value * 10);
    s32 club_id = (s32)offer->buying_club_id;
    s32 value_2 = (s32)clubs_2 + club_id;
    *(s32 *)&record[8] = club_id;
    s32 value_3 = club_id * 145;
    *(s8 *)&record[16] = offer->field_10;
    club = (Club *)(value_2 + value_3 * 4);
    *(s32 *)record = *(s32 *)offer;
    *(s32 *)&record[4] = (s32)offer->exchange_list;
    ((ClubRecords2 *)&record[18])->copy_date((Date *)((s32)offer + 18));
    s8 loan_flag = offer->loan_flag;
    s8 schedule_period = offer->schedule_period;
    *(s32 *)&record[27] = (s32)offer->fee;
    *(s8 *)&record[31] = loan_flag;
    s8 refusal_count = offer->refusal_count;
    *(s8 *)&record[45] = offer->field_2d;
    s8 completion_timing = offer->completion_timing;
    *(s8 *)&record[26] = schedule_period;
    *(s8 *)&record[46] = refusal_count;
    s8 record_3 = *(s8 *)&record[48];
    *(Words3 *)(s32)&record[32] = *(Words3 *)(s32)&offer->offer_id;
    s8 value_4 = (s8)(completion_timing * 16) >> 4 ^ record_3;
    *(s8 *)&record[44] = offer->status;
    s8 record_4 = record_3 ^ value_4 & 15;
    *(s8 *)&record[47] = offer->field_2f;
    s32 value_5 = offer->field_31;
    *(s8 *)&record[48] = record_4;
    s32 value_6 = (s32)&offer->appearance_fee;
    ((Bits32_0_4 *)(s32)&record[49])->field = value_5;
    *(s32 *)&record[53] = *(s32 *)value_6;
    s32 value_7 = (s32)&offer->field_3a;
    *(s8 *)&record[57] = *(s8 *)(value_6 + 4);
    *(s32 *)&record[58] = *(s32 *)value_7;
    s8 record_5 = *(s8 *)(value_7 + 4);
    s8 record_6 = offer->field_3f;
    *(s8 *)&record[64] = offer->instalments;
    *(s8 *)&record[62] = record_5;
    *(s8 *)&record[63] = record_6;
    *(s32 *)&record[4] = 0;
    *(s32 *)record = 0;
    ((T *)&o_frame_4c)->set_loan_contract((s32)person, (s32)club, (s32)date, years, wage_info, squad_status);
    if (this->rival_list == 0) {
        list = (LinkedList *)(u32)(new fn_0068d020());
        this->rival_list = list;
    }
    this->rival_list->append_item((u32)&o_frame_4c, 80);
    add_counter_offer(offer, (TransferOffer *)record, 0);
    record_2 = (Person *)*(s32 *)&record[32];
    ((T *)record)->fn_008e5710();
    return record_2;
}
