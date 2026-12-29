#include "game.h"
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b7431c[];

void Physio::send_physio_report(Person *physio, Person *player)
{
    s16 value;
    s16 local_ee;
    s16 p[2];
    s8 familiarity;
    if (physio != 0 && physio->club != 0 && player != 0 && player->club != 0) {
        s32 days_at_club = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap);
        s32 n = 21 - player->adaptability;
        if (days_at_club > 1000 && player->loyalty > 10) {
            familiarity = 1;
        } else {
            familiarity = days_at_club < n * 5 + 90 ? 2 : 4;
        }
        *(s8 *)((u8 *)&value + 1) = get_age_group(player);
        get_personality_flags(player, physio, (u32)&p[1], (u32)&p[0]);
        judge_player_fitness(physio, player, (u32)&local_ee, (u32)&value);
        Message message(0x1392, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)physio);
        ((NewsObject *)&message)->set_value(1, physio->first_name->id);
        ((NewsObject *)&message)->set_value(2, physio->second_name->id);
        ((NewsObject *)&message)->set_value(3, physio->common_name->id);
        ((NewsObject *)&message)->set_value(4, *(s32 *)player);
        ((NewsObject *)&message)->set_value(5, player->first_name->id);
        ((NewsObject *)&message)->set_value(6, player->second_name->id);
        ((NewsObject *)&message)->set_value(7, player->common_name->id);
        ((NewsObject *)&message)->set_value(8, local_ee);
        ((NewsObject *)&message)->set_value(9, *(s8 *)&value);
        ((NewsObject *)&message)->set_value(10, *(s8 *)((u8 *)&value + 1));
        ((NewsObject *)&message)->set_value(11, familiarity);
        ((NewsObject *)&message)->set_value(12, p[1]);
        ((NewsObject *)&message)->set_value(13, p[0]);
        s32 injury = ((Injury *)*(s32 *)g_00b63d28)->get_current_injury(player);
        if (injury != 0) {
            ((NewsObject *)&message)->set_value(14, *(s8 *)injury);
            ((NewsObject *)&message)->set_value(15, *(s16 *)(injury + 44));
        } else {
            ((NewsObject *)&message)->set_value(14, -1);
            ((NewsObject *)&message)->set_value(15, -1);
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, physio->club);
    }
}
