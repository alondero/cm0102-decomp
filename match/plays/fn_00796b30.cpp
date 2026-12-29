#include "game.h"
struct T {
    void add_staff_note(s32, s32, s32, s32, s32);  // fn_007953d0
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" u8 g_00ae23bc[];

u32 on_staff_note_click(s32 widget)
{
    s32 frame[4];
    Person *person;
    Person *manager;
    char *note_text;
    Club **made_date;
    Club *club;
    Club **reminder_date;
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    s32 person_index = screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
    s8 period = screens.get_page_value(2);
    s8 reason = screens.get_page_value(3);
    s8 has_note = screens.get_page_value(4);
    note_text = (char *)screens.get_page_value(5);
    reminder_date = (Club **)screens.get_page_value(6);
    made_date = (Club **)screens.get_page_value(7);
    if (g_00b77c84 != 0) {
        command_argument = 0;
        return -9;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)widget);
    if (value == 7) {
        s32 value_2 = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(2, (s8)value_2, 0);
        return -11;
    }
    s32 value_3 = row_first((u32)&screens, (s16)widget);
    s16 value_4 = value_3;
    if ((s16)value_3 == 0) {
        value_4 = g_00dd6bde;
    }
    if (value_4 == 3) {
        s32 value_5 = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(3, (s8)value_5, 0);
        return -11;
    }
    s32 value_6 = row_first((u32)&screens, (s16)widget);
    s16 value_7 = value_6;
    if ((s16)value_6 == 0) {
        value_7 = g_00dd6bde;
    }
    if (value_7 == 8) {
        return 0;
    }
    s32 value_8 = row_first((u32)&screens, (s16)widget);
    s16 value_9 = value_8;
    if ((s16)value_8 == 0) {
        value_9 = g_00dd6bde;
    }
    if (value_9 == 5) {
        if (has_note != 0) {
            if (period == -1 && reminder_date != 0 && made_date != 0) {
                club = reminder_date[1];
                frame[2] = (s32)*reminder_date;
                frame[3] = (s32)club;
                s32 value_10 = (s32)made_date[1];
                frame[0] = (s32)*made_date;
                frame[1] = value_10;
                g_00b7433c->replace_dated_staff_note(manager, person, note_text, (Date *)&frame[2], (Date *)frame, reason);
                return -9;
            }
            g_00b7433c->replace_staff_note(manager, person, note_text, period, reason);
            return -9;
        }
        ((T *)g_00b7433c)->add_staff_note((s32)manager, (s32)person, (s32)note_text, period, reason);
        return -9;
    }
    s32 value_11 = row_first((u32)&screens, (s16)widget);
    s16 value_12 = value_11;
    if ((s16)value_11 == 0) {
        value_12 = g_00dd6bde;
    }
    if (value_12 == 6) {
        g_00b7433c->remove_staff_note(manager, person);
        return -9;
    }
    s32 value_13 = row_first((u32)&screens, (s16)widget);
    s16 value_14 = value_13;
    if ((s16)value_13 == 0) {
        value_14 = g_00dd6bde;
    }
    if (value_14 == 4) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        result = follow_screen_link(widget);
    }
    return result;
}
