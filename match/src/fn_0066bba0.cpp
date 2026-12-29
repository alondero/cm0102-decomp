#include "game.h"

u32 League::collect_division_clubs_kor_league()
{
    League *self = this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *target;
    u8 selected = 0;
    self->team_count = 10;
    allocation = (char *)allocate(0x24e);
    self->table_entries = allocation;
    if (allocation == 0) {
        split_path(kor_league_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x1a1);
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
                target = self->competition;
                if (nation == target) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((s16)(s8)selected == (s16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            index++;
            club++;
        } while ((s32)index < (s32)count);
    }
    if ((s16)(s8)selected != (s16)self->team_count) {
        return 0;
    }
    self->prize_pool = self->get_prize_pool(10000);
    self->field_e1 = 1;
    return 1;
}
