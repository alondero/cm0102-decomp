#include "game.h"
struct T {
    s32 get_position_mask(s32);  // fn_005b5a60
    s8 get_leadership_score();  // fn_006ebd70
    s16 get_player_flags();  // fn_00717410
    void update_team_morale(s8);  // fn_006bbb60
};

void T::update_team_morale(s8 team)
{
    MatchEng *self = (MatchEng *)this;
    MatchPl *player;
    s8 reserve;
    Club *club;
    Person *person;
    s8 reserve_2;
    Club *club_2;
    Club *club_3;
    ((s16 *)self)[team + 231] = 0;
    *(s8 *)(team + (s32)self + 175) = 0;
    player = (MatchPl *)((s32)self + team * 0x22d8 + 0x4796);
    s32 leaders_seen = 0;
    s32 player_address = (s32)player;
    for (s32 left = 20; left != 0; left--) {
        if (*(s8 *)(player_address + 25) >= 0) {
            s32 position_bits = ((T *)((s32)self + team * 0x18e3 + 0x91e2))->get_position_mask(((T *)player_address)->get_player_flags());
            if ((leaders_seen & position_bits) != 0) {
                ((s16 *)self)[team + 231] -= 500;
            }
            leaders_seen += position_bits;
            person = (Person *)*(s32 *)(player_address + 105);
            club_3 = club_of(person);
            s32 contract = contract_manager_2->find_contract_with_club(person, club_3);
            if (contract != 0 && club_3 != 0 && *(s8 *)(*(s32 *)(player_address + 109) + 47) > random_below(20) && *(s16 *)(*(s32 *)(player_address + 109) + 11) > random_below(0x1b58) && person->professionalism < random_below(6) && *(s16 *)(*(s32 *)(player_address + 109) + 11) > (s16)(club_3->reputation - 750) && (*(s32 *)(contract + 69) & 0x17a0b) != 0) {
                s32 fixture = (s32)self->fixture;
                if (team != 0) {
                    club_2 = (Club *)*(s32 *)(fixture + 32);
                    reserve_2 = *(s8 *)(fixture + 65) == 0;
                } else {
                    club_2 = (Club *)*(s32 *)(fixture + 28);
                    reserve_2 = *(s8 *)(fixture + 64) == 0;
                }
                s8 captain = tactics_manager->find_own_player_shirt(club_2, reserve_2, 0);
                if (player_address == (s32)self + captain * 446 + team * 0x22d8 + 0x4796) {
                    s8 leadership_score = ((T *)player_address)->get_leadership_score();
                    ((s16 *)self)[team + 231] -= leadership_score * 3;
                } else if (random_below(person->professionalism) == 0) {
                    ((s16 *)self)[team + 231] += -((T *)player_address)->get_leadership_score() * 2;
                } else {
                    ((s16 *)self)[team + 231] -= ((T *)player_address)->get_leadership_score();
                }
            }
            s32 value = (s32)self->fixture;
            if (team != 0) {
                club = (Club *)*(s32 *)(value + 32);
                reserve = *(s8 *)(value + 65) == 0;
            } else {
                club = (Club *)*(s32 *)(value + 28);
                reserve = *(s8 *)(value + 64) == 0;
            }
            s8 own_player_shirt = tactics_manager->find_own_player_shirt(club, reserve, 0);
            if (player_address != (s32)self + own_player_shirt * 446 + team * 0x22d8 + 0x4796) {
                ((s16 *)self)[team + 231] += ((T *)player_address)->get_leadership_score();
            }
        }
        player_address += 446;
    }
    for (s32 left_2 = 20; left_2 != 0; left_2--) {
        if (player->position_slot >= 0) {
            player->update_match_attributes(1);
        }
        player = (MatchPl *)&player->field_1ae[4];
    }
}
