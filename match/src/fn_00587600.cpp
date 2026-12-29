#include "game.h"
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
void before() {}

void post_player_invite_news(Person *person, Club *club, Person *official, s32 from_club)
{
    char out_clubs[120];
    s32 count;
    s8 result;
    Club **club_2;
    Player *player;
    s32 unused;
    s32 unused_2;
    NonPlayer *non_player;
    s32 unused_3;
    TransferManager *transfer_manager;
    if (person != 0 && person->player != 0 && club != 0) {
        transfer_manager = (TransferManager *)*(s32 *)g_00de1f54;
        if (transfer_manager != 0) {
            result = transfer_manager->collect_clubs_for_person(person, 216, (u32)out_clubs, 30);
        } else {
            result = 0;
        }
        Message news(4030, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)person);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        if (from_club != 0) {
            ((NewsObject *)&news)->set_value(4, *(s32 *)from_club);
        } else {
            ((NewsObject *)&news)->set_value(4, -1);
        }
        ((NewsObject *)&news)->set_value(5, *(s32 *)club);
        ((NewsObject *)&news)->set_value(6, random_below(3));
        if (is_favourite_person_of(person, official) == 0) {
            if (official != 0) {
                non_player = official->non_player;
                if (non_player != 0) {
                    if (random_below(non_player->interference) > random_below(20)) {
                        goto L16_l;
                    }
                }
            }
            ((NewsObject *)&news)->set_value(7, -1);
            goto L19_l;
        }
    L16_l:;
        ;
        ((NewsObject *)&news)->set_value(7, *(s32 *)official);
        ((NewsObject *)&news)->set_value(8, official->first_name->id);
        ((NewsObject *)&news)->set_value(9, official->second_name->id);
        ((NewsObject *)&news)->set_value(10, official->common_name->id);
    L19_l:;
        ;
        player = person->player;
        if (player != 0 && player->world_reputation > 0x1f40) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
        } else {
            count = result;
            if (count > 0) {
                club_2 = (Club **)out_clubs;
                do {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, *club_2);
                    club_2++;
                    count--;
                } while (count != 0);
            }
        }
    }
}
