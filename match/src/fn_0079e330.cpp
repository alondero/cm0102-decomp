#include "match.h"
struct Words2 { u32 at[2]; };
#include "classes.h"

extern "C" u8 FRANCE[];  // g_009cf300
extern "C" u8 FRENCH_FIRST_DIVISION[];  // g_009cf5cc
extern "C" u8 FRENCH_SECOND_DIVISION[];  // g_009cf5d0
extern "C" u8 award_manager[];  // g_00ad9c60
struct D8 { s16 day, year; s32 leap; };
struct P4 { s32 f[32]; };
struct T {
    s32 pad0; P4 *p;
    s32 set_date(s32, s32, s16, s32);  // fn_00549f70
    s32 update_month_ratings(s32);  // fn_00768310
    void award_top_three_scorers(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_007683c0
    void award_top_three_managers(s32, s32, s32);  // fn_00768940
    void award_best_competition_players(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00768cf0
    u32 give_international_awards_on_date(s32);  // fn_0079e330
};

u32 T::give_international_awards_on_date(s32 date)
{
    u8 local_dt[8];
    s32 self = (s32)this;
    u8 unused[8];
    *(Words2 *)local_dt = *(Words2 *)&Date(20, 11, year_of((Date *)date), -1);
    if (*(Date *)local_dt == *(Date *)date) {
        s32 rating_list = *(s32 *)(*(s32 *)award_manager + 12);
        ((T *)self)->award_top_three_scorers(date, ((T *)self)->p->f[1], rating_list, *(s32 *)FRANCE, -1, -1, -1, -1, 0, -1);
        ((T *)self)->award_top_three_scorers(date, ((T *)self)->p->f[2], rating_list, -1, *(s32 *)FRANCE, *(s32 *)FRANCE, -1, -1, 0, -1);
        ((T *)self)->award_top_three_scorers(date, ((T *)self)->p->f[4], rating_list, -1, *(s32 *)FRANCE, -1, -1, -1, 3, -1);
        ((T *)self)->award_top_three_scorers(date, ((T *)self)->p->f[5], rating_list, -1, *(s32 *)FRANCE, -1, -1, -1, 4, -1);
    }
    *(Words2 *)local_dt = *(Words2 *)&Date(6, 5, year_of((Date *)date), -1);
    if (*(Date *)local_dt == *(Date *)date) {
        ((T *)self)->award_top_three_managers(date, ((T *)self)->p->f[0], *(s32 *)FRENCH_FIRST_DIVISION);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_FIRST_DIVISION, date, ((T *)self)->p->f[3], 23, 0, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_FIRST_DIVISION, date, ((T *)self)->p->f[7], -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_FIRST_DIVISION, date, ((T *)self)->p->f[9], -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_FIRST_DIVISION, date, ((T *)self)->p->f[8], -1, 126, 2, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_SECOND_DIVISION, date, ((T *)self)->p->f[11], -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_SECOND_DIVISION, date, ((T *)self)->p->f[13], -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_SECOND_DIVISION, date, ((T *)self)->p->f[12], -1, 126, 2, -1, -1, -1, -1);
    }
    return ((T *)self)->update_month_ratings(date);
}
