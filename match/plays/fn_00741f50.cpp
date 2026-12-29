#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
void before() {}

void open_media_response_screen(Person *person, s32 news_id)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 topic;
    s32 club_index;
    s32 value_7;
    Message message(0, 0);
    value = -1;
    if (person == 0) {
        REPORT_ERROR(media_source, 0x3b7c);
        return;
    }
    if (((NewsObject *)(T *)g_00b7431c)->find_news(person, news_id, (NewsObject2 *)&message) == 0) {
        REPORT_ERROR(media_source, 0x3b83);
        return;
    }
    if (screens.open_page((u32)draw_media_response_screen, (char *)(u32)click_media_response_screen, 1, (char *)(u32)do_nothing_finland_awards, 0) != 0) {
        value_7 = *(s32 *)&message;
        if (value_7 <= 3046) {
            switch (value_7) {
            case 3039:
                value_6 = ((NewsObject *)&message)->get_value(15);
                value_5 = ((NewsObject *)&message)->get_value(16);
                value_4 = ((NewsObject *)&message)->get_value(17);
                value_3 = ((NewsObject *)&message)->get_value(18);
                club_index = ((NewsObject *)&message)->get_value(4);
                topic = ((NewsObject *)&message)->get_value(9);
                value_2 = ((NewsObject *)&message)->get_value(1);
                goto L26_l;
            case 3037:
                value_6 = ((NewsObject *)&message)->get_value(0);
                value_5 = ((NewsObject *)&message)->get_value(1);
                value_4 = ((NewsObject *)&message)->get_value(2);
                value_3 = ((NewsObject *)&message)->get_value(3);
                club_index = ((NewsObject *)&message)->get_value(4);
                topic = ((NewsObject *)&message)->get_value(5);
                break;
            case 3046:
                value_6 = ((NewsObject *)&message)->get_value(0);
                value_5 = ((NewsObject *)&message)->get_value(1);
                value_4 = ((NewsObject *)&message)->get_value(2);
                value_3 = ((NewsObject *)&message)->get_value(3);
                club_index = ((NewsObject *)&message)->get_value(9);
                topic = 130;
                value_2 = 0;
                value = ((NewsObject *)&message)->get_value(10);
                goto L28_l;
            default:
                goto L20_l;
            }
        } else {
            if (value_7 != 3048) {
                if (value_7 != 4028) {
                    goto L20_l;
                }
                value_6 = ((NewsObject *)&message)->get_value(0);
                value_5 = ((NewsObject *)&message)->get_value(1);
                value_4 = ((NewsObject *)&message)->get_value(2);
                value_3 = ((NewsObject *)&message)->get_value(3);
                club_index = ((NewsObject *)&message)->get_value(4);
                topic = 31;
                topic = 31;
                if (((NewsObject *)&message)->get_value(15) != 0) {
                    value = ((NewsObject *)&message)->get_value(16);
                    if (value >= 0) {
                        topic = 31;
                        if (value > club_count - 1) {
                            goto L27_l;
                        }
                    } else {
                        goto L27_l;
                    }
                }
                goto L28_l;
            }
            value_6 = ((NewsObject *)&message)->get_value(0);
            value_5 = ((NewsObject *)&message)->get_value(1);
            value_4 = ((NewsObject *)&message)->get_value(2);
            value_3 = ((NewsObject *)&message)->get_value(3);
            club_index = ((NewsObject *)&message)->get_value(8);
            value_2 = 0;
            topic = 0;
            goto L26_l;
        }
    L16_l:;
        ;
        goto L27_l;
    L20_l:;
        ;
        value_6 = ((NewsObject *)&message)->get_value(0);
        value_5 = ((NewsObject *)&message)->get_value(1);
        value_4 = ((NewsObject *)&message)->get_value(2);
        value_3 = ((NewsObject *)&message)->get_value(3);
        club_index = ((NewsObject *)&message)->get_value(4);
        topic = ((NewsObject *)&message)->get_value(9);
        goto L16_l;
    L26_l:;
        ;
    L27_l:;
        ;
        value = -1;
    L28_l:;
        ;
        screens.set_page_value(0, news_id, 0);
        screens.set_page_value(1, club_index, 0);
        screens.set_page_value(2, topic, 0);
        screens.set_page_value(3, 3, 0);
        screens.set_page_value(4, value_6, 0);
        screens.set_page_value(5, value_5, 0);
        screens.set_page_value(6, value_4, 0);
        screens.set_page_value(7, value_3, 0);
        screens.set_page_value(8, value_2, 0);
        screens.set_page_value(9, value, 0);
    }
}
