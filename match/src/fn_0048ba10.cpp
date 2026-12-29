#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};

u32 Coach::get_report_error_margin(Person *coach, Person *player)
{
    char unused[256];
    char unused_2[256];
    s32 base_margin;
    NonPlayer *coach_data;
    Player *player_data;
    if (coach != 0) {
        coach_data = coach->non_player;
        if (coach_data != 0) {
            if (player != 0) {
                player_data = player->player;
                if (player_data != 0) {
                    s16 ability = player_data->current_ability;
                    if (ability > 160) {
                        return 0;
                    }
                    if (player_data->potential_ability > 160 && ability > 100) {
                        return 0;
                    }
                    s16 coach_ability = coach_data->current_ability;
                    if (coach_ability > 140) {
                        base_margin = 5;
                    } else {
                        base_margin = coach_ability > 80 ? 10 : 15;
                    }
                    if (contract_manager_2->find_second_contract(player) != 0) {
                        if (club_of(player) != 0) {
                            return base_margin;
                        }
                    }
                    s32 seed = *(s32 *)coach + *(s32 *)player;
                    if (club_is_5(player) != 0) {
                        return seed % 10;
                    }
                    return seed % 35 + base_margin + 30;
                }
            }
            REPORT_ERROR(coach_source, 2753);
            return 180;
        }
    }
    REPORT_ERROR(coach_source, 2748);
    return 180;
}
