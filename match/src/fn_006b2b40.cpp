#include "match.h"

extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 g_00b63c98[];
extern "C" u8 manager_manager[];  // g_00b67a44
extern "C" u8 match_day[];  // g_00b67a50
extern "C" u8 competition_manager[];  // g_00b74318
extern "C" u8 g_00b7431c[];
extern "C" u8 scout_manager[];  // g_00b74448
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 staff_records[];  // g_00dd7f00
extern "C" u8 g_00de1f54[];
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
struct T {
    void remove_all_offers(s32);  // fn_004ccbf0
    void clear_first_contract(s32);  // fn_004d0b50
    void clear_second_contract(s32);  // fn_004d0bd0
    void set_day_month_year(s32, s32, s32, s32);  // fn_0054a130
    void set_holiday_value(s32, s32);  // fn_005fd2f0
    void set_first_option(u8, s32);  // fn_005fd590
    void set_absence_value(s32, s32);  // fn_005fe140
    void remove_manager(s32, s32, s32, s32);  // fn_0069b790
    void open_manager_vacancy(s32, s32);  // fn_0069ba50
    void mark_human_matches();  // fn_006b5040
    void remove_from_candidates(s32);  // fn_00775ba0
    void clear_person_news(s32);  // fn_00787630
    void reset_manager_searches(s32);  // fn_007fc310
    void close_player_seat(s32, s32);  // fn_007ff990
    void delete_person_history(s32);  // fn_0086fb80
    void reset_person_record(s32);  // fn_0086fc70
    void cancel_club_offers(s32);  // fn_008c4950
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;  // g_00b74450
s32 fn_006b2b40(s32 widget)
{
    s32 value = screens.row_first_or_usual((s16)widget);
    if (value == 1) {
        return -9;
    }
    s32 value_2 = screens.row_first_or_usual((s16)widget);
    if (value_2 == 2) {
        s32 person = *(s32 *)((u32)page_managers + screens.cur * 768);
        s32 club = *(s32 *)(person + 57);
        if (club != 0) {
            ((T *)*(s32 *)manager_manager)->remove_manager(club, 3, 0, 0);
            s32 value_3 = *(s32 *)match_day;
            if (value_3 != 0) {
                ((T *)value_3)->mark_human_matches();
            }
            ((T *)*(s32 *)manager_manager)->open_manager_vacancy(club, person);
            ((T *)*(s32 *)g_00de1f54)->cancel_club_offers(club);
        }
        s32 national_team = *(s32 *)(person + 36);
        if (national_team != 0) {
            ((T *)*(s32 *)manager_manager)->remove_manager(national_team, 3, 0, 0);
            s32 value_4 = *(s32 *)match_day;
            if (value_4 != 0) {
                ((T *)value_4)->mark_human_matches();
            }
            ((T *)*(s32 *)manager_manager)->open_manager_vacancy(national_team, person);
        }
        ((T *)*(s32 *)g_00b7431c)->clear_person_news(person);
        ((T *)*(s32 *)g_00b63c98)->set_holiday_value(0, person);
        ((T *)*(s32 *)g_00b63c98)->set_first_option(0, person);
        ((T *)*(s32 *)g_00b63c98)->set_absence_value(0, person);
        ((T *)*(s32 *)contract_manager_2)->remove_all_offers(person);
        ((T *)*(s32 *)contract_manager_2)->clear_first_contract(person);
        ((T *)*(s32 *)contract_manager_2)->clear_second_contract(person);
        ((T *)*(s32 *)competition_manager)->remove_from_candidates(person);
        ((T *)*(s32 *)staff_records)->delete_person_history(person);
        ((T *)*(s32 *)staff_records)->reset_person_record(person);
        ((T *)*(s32 *)scout_manager)->reset_manager_searches(person);
        *(s8 *)(person + 95) = 0;
        *(s8 *)*(s32 *)(person + 4) = 0;
        *(s8 *)*(s32 *)(person + 8) = 0;
        *(s8 *)*(s32 *)(person + 12) = 0;
        ((T *)(person + 16))->set_day_month_year(1, 0, 1966, -1);
        *(s16 *)(person + 24) = 1966;
        *(s32 *)(person + 36) = 0;
        *(s32 *)(person + 57) = 0;
        ((T *)(u32)&screens)->close_player_seat(person, -1);
        return -11;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}
