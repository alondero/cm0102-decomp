// old_finland_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0079d300 plays
s16 OfficialsManager::count_competition_officials(Competition *competition)
{
    s32 count;
    NationOfficialPool *nation_entry_alias;
    NationOfficialPool *nation_entry;
    s32 nation_id;
    Nation *nation_2;
    char *nation_officials;
    s32 *pointer;
    s8 found;
    s32 count_2;
    s32 competition_id;
    s8 competition_type;
    s32 competition_object;
    found = 0;
    if (competition != 0) {
        competition_id = competition->id;
        competition_object = *(s32 *)((s32)competition_objects + competition_id * 4);
        if (competition_object != 0) {
            competition_type = *(s8 *)(competition_object + 66);
            if (competition_type != 4 && competition_type != 2 && has_club_league_table(competition_id) != 0) {
                nation_2 = competition->nation;
                if (nation_2 != 0) {
                    nation_id = nation_2->id;
                } else {
                    nation_id = random_below(nation_count);
                }
                nation_officials = (char *)this->nation_officials;
                nation_entry = (NationOfficialPool *)(nation_id * 258 + (s32)nation_officials);
                nation_entry_alias = nation_entry;
                count_2 = nation_entry->field_10;
                if (count_2 > 0) {
                    pointer = (s32 *)((s32)nation_entry_alias + 22);
                    count = (s32)competition;
                    do {
                        if (found == 0 && pointer[2] == competition->id) {
                            count = *pointer;
                            found = 1;
                        }
                        pointer += 4;
                        count_2--;
                    } while (count_2 != 0);
                    if (found == 0) {
                        count = nation_entry_alias->field_4;
                    }
                } else {
                    count = nation_entry_alias->field_4;
                }
                if (count > 100) {
                    return 100;
                }
                return count;
            }
        }
    }
    return 0;
}

// fn_0079d3b0 exact
u8 OfficialsManager::get_last_official_mark(OfficialProfile *argument)
{
    OfficialsManager *self = this;
    char *base;
    if (argument == 0) {
        return 6;
    }
    u32 index = argument->id;
    base = (char *)self->officials;
    u8 mark_value = ((OfficialStats *)base)[index].last_mark;
    if (mark_value == 0xff) {
        mark_value = 7;
    }
    return mark_value;
}

// fn_0079d3e0 exact
float OfficialsManager::get_official_rating(u32 key)
{
    OfficialsManager *self = this;
    char *base;
    if (key == 0) {
        return default_official_rating;
    }
    u32 index = *(u32 *)key;
    base = (char *)self->officials;
    return *(float *)((u32)base + index * 17u + 4u);
}

// fn_0079d410 exact
s32 compare_competition_entries(s32 first, s32 second)
{
    s32 first_id = *(s32 *)(first + 12);
    s32 second_id = *(s32 *)(second + 12);
    if (first_id >= 0 && first_id <= competition_count_2) {
        if (second_id >= 0 && second_id <= competition_count_2) {
            if (competitions[first_id].reputation != competitions[second_id].reputation) {
                second_id = competitions[second_id].reputation;
                first_id = competitions[first_id].reputation;
                return first_id - second_id;
            }
            return first_id - second_id;
        }
        return -1;
    }
    return 1;
}

// fn_0079d480 exact
s32 compare_officials_by_nation(OfficialListEntry *first, OfficialListEntry *second)
{
    s32 first_nation = *(s32 *)first->nation;
    s32 second_nation = *(s32 *)second->nation;
    if (first_nation != second_nation) {
        return first_nation - second_nation;
    }
    s16 first_score = (s8)first->field_28 * 50 + (s16)first->reputation;
    s16 second_score = (s8)second->field_28 * 50 + (s16)second->reputation;
    if (first_score == second_score) {
        return (s32)first->official_id - (s32)second->official_id;
    }
    return first_score - second_score;
}

