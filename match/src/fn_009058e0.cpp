#include "game.h"
struct Words2 {
    u32 at[2];
};

void announce_draw_dates()
{
    u8 text[8];
    Date date(4, 7, game_year, 4);
    Date date_2(1, 8, game_year, 4);
    Date date_3(2, 1, game_year, 1);
    *(Words2 *)(s32)text = *(Words2 *)(s32)&game_date;
    if (*(s16 *)&text[2] == date.year && (s16)*(s32 *)text == date.day) {
        squad_numbers->select_continental_squads(1);
    } else {
        *(Words2 *)(s32)text = *(Words2 *)(s32)&game_date;
        if (*(s16 *)&text[2] == date_2.year && (s16)*(s32 *)text == date_2.day) {
            squad_numbers->select_continental_squads(2);
        } else {
            *(Words2 *)(s32)text = *(Words2 *)(s32)&game_date;
            if (*(s16 *)&text[2] == date_3.year && (s16)*(s32 *)text == date_3.day && game_year != 2001) {
                squad_numbers->select_continental_squads(3);
            }
        }
    }
}
