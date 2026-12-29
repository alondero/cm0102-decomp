#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(4, V10_0, s8, (s32, s32));
SLOT(23, V5c_1, void, ());

s8 Cup::update_for_date_intertoto_cup(s32 date, s32 news)
{
    u8 whole_frame[512];
    s16 count = 0;
    if (*(s32 *)((s32)this + 178) == 0) {
        s32 value = 1;
        if (((V10_0 *)(s32)this)->call(0, 1) != 0) {
            s32 value_2 = *(s32 *)(g_00adadfc + g_009cf6f0 * 4);
            if (value_2 == 0) {
                REPORT_ERROR(intertoto_cup_source, 670);
                *(s32 *)((s32)this + 178) = 1;
            } else {
                s16 value_3 = *(s16 *)(value_2 + 62);
                s16 count_2 = value_3 - 27;
                s16 value_4 = value_3 - 24;
                if (this->team_count > 0) {
                    do {
                        if (count_2 >= value_4) {
                            break;
                        }
                        s32 value_5 = (s32)this->entrants + count * 6;
                        if (*(s8 *)(value_5 + 5) == (s8)value) {
                            s32 value_6 = *(s32 *)(value_2 + 167) + count_2++ * 6;
                            *(s32 *)value_6 = *(s32 *)value_5;
                            *(s8 *)(value_6 + 4) = 0;
                            *(s8 *)(value_6 + 5) = 0;
                            *(s32 *)(*(s32 *)(value_2 + 20) + *(s16 *)(value_2 + 54) * 6) = *(s32 *)value_6;
                            value = 1;
                            *(s8 *)(*(s32 *)(value_2 + 20) + *(s16 *)(value_2 + 54) * 6 + 4) = 4;
                            *(s16 *)(value_2 + 54) += 1;
                        }
                        count++;
                    } while (count < this->team_count);
                }
                ((V5c_1 *)value_2)->call();
                *(s32 *)((s32)this + 178) = value;
                ((V5c_1 *)*(s32 *)(g_00adadfc + g_009cf6f0 * 4))->call();
            }
        }
    }
    return update_on_date(date, news);
}
