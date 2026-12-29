#include "game.h"

u32 League::pick_league_clubs_arg_second()
{
    League *self = this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *pointer;
    u32 id;
    Club *holder;
    Competition *competition;
    u8 count = 0;
    self->team_count = 25;
    allocation = (char *)allocate(0x5c3);
    u32 scanned = 0;
    self->table_entries = allocation;
    if (allocation == 0) {
        split_path(arg_second_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x247);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 total = club_count;
    club = clubs;
    if ((s32)total > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                pointer = club->reserve_division;
                if (pointer != 0) {
                    id = nation->id;
                    u32 selected = ARGENTINE_SECOND_DIVISION;
                    if (id == selected) {
                        self->set_table_entry(count++, club, 0, 0);
                        if ((u16)(s16)(s8)count == (u16)self->team_count) {
                            break;
                        }
                    }
                }
            }
            total = club_count;
            scanned++;
            club++;
        } while ((s32)(s16)scanned < (s32)total);
        if (count == 24) {
            id = HURACAN_DE_TRES_ARROYOS;
            holder = clubs;
            pointer = (Competition *)&holder[id].division;
            competition = self->competition;
            if ((u32)pointer->id != (u32)competition) {
                pointer->id = (u32)competition;
                id = HURACAN_DE_TRES_ARROYOS;
                holder = clubs;
                club = &holder[id];
                self->set_table_entry(24, club, 0, 0);
                count = 25;
            }
        }
    }
    if ((u16)(s16)(s8)count != (u16)self->team_count) {
        return 0;
    }
    self->prize_pool = 0;
    self->field_e1 = 2;
    return 1;
}
