#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
void before() {}

u32 Media::change_fan_confidence(Club *club, Person *person, s16 topic, s16 change, s8 response)
{
    s32 does_club_dislike_person_2;
    s16 value;
    s32 value_2;
    ManagerManager *manager_manager_2;
    s32 value_3;
    double number;
    s16 delta;
    s32 value_4;
    double number_2;
    double number_3;
    s16 old_value;
    s8 value_5;
    s16 value_6;
    if (club == 0) {
        old_value = 0;
    } else {
        old_value = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 8);
    }
    delta = (s32)((double)(s16)(change - (s32)((double)(old_value - 0x1388) * -0.05)) * 0.75);
    if (does_club_favour_person(club->manager, club) != 0) {
        if (delta < 0) {
            number_2 = (double)delta * 0.5;
            goto L12_l;
        }
        number_3 = (double)delta;
    } else {
        does_club_dislike_person_2 = does_club_dislike_person(club->manager, club);
        if (does_club_dislike_person_2 != 0) {
            if (delta > 0) {
                number_2 = (double)delta * 0.5;
                goto L12_l;
            }
            number_3 = (double)delta;
        } else {
            goto L13_l;
        }
    }
    number_2 = number_3 + number_3;
L12_l:;
    ;
    value_4 = (s32)number_2;
    delta = value_4;
    does_club_dislike_person_2 = value_4;
L13_l:;
    ;
    if (delta < -1000) {
        number = (double)(delta + 1000) * 0.2 - 1000.0;
    } else if (delta > 1000) {
        number = (double)(delta - 1000) * 0.2 + 1000.0;
    } else {
        goto L18_l;
    }
    value_3 = (s32)number;
    delta = value_3;
    does_club_dislike_person_2 = value_3;
L18_l:;
    ;
    manager_manager_2 = manager_manager;
    if (club != 0) {
        *(s16 *)(club->id * 73 + (s32)manager_manager_2->club_records + 8) += delta;
        value_2 = club->id * 73 + (s32)manager_manager_2->club_records + 8;
        value = *(s16 *)value_2;
        if (value < 1) {
            does_club_dislike_person_2 = 1;
        } else if (value > 0x2710) {
            does_club_dislike_person_2 = 0x2710;
        } else {
            does_club_dislike_person_2 = value;
        }
        *(s16 *)value_2 = does_club_dislike_person_2;
    }
    if (delta < -500 || delta > 500) {
        Message message(3040, 0);
        ((NewsObject *)&message)->set_value(0, 0);
        ((NewsObject *)&message)->set_value(1, topic);
        ((NewsObject *)&message)->set_value(2, response);
        ((NewsObject *)&message)->set_value(3, random_below(4));
        ((NewsObject *)&message)->set_value(4, club->id);
        if (delta < -750) {
            ((NewsObject *)&message)->set_value(5, 5);
        } else if (delta < 0) {
            ((NewsObject *)&message)->set_value(5, 4);
        } else if (delta > 750) {
            ((NewsObject *)&message)->set_value(5, 2);
        } else {
            ((NewsObject *)&message)->set_value(5, 3);
        }
        ((NewsObject *)&message)->set_value(6, club->manager->id);
        ((NewsObject *)&message)->set_value(7, club->manager->first_name->id);
        ((NewsObject *)&message)->set_value(8, club->manager->second_name->id);
        ((NewsObject *)&message)->set_value(9, club->manager->common_name->id);
        if (person != 0) {
            ((NewsObject *)&message)->set_value(10, person->id);
            ((NewsObject *)&message)->set_value(11, person->first_name->id);
            ((NewsObject *)&message)->set_value(12, person->second_name->id);
            ((NewsObject *)&message)->set_value(13, person->common_name->id);
            if (does_club_favour_person(person, club) != 0) {
                value_5 = 15;
                ((NewsObject *)&message)->set_value(14, 6);
            } else if (does_club_dislike_person(person, club) != 0) {
                ((NewsObject *)&message)->set_value(14, 7);
                value_5 = 15;
            } else {
                ((NewsObject *)&message)->set_value(14, 8);
                value_5 = 15;
            }
        } else {
            value_5 = 11;
            ((NewsObject *)&message)->set_value(10, -1);
        }
        ((NewsObject *)&message)->set_value(value_5, -1);
        if (club == 0) {
            value_6 = 0;
        } else {
            value_6 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 8);
        }
        ((NewsObject *)&message)->set_value((s8)(value_5 + 1), value_6);
        ((NewsObject *)&message)->set_value((s8)(value_5 + 2), 0);
        does_club_dislike_person_2 = (s32)((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, club);
    }
    return does_club_dislike_person_2;
}
