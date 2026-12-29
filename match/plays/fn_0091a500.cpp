#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());
void before() {}

s8 League::update_for_date_wc_europe_league(s32 date, NewsObject2 *news)
{
    u8 text[8];
    s8 result;
    s32 value;
    s32 unused;
    s32 group_total;
    s32 i;
    s8 host_count;
    NewsObject2 *left_button_down_2;
    s32 draw_day;
    s32 value_2;
    u16 draw_year;
    s32 today_day;
    u16 today_year;
    s32 value_3;
    value_3 = *(s32 *)(date + 4);
    Date today = *(Date *)(s32 *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    draw_year = *(u16 *)&draw_date.year;
    *(Words2 *)(s32)text = *(Words2 *)date;
    today_day = *(s32 *)text;
    today_year = *(u16 *)&text[2];
    if (today_year >= draw_year) {
        draw_day = *(s32 *)&draw_date;
        if (today_year <= draw_year) {
            left_button_down_2 = 0;
            if ((s16)today_day < (s16)draw_day) {
                result = 0;
                return result;
            }
        }
        *(Words2 *)(s32)text = *(Words2 *)date;
        value_2 = *(s32 *)text;
        if (*(s16 *)&text[2] == (s16)draw_year && (s16)value_2 == (s16)draw_day && this->is_stage_created == left_button_down_2 && news != left_button_down_2) {
            draw_groups_wc_europe_league();
            if (init_group_clubs_wc_europe_league() == 0) {
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(wc_europe_league_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1479);
                    show_message(error_title, message_text, (s32)left_button_down_2);
                    left_button_down = (s32)left_button_down_2;
                }
                result = 0;
                return result;
            }
            if (make_fixture_list() == 0) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(wc_europe_league_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1485);
                    show_message(error_title, message_text, (s32)left_button_down_2);
                    left_button_down = (s32)left_button_down_2;
                }
                result = 0;
                return result;
            }
            if (clear_table(left_button_down_2) == 0) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(wc_europe_league_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 1492);
                    show_message(error_title, message_text, (s32)left_button_down_2);
                    left_button_down = (s32)left_button_down_2;
                }
                result = 0;
                return result;
            }
            host_count = this->host_count;
            if (host_count == 0) {
                group_total = 10;
            } else {
                if (host_count != 1) {
                    group_total = 8;
                    if (host_count != 2) {
                        goto L25_l;
                    }
                }
                group_total = 9;
            }
        L25_l:;
            ;
            for (i = 0; i < (s16)group_total - 1; i++) {
                build_group_stage_wc_europe_league(i, 0, 6);
            }
            free_memory((s32)this->group_slots);
            this->group_slots = 0;
            build_runners_up_table();
            ((V5c_0 *)(s32)this)->call();
            free_memory((s32)this->entry_list);
            this->entry_list = 0;
            this->entrant_count = 0;
            this->is_stage_created = (NewsObject2 *)1;
        } else {
            *(Words2 *)(s32)text = *(Words2 *)(s32)&game_date;
            value = *(s32 *)text;
            if (*(s16 *)&text[2] == this->field_cb && (s16)value == this->field_c9) {
                update_runners_up_table();
            }
        }
        result = update_for_date_2((Date *)date, news);
        return result;
    }
    ;
    result = 0;
    return result;
}
