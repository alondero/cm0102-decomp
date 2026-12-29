#include "game.h"

u32 League::enter_division_clubs_por_second()
{
    League *self = this;
    u32 scratch_4[1];
    char scratch_8[256];
    char scratch_108[256];
    char *allocation;
    Club *club;
    Competition *competition;
    Club *other;
    Competition *other_competition;
    char *table;
    self->team_count = 18;
    u8 found = 0;
    u8 scratch_0 = 0;
    allocation = (char *)allocate(0x426);
    self->table_entries = allocation;
    if (!allocation) {
        split_path(por_second_source, 0, 0, scratch_108, scratch_8);
        print_to_text(message_text, error_format, version_text(), scratch_108, scratch_8, 0x16c);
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
                u32 number = competition->id;
                u32 target = PORTUGUESE_SECOND_DIVISION;
                if (number == target) {
                    self->set_table_entry(found, club, 0, 0);
                    other = get_linked_club(club, (Person *)scratch_4, 1);
                    if (other && scratch_4[0] == 0) {
                        other_competition = other->division;
                        if (other_competition) {
                            u32 other_number = other_competition->id;
                            u32 other_target = PORTUGUESE_PREMIER_DIVISION;
                            if (other_number == other_target) {
                                u32 position = (u32)(s32)(s8)found * 59;
                                table = self->table_entries;
                                *(u8 *)((u32)table + position + 0x37) = 0xfc;
                            }
                        }
                    }
                    found = (u8)(found + 1);
                    u16 limit = self->team_count;
                    scratch_0 = found;
                    if ((u16)(s16)(s8)found == limit) {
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
    self->prize_pool = self->get_prize_pool(0xc350);
    self->field_e1 = 1;
    return 1;
}
