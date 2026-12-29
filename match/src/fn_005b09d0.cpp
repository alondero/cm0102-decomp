#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    s8 fn_00544410(s32, s8);
}

void Person::update_fog_by_scout(Person *person, Person *scout)
{
    char text[8];
    if (person != 0 && person->id < person_count) {
        ((T *)(person->id * 9 + this->id + 1))->copy_date((u32)text, (u32)&game_date);
        if (scout != 0 && scout->non_player != 0) {
            if (*(s8 *)(person->id * 9 + this->id) != 3) {
                s8 level = here::fn_00544410((s32)scout->non_player, scout->non_player->judgement);
                s8 roll = random_below(level);
                if (level < 15 && roll == 0) {
                    *(s8 *)(person->id * 9 + this->id) += 1;
                    return;
                }
                if (*(s8 *)(person->id * 9 + this->id) == 0 && roll < 6) {
                    *(s8 *)(person->id * 9 + this->id) = 2;
                    return;
                }
                *(s8 *)(person->id * 9 + this->id) = 3;
                return;
            }
        } else {
            *(s8 *)(person->id * 9 + this->id) = 3;
        }
    }
}
