#include "game.h"

u32 League::setup_fra_second_league()
{
    League *self = this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *competition;
    Competition *base;
    self->team_count = 20;
    u8 found = 0;
    allocation = (char *)allocate(0x49c);
    self->table_entries = allocation;
    if (!allocation) {
        split_path(fra_second_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x171);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    u32 scanned = 0;
    if ((s32)count > 0) {
        do {
            competition = club->division;
            if (competition) {
                u32 id = competition->id;
                u32 target = FRENCH_SECOND_DIVISION;
                if (id == target) {
                    self->set_table_entry(found++, club, 0, 0);
                    if ((u16)(s16)(s8)found == (u16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < (s32)count);
    }
    if ((u16)(s16)(s8)found != (u16)self->team_count) {
        return 0;
    }
    self->prize_pool = 0;
    self->field_e1 = 2;
    u32 id_2 = FRENCH_FIRST_DIVISION;
    base = competitions;
    self->pay_each_club(0x1e8480, &base[id_2]);
    id_2 = FRENCH_SECOND_DIVISION;
    base = competitions;
    self->pay_each_club(0x16e360, &base[id_2]);
    id_2 = FRENCH_NATIONAL;
    base = competitions;
    self->pay_each_club(0x16e360, &base[id_2]);
    return 1;
}
