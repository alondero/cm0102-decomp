#include "game.h"
struct T {
    u16 get_days_since(s32, s32);  // fn_0054cdb0
};
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 Injury::is_protected_from_injury(Person *player)
{
    char text[16];
    Club *club;
    s32 *squad_record;
    s32 value = 0;
    Date date;
    Date &date_2 = *(new (text) Date);
    if (player == 0) {
        return 1;
    }
    s32 national_job_nation = (s32)player->national_job_nation;
    if (national_job_nation != 0) {
        squad_record = (s32 *)competition_manager->get_squad_record(*(s32 *)player->national_job_nation->code, competition_manager->get_squad_type((Club *)national_job_nation, (u8)(player->playing_squad & 8)));
        *(s32 *)(u8 (*)[8])(s32)&text[8] = *squad_record;
        *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = squad_record[1];
        value = date_later((u32)(u8 *)(u8 (*)[8])(s32)&text[8], (u32)&game_date);
    }
    club = player->club;
    if (club != 0 && value == 0 && club->euro_flag == -1 && get_club_season_dates(club, (u32)&date, (u32)(u8 *)&date_2) == 0 && ((T *)&game_date)->get_days_since(*(s32 *)&date_2, *(s32 *)((u8 *)&date_2 + 4)) < 40) {
        return 1;
    }
    return 0;
}
