#include "game.h"
extern "C" u8 g_00b7431c[];
SLOT(22, V58_0, s16, (s32, s32));
struct T {
    s32 fn_007875e0(s32);
    s8 fn_0085a760(s32, s32);
};

void SquadManager::number_league_squads(League *league, s32 keep_shirts, s32 force_auto)
{
    s32 value;
    s32 local_cc;
    char out_players[200];
    s32 value_2;
    Player *player;
    Person *person;
    Person **slot;
    Person *person_2;
    Person **entry;
    if (game_year == 1998) {
        keep_shirts = 1;
    }
    s16 club_total = ((V58_0 *)(s32)league)->call((u32)&value, 0);
    if (club_total > 0) {
        s32 offset = 0;
        s32 left = club_total;
        do {
            if (get_linked_club((Club *)*(s32 *)(offset + value), (Person *)&local_cc, 1) == 0 || local_cc != 0) {
                get_combined_squad((Club *)*(s32 *)(offset + value), (u32)out_players, 0);
                if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(offset + value)) != 0 && force_auto == 0) {
                    entry = (Person **)out_players;
                    for (s32 i = 50; i != 0; i--) {
                        person_2 = *entry;
                        if (person_2 != 0 && ((T *)this)->fn_0085a760((s32)person_2, *(s32 *)(offset + value)) < 0) {
                            set_squad_number(person_2, (Club *)*(s32 *)(offset + value), (s8)-((T *)this)->fn_0085a760((s32)person_2, *(s32 *)(offset + value)));
                        }
                        entry++;
                    }
                    post_squad_numbers_news((Club *)*(s32 *)(offset + value));
                } else {
                    if (keep_shirts != 0) {
                        slot = (Person **)out_players;
                        for (s32 left_2 = 50; left_2 != 0; left_2--) {
                            person = *slot;
                            if (person != 0 && *(s32 *)person < person_count) {
                                player = person->player;
                                if (player != 0) {
                                    s8 shirt = player->squad_number;
                                    if (shirt < 0) {
                                        value_2 = 0;
                                    } else if (shirt > 50) {
                                        value_2 = 50;
                                    } else {
                                        value_2 = shirt;
                                    }
                                    set_squad_number(person, (Club *)*(s32 *)(offset + value), value_2);
                                }
                            }
                            slot++;
                        }
                    }
                    assign_club_squad_numbers((Club *)*(s32 *)(offset + value), 1);
                }
            }
            offset += 4;
            left--;
        } while (left != 0);
    }
    s32 value_3 = value;
    if (value_3 != 0) {
        free_memory(value_3);
    }
}
