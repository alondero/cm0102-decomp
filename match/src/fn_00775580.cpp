#include "game.h"

s8 NationalTeams::add_listed_nations(LinkedList *nations)
{
    s8 added;
    s32 entry;
    s32 nation;
    LinkedList *list;
    added = 0;
    list = (LinkedList *)*(s32 *)this;
    if (list == 0) {
        return 0;
    }
    if (nations == 0) {
        return 0;
    }
    list->field_a = list->field_2;
    while ((entry = ((LinkedList *)*(s32 *)this)->next_item()) != 0) {
        nations->field_a = nations->field_2;
        while ((nation = nations->next_item()) != 0) {
            if (*(s32 *)nation == *(s32 *)(entry + 4)) {
                goto L9_l;
            }
        }
        nations->append_item(entry + 4, 4);
        added++;
    L9_l:;
    }
    return added;
}
