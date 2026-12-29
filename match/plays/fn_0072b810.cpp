#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *Media::pick_random_pundit(Club *club, Person *person)
{
    Person *best;
    Person *candidate;
    s32 result;
    s32 tries;
    s32 value;
    s32 score;
    s32 attempts;
    best = 0;
    if (person == 0 && club == 0) {
        return 0;
    }
    tries = 150;
    while (tries != 0) {
        attempts = 0;
        do {
            result = random_below(person_count);
            attempts++;
            candidate = (Person *)(*(s32 *)g_00ae23bc + result * 110);
            if (attempts >= 100) {
                goto L24_l;
            }
        } while (*(s8 *)&candidate->year_of_birth < 37 || *(u8 *)&candidate->international_caps < 50 || candidate->non_player == 0 || candidate->player != 0 && candidate->club != 0 || club->manager == candidate);
        if (attempts < 100) {
            score = random_below(candidate->nation->reputation * *(u8 *)&candidate->international_caps);
            if (person == 0) {
                if (candidate->nation != club->nation) {
                    goto L24_l;
                }
            } else if (candidate->nation != person->nation) {
                if (candidate->nation->reputation >= random_below(100) + 0x1964 && candidate->non_player->world_reputation >= 0x1770 && is_disliked_person_of(person, candidate) == 0) {
                    goto L21_l;
                }
                goto L24_l;
            }
            score = score * 2;
        L21_l:;
            ;
            if (best == 0 || score > value) {
                value = score;
                best = candidate;
            }
        }
    L24_l:;
        ;
        tries--;
    }
    return best;
}
