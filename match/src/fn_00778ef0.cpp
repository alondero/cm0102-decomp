#include "game.h"

s32 compare_by_club_squad(s32 left, s32 right)
{
    Person *right_person;
    s8 left_flags;
    Person *left_person;
    Club *right_club;
    Club *left_club;
    left_club = 0;
    left_person = (Person *)*(s32 *)left;
    right_club = 0;
    right_person = (Person *)*(s32 *)right;
    if (left_person != 0) {
        left_club = left_person->club;
    }
    if (right_person != 0) {
        right_club = right_person->club;
    }
    if (left_club == 0) {
        if (right_club != 0) {
            goto L16_l;
        }
    } else {
        if (right_club == 0) {
            return -1;
        }
        if (left_club != right_club) {
            return *(s32 *)left_club - *(s32 *)right_club;
        }
        left_flags = left_person->playing_squad;
        if ((s8)(left_flags & 4) != 0 && (s8)(right_person->playing_squad & 8) != 0) {
            return -1;
        }
        if ((s8)(left_flags & 8) != 0 && (s8)(right_person->playing_squad & 4) != 0) {
            goto L16_l;
        }
    }
    return 0;
L16_l:;
    ;
    return 1;
}
