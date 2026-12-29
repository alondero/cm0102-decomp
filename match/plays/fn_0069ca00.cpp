#include "game.h"
struct T {

};
struct Held16x1e { u8 gap[0x16]; Date date; Date date_1e; Held16x1e() {} ~Held16x1e() {} };
extern "C" s32 g_00b7431c;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
void before() {}

void ManagerManager::apply_for_vacancy(Club *club, Person *person)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 result;
    LinkedList *vacancies;
    s32 item;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 club_history_2;
    s32 result_2;
    s32 vacancies_2;
    s32 vacancies_3;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    NonPlayer *non_player_3;
    double number;
    s32 value_12;
    char *text;
    s32 value_13;
    char *text_2;
    s32 value_14;
    s32 value_15;
    char *text_3;
    s32 value_16;
    s32 value_17;
    char *text_4;
    s32 value_18;
    s32 value_19;
    char *text_5;
    s32 value_20;
    Club *club_2;
    s32 value_21;
    s32 value_22;
    char *text_6;
    s32 value_23;
    s32 value_24;
    char *text_7;
    s32 value_25;
    s8 loyalty;
    Held16x1e o_frame_c;
    if (person->club != 0 && random_below(4) != 0) {
        if (is_human_club(club) == 0) {
            if (person->club != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 180) {
                loyalty = person->loyalty;
                if (loyalty > 1) {
                    person->loyalty = loyalty - 1;
                }
                if (random_below(person->loyalty / 3) == 0) {
                    send_job_approach_news((u32 *)person, (u32 *)person->club, (u32 *)club);
                }
            } else if (random_below(person->loyalty + 5) == 0) {
                send_job_approach_news((u32 *)person, (u32 *)person->club, (u32 *)club);
            }
            club_2 = person->club;
            text_5 = (char *)*(s32 *)this;
            value_20 = *(s32 *)club_2 * 73;
            value_21 = *(s16 *)(value_20 + (s32)text_5 + 6);
            value_19 = value_20 + (s32)text_5 + 6;
            if (club_2->reputation > club->reputation) {
                value = value_21;
                *(s16 *)value_19 = (s32)((double)value * 0.9);
                value_25 = *(s32 *)person->club * 73;
                text_7 = (char *)*(s32 *)this;
                value_24 = value_25 + (s32)text_7 + 8;
                value_2 = *(s16 *)(value_25 + (s32)text_7 + 8);
                *(s16 *)value_24 = (s32)((double)value_2 * 0.75);
                value_23 = *(s32 *)person->club * 73;
                text_6 = (char *)*(s32 *)this;
                value_22 = value_23 + (s32)text_6 + 10;
                value_3 = *(s16 *)(value_23 + (s32)text_6 + 10);
                *(s16 *)value_22 = (s32)((double)value_3 * 0.9);
                value_14 = *(s32 *)person->club * 73;
                text_2 = (char *)*(s32 *)this;
                value_12 = value_14 + (s32)text_2 + 12;
                value_7 = *(s16 *)(value_14 + (s32)text_2 + 12);
                number = (double)value_7 * 0.9;
            } else {
                value_4 = value_21;
                *(s16 *)value_19 = (s32)((double)value_4 * 0.975);
                value_18 = *(s32 *)person->club * 73;
                text_4 = (char *)*(s32 *)this;
                value_17 = value_18 + (s32)text_4 + 8;
                value_5 = *(s16 *)(value_18 + (s32)text_4 + 8);
                *(s16 *)value_17 = (s32)((double)value_5 * 0.95);
                value_16 = *(s32 *)person->club * 73;
                text_3 = (char *)*(s32 *)this;
                value_15 = value_16 + (s32)text_3 + 10;
                value_6 = *(s16 *)(value_16 + (s32)text_3 + 10);
                *(s16 *)value_15 = (s32)((double)value_6 * 0.975);
                value_13 = *(s32 *)person->club * 73;
                text = (char *)*(s32 *)this;
                value_12 = value_13 + (s32)text + 12;
                value_8 = *(s16 *)(value_13 + (s32)text + 12);
                number = (double)value_8 * 0.975;
            }
            *(s16 *)value_12 = (s32)number;
            *(s32 *)((u8 *)&o_frame_c + 2) = *(s32 *)((u8 *)&o_frame_c + 6);
            if (*(s8 *)&o_frame_c == 0) {
                *(s8 *)&o_frame_c = 1;
            }
            ((ClubRecords2 *)(*(s32 *)person->club * 73 + *(s32 *)this + 32))->copy_date(&game_date);
        }
    }
    if (*(s32 *)person >= person_count - 16) {
        non_player_3 = person->non_player;
        if (non_player_3->home_reputation < 1500) {
            non_player_3->home_reputation = 1500;
        }
        non_player_2 = person->non_player;
        if (non_player_2->current_reputation < 1250) {
            non_player_2->current_reputation = 1250;
        }
        non_player = person->non_player;
        if (non_player->world_reputation < 250) {
            non_player->world_reputation = 250;
        }
    }
    if (person->non_player != 0) {
        result = rate_manager_candidate(person, club, 0, 5);
    } else {
        result = -0x3d090;
    }
    vacancies_3 = 0;
    this->vacancies->field_a = this->vacancies->field_2;
    if (*(s16 *)this->vacancies > 0) {
        while (1) {
            item = this->vacancies->next_item();
            if (item == 0) {
                REPORT_ERROR(manager_manager_source, 0x307e);
                return;
            }
            if (*(s32 *)(item + 14) != *(s32 *)club) {
                vacancies_3++;
                if (vacancies_3 >= *(s16 *)this->vacancies) {
                    break;
                }
            } else {
                memcpy((s32 *)&o_frame_c, (s32 *)item, 38);
                goto L47_l;
            }
        }
    }
    open_manager_vacancy(club, 0);
    vacancies_2 = 0;
    this->vacancies->field_a = this->vacancies->field_2;
    if (*(s16 *)this->vacancies > 0) {
        while (1) {
            item = this->vacancies->next_item();
            if (item == 0) {
                REPORT_ERROR(manager_manager_source, 0x3099);
                return;
            }
            if (*(s32 *)(item + 14) != *(s32 *)club) {
                vacancies_2++;
                if (vacancies_2 >= *(s16 *)this->vacancies) {
                    break;
                }
            } else {
                memcpy((s32 *)&o_frame_c, (s32 *)item, 38);
                goto L47_l;
            }
        }
    }
    REPORT_ERROR(manager_manager_source, 0x30a8);
    return;
