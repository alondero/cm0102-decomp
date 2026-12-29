#include "game.h"

u32 ItalyRules::can_register_signing(Club *club, Person *person, Club *other_club, Date *date, s32 reason)
{
    s8 i;
    s8 non_eu_limit;
    s8 non_eu_count;
    s8 count;
    s8 eu_count;
    Person **squad_entry;
    s8 foreign_limit;
    s8 foreign_count;
    s8 count_2;
    s8 other_count;
    Person **squad_slot;
    foreign_count = 0;
    foreign_limit = this->field_13;
    non_eu_limit = this->field_14;
    other_count = 0;
    eu_count = 0;
    non_eu_count = 0;
    if (*(s32 *)club->nation == TURKEY && (club->division == 0 || *(s32 *)club->division != TURKISH_PREMIER_DIVISION)) {
        foreign_limit = 0;
    } else if (*(s32 *)club->nation == SPAIN) {
        if (club->division != 0 && *(s32 *)club->division == SPANISH_FIRST_DIVISION) {
            non_eu_limit = 4;
        } else {
            if (club->division != 0) {
                non_eu_limit = 3;
                if (*(s32 *)club->division == SPANISH_SECOND_DIVISION) {
                    goto L11_l;
                }
            }
            non_eu_limit = 0;
        }
    }
L11_l:;
    ;
    if (person != 0 && is_foreign_player(person, club->nation, 1) != 0 && foreign_limit != -1) {
        count_2 = 0;
        squad_slot = club->squad;
        while (count_2 < 50) {
            if (*squad_slot != 0 && *(s32 *)*squad_slot < person_count && is_foreign_player(*squad_slot, club->nation, 1) != 0) {
                foreign_count++;
            } else {
                other_count++;
            }
            if (foreign_count == foreign_limit) {
                goto L24_l;
            }
            if (other_count > -foreign_limit + 50) {
                break;
            }
            count_2++;
            squad_slot++;
        }
        if (foreign_count != foreign_limit) {
            goto L27_l;
        }
    L24_l:;
        ;
        if (reason != 0) {
            *(s16 *)reason = 20;
            return 0;
        }
        return 0;
    }
L27_l:;
    ;
    if (this->nation != 0 && this->nation->continent != 0 && *(s32 *)this->nation->continent == EUROPE && person != 0 && is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, club->nation) == 0 && non_eu_limit != -1) {
        count = 0;
        squad_entry = club->squad;
        while (count < 50) {
            if (*squad_entry != 0 && *(s32 *)*squad_entry < person_count && is_foreign_player(*squad_entry, club->nation, 1) != 0 && is_eu_person(*squad_entry, 0) == 0) {
                non_eu_count++;
            } else {
                eu_count++;
            }
            if (non_eu_count == non_eu_limit) {
                goto L45_l;
            }
            if (eu_count > -non_eu_limit + 50) {
                break;
            }
            count++;
            squad_entry++;
        }
        if (non_eu_count != non_eu_limit) {
            goto L47_l;
        }
    L45_l:;
        ;
        if (reason != 0) {
            *(s16 *)reason = 21;
            return 0;
        }
        return 0;
    }
L47_l:;
    ;
    for (i = 0; i < this->window_count; i++) {
        if (is_date_in_window(date, this->transfer_windows + i * 12) != 0) {
            return 1;
        }
    }
    if (this->window_count == 0) {
        return 1;
        return 0;
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}
