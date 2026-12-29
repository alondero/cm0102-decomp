#include "game.h"
struct T {
    s32 set_date(s32, s32, s32, s32);  // fn_00549f70
};
struct Words2 {
    u32 at[2];
};
SLOT(2, V8_0, void, ());
SLOT(23, V5c_1, void, ());
#pragma pack(1)

s8 League::update_for_date_conmebol_merc(Date *today, NewsObject2 *draw_news)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    s32 result = ((T *)frame.text_2)->set_date(1, 5, today->year, -1);
    u16 year = *(u16 *)&today->year;
    *(Words2 *)(s32)frame.text = *(Words2 *)result;
    s32 day = *(s32 *)frame.text;
    if (*(s16 *)&frame.text[2] == (s16)year && (s16)day == (*today).day && this->year != year) {
        ((V8_0 *)(s32)this)->call();
    }
    if (this->is_stage_created == 0 && draw_news != 0) {
        *(Words2 *)(s32)frame.text = *(Words2 *)&Date(this->draw_day, (s16)(this->draw_year_offset + this->year));
        if (*(Date *)(s32)frame.text == *(Date *)(s32)today) {
            pick_competition_entrants_conmebol_merc();
            if (create_table_entries_conmebol_merc() == 0) {
                REPORT_ERROR(conmebol_merc_source, 918);
            }
            if (make_fixture_list() == 0) {
                REPORT_ERROR(conmebol_merc_source, 923);
            }
            if (clear_table(0) == 0) {
                REPORT_ERROR(conmebol_merc_source, 929);
            }
            for (s32 i = 0; i < 4; i++) {
                create_group_stage_conmebol_merc(i);
            }
            ((V5c_1 *)(s32)this)->call();
            free_memory((s32)this->entry_list);
            this->entry_list = 0;
            this->is_stage_created = (NewsObject2 *)1;
        }
    }
    return update_for_date_2(today, draw_news);
}
