#include "game.h"
extern "C" u8 g_00b7431c[];

u32 CompStats::send_new_record_news()
{
    s32 *changed_flag;
    if (this->has_new_record == 0) {
        return 0;
    }
    s32 record_type = 1;
    changed_flag = &this->field_50a;
    do {
        if (*changed_flag != 0) {
            Message news(1001, 0);
            fill_record_news(((Competition *)*(s32 *)(this->comp + 4))->id, (s32)&this->most_titles, record_type, (NewsObject *)&news);
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_competition((char *)&news, (Competition *)*(s32 *)(this->comp + 4));
            *changed_flag = 0;
        }
        record_type++;
        changed_flag++;
    } while (record_type <= 22);
    this->has_new_record = 0;
    return 1;
}
