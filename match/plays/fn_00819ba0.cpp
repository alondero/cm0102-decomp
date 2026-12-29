#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

s32 compare_by_division(s32 left, s32 right)
{
    struct Frame {
        char first[200];
        char second[200];
        char out[200];
        char out_2[200];
    } frame;
    Person *person;
    Person *people;
    s32 difference;
    Competition *left_division;
    Club *left_club;
    Person *left_person;
    Competition *right_division;
    Club *right_club;
    Person *right_person;
    char *right_name;
    Nation *other_nation;
    Nation *right_nation;
    s32 other_team;
    s32 manager;
    char *left_name;
    Nation *own_nation;
    Nation *left_nation;
    s32 team;
    people = (Person *)*(s32 *)g_00ae23bc;
    left_person = &people[*(s32 *)(left + 12)];
    left_club = left_person->club;
    right_person = &people[*(s32 *)(right + 12)];
    right_club = right_person->club;
    manager = *(s32 *)((u32)page_managers + current_page * 768);
    if (left_club != 0) {
        left_division = left_club->division;
        if (left_division != 0) {
            team = *(s32 *)(manager + 57);
            if (team != 0 && (s32)left_division->nation == *(s32 *)(team + 83)) {
                goto L10_l;
            }
        }
        left_nation = left_club->nation;
        if (left_nation != 0) {
            left_name = left_nation->short_name;
            goto L9_l;
        }
    }
    own_nation = left_person->nation;
    if (own_nation != 0) {
        left_name = own_nation->short_name;
    } else {
        return 1;
    }
L9_l:;
    ;
    left_division = 0;
    strcpy(frame.first, left_name);
L10_l:;
    ;
    if (right_club != 0) {
        right_division = right_club->division;
        if (right_division != 0) {
            other_team = *(s32 *)(manager + 57);
            if (other_team != 0 && (s32)right_division->nation == *(s32 *)(other_team + 83)) {
                goto L19_l;
            }
        }
        right_nation = right_club->nation;
        if (right_nation != 0) {
            right_name = right_nation->short_name;
            goto L18_l;
        }
    }
    other_nation = right_person->nation;
    if (other_nation != 0) {
        right_name = other_nation->short_name;
    } else {
        goto L25_l;
    }
L18_l:;
    ;
    strcpy(frame.second, right_name);
    right_division = 0;
L19_l:;
    ;
    if (left_division == 0) {
        if (right_division != 0) {
            return 1;
        }
        difference = compare_text_folded(frame.first, frame.second, 1, 0);
        people = (Person *)*(s32 *)g_00ae23bc;
    } else {
        if (right_division == 0) {
            goto L25_l;
        }
        difference = right_division->reputation - left_division->reputation;
    }
    if (difference == 0) {
        person = &people[*(s32 *)(right + 12)];
        format_person_name(&people[*(s32 *)(left + 12)], frame.out_2, 200, 3);
        format_person_name(person, frame.out, 200, 3);
        return compare_text_folded(frame.out_2, frame.out, 1, 0);
    }
    return difference;
L25_l:;
    ;
    return -1;
    return 1;
}
