#include "game.h"

u8 get_reputation_scope(Person *person, Person *viewer)
{
    if (viewer != 0) {
        if (person->club != 0 && person->club == viewer->club) {
            return 0;
        }
        if (person->club != 0 && viewer->club != 0 && person->club->nation == viewer->club->nation) {
            return 0;
        }
        if (person->nation == viewer->nation) {
            return 2;
        }
        if (is_foreign_player(viewer, person->nation, 1) == 0) {
            return 2;
        }
        if (person->club != 0 && is_foreign_player(viewer, person->club->nation, 1) == 0) {
            return 3;
        }
        if (*(s32 *)viewer < person_count - 16 && person->player != 0 && viewer->club != 0 && person->player->home_reputation + viewer->club->reputation >= 0x36b0) {
            return 3;
        }
    }
    return 4;
}
