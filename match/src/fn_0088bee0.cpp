#include "game.h"
extern "C" u8 g_00b63c98[];

s32 on_nickname_click(s32 click)
{
    s32 fallback;
    s32 result;
    char *nickname;
    Person *person;
    s32 accept_code;
    s16 unused;
    s32 unused_2;
    s32 cancel_code;
    s32 unused_3;
    s32 remove_code;
    s32 unused_4;
    s32 ok_code;
    s32 unused_5;
    person = (Person *)screens.get_page_value(0);
    nickname = (char *)screens.get_page_value(1);
    ok_code = row_first_or_usual((u32)&screens, (s16)click);
    if (ok_code == 50) {
        return -11;
    }
    remove_code = row_first_or_usual((u32)&screens, (s16)click);
    if (remove_code == 53) {
        ((HumanManager *)*(s32 *)g_00b63c98)->remove_player_note(person, 0);
        free_memory((s32)nickname);
        return -9;
    }
    cancel_code = row_first_or_usual((u32)&screens, (s16)click);
    if (cancel_code == 52) {
        free_memory((s32)nickname);
        return -9;
    }
    accept_code = row_first_or_usual((u32)&screens, (s16)click);
    if (accept_code == 51) {
        if (person->common_name != 0 && person->common_name->name[0] != 0) {
            if (strcmp((char *)person->common_name, nickname) == 0) {
                goto L36_l;
            }
        }
        if (((HumanManager *)*(s32 *)g_00b63c98)->has_player_note(person, 0) != 0) {
            ((HumanManager *)*(s32 *)g_00b63c98)->change_player_note(person, nickname, 0);
            free_memory((s32)nickname);
            return -9;
        }
        ((HumanManager *)*(s32 *)g_00b63c98)->add_player_note(person, nickname, 0);
    L36_l:;
        ;
        free_memory((s32)nickname);
        return -9;
    }
    result = run_menubar_action(click);
    if (result == 0) {
        fallback = follow_screen_link(click);
        return fallback;
    }
    return result;
}
