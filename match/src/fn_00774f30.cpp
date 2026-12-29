#include "game.h"

void NationalTeams::expire_team_entries(Club *team)
{
    char text[8];
    LinkedList *list;
    list = (LinkedList *)*(s32 *)this;
    if (list != 0) {
        list->field_a = list->field_2;
        s32 entry = ((LinkedList *)*(s32 *)this)->next_item();
        if (entry != 0) {
            do {
                if (*(s32 *)(entry + 4) == *(s32 *)team) {
                    *(s16 *)(entry + 16) = (*game_date.add_days_to_date((u32)text, 1)).day;
                }
                entry = ((LinkedList *)*(s32 *)this)->next_item();
            } while (entry != 0);
        }
    }
}
