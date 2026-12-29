#include "game.h"
extern "C" u8 g_00b63c98[];

u32 __stdcall fn_007875e0(u32 club)
{
    Person *value;
    HumanManager *service;
    if (!club) {
        return 0;
    }
    value = (Person *)is_managed_by_human((Club *)club, 1, 1, 0, 0);
    if (!value) {
        return 0;
    }
    value = get_acting_manager((Club *)(u8 *)club);
    service = (HumanManager *)*(u32 *)g_00b63c98;
    service->get_holiday_value(value);
    return 1;
}
