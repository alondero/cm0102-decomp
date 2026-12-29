#include "game.h"
struct T {
    void sort_teams_level_on_points(s32);  // fn_006471a0
};
extern "C" s32 *memset(s32 *, s32, u32);
SLOT(10, V28_0, void, ());
SLOT(37, V94_1, void, ());
#pragma pack(1)

s8 League::update_for_date_ita_ser_a(Date *date, s32 news)
{
    struct Frame {
        u8 unused[7];
        s8 value;
        u8 unused_2[4];
        s8 part_c;
        char text_d[16];
        u8 text[3];
    } frame;
    char *table_entries;
    s8 *count;
    NewsObject2 *news_object2;
    news_object2 = (NewsObject2 *)news;
    frame.part_c = 1;
    frame.text_d[0] = 0;
    frame.text_d[1] = 0;
    frame.text_d[2] = 0;
    frame.text_d[3] = 0;
    frame.text_d[4] = 0;
    frame.text_d[5] = 0;
    frame.text_d[6] = 0;
    frame.text_d[7] = 0;
    frame.text_d[8] = 0;
    frame.text_d[9] = 0;
    frame.text_d[10] = 0;
    frame.text_d[11] = 0;
    frame.text_d[12] = 0;
    frame.text_d[13] = 0;
    frame.text_d[14] = 0;
    frame.text_d[15] = 0;
    *(s8 *)frame.text = 0;
    s8 result = update_for_date_2(date, news_object2);
    if (this->is_finished != 0 && this->stage == 0 && news_object2 != 0 && this->field_e6 != 0) {
        g_00de1f58->get_nation_places(this->competition->nation, (u32)&frame.value, (u32)&news);
        s8 value_2 = frame.value;
        if (value_2 > 1) {
            memset((s32 *)frame.text_d, 2, value_2 - 1);
        }
        s8 value_3 = *(s8 *)&news;
        if (value_3 > 0) {
            memset((s32 *)((u32)&frame.part_c + value_2), 3, value_3);
        }
        *(s16 *)((u32)&frame.part_c + *(s8 *)&news + value_2) = 1028;
        s8 value_4 = this->field_c1;
        if (value_4 > 0) {
            s32 count_2 = value_4;
            count = (s8 *)frame.text;
            do {
                *count = 5;
                count--;
                count_2--;
            } while (count_2 != 0);
        }
        s32 value_5 = this->team_count - 1;
        s16 count_3 = 0;
        this->field_4c = 0;
        if (value_5 > 0) {
            table_entries = this->table_entries;
            s32 value_6 = 0;
            do {
                if (*(s16 *)(value_6 * 59 + (s32)table_entries + 25) == *(s16 *)(value_6 * 59 + (s32)table_entries + 84) && *(s8 *)((u32)&frame.part_c + value_6) != *(s8 *)((u32)frame.text_d + value_6)) {
                    ((T *)this)->sort_teams_level_on_points(*(s16 *)((s32)table_entries + count_3 * 59 + 25));
                    this->stage = (char *)1;
                    this->child_stages = (char *)allocate(4);
                    ((V28_0 *)(s32)this)->call();
                    return result;
                }
                count_3++;
                value_6 = count_3;
            } while (value_6 < value_5);
        }
        this->is_finished = 0;
        this->field_e6 = 0;
        ((V94_1 *)(s32)this)->call();
    }
    return result;
}
