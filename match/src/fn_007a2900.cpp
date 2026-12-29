#include "game.h"

u32 Physio::get_days_needed_to_judge(Person *physio, Person *player)
{
    char unused[256];
    char unused_2[256];
    s32 base_days;
    NonPlayer *staff_data;
    Player *player_data;
    if (physio != 0) {
        staff_data = physio->non_player;
        if (staff_data != 0) {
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
                    s16 physio_ability = staff_data->current_ability;
                    if (physio_ability > 140) {
                        base_days = 25;
                    } else {
                        base_days = physio_ability > 80 ? 40 : 55;
                    }
                    return (*(s32 *)physio + *(s32 *)player) % 35 + base_days + 30;
                }
            }
            REPORT_ERROR(physio_source, 858);
            return 180;
        }
    }
    REPORT_ERROR(physio_source, 853);
    return 180;
}
