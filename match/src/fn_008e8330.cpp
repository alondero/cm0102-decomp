#include "game.h"
extern "C" u8 g_00ae2a38[];

void TransferOffer::add_offer_clauses(Person *person, Club *unused_club, Club *buying_club)
{
    float fee_amount;
    s32 fee;
    s16 reputation;
    Player *player;
    Nation *nation;
    Finance3 *balance;
    Player *player_2;
    player_2 = person->player;
    if (player_2 != 0 && player_2->potential_ability - player_2->current_ability >= 25 && this->field_3f == 0 && this->field_3a == 0 && this->appearance_fee == 0) {
        balance = (Finance3 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(buying_club);
        fee = (s32)this->fee;
        if (balance->get_transfer_funds(0, 0, 0, 1, 0) <= fee * 2) {
            reputation = buying_club->reputation;
            if (reputation < 15 && person->player->current_reputation / 500 - reputation > 2) {
                this->fee = (Club *)(s32)((float)fee * 0.8);
                this->field_3f = 20;
                return;
            }
            nation = person->nation;
            if (nation != 0 && nation->reputation > 0x1388) {
                player = person->player;
                if (player != 0 && player->current_reputation > 0x109a && person->international_caps == 0) {
                    fee_amount = (float)fee;
                    this->field_3a = (s32)(fee_amount * 0.3);
                    this->field_3e = 10;
                    goto L19_l;
                }
            }
            if (person->player->current_reputation / 500 - reputation >= -3) {
                return;
            }
            fee_amount = (float)fee;
            this->appearance_fee = (s32)(fee_amount * 0.3);
            this->field_39 = 20;
        L19_l:;
            ;
            this->fee = (Club *)(s32)(fee_amount * 0.8);
        }
    }
}
