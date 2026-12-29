#include "game.h"
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_007875e0(s32);
};

s8 Injury::send_injury_news(Person *player, s32 injury, s32 extra)
{
    Club *club[30];
    Club *club_2;
    Person *contract;
    Club *club_3;
    Person *contract_2;
    Club *club_4;
    Club *club_5;
    Person *contract_3;
    s8 result;
    Player *player_2;
    Club *club_6;
    Club *id;
    PersonName *common_name;
    Club *id_2;
    PersonName *second_name;
    Club *id_3;
    PersonName *first_name;
    TransferManager *transfer_manager;
    transfer_manager = (TransferManager *)*(s32 *)g_00de1f54;
    if (transfer_manager != 0) {
        result = transfer_manager->collect_clubs_for_person(player, 90, (u32)club, 30);
    } else {
        result = 0;
    }
    Nation *national_job_nation = player->national_job_nation;
    if (national_job_nation != 0 && result < 30) {
        club[result++] = (Club *)national_job_nation;
    }
    Message news(2000, 0);
    ((NewsObject *)&news)->set_value(0, player->id);
    first_name = player->first_name;
    if (first_name != 0) {
        id_3 = (Club *)first_name->id;
    } else {
        id_3 = 0;
    }
    ((NewsObject *)&news)->set_value(1, (s32)id_3);
    second_name = player->second_name;
    if (second_name != 0) {
        id_2 = (Club *)second_name->id;
    } else {
        id_2 = 0;
    }
    ((NewsObject *)&news)->set_value(2, (s32)id_2);
    common_name = player->common_name;
    if (common_name != 0) {
        id = (Club *)common_name->id;
    } else {
        id = 0;
    }
    ((NewsObject *)&news)->set_value(3, (s32)id);
    ((NewsObject *)&news)->set_value(4, *(s8 *)injury);
    ((NewsObject *)&news)->set_value(5, *(s16 *)(injury + 32));
    ((NewsObject *)&news)->set_value(6, *(u16 *)(injury + 34));
    ((NewsObject *)&news)->set_value(7, *(s16 *)(injury + 40));
    ((NewsObject *)&news)->set_value(8, player->date_of_birth.day);
    ((NewsObject *)&news)->set_value(9, (u16)player->date_of_birth.year);
    if (*(s8 *)(injury + 26) != -1) {
        ((NewsObject *)&news)->set_value(10, *(s32 *)(injury + 18));
        ((NewsObject *)&news)->set_value(11, *(s32 *)(injury + 22));
        ((NewsObject *)&news)->set_value(12, *(s32 *)(injury + 9));
    } else {
        ((NewsObject *)&news)->set_value(10, -1);
        ((NewsObject *)&news)->set_value(11, -1);
        ((NewsObject *)&news)->set_value(12, -1);
    }
    ((NewsObject *)&news)->set_value(13, extra);
    club_6 = player->club;
    if (club_6 != 0) {
        ((NewsObject *)&news)->set_value(14, club_6->id);
    } else {
        ((NewsObject *)&news)->set_value(14, -1);
    }
    ((NewsObject *)&news)->set_value(15, 0x420e9);
    s8 value = 16;
    s8 result_2 = write_match_record(injury + 1, (NewsObject *)&news, (u32)&value);
    if (*(s16 *)(injury + 40) > 100) {
        player_2 = player->player;
        if (player_2 != 0 && player_2->world_reputation > 0x1f40) {
            result_2 = ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
        } else {
            result_2 = 0;
            result_2 = 0;
            value = 0;
            if (result > 0) {
                do {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club[result_2]);
                    result_2 = value += 1;
                } while (result_2 < result);
            }
        }
    } else {
        if (player != 0) {
            club_4 = player->club;
            result_2 = (s32)club_4;
            if (club_4 != 0) {
                s32 value_2 = ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club_4);
                result_2 = value_2;
                if (value_2 != 0) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, player->club);
                    contract_2 = contract_manager_2->find_contract(player);
                    result_2 = (s32)contract_2;
                    found_contract = contract_2;
                    if (contract_2 != 0) {
                        club_3 = &clubs[(s32)contract_2->first_name];
                        result_2 = (s32)club_3;
                        if (club_3 != 0) {
                            contract = contract_manager_2->find_contract(player);
                            found_contract = contract;
                            if (contract != 0) {
                                club_2 = &clubs[(s32)contract->first_name];
                            } else {
                                club_2 = 0;
                            }
                            result_2 = (s32)club_2;
                            if (club_2 != player->club) {
                                contract_3 = contract_manager_2->find_contract(player);
                                found_contract = contract_3;
                                if (contract_3 != 0) {
                                    club_5 = &clubs[(s32)contract_3->first_name];
                                } else {
                                    club_5 = 0;
                                }
                                result_2 = (s32)((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club_5);
                            }
                        }
                    }
                    s32 national_job_nation_2 = (s32)player->national_job_nation;
                    if (national_job_nation_2 != 0) {
                        result_2 = (s32)((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, (Club *)national_job_nation_2);
                    }
                }
            }
        }
    }
    return result_2;
}
