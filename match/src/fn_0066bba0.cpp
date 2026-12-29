#include "game.h"

u32 League::collect_division_clubs_kor_league()
{
    u32 self = (u32)this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *target;
    u8 selected = 0;
    *(u16 *)(self + 0x3e) = 10;
    allocation = (char *)allocate(0x24e);
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (allocation == 0) {
        split_path(kor_league_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x1a1);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return 0;
    }
    u32 count = *(u32 *)&club_count;
    club = clubs;
    u32 index = 0;
    if ((s32)count > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                target = (Competition *)*(u32 *)(self + 4);
                if (nation == target) {
                    ((League *)self)->set_table_entry(selected++, club, 0, 0);
                    if ((s16)(s8)selected == (s16)*(u16 *)(self + 0x3e)) {
                        break;
                    }
                }
            }
            count = *(u32 *)&club_count;
            index++;
            club++;
        } while ((s32)index < (s32)count);
    }
    if ((s16)(s8)selected != (s16)*(u16 *)(self + 0x3e)) {
        return 0;
    }
    *(u32 *)(self + 0x28) = (u32)((League *)self)->get_prize_pool(10000);
    *(u8 *)(self + 0xe1) = 1;
    return 1;
}
