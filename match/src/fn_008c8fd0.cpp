#include "game.h"
struct T {
    void fn_008e5710();
};
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
void before() {}

u32 TransferManager::build_youth_offer(Club *club, Person *person, s32 out_offer, s32 out_days, Club *other_club)
{
    u8 frame[4];
    char *unused_offer;
    Nation *nation;
    TransferOffer *offer;
    Player *abilities;
    s32 seller = (s32)club_of(person);
    if (club->reputation - *(s16 *)(seller + 128) > 3) {
        abilities = person->player;
        if (abilities != 0 && abilities->potential_ability - abilities->current_ability >= 25 && *(s8 *)&person->year_of_birth <= 30) {
            offer = (TransferOffer *)new fn_008e5680();
            *(s32 *)out_offer = (s32)offer;
            offer->set_up_fee_offer(person, club, other_club);
            *(s8 *)out_days = 50;
            s16 reputation = club->reputation;
            if (reputation < 15 && person->player->current_reputation / 500 - reputation > 2) {
                ((TransferOffer *)*(s32 *)out_offer)->fee = (Club *)(s32)((float)*(s32 *)&((TransferOffer *)*(s32 *)out_offer)->fee * 0.8);
                ((TransferOffer *)*(s32 *)out_offer)->field_3f = 20;
                *(s8 *)out_days = 80;
                return 1;
            }
            nation = person->nation;
            if (nation != 0 && nation->reputation > 0x1388 && person->international_caps == 0) {
                ((TransferOffer *)*(s32 *)out_offer)->field_3a = (s32)((float)*(s32 *)&((TransferOffer *)*(s32 *)out_offer)->fee * 0.3);
                ((TransferOffer *)*(s32 *)out_offer)->field_3e = 10;
                ((TransferOffer *)*(s32 *)out_offer)->fee = (Club *)(s32)((float)*(s32 *)&((TransferOffer *)*(s32 *)out_offer)->fee * 0.8);
                *(s8 *)out_days = 70;
                return 1;
            }
            if (person->player->current_reputation / 500 - reputation < -3) {
                ((TransferOffer *)*(s32 *)out_offer)->appearance_fee = (s32)((float)*(s32 *)&((TransferOffer *)*(s32 *)out_offer)->fee * 0.3);
                ((TransferOffer *)*(s32 *)out_offer)->field_39 = 20;
                ((TransferOffer *)*(s32 *)out_offer)->fee = (Club *)(s32)((float)*(s32 *)&((TransferOffer *)*(s32 *)out_offer)->fee * 0.8);
                *(s8 *)out_days = 60;
                return 1;
            }
            unused_offer = (char *)*(s32 *)out_offer;
            if (unused_offer != 0) {
                ((T *)unused_offer)->fn_008e5710();
                delete_object((s32)unused_offer);
            }
        }
    }
    return 0;
}
