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
    if (person != 0 && *(s32 *)person < person_count) {
        ((T *)(*(s32 *)person * 9 + *(s32 *)this + 1))->copy_date((u32)text, (u32)&game_date);
        if (scout != 0 && scout->non_player != 0) {
            if (*(s8 *)(*(s32 *)person * 9 + *(s32 *)this) != 3) {
                s8 level = here::fn_00544410((s32)scout->non_player, scout->non_player->judgement);
                s8 roll = random_below(level);
                if (level < 15 && roll == 0) {
                    *(s8 *)(*(s32 *)person * 9 + *(s32 *)this) += 1;
                    return;
                }
                if (*(s8 *)(*(s32 *)person * 9 + *(s32 *)this) == 0 && roll < 6) {
                    *(s8 *)(*(s32 *)person * 9 + *(s32 *)this) = 2;
                    return;
                }
                *(s8 *)(*(s32 *)person * 9 + *(s32 *)this) = 3;
                return;
            }
        } else {
            *(s8 *)(*(s32 *)person * 9 + *(s32 *)this) = 3;
        }
    }
}
