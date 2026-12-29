#include "game.h"
struct T {

};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void TransferManager::post_offer_news(TransferOffer *offer)
{
    char text[16];
    char frame__f0[16];
    char clubs_2[120];
    Club *game_date_2;
    Person *person;
    Club **club_slot;
    Person *person_2;
    Person *person_3;
    s32 value;
    s8 exchange_count = 0;
    person_2 = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    s32 own_club = (s32)club_unless_5(person_2);
    s8 flags = 0;
    s8 club_count_2 = collect_interested_clubs(offer, 62, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4000, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person_2);
        ((NewsObject *)&news)->set_value(1, person_2->first_name->id);
        ((NewsObject *)&news)->set_value(2, person_2->second_name->id);
        ((NewsObject *)&news)->set_value(3, person_2->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (own_club != 0) {
            value = *(s32 *)own_club;
        } else {
            value = -1;
        }
        ((NewsObject *)&news)->set_value(5, value);
        ((NewsObject *)&news)->set_value(6, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(7, (s32)offer->field_24);
        ((NewsObject *)&news)->set_value(8, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(9, offer->status);
        ((NewsObject *)&news)->set_value(10, ((TransferOffer2 *)offer)->get_total_value(0, 1, 0, 1));
        ((NewsObject *)&news)->set_value(11, offer->field_2f);
        ((NewsObject *)&news)->set_value(14, offer->field_31 & 15);
        if (offer->field_2f != 0 && own_club != 0 && is_player_job(person_2->club_job) != 0) {
            s32 contract = (s32)contract_manager_2->find_contract(person_2);
            if (contract != 0) {
                person_3 = g_00ae2c94;
                *(s32 *)&frame__f0 = *(s32 *)&game_date;
                *(s32 *)((u8 *)&frame__f0 + 4) = (s32)person_3;
                if (date_earlier((u32)(u8 *)&frame__f0, contract + 45) != 0) {
                    ((NewsObject *)&news)->set_value(12, *(s16 *)(contract + 45));
                    ((NewsObject *)&news)->set_value(13, *(u16 *)(contract + 47));
                } else {
                    ((NewsObject *)&news)->set_value(12, 0);
                    ((NewsObject *)&news)->set_value(13, 0);
                }
                ((NewsObject *)&news)->set_value(15, (s8)(*(s8 *)(contract + 53) * 4) >> 2);
            } else {
                ((NewsObject *)&news)->set_value(12, 0);
                ((NewsObject *)&news)->set_value(13, 0);
                ((NewsObject *)&news)->set_value(15, 0);
            }
        }
        s32 exchange = (s32)offer->exchange_list;
        s8 value_index = 24;
        *(s8 *)&frame__f0 = 24;
        if (exchange != 0) {
            *(s32 *)(exchange + 10) = *(s32 *)(exchange + 2);
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                    if (exchange_count < 3) {
                        ((NewsObject *)&news)->set_value(value_index, *(s32 *)person_2);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 1), person_2->first_name->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 2), person_2->second_name->id);
                        s8 value_2 = value_index + 4;
                        ((NewsObject *)&news)->set_value((s8)(value_index + 3), person_2->common_name->id);
                        value_index = value_2;
                    }
                    exchange_count++;
                    item = offer->exchange_list->next_item();
                } while (item != 0);
                *(s8 *)&frame__f0 = value_index;
            }
        }
        ((NewsObject *)&news)->set_value(23, exchange_count);
        s32 national_job_nation = (s32)person_2->national_job_nation;
        if (national_job_nation != 0 && is_youth_national_team((Club *)national_job_nation) != 0) {
            flags = 1;
            ((NewsObject *)&news)->set_value(17, *(s32 *)person_2->national_job_nation);
        } else {
            ((NewsObject *)&news)->set_value(17, -1);
        }
        if (club_records->is_record_fee_paid((s32)offer, 1) != 0) {
            flags = flags | 2;
        }
        ((NewsObject *)&news)->set_value(16, flags);
        ((NewsObject *)&news)->set_value(*(s32 *)&frame__f0, offer->job);
        if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_slot = (Club **)clubs_2;
            do {
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
        if (offer->field_2f != 0) {
            if (((Bits0_4 *)(s32)&offer->completion_timing)->field == 5) {
                Date &date = *(new (text) Date);
                get_transfer_window_dates((ClubRecords2 *)(u8 *)&date, 0);
                game_date_2 = (Club *)*(s32 *)&game_date;
                person = g_00ae2c94;
                *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)game_date_2;
                *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = (s32)person;
                if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) == *(s16 *)((u8 *)&date + 2) && (s16)(s32)game_date_2 == *(s16 *)&date) {
                    ((NewsObject *)&news)->set_value(18, 0);
                } else {
                    ((NewsObject *)&news)->set_value(18, 5);
                }
                ((NewsObject *)&news)->set_value(12, *(s16 *)&date);
                ((NewsObject *)&news)->set_value(13, (u16)*(s32 *)((u8 *)&date + 2));
            } else {
                ((NewsObject *)&news)->set_value(18, 3);
            }
        }
    }
}
