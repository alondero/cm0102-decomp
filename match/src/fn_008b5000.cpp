#include "game.h"
extern "C" u8 g_00b63d28[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u8 TrainingManager::list_players_on_schedule(LinkedList *out_list, TrainingEditSession *players_2, s32 compare)
{
    s8 count;
    s32 left;
    Person *person;
    s8 type;
    count = 0;
    if (compare != 0) {
        here::fn_00945333((s32)players_2, 50, 5, compare);
    }
    if (out_list != 0) {
        out_list->clear_list();
    }
    for (left = 50; left != 0; left--) {
        person = (Person *)*(s32 *)players_2;
        if (person != 0) {
            if (*(s8 *)((s32)players_2 + 4) != this->field_0) {
                type = this->field_15;
                if (type != -1 && (type != 0 || ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) != 2)) {
                    goto L13_l;
                }
            }
            if (out_list != 0) {
                out_list->append_item((s32)players_2, 5);
            }
            count++;
        }
    L13_l:;
        ;
        players_2 = (TrainingEditSession *)&players_2->field_5;
    }
    return count;
}
