#include "game.h"
struct T {
    void send_control_state(s32, s32);  // fn_00801960
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
#pragma pack(1)
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s32 click_media_response_screen(s32 row)
{
    struct Frame {
        u8 unused[8];
        s32 value;
        s32 part_c;
        s8 value_2;
        s16 value_3;
        s32 value_4;
    } frame;
    s32 result;
    s32 value_5;
    s32 unused_2;
    s32 unused_3;
    s32 value_6;
    s32 response;
    s32 news_id;
    Person *manager;
    s32 value_7;
    s32 topic;
    s32 club_index;
    s32 page_value;
    s32 value_8;
    s32 page_value_2;
    s32 value_9;
    s32 entry_count;
    Media *media;
    char *text;
    s32 value_10;
    Club *club;
    Person *person;
    s32 value_11;
    s32 unused_4;
    s32 value_12;
    s16 yellow_colour_2;
    s16 control;
    s16 control_2;
    s16 yellow_colour_3;
    s16 grey_colour_2;
    s32 value_13;
    s32 unused_5;
    news_id = screens.get_page_value(0);
    club_index = screens.get_page_value(1);
    topic = screens.get_page_value(2);
    response = screens.get_page_value(3);
    page_value = screens.get_page_value(4);
    page_value_2 = screens.get_page_value(9);
    value_6 = current_page * 768;
    manager = (Person *)*(s32 *)((u32)page_managers + value_6);
    if (g_00b77c84 != 0) {
        command_argument = 0;
        result = -9;
    } else {
        value_13 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_13 == 0x1485) {
            value_12 = row_second((u32)&screens, (s16)row);
            control_2 = screens.get_page_value(8);
            if (value_12 != 1) {
                grey_colour_2 = grey_colour;
                if (value_12 != 2) {
                    ((T *)&screens)->send_control_state(control_2, grey_colour_2);
                    control = control_2 + 1;
                    ((T *)&screens)->send_control_state(control, grey_colour);
                    yellow_colour_2 = yellow_colour;
                    goto L19_l;
                }
                ((T *)&screens)->send_control_state(control_2, grey_colour_2);
                yellow_colour_3 = yellow_colour;
                control = control_2 + 1;
            } else {
                ((T *)&screens)->send_control_state(control_2, yellow_colour);
                yellow_colour_3 = grey_colour;
                control = control_2 + 1;
            }
            ((T *)&screens)->send_control_state(control, yellow_colour_3);
            yellow_colour_2 = grey_colour;
        L19_l:;
            ;
            ((T *)&screens)->send_control_state((s16)(control + 1), yellow_colour_2);
            screens.set_page_value(3, value_12, 0);
            screens.send_refresh_packet(0, 0);
            result = 0;
        } else {
            value_11 = row_first_or_usual((u32)&screens, (s16)row);
            if (value_11 == 0x109b) {
                if (response != 0) {
                    Message message(0, 0);
                    ((NewsObject *)(T *)g_00b7431c)->find_news(manager, news_id, (NewsObject2 *)&message);
                    if (page_value > -1) {
                        person = (Person *)(*(s32 *)g_00ae23bc + page_value * 110);
                        value_10 = *(s32 *)&message;
                        club = &clubs[club_index];
                        media = (Media *)(g_00b6b7c8);
                        Date &date = *(new ((u8 *)&frame) Date);
                        if (person != 0) {
                            frame.value = *(s32 *)person;
                        } else {
                            frame.value = -1;
                        }
                        if (club != 0) {
                            frame.part_c = *(s32 *)club;
                        } else {
                            frame.part_c = -1;
                        }
                        frame.value_4 = value_10;
                        frame.value_3 = (s8)topic;
                        entry_count = media->entry_count;
                        text = (char *)*(s32 *)media;
                        frame.value_2 = 0;
                        value_9 = here::fn_00946464((u32)(u8 *)&date, (s32)text, entry_count, 23, (u32)compare_media_entries);
                        if (value_9 != 0) {
                            *(s8 *)(value_9 + 16) = response;
                        }
                    }
                    if (topic == 31 && page_value_2 != -1 && page_value != -1) {
                        ((Media *)(T *)g_00b6b7c8)->unsettle_teammates((Person *)(*(s32 *)g_00ae23bc + page_value * 110), &clubs[page_value_2], &clubs[club_index], response);
                    }
                    value_8 = *(s32 *)&message;
                    if (value_8 == 3039) {
                        if (page_value > -1) {
                            ((Media *)(T *)g_00b6b7c8)->apply_club_response_effects(&clubs[club_index], (s8)topic, response, (Person *)(*(s32 *)g_00ae23bc + page_value * 110));
                        } else {
                            ((Media *)(T *)g_00b6b7c8)->apply_club_response_effects(&clubs[club_index], (s8)topic, response, 0);
                        }
                    } else if (value_8 == 3046) {
                        ((Media *)(T *)g_00b6b7c8)->apply_clash_response((Person *)(*(s32 *)g_00ae23bc + page_value * 110), &clubs[club_index], &clubs[page_value_2], response);
                    } else if (value_8 == 3048) {
                        ((Media *)(T *)g_00b6b7c8)->apply_plea_response((Person *)(*(s32 *)g_00ae23bc + page_value * 110), &clubs[club_index], response);
                    } else {
                        ((Media *)(T *)g_00b6b7c8)->apply_player_response_effects((Person *)(*(s32 *)g_00ae23bc + page_value * 110), &clubs[club_index], (s8)topic, response);
                    }
                    value_7 = *(s32 *)&message;
                    if (value_7 <= 3048) {
                        switch (value_7) {
                        case 3046:
                            ((NewsObject *)(T *)g_00b7431c)->set_news_value(manager, news_id, 18, response, 0);
                            goto L67_l;
                        case 3037:
                            ((NewsObject *)(T *)g_00b7431c)->set_news_value(manager, news_id, 13, response, 0);
                            goto L67_l;
                        case 3048:
                            ((NewsObject *)(T *)g_00b7431c)->set_news_value(manager, news_id, 18, response, 0);
                            goto L67_l;
                        }
                    } else if (value_7 == 4028) {
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value(manager, news_id, 7, response, 0);
                        goto L67_l;
                    }
                    ((NewsObject *)(T *)g_00b7431c)->set_news_value(manager, news_id, 10, response, 0);
                }
            L67_l:;
                ;
                result = -9;
            } else {
                value_5 = row_first_or_usual((u32)&screens, (s16)row);
                if (value_5 == 0x109c) {
                    result = -9;
                } else {
                    result = run_menubar_action(row);
                    if (result == 0) {
                        result = follow_screen_link(row);
                    }
                }
            }
        }
    }
    return result;
}
