#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 StaffRecords::get_staff_record(Person *person, s32 create)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    s32 record;
    NonPlayer *non_player;
    s32 people;
    s32 person_id;
    Date *date;
    s32 days_since;
    s32 value;
    s32 value_2;
    s32 value_3;
    Date *date_2;
    s32 days_since_2;
    Club *club;
    s32 value_4;
    s32 value_5;
    s32 national_team;
    s32 nation_id;
    Nation *nation;
    Club *club_2;
    s32 value_6;
    char *staff_records_2;
    s32 owner;
    s8 classification;
    if (person == 0) {
        REPORT_ERROR(staff_records_source, 3950);
        return 0;
    }
    while (1) {
        people = person_count;
        person_id = *(s32 *)person;
        if (person_id >= people - 16 && person_id < people) {
            classification = person->classification;
            if (classification != 0 && classification != 5) {
                record = (s32)this->staff_records + person_id * 210 + non_player_count * 210 - people * 210 + 3360;
            } else {
                break;
            }
        } else {
            non_player = person->non_player;
            if (non_player != 0) {
                record = (s32)this->staff_records + *(s32 *)non_player * 210;
            } else {
                break;
            }
        }
        staff_records_2 = this->staff_records;
        owner = *(s32 *)(record + 134);
        if (owner != -1) {
            if (owner != person_id) {
                value_6 = (s32)staff_records_2 + *(s32 *)person->non_player * 210;
                memset((s32 *)value_6, 0, 210);
                *(s32 *)(value_6 + 134) = -1;
                *(s32 *)(value_6 + 194) = -1;
                *(s32 *)(value_6 + 198) = -1;
                *(s32 *)(value_6 + 74) = -1;
                *(s32 *)(value_6 + 94) = -1;
                *(s32 *)(value_6 + 114) = -1;
            } else {
                goto L15_l;
            }
        } else {
            if (create == 0) {
                break;
            }
            *(s32 *)(record + 134) = *(s32 *)person;
            goto L15_l;
        }
    }
    return 0;
L15_l:;
    ;
    club_2 = person->club;
    if (club_2 != 0) {
        nation = club_2->nation;
        if (nation != 0) {
            nation_id = *(s32 *)nation;
            if (nation_id != *(s32 *)(record + 194)) {
                *(s32 *)(record + 194) = nation_id;
                *(s32 *)(record + 186) = 0;
            }
        }
    }
    national_team = (s32)person->national_job_nation;
    if (national_team != 0) {
        value_5 = *(s32 *)(national_team + 83);
        if (value_5 != 0) {
            value_4 = *(s32 *)value_5;
            if (value_4 != *(s32 *)(record + 198)) {
                *(s32 *)(record + 198) = value_4;
                *(s32 *)(record + 190) = 0;
            }
        }
    }
    *(Words2 *)(s32)frame.text_2 = *(Words2 *)(s32)&g_00dd6ec8;
    if (date_later((u32)frame.text_2, (u32)&game_date) == 0) {
        if (*(s32 *)(record + 74) == -1) {
            club = person->club;
            if (club != 0) {
                *(s32 *)(record + 74) = *(s32 *)club;
                ((T *)(record + 78))->copy_date((u32)frame.text_2, (s32)&person->joined_club);
                {
                    ((T *)(record + 86))->copy_date((u32)frame.text, (s32)((Date *)frame.text_2)->set_date(13, 11, 1975, -1));
                }
            }
        }
        if (*(s32 *)(record + 94) == -1) {
            *(s32 *)(record + 94) = *(s32 *)(record + 74);
            {
                char text_3[8];
                ((T *)(record + 98))->copy_date((u32)text_3, record + 78);
                ((T *)(record + 106))->copy_date((u32)text_3, (u32)&game_date);
            }
        } else if (*(s32 *)(record + 74) != -1) {
            date_2 = (Date *)(record + 78);
            days_since_2 = ((DbFiles *)(record + 106))->get_days_since((Club *)*(s32 *)(record + 98), (Person *)*(s32 *)(record + 102));
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)date_2, (Person *)date_2->leap) > days_since_2) {
                *(s32 *)(record + 94) = *(s32 *)(record + 74);
                {
                    char text_4[8];
                    ((T *)(record + 98))->copy_date((u32)text_4, (s32)date_2);
                    ((T *)(record + 106))->copy_date((u32)text_4, (u32)&game_date);
                }
            }
        }
        value_3 = *(s32 *)(record + 114);
        if (value_3 == -1) {
            *(s32 *)(record + 114) = *(s32 *)(record + 74);
            {
                char text_5[8];
                ((T *)(record + 118))->copy_date((u32)text_5, record + 78);
                ((T *)(record + 126))->copy_date((u32)text_5, (u32)&game_date);
            }
            return record;
        }
        value = *(s32 *)(record + 74);
        if (value_3 == value) {
            *(Words2 *)(s32)frame.text_2 = *(Words2 *)(record + 78);
            value_2 = *(s32 *)frame.text_2;
            if (*(s16 *)&frame.text_2[2] == *(s16 *)(record + 120) && (s16)value_2 == *(s16 *)(record + 118)) {
                {
                    char text_6[8];
                    ((T *)(record + 126))->copy_date((u32)text_6, (u32)&game_date);
                }
                return record;
            }
        }
        if (value != -1) {
            date = (Date *)(record + 78);
            days_since = ((DbFiles *)(record + 126))->get_days_since((Club *)*(s32 *)(record + 118), (Person *)*(s32 *)(record + 122));
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)date, (Person *)date->leap) < days_since) {
                *(s32 *)(record + 114) = *(s32 *)(record + 74);
                {
                    char text_7[8];
                    ((T *)(record + 118))->copy_date((u32)text_7, (s32)date);
                    ((T *)(record + 126))->copy_date((u32)text_7, (u32)&game_date);
                }
                return record;
            }
        }
    }
    return record;
}
