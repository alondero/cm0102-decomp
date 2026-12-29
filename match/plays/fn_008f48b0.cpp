#include "game.h"
struct T {

};
struct Held1bt28 { u8 gap[0x1b]; Date date; u8 rest[0x5]; Held1bt28() {} ~Held1bt28() {} };
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
void before() {}

s32 click_shortlist_confirm_screen(s32 click)
{
    s32 value;
    s32 result;
    Person *person;
    s32 person_id;
    Club *price;
    Club *club;
    Person *manager;
    double needed;
    Finance3 *balance;
    Club *own_club;
    s32 unused;
    Person *refused;
    Person *contract;
    Club *club_2;
    s32 value_2;
    s16 unused_2;
    s32 unused_3;
    s16 unused_4;
    s32 value_3;
    s32 unused_5;
    value_3 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_3 == 2) {
        return -9;
    }
    value_2 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_2 == 1) {
        person_id = screens.get_page_value(0);
        person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
        if (screens.get_page_value(1) != 0) {
            ((ScoutManager *)*(s32 *)&scout_manager)->add_to_search(person, 0);
            manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
            club = manager->club;
            Held1bt28 held1bt28;
            if (club == 0) {
                club = (Club *)manager->national_job_nation;
                if (club == 0) {
                    goto L45_l;
                }
            }
            balance = (Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
            if (balance != 0 && is_human_club(club) == 0 && random_below(-(person->player->current_reputation / 300) + 37) == 0) {
                if (person->player->current_reputation <= random_below(2000) + 0x1388) {
                    club_2 = person->club;
                    if (club_2 == 0 || is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                        goto L45_l;
                    }
                }
                if (((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, club, 0, 0, 1, 0) >= 2.75) {
                    own_club = club_unless_5(person);
                    contract = contract_manager_2->find_contract(person);
                    *(s32 *)((u8 *)&held1bt28 + 11) = (s16)random_below(0x4e20);
                    *(s32 *)((u8 *)&held1bt28 + 3) = (s16)random_below(0x9c40);
                    if (balance->get_transfer_funds(person, 1, 0, 1, 0) <= 0 || balance->field_0 <= 0) {
                        *(s32 *)((u8 *)&held1bt28 + 11) = -0x2710;
                    }
                    refused = (Person *)((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->can_afford_to_approach((u32)&held1bt28, contract, club, (u32)&value);
                    if (own_club != 0 && refused == 0) {
                        if (is_managed_by_human(own_club, (s32)refused, 1, refused, (s32)refused) != 0) {
                            price = (Club *)contract_manager_2->get_asking_price(own_club, club, person);
                        } else {
                            price = contract_manager_2->calculate_asking_price(own_club, club, person, 0, 1, 1);
                        }
                    } else {
                        price = 0;
                    }
                    needed = (double)(s32)price * 0.75;
                    if ((double)balance->get_transfer_funds(person, 1, 0, 1, 0) >= needed || (double)balance->field_0 >= needed) {
                        ((Media *)(T *)g_00b6b7c8)->add_transfer_bid_interest(person, club, price, 0.0);
                        return -9;
                    }
                }
            }
        } else {
            ((ScoutManager *)*(s32 *)&scout_manager)->remove_from_search(person, 0);
        }
    L45_l:;
        ;
        return -9;
    }
    result = run_menubar_action(click);
    if (result == 0) {
        result = follow_screen_link(click);
    }
    return result;
}
