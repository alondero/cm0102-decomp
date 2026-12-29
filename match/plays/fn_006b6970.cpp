#include "game.h"
struct T {
    void fn_006b97a0();
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" u8 g_00ae23bc[];
struct New1 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New1() {} };
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
void before() {}

void leave_shared_match()
{
    u8 frame[4];
    Menubar *person_state;
    char *text;
    char *record;
    MatchEng *engine;
    MatchPl *progress;
    Person *human;
    Person *other;
    Person *person;
    Person *person_2;
    person_2 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (person_2 != 0) {
        person_state = get_menubar(person_2);
        if (person_state != 0) {
            s32 match = (s32)person_state->field_e2;
            if (match != 0) {
                s32 is_last = 1;
                s32 count = 0;
                while (1) {
                    person = (Person *)*(s32 *)g_00ae23bc;
                    other = &person[person_count + count - 16];
                    human = other;
                    if (other->classification != 0 && human != person_2 && (s32)get_menubar(human)->field_e2 == match) {
                        s16 current_page_2 = current_page;
                        if (screens.find_person_seat(human) != current_page_2) {
                            is_last = 0;
                        } else {
                            break;
                        }
                    }
                    count++;
                    if (count >= 16) {
                        progress = (MatchPl *)*(s32 *)(match + 91);
                        if (progress != 0) {
                            s16 current_page_3 = current_page;
                            if (*(s32 *)((s32)progress + current_page_3 * 4 + 5) != 0) {
                                *(s32 *)((s32)progress + current_page_3 * 4 + 5) = 0;
                                progress->field_105--;
                            }
                            if (progress->field_45[current_page] != 0) {
                                progress->field_45[current_page] = 0;
                                progress->field_106--;
                            }
                            if (*(s32 *)((s32)progress + current_page * 4 + 133) != 0) {
                                *(s32 *)((s32)progress + current_page * 4 + 133) = 0;
                                progress->field_107--;
                            }
                            if (*(s32 *)((s32)progress + current_page * 4 + 197) != 0) {
                                *(s32 *)((s32)progress + current_page * 4 + 197) = 0;
                                progress->field_108--;
                            }
                            if (is_last != 0) {
                                if (*(s32 *)(match + 87) == 0) {
                                    engine = (MatchEng *)(u32)(new fn_006b7e50());
                                    *(s32 *)(match + 87) = (s32)engine;
                                    if (engine == 0) {
                                        REPORT_ERROR(match_day_source, 2635);
                                        return;
                                    }
                                    engine->set_up_match((Preferences *)(match + 4), 0, 0, 0);
                                }
                                if (*(s8 *)(match + 103) != 2) {
                                    do {
                                        if (*(s8 *)(match + 103) == 8) {
                                            break;
                                        }
                                        s8 result = ((MatchEng *)*(s32 *)(match + 87))->play_match_step(-1);
                                        *(s8 *)(match + 103) = result;
                                        if (result == 2 || result == 8) {
                                            match_day->progress_count++;
                                        }
                                    } while (*(s8 *)(match + 103) != 2);
                                }
                                if (*(s8 *)(match + 103) != 8) {
                                    record = (char *)(u32)(new New1);
                                    *(s32 *)(match + 95) = (s32)record;
                                    if (record == 0) {
                                        REPORT_ERROR(match_day_source, 2664);
                                        return;
                                    }
                                    ((MatchStats *)match_stats)->store_match_stats((MatchEng *)*(s32 *)(match + 87), record);
                                }
                                text = (char *)*(s32 *)(match + 87);
                                if (text != 0) {
                                    ((T *)text)->fn_006b97a0();
                                    delete_object((s32)text);
                                }
                                *(s32 *)(match + 87) = 0;
                                ((VirtualStaff *)virtual_staff)->remove_fixture_squads((Preferences *)(match + 4));
                                break;
                            }
                            break;
                        }
                        break;
                    }
                }
            }
        }
    }
}
