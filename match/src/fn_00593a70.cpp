#include "game.h"

u32 League::select_league_clubs_fin_first()
{
    League *self = this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *competition;
    u8 selected = 0;
    self->team_count = 10;
    allocation = (char *)allocate(0x24e);
    self->table_entries = allocation;
    if (allocation == 0) {
        split_path(fin_first_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x1ad);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    u32 index = 0;
    if ((s32)count > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                competition = club->reserve_division;
                if (competition != 0) {
                    u32 id = nation->id;
                    u32 target = FINNISH_FIRST_DIVISION;
                    if (id == target) {
                        id = competition->id;
                        target = FINNISH_FIRST_DIVISION_NORTH;
                        if (id == target) {
                            self->set_table_entry(selected++, club, 0, 0);
                            if ((s16)(s8)selected == (s16)self->team_count) {
                                break;
                            }
                        }
                    }
                }
            }
            count = club_count;
            index++;
            club++;
        } while ((s32)(s16)index < (s32)count);
    }
    return (s16)(s8)selected == (s16)self->team_count;
}
