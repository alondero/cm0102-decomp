#include "game.h"
struct T {
    void record_manager_change(s32, s32, s8);  // fn_00869aa0
};
struct Held0t11 { Date date; u8 rest[0x9]; Held0t11() {} ~Held0t11() {} };
struct Held0t34 { Date date; u8 rest[0x2c]; Held0t34() {} ~Held0t34() {} };
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
void before() {}

void T::record_manager_change(s32 person, s32 club, s8 joined)
{
    s32 *self = (s32 *)this;
    char frame__100[8];
    char frame__0[8];
    s32 value;
    s32 value_2;
    s32 days_since;
    Club *id;
    PersonName *person_name;
    PersonName *person_name_2;
    PersonName *person_name_3;
    s32 value_3;
    Person *chairman;
    PersonName *person_name_4;
    PersonName *person_name_5;
    PersonName *person_name_6;
    s32 value_4;
    s32 value_5;
    s32 club_id;
    s32 staff_record;
    s32 record;
    Date *date_2;
    ClubRecords2 *club_records2;
    Date *date_3;
    Club **club_2;
    DbFiles *db_files;
    Person *person_2;
    Club *club_3;
    s32 days_since_2;
    Club **club_4;
    Date *date_4;
    DbFiles *db_files_2;
    Person *person_3;
    Club *club_5;
    s32 days_since_3;
    Club *frame__0_2;
    Person *value_6;
    s32 value_7;
    s32 value_8;
    Person *person_4;
    value = (s32)self;
    if (club == 0 || person == 0) {
        REPORT_ERROR(staff_records_source, 945);
        return;
    }
    if (is_human_club((Club *)club) == 0) {
        record = ((StaffRecords *)self)->get_staff_record((Person *)person, 1);
        if (record != 0) {
            person_4 = g_00dd6ecc;
            *(s32 *)&frame__100 = *(s32 *)&g_00dd6ec8;
            *(s32 *)((u8 *)&frame__100 + 4) = (s32)person_4;
            if (date_later((u32)&frame__100, (u32)&game_date) == 0) {
                value_8 = *(s32 *)(record + 114);
                if (value_8 != -1) {
                    value_7 = *(s32 *)(record + 74);
                    if (value_7 != -1) {
                        if (value_8 == value_7) {
                            frame__0_2 = (Club *)*(s32 *)(record + 78);
                            value_6 = (Person *)*(s32 *)(record + 82);
                            *(s32 *)&frame__0 = (s32)frame__0_2;
                            *(s32 *)((u8 *)&frame__0 + 4) = (s32)value_6;
                            if (*(s16 *)((u8 *)&frame__0 + 2) == *(s16 *)(record + 120) && (s16)frame__0_2 == *(s16 *)(record + 118)) {
                                ((ClubRecords2 *)(record + 126))->copy_date(&game_date);
                                goto L16_l;
                            }
                        }
                        date_4 = (Date *)(record + 78);
                        club_4 = (Club **)(record + 118);
                        db_files_2 = (DbFiles *)(record + 126);
                        days_since_3 = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(record + 78), (Person *)*(s32 *)(record + 82));
                        club_5 = *club_4;
                        person_3 = (Person *)club_4[1];
                        value_2 = days_since_3;
                        if (value_2 < db_files_2->get_days_since(club_5, person_3)) {
                            *(s32 *)(record + 114) = *(s32 *)(record + 74);
                            ((ClubRecords2 *)club_4)->copy_date(date_4);
                            ((ClubRecords2 *)(record + 126))->copy_date(&game_date);
                        }
                    } else {
                        goto L20_l;
                    }
                } else {
                    goto L20_l;
                }
            L16_l:;
                ;
                date_2 = (Date *)(record + 78);
                if (*(s32 *)(record + 94) != -1 && *(s32 *)(record + 74) != -1) {
                    club_2 = (Club **)(record + 98);
                    db_files = (DbFiles *)(record + 106);
                    days_since_2 = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)date_2, (Person *)date_2->leap);
                    club_3 = *club_2;
                    person_2 = (Person *)club_2[1];
                    days_since = days_since_2;
                    if (days_since > db_files->get_days_since(club_3, person_2)) {
                        *(s32 *)(record + 94) = *(s32 *)(record + 74);
                        ((ClubRecords2 *)club_2)->copy_date(date_2);
                        ((ClubRecords2 *)(record + 106))->copy_date((Date *)(record + 86));
                    }
                } else {
                    *(s32 *)(record + 94) = *(s32 *)(record + 74);
                    ((ClubRecords2 *)(record + 98))->copy_date(date_2);
                    ((ClubRecords2 *)(record + 106))->copy_date(&game_date);
                }
                self = (s32 *)value;
                goto L24_l;
            L20_l:;
                ;
                date_3 = (Date *)(record + 78);
                club_records2 = (ClubRecords2 *)(record + 118);
                *(s32 *)(record + 114) = *(s32 *)(record + 74);
                club_records2->copy_date(date_3);
                ((ClubRecords2 *)(record + 126))->copy_date(&game_date);
                goto L16_l;
            }
        L24_l:;
            ;
            *(s32 *)(record + 74) = -1;
            if (joined == 1) {
                *(s32 *)(record + 74) = ((Club *)club)->id;
                ((ClubRecords2 *)(record + 78))->copy_date(&game_date);
                ((ClubRecords2 *)(record + 86))->copy_date((Date *)(u32)&Date(13, 11, 1975, -1));
                *(s8 *)(record + 180) += 1;
            }
        }
    } else if (joined == 1) {
        staff_record = ((StaffRecords *)self)->get_staff_record((Person *)person, 1);
        if (staff_record != 0) {
            *(s8 *)(staff_record + 181) += 1;
        }
    }
    Held0t11 o_frame_7c;
    ((ClubRecords2 *)&o_frame_7c)->copy_date(&game_date);
    club_id = ((Club *)club)->id;
    *(s8 *)((u8 *)&o_frame_7c + 12) = -106;
    *(s32 *)((u8 *)&o_frame_7c + 8) = club_id;
    *(s32 *)((u8 *)&o_frame_7c + 13) = joined;
    if (&o_frame_7c == 0) {
        REPORT_ERROR(staff_records_source, 0x1010);
    } else {
        ((FileLlist *)*self)->append_file_record(self[3] + ((Person *)person)->id * 8, self[3] + ((Person *)person)->id * 8 + 4, (char *)&o_frame_7c);
    }
    if (((Club *)club)->chairman != 0) {
        Held0t38 held0t38;
        ((ClubRecords2 *)&held0t38)->copy_date(&game_date);
        value_4 = ((Person *)person)->id;
        value_5 = ((Club *)club)->id;
        person_name_6 = ((Person *)person)->first_name;
        *(s8 *)((u8 *)&held0t38 + 12) = -105;
        *(s32 *)((u8 *)&held0t38 + 8) = value_5;
        *(s32 *)((u8 *)&held0t38 + 13) = joined;
        *(s32 *)((u8 *)&held0t38 + 17) = value_4;
        person_name_5 = ((Person *)person)->second_name;
        *(s32 *)((u8 *)&held0t38 + 21) = person_name_6->id;
        person_name_4 = ((Person *)person)->common_name;
        *(s32 *)((u8 *)&held0t38 + 25) = person_name_5->id;
        *(s32 *)((u8 *)&held0t38 + 29) = person_name_4->id;
        chairman = ((Club *)club)->chairman;
        if (chairman == 0 || &held0t38 == 0) {
            REPORT_ERROR(staff_records_source, 0x1010);
        } else {
            ((FileLlist *)*self)->append_file_record(self[3] + chairman->id * 8, self[3] + chairman->id * 8 + 4, (char *)&held0t38);
        }
    }
    Held0t34 held0t34;
    ((ClubRecords2 *)&held0t34)->copy_date(&game_date);
    value_3 = ((Person *)person)->id;
    person_name_3 = ((Person *)person)->first_name;
    *(s8 *)((u8 *)&held0t34 + 8) = -106;
    *(s32 *)((u8 *)&held0t34 + 9) = value_3;
    person_name_2 = ((Person *)person)->second_name;
    *(s32 *)((u8 *)&held0t34 + 13) = person_name_3->id;
    person_name = ((Person *)person)->common_name;
    *(s32 *)((u8 *)&held0t34 + 17) = person_name_2->id;
    id = (Club *)person_name->id;
    *(s32 *)((u8 *)&held0t34 + 25) = joined;
    *(s32 *)((u8 *)&held0t34 + 21) = (s32)id;
    if (&held0t34 == 0) {
        REPORT_ERROR(staff_records_source, 0x102c);
        return;
    }
    ((FileLlist *)self[1])->append_file_record(self[4] + ((Club *)club)->id * 8, self[4] + ((Club *)club)->id * 8 + 4, (char *)&held0t34);
}
