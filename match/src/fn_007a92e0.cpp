#include "game.h"
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_007875e0(s32);
};

void PlayerRegen::send_retirement_news(Person *person, s8 reason, s8 is_expected)
{
    char out_clubs[120];
    Club *club;
    Person *contract;
    Player *player;
    s32 count;
    s8 result;
    Club **club_2;
    Club *club_3;
    Player *player_2;
    Competition *division;
    Nation *nation;
    Club *club_4;
    Nation *nation_2;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    Player *player_3;
    TransferManager *transfer_manager;
    s8 club_job;
    s32 unused;
    s32 unused_2;
    Club *club_5;
    Club *club_6;
    s8 club_job_2;
    if (person != 0) {
        if (person->player != 0) {
            club_job_2 = person->club_job;
            if (club_job_2 == 8 || club_job_2 == 5) {
                return;
            }
        }
        club_6 = person->club;
        if (club_6 != 0 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club_6) != 0) {
            Message message(3002, 0);
            ((NewsObject *)&message)->set_value(0, *(s32 *)person);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, reason);
            ((NewsObject *)&message)->set_value(5, is_expected);
            club_5 = person->club;
            if (club_5 != 0) {
                ((NewsObject *)&message)->set_value(6, *(s32 *)club_5);
            } else {
                ((NewsObject *)&message)->set_value(6, -1);
            }
            if (person->international_caps != 0) {
                ((NewsObject *)&message)->set_value(7, *(s32 *)person->nation);
            } else {
                ((NewsObject *)&message)->set_value(7, -1);
            }
            club_job = person->club_job;
            if (club_job == 15) {
                club_job = 8;
            } else {
                if (club_job == 13) {
                    club_job = 6;
                }
            }
            ((NewsObject *)&message)->set_value(8, club_job);
            ((NewsObject *)&message)->set_value(9, *(u8 *)&person->international_caps);
            ((NewsObject *)&message)->set_value(10, person->national_job);
            if (person->player != 0 && person->non_player != 0) {
                ((NewsObject *)&message)->set_value(11, 1);
            } else {
                ((NewsObject *)&message)->set_value(11, 0);
            }
            ((NewsObject *)&message)->set_value(12, *(s8 *)&person->year_of_birth);
            if (person->non_player != 0) {
                ((NewsObject *)&message)->set_value(13, 1);
            } else {
                ((NewsObject *)&message)->set_value(13, 0);
            }
            if (person->player != 0) {
                ((NewsObject *)&message)->set_value(14, 1);
            } else {
                ((NewsObject *)&message)->set_value(14, 0);
            }
            transfer_manager = (TransferManager *)*(s32 *)g_00de1f54;
            if (transfer_manager != 0 && person->player != 0) {
                result = transfer_manager->collect_clubs_for_person(person, 10, (u32)out_clubs, 30);
            } else {
                result = 0;
            }
            nation_2 = person->nation;
            if (nation_2 != 0 && nation_2->league_standard > 8) {
                player_3 = person->player;
                if (player_3 == 0 || player_3->world_reputation <= 0x2134) {
                    non_player_2 = person->non_player;
                    if (non_player_2 == 0 || non_player_2->world_reputation <= 0x222e || person->club_job != 5) {
                        goto L48_l;
                    }
                }
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&message);
                goto L66_l;
            }
        L48_l:;
            ;
            player_2 = person->player;
            if (player_2 == 0 || player_2->world_reputation <= 0x1d4c) {
                non_player = person->non_player;
                if (non_player == 0 || non_player->current_reputation <= 0x1c52 || person->club_job != 5) {
                    club_3 = person->club;
                    if (club_3 != 0) {
                        division = club_3->division;
                        if (division != 0 && person->club_job == 5) {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_division((char *)&message, division);
                            goto L66_l;
                        }
                    }
                    if (player_2 == 0) {
                        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club_3);
                        goto L66_l;
                    }
                    if (result > 0) {
                        count = result;
                        club_2 = (Club **)out_clubs;
                        do {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, *club_2);
                            club_2++;
                            count--;
                        } while (count != 0);
                    }
                    goto L66_l;
                }
            }
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&message, nation_2);
            club_4 = person->club;
            if (club_4 != 0) {
                nation = club_4->nation;
                if (nation != person->nation) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&message, nation);
                }
            }
        L66_l:;
            ;
            if (reason == 8) {
                player = person->player;
                if (player != 0 && player->current_reputation > 0x109a) {
                    contract = contract_manager_2->find_contract(person);
                    found_contract = contract;
                    if (contract != 0) {
                        club = &clubs[(s32)contract->first_name];
                        if (club != 0) {
                            post_compensation_news((u32 *)club, (u32 *)person, person->value);
                        }
                    }
                }
            }
        }
    }
}
