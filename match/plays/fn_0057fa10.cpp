#include "game.h"
struct T {
    Date fn_0054c770(s32);
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_0088c6d0 { u8 body[0xee]; fn_0088c6d0(u16, s32, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32); };
struct V0_0 {  virtual void call(s32); };
void before() {}

void League::rank_runners_up()
{
    WcAsiaLeague *wc_asia_league;
    s32 value;
    Date date;
    Date date_2;
    s16 year = this->year;
    if (year == 1998) {
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(1, 5, 1998, -1));
    } else {
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(*(s16 *)this->fixture_list, (s16)(*(s16 *)(this->fixture_list + 2) + year)));
    }
    ;
    ;
    ((ClubRecords2 *)&date_2)->copy_date(&((T *)(u32)&Date(*(s16 *)((s32)this->fixture_list + this->round_count * 65 - 65), (s16)(*(s16 *)((s32)this->fixture_list + this->round_count * 65 - 63) + this->year)))->fn_0054c770(1));
    s32 value_2 = -4;
    s32 value_3 = -59;
    while (value_2 < 32) {
        if (value_2 > -4) {
            value = *(s32 *)((s32)this->child_stages + value_2);
        } else {
            value = (s32)this;
        }
        ((League *)value)->clear_table(0);
        Club *team_entry = (Club *)*(s32 *)((WcAsiaLeague *)value)->get_team_entry(1);
        s32 allocate_2 = allocate(16);
        if (allocate_2 == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1371);
            return;
        }
        s32 count = 0;
        s32 value_4 = allocate_2;
        s32 value_5 = value_4;
        do {
            s32 team_entry_2 = ((WcAsiaLeague *)value)->get_team_entry(count);
            count++;
            s32 value_6 = value_5 + 4;
            *(s32 *)value_5 = *(s32 *)*(s32 *)team_entry_2;
            value_5 = value_6;
        } while (count < 4);
        wc_asia_league = (WcAsiaLeague *)new fn_0088c6d0(4, allocate_2, -1, -1, (u32)&date, (u32)&date_2, this->competition->id, this->points_for_win, this->points_for_draw, (s32)&this->sort_rules, (*(s16 *)(value + 62) - 1) * *(s16 *)(value + 62) * 9, (s32)this->match_list);
        s32 count_2 = 0;
        while (count_2 < 4) {
            if (*(s32 *)wc_asia_league->get_team_entry(count_2) == (s32)team_entry) {
                memcpy((s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + value_3 + 59), (s32 *)(wc_asia_league->table + count_2 * 59), 59);
                *(s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + value_3 + 68) = 0;
                *(s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + value_3 + 64) = 0;
                break;
            }
            count_2++;
        }
        if (wc_asia_league != 0) {
            ((V0_0 *)wc_asia_league)->call(1);
        }
        free_memory(allocate_2);
        value_2 += 4;
        value_3 += 59;
    }
    ((League *)((s32 *)this->child_stages)[this->runners_up_stage])->clear_table(0);
}
