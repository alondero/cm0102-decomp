#include "game.h"
struct T {
    s32 fn_007875e0(s32);
    s32 build_club_entries(s32);  // fn_00904040
    void announce_draw_dates();  // fn_009058e0
};
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00b7431c[];

void UefaSeeding::update_uefa_seeding(s32 is_daily)
{
    s32 list;
    char *objects;
    s16 i = 0;
    if (is_daily != 0) {
        if (game_date.day == 100) {
            objects = (char *)*(s32 *)g_00adadfc;
            s32 cup = ((s32 *)objects)[ENGLISH_PREMIER_DIVISION];
            if (cup == 0) {
                return;
            }
            if (((s32 *)objects)[INTER_TOTO_CUP] != 0) {
                Message message(22, 0);
                ((NewsObject *)&message)->set_value(0, 0);
                ((NewsObject *)&message)->set_value(2, this->year);
                if (*(s16 *)(cup + 62) > 0) {
                    do {
                        s32 offset = i * 59;
                        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)(cup + 177) + offset)) != 0) {
                            ((NewsObject *)&message)->set_value(1, *(s32 *)*(s32 *)(*(s32 *)(cup + 177) + offset));
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, (Club *)*(s32 *)(*(s32 *)(cup + 177) + offset));
                        }
                        i++;
                    } while (i < *(s16 *)(cup + 62));
                }
            }
        }
        ((T *)this)->announce_draw_dates();
    } else {
        s16 year = game_year;
        if (year != *(s16 *)&this->year) {
            *(s16 *)&this->year = year;
            rank_nation_coefficients();
            allocate_nation_places();
            s32 count = ((T *)this)->build_club_entries((u32)&list);
            if ((s16)count == 0) {
                REPORT_ERROR(uefa_seeding_source, 695);
            } else {
                assign_champion_places((char *)list, count);
                assign_cup_places((char *)list, count);
                fill_intertoto_places((char *)list, count);
                free_memory(list);
            }
            send_europe_qualifiers_news();
        }
    }
}
