#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 init_year_day(s32, s32);  // fn_00549ef0
    s32 fn_0054c8e0(s32, s32);
    u32 start_scouting(s32, s8, s32, s32, s32);  // fn_007ae9c0
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

u32 T::start_scouting(s32 nation_index, s8 region, s32 competition_index, s32 youth, s32 opposition_club)
{
    struct Frame {
        u8 unused[4];
        s32 values[2];
        char text_c[8];
        s32 value;
        char out[200];
        u8 unused_2[512];
    } frame;
    PlayerSearch *self = (PlayerSearch *)this;
    ClubRecords2 *club_records2;
    ClubRecords2 *value_2;
    s32 fixtures;
    Competition *competition;
    s32 value_3;
    s32 scout_id;
    scout_id = self->scout_index;
    if (scout_id > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_id * 110), self->field_174, self->field_178, self->field_17c, (CompStats *)((s32)self + 388)) != 0 && *(s32 *)g_00ae23bc + self->scout_index * 110 != 0) {
        char text[8];
        if (self->search_type != 4) {
            REPORT_ERROR(player_search_source, 398);
            return 0;
        }
        if (nation_index >= 0 && nation_index < nation_count) {
            value_3 = nation_index * 290;
            get_nation_adjective((Nation *)(value_3 + g_00ae23a8), frame.out, 200, 1);
            format_text((char *)((s32)self + 11), g_00a70240, *(s8 *)(value_3 + g_00ae23a8 + 55), *(s8 *)(value_3 + g_00ae23a8 + 55), frame.out);
            self->nation_index = nation_index;
            self->region = -1;
            self->competition_index = -1;
            {
                ((T *)&self->next_report_date)->copy_date((u32)frame.text_c, (s32)game_date.add_days_to_date((u32)frame.values, (s16)(random_below(3) + 1)));
            }
        } else if (region >= 1 && region <= 14) {
            get_region_name(region, frame.out, 200, 1);
            format_text((char *)((s32)self + 11), g_00a70220, 100, 100, frame.out);
            self->nation_index = -1;
            self->region = region;
            self->competition_index = -1;
            {
                ((T *)&self->next_report_date)->copy_date((u32)frame.values, (s32)game_date.add_days_to_date((u32)text, (s16)(random_below(3) + 1)));
            }
        } else if (competition_index >= 0 && competition_index < competition_count_2) {
            competition = &competitions[competition_index];
            frame.values[0] = (u32)frame.out;
            strcpy((char *)(s8 *)frame.values[0], competition->name);
            format_text((char *)((s32)self + 11), g_00a70200, competition->name_gender, competition->name_gender, frame.out);
            self->nation_index = -1;
            self->region = -1;
            self->competition_index = competition_index;
            fixtures = ((Comp *)*(s32 *)(g_00adadfc + competition_index * 4))->collect_match_dates((u32)&frame.value);
            value_2 = (ClubRecords2 *)((s32)self + 438);
            {
                ((T *)value_2)->copy_date((u32)frame.values, ((T *)text)->init_year_day(*(s16 *)(fixtures + 12), *(s16 *)(fixtures + 14)));
                ((T *)((s32)self + 446))->copy_date((u32)frame.values, ((T *)text)->init_year_day(*(s16 *)(fixtures + frame.value * 20 - 8), *(s16 *)(fixtures + frame.value * 20 - 6)));
                free_memory(fixtures);
                club_records2 = (ClubRecords2 *)&self->next_report_date;
                ((T *)club_records2)->copy_date((u32)frame.values, (s32)game_date.add_days_to_date((u32)text, (s16)(random_below(3) + 1)));
                *(Words2 *)(s32)frame.values = *(Words2 *)((T *)value_2)->fn_0054c8e0((u32)text, 2);
                if (date_later((u32)frame.values, (s32)club_records2) != 0) {
                    ((T *)club_records2)->copy_date((u32)frame.values, ((T *)value_2)->fn_0054c8e0((u32)text, 2));
                    self->field_1b5 = 0;
                    goto L27_l;
                }
            }
        } else if (youth != 0) {
            format_text((char *)((s32)self + 11), g_00a701f0);
            self->nation_index = -1;
            self->region = -1;
            self->competition_index = -1;
            self->youth_search = youth;
            {
                ((T *)&self->next_report_date)->copy_date((u32)frame.values, (s32)game_date.add_days_to_date((u32)text, (s16)(random_below(3) + 1)));
            }
        } else {
            if (opposition_club == 0) {
                REPORT_ERROR(player_search_source, 541);
                return 0;
            }
            format_text((char *)((s32)self + 11), g_00a701e0);
            self->nation_index = -1;
            self->region = -1;
            self->competition_index = -1;
            self->opposition_club = (Club *)opposition_club;
            {
                ((T *)&self->next_report_date)->copy_date((u32)frame.values, (s32)game_date.add_days_to_date((u32)text, 1));
            }
            self->field_1b5 = 1;
            goto L27_l;
        }
        self->field_1b5 = 0;
    L27_l:;
        ;
        self->build_search_results();
        ((SearchFilters *)&self->filters)->construct_search_filters();
        return 1;
    }
    return 0;
}