// fn_0079d4e0 exact
s32 compare_officials_best_first(OfficialListEntry *first, OfficialListEntry *second)
{
    s32 first_nation = *(s32 *)first->nation;
    s32 second_nation = *(s32 *)second->nation;
    if (first_nation != second_nation) {
        return first_nation - second_nation;
    }
    s16 first_score = (s8)first->field_28 * 50 + (s16)first->reputation;
    s16 second_score = (s8)second->field_28 * 50 + (s16)second->reputation;
    if (first_score == second_score) {
        return (s32)second->official_id - (s32)first->official_id;
    }
    return second_score - first_score;
}

// fn_0079d540 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_old_finland_awards_2();  // fn_0079d680
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct OldFinnishAwardsObject : NationAwardsObject {  // fn_0079d540
    OldFinnishAwardsObject(u32);
    virtual void give_old_france_awards_on_date();  // fn_0079db30
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void give_old_france_monthly_awards();  // fn_0079dcb0
    virtual void check_award_winner_old_france_awards();  // fn_0079dcd0
};
#pragma pack(pop)

OldFinnishAwardsObject::OldFinnishAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)FINLAND];
    *(u32 *)(self + 0x13) = 8;
    *(u8 *)(self + 0x12) = 1;
    if (input != 0) {
        result = ((NationAwards *)self)->load_from_file((char *)input);
        if (result != 0) {
            result = (MonthRatings *)self;
            return;
        }
    }
    result = (MonthRatings *)new MonthRatingsObject(0);
    *(u32 *)(self + 0x0a) = (u32)result;
    if (result == 0) {
        split_path(old_finland_awards_source, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x4d);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((OldFinlandAwards *)self)->create_old_finland_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_0079d680 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };  // fn_00766e10

void OldFinlandAwards::create_old_finland_awards(char *save_file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s32 owner = this->field_13;
    this->field_8 = 11;
    s32 *award_list = (s32 *)allocate(44);
    this->awards = award_list;
    if (award_list == 0) {
        REPORT_ERROR(old_finland_awards_source, 117);
    } else {
        this->awards[0] = (s32)new YearlyAwardObject(owner, award_count++, FINNISH_PLAYER_OF_THE_YEAR, 3000, 1500, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[1] = (s32)new YearlyAwardObject(owner, award_count++, FINNISH_YOUNG_PLAYER_OF_THE_YEAR, 1500, 1000, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[2] = (s32)new YearlyAwardObject(owner, award_count++, FINNISH_GOALKEEPER_OF_THE_YEAR, 1000, 500, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[3] = (s32)new YearlyAwardObject(owner, award_count++, FINNISH_MANAGER_OF_THE_YEAR, 2000, 1000, -1, 0, 0, 0, (s32)save_file, 0);
        this->awards[4] = (s32)new YearlyAwardObject(owner, award_count++, FINNISH_PREMIER_DIVISION_TOP_GOALSCORER, 2500, 1250, FINNISH_PREMIER_DIVISION, 0, 0, 1, (s32)save_file, 1);
        this->awards[5] = (s32)new MonthlyAwardObject(owner, award_count++, FINNISH_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 1000, 500, FINNISH_PREMIER_DIVISION, 4, year, 9, year, (s32)save_file, 1);
        this->awards[6] = (s32)new TeamSelectionAwardObject(owner, award_count++, FINNISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 0, 0, FINNISH_PREMIER_DIVISION, 0, 0, (s32)save_file, 1);
        this->awards[7] = (s32)new TeamSelectionAwardObject(owner, award_count++, FINNISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FINNISH_PREMIER_DIVISION, 0, 0, (s32)save_file, 1);
        this->awards[8] = (s32)new YearlyAwardObject(owner, award_count++, FINNISH_FIRST_DIVISION_TOP_GOALSCORER, 1200, 600, FINNISH_FIRST_DIVISION, 0, 0, 1, (s32)save_file, 1);
        this->awards[9] = (s32)new TeamSelectionAwardObject(owner, award_count++, FINNISH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0, 0, FINNISH_FIRST_DIVISION, 0, 0, (s32)save_file, 1);
        this->awards[10] = (s32)new TeamSelectionAwardObject(owner, award_count, FINNISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FINNISH_FIRST_DIVISION, 0, 0, (s32)save_file, 1);
    }
}
