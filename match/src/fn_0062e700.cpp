#include "game.h"

void Injury::clear_player_injury(Person *player, s32 send_news)
{
    char unused[256];
    char unused_2[256];
    char *record;
    Club *club;
    if (player == 0) {
        REPORT_ERROR(injury_source, 3207);
        return;
    }
    s32 value = player->id;
    if (value < person_count) {
        s32 value_2 = *(s32 *)(value * 31 + (s32)this->field_0 + 14);
        if (value_2 != -1) {
            record = (char *)(value_2 * 48 + (s32)this->injury_records);
            if (*record != 81) {
                ((FileLlist *)this->history_list)->append_file_record(value * 31 + (s32)this->field_0 + 20, value * 31 + (s32)this->field_0 + 24, record);
            }
            if (send_news != 0) {
                club = player->club;
                if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    send_recovery_news(player, 1, *record, 0, 0);
                }
            }
            *record = -1;
            *(s32 *)(player->id * 31 + (s32)this->field_0 + 14) = -1;
        }
    }
}
