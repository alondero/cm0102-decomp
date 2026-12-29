#include "game.h"
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));

void League::check_period_winners_bel_third()
{
    League *series_league;
    s8 period;
    update_table_status();
    s8 series = 0;
    while (series < 2) {
        if (series == 0) {
            series_league = this;
        } else {
            series_league = (League *)*(s32 *)this->child_stages;
        }
        if (*(s8 *)(series + (s32)this + 254) == 0) {
            period = 1;
        } else {
            if (*(s8 *)(series + (s32)this + 256) == 0) {
                period = 2;
            } else {
                if (*(s8 *)(series + (s32)this + 258) != 0) {
                    break;
                }
                period = 3;
            }
        }
        s8 period_table = find_period_table(period, series_league->competition_name_id, 0);
        if (period_table != -2 && *(s8 *)((s32)((League *)((s32 *)this->child_stages)[period_table])->table_entries + 55) == 1) {
            Club *winner = (Club *)*(s32 *)((League *)((s32 *)this->child_stages)[period_table])->table_entries;
            for (s32 i = 0; i < series_league->team_count; i++) {
                if (*(s32 *)((s32)series_league->table_entries + i * 59) == (s32)winner && *(s8 *)((s32)series_league->table_entries + i * 59 + 55) == -1) {
                    *(s8 *)((s32)series_league->table_entries + i * 59 + 55) = 1;
                    post_period_winner_news_belgium_awards((u32 *)*(s32 *)((s32)series_league->table_entries + i * 59), period);
                    ((V68_0 *)this)->call(*(s32 *)((s32)series_league->table_entries + i * 59), this->group_index, 2, 2, 7);
                }
            }
            if (*(s8 *)(series + (s32)this + 254) == 0) {
                *(s8 *)(series + (s32)this + 254) = 1;
            } else {
                if (*(s8 *)(series + (s32)this + 256) == 0) {
                    *(s8 *)(series + (s32)this + 256) = 1;
                } else {
                    *(s8 *)(series + (s32)this + 258) = 1;
                }
            }
        }
        series++;
    }
}
