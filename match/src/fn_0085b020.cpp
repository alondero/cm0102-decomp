#include "game.h"
extern "C" u8 g_00b7431c[];

void SquadManager::post_registration_news(Club *club, s32 competition_id, s8 phase)
{
    char out_players[200];
    s8 registered;
    u8 squad_limit;
    s32 value;
    s32 left;
    s8 value_2;
    s32 value_3;
    s32 *entry;
    s32 unused;
    registered = 0;
    squad_limit = 25;
    get_combined_squad(club, (u32)out_players, 0);
    entry = (s32 *)out_players;
    for (left = 50; left != 0; left--) {
        value_3 = *entry;
        if (value_3 != 0 && *(s32 *)value_3 < person_count) {
            value_2 = *(s8 *)(value_3 + 109);
            if (value_2 != 0 && (s8)(value_2 & 24) == 0) {
                registered++;
            }
        }
        entry++;
    }
    if (registered == 25) {
        if (phase != 3) {
            return;
        }
    } else if (phase != 3) {
        goto L13_l;
    }
    value = registered + 2;
    squad_limit = 25;
    if (value <= 25) {
        squad_limit = (u8)value;
    }
L13_l:;
    ;
    if (competition_id == INTER_TOTO_CUP) {
        competition_id = UEFA_CUP;
    }
    Message message(25, 0);
    ((NewsObject *)&message)->set_value(0, *(s32 *)club);
    ((NewsObject *)&message)->set_value(1, competition_id);
    ((NewsObject *)&message)->set_value(2, phase);
    ((NewsObject *)&message)->set_value(3, 0);
    ((NewsObject *)&message)->set_value(4, (s8)squad_limit);
    ((NewsObject *)&message)->set_value(5, registered);
    ((NewsObject *)&message)->set_value(6, 0);
    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
}
