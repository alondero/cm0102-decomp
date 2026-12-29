#include "game.h"
struct T {
    void sort_teams_level_on_points(s32);  // fn_006471a0
};
SLOT(10, V28_0, void, ());
SLOT(37, V94_1, void, ());
#pragma pack(1)

s8 League::update_for_date_ita_ser_b(Date *date, NewsObject2 *news)
{
    struct Frame {
        u8 unused[4];
        s8 value;
        char text[19];
    } frame;
    frame.text[0] = 2;
    frame.text[1] = 2;
    frame.text[2] = 2;
    frame.text[15] = 3;
    frame.text[16] = 3;
    frame.text[17] = 3;
    frame.text[18] = 3;
    frame.value = 1;
    frame.text[3] = 0;
    frame.text[4] = 0;
    frame.text[5] = 0;
    frame.text[6] = 0;
    frame.text[7] = 0;
    frame.text[8] = 0;
    frame.text[9] = 0;
    frame.text[10] = 0;
    frame.text[11] = 0;
    frame.text[12] = 0;
    frame.text[13] = 0;
    frame.text[14] = 0;
    s8 result = update_for_date_2(date, news);
    if (this->is_finished != 0 && this->stage == 0 && news != 0 && this->field_e6 != 0) {
        s32 value_2 = this->team_count - 1;
        s16 count = 0;
        this->field_4c = 0;
        if (value_2 > 0) {
            s32 value_3 = 0;
            s32 tied = 0;
            do {
                s32 value_4 = (s32)this->table_entries + value_3 * 59;
                s16 points = *(s16 *)(value_4 + 25);
                if (points == *(s16 *)(value_4 + 84) && *(s8 *)((u32)&frame.value + value_3) != *(s8 *)((u32)frame.text + value_3)) {
                    tied = 1;
                    ((T *)this)->sort_teams_level_on_points(points);
                }
                count++;
                value_3 = count;
            } while (value_3 < this->team_count - 1);
            if (tied != 0) {
                this->stage = (char *)1;
                this->child_stages = (char *)allocate(4);
                ((V28_0 *)(s32)this)->call();
                return result;
            }
        }
        this->is_finished = 0;
        this->field_e6 = 0;
        ((V94_1 *)(s32)this)->call();
    }
    return result;
}
