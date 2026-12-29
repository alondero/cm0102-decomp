#include "game.h"
struct T {
    s32 get_fixture_list(s16, s16, s32, s8);  // fn_005abf10
    s32 get_fixtures_on_date(s32, s32, s8);  // fn_005ae6a0
};

s32 T::get_fixtures_on_date(s32 date, s32 slot, s8 competition)
{
    s16 early_1 = ((Date *)date)->day;
    return ((T *)fixture_manager)->get_fixture_list(((Date *)date)->year, early_1, slot, competition);
}
