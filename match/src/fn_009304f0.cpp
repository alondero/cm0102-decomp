#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

void YearAward::send_award_news(s32 value)
{
    char out_clubs[120];
    s32 continent_left;
    s8 club_total;
    Club **continent_clubs;
    Club *award_host;
    Nation *club_nation;
    s32 continent;
    Club *award_comp;
    s32 nation_left;
    Club **nation_clubs;
    Club *host;
    s32 nation;
    s32 left;
    Club *club;
    Club **clubs_2;
    Competition *comp;
    TransferManager *manager;
    Person *winner;
    Player *player;
    Message message(27, 0);
    ((NewsObject *)&message)->set_value(0, this->field_d);
    ((NewsObject *)&message)->set_value(1, this->field_11);
    ((NewsObject *)&message)->set_value(2, *(u16 *)value);
    ((NewsObject *)&message)->set_value(3, *(s32 *)(value + 2));
    ((NewsObject *)&message)->set_value(4, *(s32 *)(value + 6));
    ((NewsObject *)&message)->set_value(5, *(s32 *)(value + 10));
    ((NewsObject *)&message)->set_value(6, *(s32 *)(value + 14));
    ((NewsObject *)&message)->set_value(7, *(s32 *)(value + 22));
    ((NewsObject *)&message)->set_value(8, *(s32 *)(value + 26));
    ((NewsObject *)&message)->set_value(9, *(s32 *)(value + 30));
    ((NewsObject *)&message)->set_value(10, *(s32 *)(value + 34));
    ((NewsObject *)&message)->set_value(11, *(s32 *)(value + 38));
    ((NewsObject *)&message)->set_value(12, *(s32 *)(value + 46));
    ((NewsObject *)&message)->set_value(13, 0x420e9);
    ((NewsObject *)&message)->set_value(14, *(s32 *)(value + 50));
    ((NewsObject *)&message)->set_value(15, *(s32 *)(value + 54));
    ((NewsObject *)&message)->set_value(16, *(s32 *)(value + 58));
    ((NewsObject *)&message)->set_value(17, *(s32 *)(value + 62));
    ((NewsObject *)&message)->set_value(18, *(s32 *)(value + 70));
    ((NewsObject *)&message)->set_value(19, random_below(3));
    ((NewsObject *)&message)->set_value(20, *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(value + 14) * 110 + 105));
    player = (Player *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(value + 14) * 110 + 97);
    if (player != 0) {
        ((NewsObject *)&message)->set_value(21, get_player_position_mask(player));
        ((NewsObject *)&message)->set_value(22, get_player_strength_flags((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(value + 14) * 110), &clubs[*(s32 *)(value + 22)]));
    }
    manager = (TransferManager *)*(s32 *)g_00de1f54;
    if (manager != 0) {
        winner = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(value + 14) * 110);
        if (winner->player != 0) {
            club_total = manager->collect_clubs_for_person(winner, 218, (u32)out_clubs, 30);
            goto L6_l;
        }
    }
    club_total = 0;
L6_l:;
    ;
    comp = this->field_9;
    if (comp != 0) {
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_division((char *)&message, comp);
        if (club_total > 0) {
            clubs_2 = (Club **)out_clubs;
            left = club_total;
            do {
                club = *clubs_2;
                if (club->division != this->field_9) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
                }
                clubs_2++;
                left--;
            } while (left != 0);
        }
    } else {
        award_comp = this->competition;
        if (award_comp != 0) {
            nation = (s32)award_comp->division;
            if (nation != 0) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&message, (Nation *)nation);
                if (club_total > 0) {
                    nation_clubs = (Club **)out_clubs;
                    nation_left = club_total;
                    do {
                        host = this->competition;
                        if (host == 0 || (s32)(*nation_clubs)->nation != (s32)host->division) {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, *nation_clubs);
                        }
                        nation_clubs++;
                        nation_left--;
                    } while (nation_left != 0);
                }
                return;
            }
            if (this->competition != 0) {
                continent = (s32)award_comp->nation;
                if (continent != 0) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_continent((char *)&message, (Continent *)continent);
                    if (club_total > 0) {
                        continent_clubs = (Club **)out_clubs;
                        continent_left = club_total;
                        do {
                            award_host = this->competition;
                            if (award_host != 0) {
                                club_nation = (*continent_clubs)->nation;
                                if (club_nation != 0 && (s32)club_nation->continent == (s32)award_host->nation) {
                                    goto L30_l;
                                }
                            }
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, *continent_clubs);
                        L30_l:;
                            ;
                            continent_clubs++;
                            continent_left--;
                        } while (continent_left != 0);
                    }
                    return;
                }
            }
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&message);
    }
}
