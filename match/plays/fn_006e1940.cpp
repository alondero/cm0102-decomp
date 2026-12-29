#include "game.h"
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
}

Person *MatchMan::find_best_captain_person(s32 persons, s8 count)
{
    Person *best;
    Person *person;
    Person *person_2;
    NonPlayer *non_player;
    best = 0;
    s16 best_score = 0;
    if (count > 0) {
        s32 count_2 = count;
        person_2 = 0;
        do {
            person = (Person *)*(s32 *)persons;
            if (person != 0 && person->player != 0) {
                s16 score = rate_captain_suitability(person, 0, this->club);
                non_player = this->field_1f;
                if (non_player != 0) {
                    if (here::fn_00544410((s32)non_player, non_player->judgement) < *(s32 *)person % 20) {
                        score = (s32)((1.1 - (double)((s32)this->field_1f % 20) * 0.01) * (double)score);
                    }
                    best = person_2;
                }
                if (best == 0 || score > best_score) {
                    best = person;
                    best_score = score;
                    person_2 = person;
                }
            }
            persons += 4;
            count_2--;
        } while (count_2 != 0);
        return best;
    }
    return 0;
}
