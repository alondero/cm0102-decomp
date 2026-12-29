#include "game.h"

void NationalTeams::expire_competition_entry(s32 competition, s32 team)
{
    char text[8];
    LinkedList *list;
    list = this->field_0;
    if (list != 0) {
        list->field_a = list->field_2;
        s32 entry = this->field_0->next_item();
        if (entry != 0) {
            do {
                if (*(s32 *)(entry + 4) == ((Competition *)team)->id && *(s32 *)entry == *(s32 *)competition) {
                    *(s16 *)(entry + 16) = (*game_date.add_days_to_date((u32)text, 1)).day;
                }
                entry = this->field_0->next_item();
            } while (entry != 0);
        }
    }
}
