#include "game.h"
struct T {
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
#pragma pack(1)
void before() {}

void ContractManager::send_contract_news(s32 offer, s32 check_expiry)
{
    struct Frame {
        char text[8];
        u8 unused[16];
        s32 reasons;
        u8 unused_2[224];
        char text_fc[120];
        u8 unused_3[524];
    } frame;
    s32 count;
    s8 result;
    Club **club;
    TransferManager *transfer_manager;
    Person *person;
    s32 item;
    s32 value;
    s32 contract;
    Club *club_2;
    s32 date;
    Player *player;
    s32 value_2;
    Person *manager;
    s32 offer_slot;
    s32 value_3;
    List list;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)offer * 110);
    club_2 = &clubs[*(s32 *)(offer + 4)];
    contract = find_contract_with_club(person, club_2);
    Message news(3000, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)person);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, *(s32 *)(offer + 4));
    ((NewsObject *)&news)->set_value(5, *(s8 *)(offer + 80));
    date = offer + 45;
    ((NewsObject *)&news)->set_value(6, *(s16 *)(offer + 45));
    ((NewsObject *)&news)->set_value(7, *(u16 *)(offer + 47));
    ((NewsObject *)&news)->set_value(8, *(s32 *)(offer + 89));
    ((NewsObject *)&news)->set_value(10, (s8)(*(s8 *)(offer + 53) * 4) >> 2);
    if (is_player_job(*(s8 *)(offer + 97)) != 0) {
        ((NewsObject *)&news)->set_value(11, 0);
    } else {
        ((NewsObject *)&news)->set_value(11, 1);
    }
    value_3 = *(s32 *)(offer + 89);
    if (value_3 != -1) {
        offer_slot = *(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)value_3);
        if (offer_slot == 0) {
            REPORT_ERROR(contract_manager_source, 0x20c3);
            return;
        }
        ((NewsObject *)&news)->set_value(9, *(s32 *)(offer_slot + 36));
    }
    ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, club_2, 0, (s8)((s8)(*(s8 *)(offer + 53) * 4) >> 2), ((Bits4_4 *)(offer + 79))->field, (Person *)&frame.reasons);
    ((NewsObject *)&news)->set_value(12, frame.reasons);
    manager = club_2->manager;
    if (manager != 0) {
        ((NewsObject *)&news)->set_value(13, *(s32 *)manager);
        ((NewsObject *)&news)->set_value(14, club_2->manager->first_name->id);
        ((NewsObject *)&news)->set_value(15, club_2->manager->second_name->id);
        ((NewsObject *)&news)->set_value(16, club_2->manager->common_name->id);
    } else {
        ((NewsObject *)&news)->set_value(13, -1);
        ((NewsObject *)&news)->set_value(14, -1);
        ((NewsObject *)&news)->set_value(15, -1);
        ((NewsObject *)&news)->set_value(16, -1);
    }
    if (check_expiry != 0) {
        *(Words2 *)(s32)frame.text = *(Words2 *)(contract + 45);
        if (date_later((u32)frame.text, (u32)&date_three_months_ahead) == 0) {
            ((NewsObject *)&news)->set_value(17, 999);
            goto L28_l;
        }
        *(Words2 *)(s32)frame.text = *(Words2 *)(contract + 45);
        if (date_later((u32)frame.text, (u32)&date_year_ahead) == 0) {
            ((NewsObject *)&news)->set_value(17, 1000);
            goto L28_l;
        }
        check_expiry = 0;
    }
    ((NewsObject *)&news)->set_value(17, 0);
L28_l:;
    ;
    ((NewsObject *)&news)->set_value(18, 0x420e9);
    ((NewsObject *)&news)->set_value(19, random_below(3));
    if (club_2 != 0 && contract != 0 && *(s8 *)(offer + 80) == 2) {
        value_2 = 1;
    } else {
        value_2 = 0;
    }
    ((NewsObject *)&news)->set_value(20, value_2);
    ((NewsObject *)&news)->set_value(21, *(s8 *)(offer + 97));
    ((NewsObject *)&news)->set_value(22, *(s32 *)(offer + 12));
    ((NewsObject *)&news)->set_value(23, *(s32 *)(offer + 8));
    ((NewsObject *)&news)->set_value(24, *(s16 *)(offer + 37));
    ((NewsObject *)&news)->set_value(25, *(u16 *)(offer + 39));
    player = person->player;
    if (player != 0 && ((Bits0_6 *)(offer + 53))->field == 2) {
        if (player->goalkeeper == 20 && get_age_on_date(person, date) > 37) {
            ((NewsObject *)&news)->set_value(26, 1);
            goto L53_l;
        }
        if (person->player->defender >= 15 && get_age_on_date(person, date) > 36) {
            ((NewsObject *)&news)->set_value(26, 1);
            goto L53_l;
        }
        if (person->player->midfielder >= 15 && get_age_on_date(person, date) > 35) {
            ((NewsObject *)&news)->set_value(26, 1);
            goto L53_l;
        }
        if (person->player->attacker >= 15 && get_age_on_date(person, date) > 34) {
            ((NewsObject *)&news)->set_value(26, 1);
            goto L53_l;
        }
    }
    ((NewsObject *)&news)->set_value(26, 0);
L53_l:;
    ;
    ((NewsObject *)&news)->set_value(27, *(u8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) >> 7);
    if (check_expiry == 0 && (club_2 == 0 || contract == 0 || ((T *)contract)->get_days_until_expiry() >= 180 || *(s8 *)(offer + 80) != 2)) {
        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, &clubs[*(s32 *)(offer + 4)]);
        ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
        if (*(s8 *)(offer + 80) == 2 && ((Bits0_6 *)(offer + 53))->field == 2) {
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            item = ((LinkedList *)&list)->next_item();
            if (item != 0) {
                do {
                    value = *(s32 *)(item + 4);
                    if (value != *(s32 *)(offer + 4)) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, &clubs[value]);
                    }
                    item = ((LinkedList *)&list)->next_item();
                } while (item != 0);
            }
        }
    } else {
        transfer_manager = (TransferManager *)(g_00de1f54);
        if (transfer_manager != 0 && person->player != 0) {
            result = transfer_manager->collect_clubs_for_person(person, 538, (u32)frame.text_fc, 30);
        } else {
            result = 0;
        }
        if (result > 0) {
            count = result;
            club = (Club **)frame.text_fc;
            do {
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, *club);
                club++;
                count--;
            } while (count != 0);
        }
    }
}
