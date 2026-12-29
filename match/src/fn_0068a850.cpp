#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};

void League::rank_entrants()
{
    League *self = this;
    Club *club;
    Club **club_2;
    if (self->stats == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(league_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x189e);
            }
        }
        s32 unused = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 ranked_clubs = allocate(self->team_count * 4);
    if (ranked_clubs == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(league_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x18a6);
            }
        }
        s32 unused_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 count = 0;
    if (self->team_count > 0) {
        s32 value = 0;
        s32 value_2 = ranked_clubs;
        do {
            count++;
            s32 value_3 = value_2 + 4;
            s32 value_4 = value + 59;
            *(s32 *)value_2 = *(s32 *)((s32)self->table_entries + value);
            value = value_4;
            value_2 = value_3;
        } while (count < self->team_count);
    }
    sort_clubs_by_strength(ranked_clubs, self->team_count);
    if (self->team_count > 0) {
        s32 count_2 = 0;
        club_2 = (Club **)ranked_clubs;
        do {
            club = *club_2;
            if (club != 0) {
                ((T *)self->stats)->add_club_result((s32)club, (s8)(count_2 + 1));
            }
            count_2++;
            club_2++;
        } while (count_2 < self->team_count);
    }
    free_memory(ranked_clubs);
}
