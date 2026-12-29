#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00de1f54;
#pragma pack(1)
struct T {

};

Club *ContractManager::review_squad_listing_requests(Club *club, Competition *competition)
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[8];
        char text[8];
        char text_2[8];
    } frame;
    Club *linked;
    Person *player;
    Person **players_2;
    Date *date;
    if (club != 0) {
        linked = get_linked_club(club, (Person *)&frame.out_info, 1);
        if (linked != 0 && frame.out_info == 0) {
            return linked;
        }
        for (s8 i = 0; i < 2; i++) {
            if (i == 1) {
                club = linked;
            }
            if (club != 0) {
                players_2 = club->squad;
                s32 count = 50;
                do {
                    player = *players_2;
                    if (player != 0) {
                        s32 person_count_2 = person_count;
                        s32 value = *(s32 *)player;
                        if (value < person_count_2 && player != 0 && value < person_count_2) {
                            s32 value_2 = *(s32 *)(value * 79 + (s32)person_contract_index);
                            if (value_2 >= 0) {
                                s32 clause = value_2 * 80 + *(s32 *)this;
                                if (clause != 0 && *(s32 *)(clause + 4) == *(s32 *)club && *(s8 *)(clause + 28) == 1) {
                                    date = (Date *)(clause + 37);
                                    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&game_date;
                                    if (date_earlier((u32)frame.text, (s32)date->add_days_to_date((u32)frame.text_2, 45)) == 0) {
                                        *(s8 *)(clause + 28) = 2;
                                        ((TransferManager *)(T *)g_00de1f54)->post_release_clause_news(*players_2, competition, 0, clause);
                                    }
                                }
                            }
                        }
                    }
                    players_2++;
                    count--;
                } while (count != 0);
            }
        }
        return linked;
    }
    return club;
}