L47_l:;
    ;
    if (*(s32 *)(item + 10) == *(s32 *)person) {
        club_history_2 = staff_records->get_club_history(club, 0);
        if (club_history_2 != 0) {
            *(s32 *)(club_history_2 + 10) = *(s32 *)(club_history_2 + 6);
            result_2 = (s32)((LinkedList *)club_history_2)->previous_item();
            value_11 = 0;
            if (result_2 != 0) {
                do {
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)result_2, (Person *)*(s32 *)(result_2 + 4)) < 180 && *(s8 *)(result_2 + 8) == -106 && *(s32 *)(result_2 + 9) == *(s32 *)person) {
                        value_11 = 1;
                        goto L58_l;
                    }
                    result_2 = (s32)((LinkedList *)club_history_2)->previous_item();
                } while (result_2 != 0);
                value_11 = 0;
            }
        L58_l:;
            ;
            ((CompScreens *)club_history_2)->delete_all_items();
            delete_object(club_history_2);
            if ((s8)value_11 != 0) {
                Message message(0x1773, 0);
                ((NewsObject *)&message)->set_value(0, *(s32 *)club);
                ((NewsObject *)&message)->set_value(1, 1);
                ((NewsObject *)(T *)g_00b7431c)->deliver_news((char *)&message, person, 0);
                return;
            }
        }
        Message o_frame_1f4(0x1773, 0);
        ((NewsObject *)&o_frame_1f4)->set_value(0, *(s32 *)club);
        ((NewsObject *)&o_frame_1f4)->set_value(1, 0);
        ((NewsObject *)(T *)g_00b7431c)->deliver_news((char *)&o_frame_1f4, person, 0);
    } else {
        Message message_2(0x1773, 0);
        ((NewsObject *)&message_2)->set_value(0, *(s32 *)club);
        ((NewsObject *)&message_2)->set_value(1, 0);
        ((NewsObject *)(T *)g_00b7431c)->deliver_news((char *)&message_2, person, 0);
    }
    value_9 = result;
    if (value_9 > *(s32 *)((u8 *)&o_frame_c + 18)) {
        value_10 = *(s32 *)person;
        if (value_10 == 0 != *(s32 *)(item + 6)) {
            vacancies = this->vacancies;
            *(s32 *)((u8 *)&o_frame_c + 6) = value_10;
            *(s32 *)((u8 *)&o_frame_c + 18) = value_9;
            vacancies->remove_matching_item((char *)item);
            this->vacancies->append_item((u32)&o_frame_c, 38);
        }
    }
}
