#include "game.h"
struct T {
    s32 alert_clubs_to_player(s32, s32);  // fn_00842c00
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)

u32 raise_person_reputation(s32 person, s32 club, s32 reputation, s16 world_floor, s32 is_player)
{
    char *manager_manager_2;
    NonPlayer *non_player;
    s32 home_reputation;
    NonPlayer *non_player_2;
    NonPlayer *non_player_3;
    NonPlayer *non_player_4;
    Player *player;
    s32 value;
    ManagerManager *manager_manager_3;
    ShortlistManager *shortlist_manager;
    Player *player_2;
    s32 value_2;
    Player *player_3;
    Player *player_4;
    Player *player_5;
    Player *player_6;
    Player *player_7;
    Player *player_8;
    Player *player_9;
    s16 current_reputation = reputation;
    s16 value_3 = reputation;
    s16 value_4 = reputation;
    player_9 = ((Person *)person)->player;
    if (player_9 != 0 && is_player != 0) {
        player_9->world_reputation += (s32)((double)world_floor * 0.05);
        player_8 = ((Person *)person)->player;
        s32 current_reputation_2 = 0x2710;
        if (player_8->world_reputation > 0x2710) {
            player_8->world_reputation = 0x2710;
        }
        player_7 = ((Person *)person)->player;
        s16 world_reputation = player_7->world_reputation;
        if (world_reputation <= world_floor) {
            world_reputation = world_floor;
        }
        player_7->world_reputation = world_reputation;
        if (club != 0 && ((Club *)club)->nation == ((Person *)person)->nation) {
            value_2 = (s16)reputation;
            ((Person *)person)->player->home_reputation += (s32)((double)value_2 * 0.1);
            player_6 = ((Person *)person)->player;
            if (player_6->home_reputation > 0x2710) {
                player_6->home_reputation = 0x2710;
            }
            player_5 = ((Person *)person)->player;
            s16 home_reputation_2 = player_5->home_reputation;
            if (home_reputation_2 <= (s16)reputation) {
                home_reputation_2 = value_4;
            }
            player_5->home_reputation = home_reputation_2;
        } else {
            value_2 = (s16)reputation;
            ((Person *)person)->player->home_reputation += (s32)((double)(value_2 + world_floor) * 0.025);
            player_4 = ((Person *)person)->player;
            if (player_4->home_reputation > 0x2710) {
                player_4->home_reputation = 0x2710;
            }
            player_3 = ((Person *)person)->player;
            s32 value_5 = world_floor / 2 + value_2 / 2;
            s16 home_reputation_3 = value_5;
            s16 home_reputation_4 = player_3->home_reputation;
            if (home_reputation_4 > value_5) {
                home_reputation_3 = home_reputation_4;
            }
            player_3->home_reputation = home_reputation_3;
            current_reputation_2 = 0x2710;
        }
        ((Person *)person)->player->current_reputation += (s32)((double)value_2 * 0.1);
        player_2 = ((Person *)person)->player;
        if (player_2->current_reputation > (s16)current_reputation_2) {
            player_2->current_reputation = current_reputation_2;
        }
        player = ((Person *)person)->player;
        s16 current_reputation_3 = player->current_reputation;
        if (current_reputation_3 <= (s16)reputation) {
            current_reputation_3 = value_3;
        }
        player->current_reputation = current_reputation_3;
        shortlist_manager = (ShortlistManager *)*(s32 *)(g_00de1f54 + 2134);
        if (shortlist_manager != 0) {
            return ((T *)shortlist_manager)->alert_clubs_to_player(person, 1);
        }
        return (u32)player;
    }
    non_player_4 = ((Person *)person)->non_player;
    if (non_player_4 != 0) {
        if (is_player == 0) {
            s16 world_reputation_2 = non_player_4->world_reputation;
            if (world_reputation_2 <= world_floor) {
                world_reputation_2 = world_floor;
            }
            non_player_4->world_reputation = world_reputation_2;
            if (club != 0 && ((Club *)club)->nation == ((Person *)person)->nation) {
                non_player_3 = ((Person *)person)->non_player;
                s16 home_reputation_5 = non_player_3->home_reputation;
                home_reputation = (u16)home_reputation_5;
                if (home_reputation_5 <= (s16)reputation) {
                    home_reputation = reputation;
                }
                non_player_3->home_reputation = home_reputation;
            } else {
                non_player_2 = ((Person *)person)->non_player;
                home_reputation = world_floor / 2 + (s16)reputation / 2;
                s32 home_reputation_6 = non_player_2->home_reputation;
                if (home_reputation_6 > home_reputation) {
                    home_reputation = home_reputation_6;
                }
                non_player_2->home_reputation = home_reputation;
            }
            non_player = ((Person *)person)->non_player;
            s16 current_reputation_4 = non_player->current_reputation;
            if (current_reputation_4 > (s16)reputation) {
                current_reputation = current_reputation_4;
            }
            non_player->current_reputation = current_reputation;
            manager_manager_3 = manager_manager;
            if (club != 0) {
                *(s16 *)(((Club *)club)->id * 73 + (s32)manager_manager_3->club_records + 6) += 1000;
                s32 value_6 = ((Club *)club)->id * 73 + (s32)manager_manager_3->club_records + 6;
                s16 value_7 = *(s16 *)value_6;
                if (value_7 < 1) {
                    value = 1;
                } else if (value_7 > 0x2710) {
                    value = 0x2710;
                } else {
                    value = value_7;
                }
                *(s16 *)value_6 = value;
                s32 value_8 = ((Club *)club)->id * 73;
                manager_manager_2 = manager_manager->club_records;
                s32 result = value_8 + (s32)manager_manager_2 + 6;
                if (*(s16 *)(value_8 + (s32)manager_manager_2 + 6) < 0x1964) {
                    *(s16 *)result = 0x1964;
                }
                return result;
            }
            return (u16)current_reputation_4;
        }
    }
    return (u32)non_player_4;
}
