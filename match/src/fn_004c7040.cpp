#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 date_eighteen_months_ahead[];  // g_00ae1008
extern "C" u8 date_three_months_ahead[];  // g_00ae1010
extern "C" u8 month_later_date[];  // g_00ae1018
extern "C" u8 date_three_years_ahead[];  // g_00ae1020
extern "C" u8 two_months_date[];  // g_00ae1028
extern "C" u8 date_month_ahead[];  // g_00ae1030
extern "C" u8 six_weeks_date[];  // g_00ae1038
extern "C" u8 date_five_months_ahead[];  // g_00ae1040
extern "C" u8 date_week_ahead[];  // g_00ae1048
extern "C" u8 date_two_months_ahead[];  // g_00ae1058
extern "C" u8 date_four_months_ahead[];  // g_00ae1060
extern "C" u8 date_year_ahead[];  // g_00ae1068
extern "C" u8 week_later_date[];  // g_00ae1070
extern "C" u8 ten_weeks_date[];  // g_00ae1078
extern "C" u8 three_months_date[];  // g_00ae1088
extern "C" u8 date_six_months_ahead[];  // g_00ae1090
extern "C" u8 game_date[];  // g_00ae2c90
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 init_contract_manager(s32);  // fn_004c7040
    void load_contracts(s32);  // fn_004db5c0
    Date add_days_to_date(s16);  // fn_0054c5b0
};

s32 T::init_contract_manager(s32 file)
{
    s32 self = (s32)this;
    s32 unused;
    s8 unused_2;
    s32 unused_3;
    s32 unused_4;
    check_disc();
L9_l:;
    ;
    *(s32 *)self = 0;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 32) = 0;
    *(s32 *)(self + 36) = 0;
    *(s32 *)(self + 40) = 0;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 48) = 0;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 20) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 24) = 0;
    *(s32 *)(self + 28) = 0;
    *(s32 *)(self + 52) = 0;
    *(s32 *)(self + 56) = 0;
    ((T *)(u32)date_week_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(7)));
    ((T *)(u32)date_month_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(30)));
    ((T *)(u32)date_two_months_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(60)));
    ((T *)(u32)date_three_months_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(91)));
    ((T *)(u32)date_four_months_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(121)));
    ((T *)(u32)date_five_months_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(152)));
    ((T *)(u32)date_six_months_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(182)));
    ((T *)(u32)date_year_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(365)));
    ((T *)(u32)date_eighteen_months_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(550)));
    ((T *)(u32)date_three_years_ahead)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(1095)));
    ((T *)(u32)week_later_date)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(7)));
    ((T *)(u32)month_later_date)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(30)));
    ((T *)(u32)six_weeks_date)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(42)));
    ((T *)(u32)two_months_date)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(60)));
    ((T *)(u32)ten_weeks_date)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(70)));
    ((T *)(u32)three_months_date)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date(91)));
    if (file != 0) {
        ((T *)self)->load_contracts(file);
    }
    return self;
}
