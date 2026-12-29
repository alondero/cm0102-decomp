#include "game.h"
struct T {
    void post_job_application_news(s32, s32, s32, s32, s32, s32);  // fn_006ad930
};
struct Heldat13 { u8 gap[0xa]; Date date; u8 rest[0x1]; Heldat13() {} ~Heldat13() {} };
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

void ManagerManager::apply_for_manager_job(Person *person, Club *club, s8 kind)
{
    char text[8];
    s32 value;
    s16 value_2;
    char *text_2;
    s32 value_3;
    s32 value_4;
    s8 outcome;
    s32 result;
    NonPlayer *non_player;
    Person *chairman;
    LinkedList *list;
    s16 current_reputation;
    NonPlayer *record;
    s8 is_well_known;
    s32 value_5;
    NonPlayer *manager_record;
    s32 value_6;
    Heldat13 application;
    if (person != 0 && person->non_player != 0 && club != 0 && club->division != 0 && club->stadium != 0) {
        value_6 = person->id;
        *(s32 *)((u8 *)&application + 4) = club->id;
        *(s32 *)&application = value_6;
        ((ClubRecords2 *)((u8 *)&application + 10))->copy_date(game_date.add_days_to_date((u32)&text, 1));
        manager_record = person->non_player;
        *(s8 *)((u8 *)&application + 8) = kind;
        is_well_known = 0;
        if (manager_record->current_reputation > 0x1a5e || person->non_player->current_reputation > (s16)(random_below(0x1a5e) + 2000)) {
            is_well_known = 1;
        }
        *(s8 *)((u8 *)&application + 18) = is_well_known;
        if (is_well_known != 0) {
            value_5 = club->id;
            if (*(s8 *)((s32)g_00ae2d14 + value_5 * 6 + 4) <= 0 && (*(s16 *)(value_5 * 73 + (s32)this->club_records + 8) <= 0x1482 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) <= 1000) && *(s16 *)(club->id * 73 + (s32)this->club_records + 8) <= 0x186a && (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= 180 || person->non_player->current_reputation <= 0x1964)) {
                ((T *)this)->post_job_application_news((s32)person, (s32)club, kind, 1, 1, 0);
            } else {
                ((T *)this)->post_job_application_news((s32)person, (s32)club, kind, 1, 2, 0);
            }
        }
        *(s8 *)((u8 *)&application + 9) = 0;
        judge_job_application((u32)&application, club, person);
        ((T *)this)->post_job_application_news((s32)person, (s32)club, *(s32 *)((u8 *)&application + 8), 3, *(s32 *)((u8 *)&application + 9), is_well_known);
        outcome = *(s8 *)((u8 *)&application + 9);
        if (outcome == 2) {
            record = person->non_player;
            *(s32 *)((u8 *)&text + 2) = club->id;
            if (record != 0) {
                current_reputation = record->current_reputation;
                if (current_reputation > 0x1482 && (current_reputation > 0x1c52 || current_reputation > club->reputation - 750)) {
                    *(s8 *)((u8 *)&text + 1) = 12;
                    goto L28_l;
                }
            }
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 240) {
                *(s8 *)((u8 *)&text + 1) = 13;
            } else {
                *(s8 *)((u8 *)&text + 1) = *(s8 *)((u8 *)&application + 18) == 0 ? 15 : 14;
            }
        L28_l:;
            ;
            list = this->pending_sackings;
            *(s8 *)&text = 1;
            list->append_item((u32)&text, 6);
            *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) | 2;
            chairman = club->chairman;
            if (chairman != 0 && chairman->preferences != 0) {
                non_player = chairman->non_player;
                if (non_player != 0) {
                    result = random_below(non_player->patience);
                    if (result < random_below(21)) {
                        add_disliked_person(club->chairman, person, 1);
                        return;
                    }
                }
            }
        } else {
            if (outcome == 3) {
                *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 1250;
            } else if (outcome == 4) {
                *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 500;
            } else {
                return;
            }
            text_2 = this->club_records;
            value_3 = club->id * 73;
            value_4 = value_3 + (s32)text_2 + 6;
            value_2 = *(s16 *)(value_3 + (s32)text_2 + 6);
            if (value_2 < 1) {
                value = 1;
            } else if (value_2 > 0x2710) {
                value = 0x2710;
            } else {
                value = value_2;
            }
            *(s16 *)value_4 = value;
        }
    }
}
