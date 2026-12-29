#include "game.h"
struct T {
    s16 pick_top_players(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00931ae0
    void award_top_three_scorers(s32, s32, s32, s32, s32, s32, s32, s32, s8, s8);  // fn_007683c0
};
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)

void T::award_top_three_scorers(s32 date, s32 award, s32 ratings, s32 first_filter, s32 second_filter, s32 third_filter, s32 fourth_filter, s32 fifth_filter, s8 stat_kind, s8 sixth_filter)
{
    struct Frame {
        u8 unused[4];
        char text[76];
        u8 unused_2[512];
    } frame;
    NationAwards *self = (NationAwards *)this;
    Person *chosen;
    Person *candidate;
    Person *person_table;
    Club *club;
    s32 nickname_id;
    PersonName *nickname;
    s32 surname_id;
    PersonName *surname;
    s32 forename_id;
    PersonName *forename;
    float score;
    s32 *entry;
    Person *person;
    Person *people;
    Person *winner;
    AwardShortlist2 *shortlist = (AwardShortlist2 *)((YearAward *)award)->shortlist;
    s32 wanted = 3;
    s32 wanted_default = 3;
    if (shortlist != 0) {
        wanted_default = *(u16 *)&shortlist->nominee_limit;
        wanted = wanted_default;
    }
    s32 left = (s16)wanted;
    s32 found = allocate(left * 4);
    if (found == 0) {
        REPORT_ERROR(nation_awards_source, 171);
        return;
    }
    if (ratings == 0) {
        REPORT_ERROR(nation_awards_source, 178);
        return;
    }
    if (((T *)ratings)->pick_top_players(found, wanted, first_filter, second_filter, third_filter, fourth_filter, fifth_filter, stat_kind, sixth_filter) >= (s16)wanted) {
        if (shortlist != 0) {
            shortlist->clear_nominees();
            if ((s16)wanted > 0) {
                entry = (s32 *)found;
                do {
                    s32 stats = *entry;
                    people = (Person *)*(s32 *)g_00ae23bc;
                    person = &people[*(s32 *)stats];
                    s32 club_slot = (s32)&person->club;
                    winner = person;
                    if (stat_kind == 0) {
                        score = (double)*(s16 *)(stats + 8) / (double)*(s8 *)(stats + 14);
                    } else if (stat_kind == 1) {
                        score = (double)*(s16 *)(stats + 10) / (double)*(s8 *)(stats + 14);
                    } else if (stat_kind == 2) {
                        score = (double)*(s16 *)(stats + 12) / (double)*(s8 *)(stats + 14);
                    } else {
                        score = (double)(*(s16 *)(stats + 17) + *(s16 *)(stats + 15) * 2) / (double)*(s8 *)(stats + 14);
                    }
                    shortlist->add_nominee(winner, *(s32 *)club_slot, score);
                    entry++;
                    left--;
                } while (left != 0);
            }
            shortlist->announce_shortlist((Date *)date, self->field_13, ((YearAward *)award)->field_11);
        } else {
            s8 i = 0;
            *(s16 *)frame.text = ((Date *)date)->year;
            if ((s16)wanted > 0) {
                person_table = (Person *)*(s32 *)g_00ae23bc;
                do {
                    s32 club_id = -1;
                    candidate = &person_table[*(s32 *)((s32 *)found)[i]];
                    club = candidate->club;
                    chosen = candidate;
                    if (club != 0) {
                        club_id = club->id;
                    }
                    forename = chosen->first_name;
                    if (forename != 0) {
                        forename_id = forename->id;
                    } else {
                        forename_id = -1;
                    }
                    surname = chosen->second_name;
                    if (surname != 0) {
                        surname_id = surname->id;
                    } else {
                        surname_id = -1;
                    }
                    nickname = chosen->common_name;
                    if (nickname != 0) {
                        nickname_id = nickname->id;
                    } else {
                        nickname_id = -1;
                    }
                    if (i == 0) {
                        *(s32 *)&frame.text[2] = forename_id;
                        *(s32 *)&frame.text[6] = surname_id;
                        *(s32 *)&frame.text[10] = nickname_id;
                        *(s32 *)&frame.text[22] = club_id;
                        *(s32 *)&frame.text[14] = chosen->id;
                    } else if (i == 1) {
                        *(s32 *)&frame.text[26] = forename_id;
                        *(s32 *)&frame.text[30] = surname_id;
                        *(s32 *)&frame.text[34] = nickname_id;
                        *(s32 *)&frame.text[46] = club_id;
                        *(s32 *)&frame.text[38] = chosen->id;
                    } else {
                        *(s32 *)&frame.text[50] = forename_id;
                        *(s32 *)&frame.text[54] = surname_id;
                        *(s32 *)&frame.text[58] = nickname_id;
                        *(s32 *)&frame.text[70] = club_id;
                        *(s32 *)&frame.text[62] = chosen->id;
                    }
                    i++;
                } while (i < (s16)wanted_default);
            }
            ((YearAward *)award)->give_award((u32)frame.text, 1);
        }
    }
    free_memory(found);
}
