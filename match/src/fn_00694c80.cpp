#include "game.h"
struct T {
    s32 get_wealth_rating();  // fn_005986b0
};
struct Bits0_3 {
    u8 field : 3;
};
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00de1f54[];

s32 ManagerManager::reset_board_confidence(Club *club)
{
    s32 value;
    s32 wealth_rating;
    Finance *club_finances;
    s32 left;
    Person **squad;
    s32 club_id;
    char *text;
    float number;
    float number_2;
    float reputation;
    float current_reputation;
    float number_3;
    float number_4;
    s16 unused;
    s16 unused_2;
    float number_5;
    club_id = club->id;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 2) = *(s8 *)(club_id * 73 + (s32)this->club_records + 2) | 1;
    reset_club_board_state(club, 1);
    *(s8 *)(club_id * 73 + (s32)this->club_records + 2) = *(s8 *)(club_id * 73 + (s32)this->club_records + 2) | 1;
    *(s8 *)(*(s32 *)(*(s32 *)(*(s32 *)g_00de1f54 + 2134) + 220) + club_id * 9 + 4) = 2;
    if (club->nation == club->manager->nation) {
        club->manager->non_player->current_reputation = (s32)((float)(club->reputation - club->manager->non_player->current_reputation) * 0.1 + (float)club->manager->non_player->current_reputation);
        club->manager->non_player->home_reputation = (s32)((float)(club->reputation - club->manager->non_player->home_reputation) * 0.1 + (float)club->manager->non_player->home_reputation);
    } else {
        club->manager->non_player->current_reputation = (s32)((float)(club->reputation - club->manager->non_player->world_reputation) * 0.1 + (double)club->manager->non_player->current_reputation);
    }
    current_reputation = (float)club->manager->non_player->current_reputation;
    if (current_reputation == 0.0f) {
        if (club->reputation != 0) {
            number_3 = (float)(club->reputation / 2);
        } else {
            current_reputation = 5000.0f;
            goto L10_l;
        }
    } else if (current_reputation < 500.0f) {
        number_3 = (float)(random_below(1000) + 500);
    } else {
        goto L10_l;
    }
    current_reputation = number_3;
L10_l:;
    ;
    reputation = (float)club->reputation;
    if (reputation == 0.0f) {
        reputation = current_reputation;
    } else if (reputation < 500.0f) {
        reputation = (float)(random_below(750) + 250);
    }
    number_2 = current_reputation / reputation * 7500.0f;
    if (number_2 > 10000.0f) {
        number_2 = 10000.0f;
    } else if (number_2 < 6500.0f) {
        number_2 = 6500.0f;
    }
    number_5 = (float)random_below(500) + number_2;
    *(s16 *)(club_id * 73 + (s32)this->club_records + 6) = (s32)(number_5 - (float)random_below(500));
    if (*(s16 *)(club_id * 73 + (s32)this->club_records + 6) < 0x186a) {
        *(s16 *)(club_id * 73 + (s32)this->club_records + 6) = random_below(1250) + 0x186a;
    } else if (*(s16 *)(club_id * 73 + (s32)this->club_records + 6) > 0x251c) {
        *(s16 *)(club_id * 73 + (s32)this->club_records + 6) = 0x2710 - random_below(500);
    }
    *(s16 *)(club_id * 73 + (s32)this->club_records + 8) = *(s16 *)(club_id * 73 + (s32)this->club_records + 6) - (s16)random_below(500) + random_below(500);
    if (*(s16 *)(club_id * 73 + (s32)this->club_records + 8) < 0x186a) {
        *(s16 *)(club_id * 73 + (s32)this->club_records + 8) = random_below(1250) + 0x186a;
    } else if (*(s16 *)(club_id * 73 + (s32)this->club_records + 8) > 0x2710) {
        *(s16 *)(club_id * 73 + (s32)this->club_records + 8) = 0x2710;
    }
    number_4 = (float)random_below(500) + number_2;
    *(s16 *)(club_id * 73 + (s32)this->club_records + 10) = (s32)(number_4 - (float)random_below(500));
    if (*(s16 *)(club_id * 73 + (s32)this->club_records + 10) < 0x1482) {
        *(s16 *)(club_id * 73 + (s32)this->club_records + 10) = random_below(250) + 0x1482;
    } else if (*(s16 *)(club_id * 73 + (s32)this->club_records + 10) > 0x2710) {
        *(s16 *)(club_id * 73 + (s32)this->club_records + 10) = 0x2710;
    }
    number = (float)random_below(500) + number_2;
    *(s16 *)(club_id * 73 + (s32)this->club_records + 12) = (s32)(number - (float)random_below(500));
    if (*(s16 *)(club_id * 73 + (s32)this->club_records + 12) < 0x1676) {
        *(s16 *)(club_id * 73 + (s32)this->club_records + 12) = random_below(250) + 0x1676;
    } else if (*(s16 *)(club_id * 73 + (s32)this->club_records + 12) > 0x2710) {
        *(s16 *)(club_id * 73 + (s32)this->club_records + 12) = 0x2710;
    }
    *(s16 *)(club_id * 73 + (s32)this->club_records + 16) = 0;
    *(s16 *)(club_id * 73 + (s32)this->club_records + 18) = 0;
    *(s16 *)(club_id * 73 + (s32)this->club_records + 20) = 0;
    *(s16 *)(club_id * 73 + (s32)this->club_records + 22) = 0;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 2) = *(s8 *)(club_id * 73 + (s32)this->club_records + 2) & 247;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 2) = *(s8 *)(club_id * 73 + (s32)this->club_records + 2) & 251;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 2) = *(s8 *)(club_id * 73 + (s32)this->club_records + 2) & 253;
    text = this->club_records;
    *(__int64 *)(club_id * 73 + (s32)text + 56) = 0;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 4) = 0;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 3) = *(s8 *)(club_id * 73 + (s32)this->club_records + 3) & 225;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 2) = *(s8 *)(club_id * 73 + (s32)this->club_records + 2) & 223;
    *(s32 *)(club_id * 73 + (s32)this->club_records + 40) = 0;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 5) = 0;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 3) = *(s8 *)(club_id * 73 + (s32)this->club_records + 3) & 254;
    *(s8 *)(club_id * 73 + (s32)this->club_records + 64) = ((Bits0_3 *)(club_id * 73 + (s32)this->club_records + 64))->field;
    staff_records->record_manager_change(club->manager, club, 1);
    if (club->manager->id >= person_count - 16) {
        ((TransferManager *)*(s32 *)g_00de1f54)->cancel_club_offers(club);
        ((ShortlistManager *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->rebuild_and_reprice_club(club);
        squad = club->squad;
        for (left = 50; left != 0; left--) {
            if (*squad != 0) {
                tactics_manager->remove_player_from_tactics(club, *squad, 1, 1);
            }
            squad++;
        }
    }
    if (is_human_club(club) == 0) {
        club_finances = (Finance *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(club);
        if (club_finances != 0) {
            wealth_rating = ((T *)club_finances)->get_wealth_rating();
            *(s8 *)(club->id * 73 + (s32)this->club_records + 1) = wealth_rating;
            return wealth_rating;
        }
    }
    value = club->id;
    *(s8 *)(value * 73 + (s32)this->club_records + 1) = 0;
    return value * 73;
}
