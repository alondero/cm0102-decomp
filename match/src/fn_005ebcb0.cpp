#include "game.h"

u32 League::pick_league_clubs_gre_second()
{
    u32 self = (u32)this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    *(u16 *)(self + 0x3e) = 14;
    allocated = (char *)allocate(0x33a);
    u32 scan = 0;
    *(u32 *)(self + 0xb1) = (u32)allocated;
    if (allocated == 0) {
        split_path(gre_second_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x169);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return 0;
    }
    u32 count = *(u32 *)&club_count;
    club = clubs;
    if ((s32)count > 0) {
        do {
            profile = club->division;
            if (profile != 0) {
                u32 country = *(u32 *)profile;
                u32 wanted = *(u32 *)&GREEK_SECOND_DIVISION;
                if (country == wanted) {
                    ((League *)self)->set_table_entry(selected++, club, 0, 0);
                    if ((u16)(s16)(s8)selected == *(u16 *)(self + 0x3e)) {
                        break;
                    }
                }
            }
            count = *(u32 *)&club_count;
            ++scan;
            club++;
        } while ((s32)(s16)(u16)scan < (s32)count);
    }
    if ((u16)(s16)(s8)selected != *(u16 *)(self + 0x3e)) {
        return 0;
    }
    allocated = ((League *)self)->get_prize_pool(0x186a0);
    *(u32 *)(self + 0x28) = (u32)allocated;
    *(u8 *)(self + 0xe1) = 1;
    ((League *)self)->pay_each_club(0x7a120, 0);
    return 1;
}
