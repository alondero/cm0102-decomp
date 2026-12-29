#include "game.h"
struct T {
    void send_big_gate_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2a38;
SLOT(27, V6c_0, void, (s32));

void Cup::pay_prize_money()
{
    u8 whole_frame[512];
    s16 share_total;
    char *text;
    s8 value = this->field_e1;
    if (value != 2) {
        if (value == 3) {
            text = (char *)(g_00adadfc);
            if (text == 0) {
                REPORT_ERROR(league_source, 479);
                return;
            }
            ((V6c_0 *)((s32 *)text)[*(s32 *)this->competition])->call((s32)this);
            return;
        }
        s16 team_count = this->team_count;
        s16 count = 0;
        if (team_count > 0) {
            share_total = 0;
            do {
                share_total = share_total + count + 1;
                count++;
            } while (count < team_count);
        } else {
            share_total = 0;
        }
        s32 prize_pool = this->prize_fund;
        s16 count_2 = 0;
        if (team_count > 0) {
            do {
                s32 amount = (this->team_count - count_2) * (prize_pool / share_total);
                s32 value_2 = count_2 * 59;
                ((Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(this->table_entries + value_2)))->add_other_income(amount);
                if (amount > 1000) {
                    ((T *)this)->send_big_gate_news(*(s32 *)(this->table_entries + value_2), amount, (s8)(amount >> 31), (s8)(count_2 + 1), 0, 0, -2);
                }
                count_2++;
            } while (count_2 < this->team_count);
        }
    }
}
