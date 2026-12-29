#include "game.h"

u32 League::setup_fra_second_league()
{
    u32 self = (u32)this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *competition;
    Competition *base;
    *(u16 *)(self + 0x3e) = 20;
    u8 found = 0;
    allocation = (char *)allocate(0x49c);
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (!allocation) {
        split_path(fra_second_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x171);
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
                u32 id = *(u32 *)competition;
                u32 target = *(u32 *)&FRENCH_SECOND_DIVISION;
                if (id == target) {
                    ((League *)self)->set_table_entry(found++, club, 0, 0);
                    if ((u16)(s16)(s8)found == *(u16 *)(self + 0x3e)) {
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
    *(u32 *)(self + 0x28) = 0;
    *(u8 *)(self + 0xe1) = 2;
    u32 id_2 = *(u32 *)&FRENCH_FIRST_DIVISION;
    base = competitions;
    ((League *)self)->pay_each_club(0x1e8480, &base[id_2]);
    id_2 = *(u32 *)&FRENCH_SECOND_DIVISION;
    base = competitions;
    ((League *)self)->pay_each_club(0x16e360, &base[id_2]);
    id_2 = *(u32 *)&FRENCH_NATIONAL;
    base = competitions;
    ((League *)self)->pay_each_club(0x16e360, &base[id_2]);
    return 1;
}
