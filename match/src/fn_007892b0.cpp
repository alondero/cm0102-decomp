#include "game.h"
extern "C" u8 g_00b7431c[];

s32 on_news_page_click(s32 widget)
{
    s32 result;
    s32 row_widget;
    s8 selected_row;
    s16 unused;
    Person *manager;
    s32 value;
    s16 unused_2;
    s32 unused_3;
    s32 value_2;
    s32 unused_4;
    s32 callback;
    s32 news_item;
    s32 value_3;
    s32 unused_5;
    s32 has_more;
    s32 value_4;
    s32 unused_6;
    s32 value_5;
    s32 unused_7;
    s32 value_6;
    s32 unused_8;
    s32 value_7;
    s32 unused_9;
    s32 value_8;
    s32 unused_10;
    s32 value_9;
    s32 action;
    s32 unused_11;
    s32 shown_count;
    s32 close_wanted;
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    close_wanted = screens.get_page_value(0);
    selected_row = screens.get_page_value(1);
    news_item = screens.get_page_value(5);
    shown_count = screens.get_page_value(6);
    row_widget = selected_row * 3 + 9;
    if (close_wanted != 0 && screens.get_person_ready_flag(manager) == 0) {
        return -5;
    }
    if ((s16)widget != -1) {
        screens.set_page_value(row_widget + 1, screens.get_selected_row(screens.get_page_value(row_widget + 2)), 0);
    }
    if (((NewsObject *)*(s32 *)g_00b7431c)->count_unread_news(manager, 0) == shown_count) {
        action = row_first_or_usual((u32)&screens, (s16)widget);
        if (action == 1) {
            value_9 = row_second((u32)&screens, (s16)widget);
            if ((s8)value_9 != selected_row) {
                screens.set_page_value(1, row_second((u32)&screens, (s16)widget), 0);
                goto L87_l;
            }
        }
        value_8 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_8 == 2) {
            screens.set_page_value(row_widget, row_second((u32)&screens, (s16)widget), 0);
            return -11;
        }
        value_7 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_7 == 9) {
            screens.set_page_value(row_widget, 0, 0);
            return -11;
        }
        value_6 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_6 != 5) {
            value_5 = row_first_or_usual((u32)&screens, (s16)widget);
            if (value_5 != 1001) {
                value_4 = row_first_or_usual((u32)&screens, (s16)widget);
                if (value_4 == 1000) {
                    has_more = ((NewsObject *)*(s32 *)g_00b7431c)->has_waiting_news(manager, 0);
                    if (has_more != 0) {
                        goto L64_l;
                    }
                }
                value_3 = row_first_or_usual((u32)&screens, (s16)widget);
                if (value_3 == 3) {
                    callback = row_second((u32)&screens, (s16)widget);
                    ((void (*)(s32, s32))callback)((s32)manager, *(s32 *)(news_item + 214));
                    return -4;
                }
                goto L71_l;
            }
        }
    L64_l:;
        ;
        value_2 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_2 == 1000) {
            if (screens.get_page_value(59) != 0) {
                goto L71_l;
            }
        }
        value = row_first_or_usual((u32)&screens, (s16)widget);
        if (value == 5 && ((NewsObject *)*(s32 *)g_00b7431c)->count_unread_news(manager, selected_row) != 0) {
            screens.set_page_value(row_widget, 0, 0);
            goto L87_l;
        }
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(7, 1, 0);
        goto L87_l;
    L71_l:;
        ;
        result = run_menubar_action(widget);
        if (result == 0) {
            return follow_screen_link(widget);
        }
        return result;
    }
L87_l:;
    ;
    screens.set_page_value(4, 1, 0);
    return -11;
}
