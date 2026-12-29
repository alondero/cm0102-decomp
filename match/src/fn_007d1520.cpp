#include "game.h"

u32 League::enter_division_clubs_por_second()
{
    u32 self = (u32)this;
    u32 scratch_4[1];
    char scratch_8[256];
    char scratch_108[256];
    char *allocation;
    Club *club;
    Competition *competition;
    Club *other;
    Competition *other_competition;
    char *table;
    *(u16 *)(self + 0x3e) = 18;
    u8 found = 0;
    u8 scratch_0 = 0;
    allocation = (char *)allocate(0x426);
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (!allocation) {
        split_path(por_second_source, 0, 0, scratch_108, scratch_8);
        print_to_text(message_text, error_format, version_text(), scratch_108, scratch_8, 0x16c);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return 0;
    }
    u32 count = *(u32 *)&club_count;
    club = clubs;
    u32 scanned = 0;
    if ((s32)count > 0) {
        do {
            competition = club->division;
            if (competition) {
                u32 number = *(u32 *)competition;
                u32 target = *(u32 *)&PORTUGUESE_SECOND_DIVISION;
                if (number == target) {
                    ((League *)self)->set_table_entry(found, club, 0, 0);
                    other = get_linked_club(club, (Person *)scratch_4, 1);
                    if (other && scratch_4[0] == 0) {
                        other_competition = other->division;
                        if (other_competition) {
                            u32 other_number = *(u32 *)other_competition;
                            u32 other_target = *(u32 *)&PORTUGUESE_PREMIER_DIVISION;
                            if (other_number == other_target) {
                                u32 position = (u32)(s32)(s8)found * 59;
                                table = (char *)*(u32 *)(self + 0xb1);
                                *(u8 *)((u32)table + position + 0x37) = 0xfc;
                            }
                        }
                    }
                    found = (u8)(found + 1);
                    u16 limit = *(u16 *)(self + 0x3e);
                    scratch_0 = found;
                    if ((u16)(s16)(s8)found == limit) {
                        break;
                    }
                }
            }
            count = *(u32 *)&club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < (s32)count);
    }
    if ((u16)(s16)(s8)found != *(u16 *)(self + 0x3e)) {
        return 0;
    }
    *(u32 *)(self + 0x28) = (u32)((League *)self)->get_prize_pool(0xc350);
    *(u8 *)(self + 0xe1) = 1;
    return 1;
}
