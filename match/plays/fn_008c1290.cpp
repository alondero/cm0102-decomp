#include "game.h"
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
};
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae23bc[];
extern "C" double pow(double, double);
#pragma optimize("p", on)

void TransferManager::react_to_broken_move(TransferOffer *offer)
{
    Club *old_club;
    Person *person;
    s8 *contract;
    Club *buying_club;
    old_club = club_of((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
    buying_club = &clubs[(s32)offer->buying_club_id];
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    if (buying_club->reputation > random_below(0x1676) + 0x109a) {
        offer->field_2d = 1;
    }
    if (offer->field_2d == 1 && old_club != 0 && buying_club != 0 && person->player != 0) {
        contract = (s8 *)contract_manager_2->find_contract(person);
        s8 squad_status = this->player_search->get_planned_squad_status(person, buying_club, 0);
        double interest = this->player_search->rate_player_interest(person, buying_club, 1, 0, squad_status, 0);
        double interest_power = pow(interest, 4.0);
        double interest_scale = interest * 300.0;
        if (interest_power < interest_scale) {
            interest_scale = interest_power;
        }
        s16 patience = (s32)(pow((double)person->temperament, 2.0) * 8.0 - 1600.0) - person->player->current_reputation / 40 - (s32)interest_scale - (s32)pow((double)person->ambition, 2.0) + (s32)pow((double)person->professionalism, 3.0) + (s32)pow((double)person->loyalty, 3.0);
        if (contract != 0) {
            if ((s8)(contract[78] & 8) != 0) {
                patience += (-2000 - random_below(0x1770));
            }
            if (interest >= 5.5 && patience < -random_below(700) && (patience < -4000 || person->professionalism + person->loyalty < 15) && person->player->current_reputation > 3500) {
                s32 wage = (s32)((double)((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)old_club, 0, -1, 0) * 1.5);
                s32 new_wage = (s32)((double)(s32)contract_manager_2->calculate_asking_price(old_club, buying_club, person, 0, 1, 1) * 0.8);
                s32 offered_wage = offer->get_perceived_value(0, 0, 0, 1, 1);
                s32 lower_wage = new_wage;
                if (wage < new_wage) {
                    lower_wage = wage;
                }
                if (offered_wage >= lower_wage) {
                    ((StaffContracts *)contract)->add_complaint(128, 0);
                    if (person->player->current_reputation > 0x1482) {
                        s8 age = *(s8 *)&person->year_of_birth;
                        if (age > 18 && age < 32 && patience < -0x1f40 && ((StaffContracts *)contract)->wants_to_leave() != 0 && *(s8 *)((s32)this->person_flags + *(s32 *)person * 8 + 1) == 0 && ((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, 0) == 0) {
                            ((Awol *)(T *)g_00ad9c6c)->send_person_awol(person, buying_club, 1);
                            s8 personality = contract[68];
                            s32 roll = personality - random_below(200);
                            if (roll + random_below(400) < -150) {
                                add_disliked_club(person, old_club, 1);
                            }
                        }
                    }
                    if (interest <= 10.0 && patience >= -0x1388) {
                        if (wage >= new_wage) {
                            wage = new_wage;
                        }
                        if ((double)offered_wage * 0.75 <= (double)wage) {
                            return;
                        }
                    }
                    add_disliked_person(person, old_club->manager, 1);
                }
            }
        }
    }
}
