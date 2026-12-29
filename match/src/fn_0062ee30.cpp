#include "game.h"

void Injury::describe_current_injury(Person *player, char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(injury_source, 3683);
        return;
    }
    if (player->id < person_count) {
        update_player_fitness(player);
        s32 value = *(s32 *)(player->id * 31 + (s32)this->field_0 + 14);
        if (value == -1) {
            format_text(out, g_009e7fd4, empty_text);
            return;
        }
        describe_injury_type(*(s8 *)(value * 48 + (s32)this->injury_records), out, size, form);
    }
}
