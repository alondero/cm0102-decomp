#include "game.h"
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));

void League::check_period_winners_bel_third()
{
    s32 series_league;
    s8 period;
    update_table_status();
    s8 series = 0;
    while (series < 2) {
        if (series == 0) {
            series_league = (s32)this;
        } else {
            series_league = *(s32 *)this->child_stages;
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
        s8 period_table = find_period_table(period, *(s16 *)(series_league + 58), 0);
        if (period_table != -2 && *(s8 *)(*(s32 *)(((s32 *)this->child_stages)[period_table] + 177) + 55) == 1) {
            s32 winner = *(s32 *)*(s32 *)(((s32 *)this->child_stages)[period_table] + 177);
            for (s32 i = 0; i < *(s16 *)(series_league + 62); i++) {
                if (*(s32 *)(*(s32 *)(series_league + 177) + i * 59) == winner && *(s8 *)(*(s32 *)(series_league + 177) + i * 59 + 55) == -1) {
                    *(s8 *)(*(s32 *)(series_league + 177) + i * 59 + 55) = 1;
                    post_period_winner_news_belgium_awards((u32 *)*(s32 *)(*(s32 *)(series_league + 177) + i * 59), period);
                    ((V68_0 *)(s32)this)->call(*(s32 *)(*(s32 *)(series_league + 177) + i * 59), this->group_index, 2, 2, 7);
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
