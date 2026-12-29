#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_0053dba0(s32, s32, s32, s32);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    here::fn_0053dba0(a, (u32)local_c8, 200, 3);
    here::fn_0053dba0(b, (u32)local_190, 200, 3);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_contract_date(s32 left, s32 right)
{
    ClubScreens *left_date;
    Person *left_contract;
    s32 p = rec(left);
    s32 q = rec(right);
    left_contract = contract_manager_2->find_contract((Person *)p);
    s32 right_contract = (s32)contract_manager_2->find_contract((Person *)q);
    if (left_contract == 0) {
        return right_contract != 0 ? -1 : 0;
    }
    if (right_contract == 0) {
        return 1;
    }
    left_date = (ClubScreens *)&left_contract->joined_nation.leap;
    if (((T *)left_date)->fn_00456770(*(s32 *)(right_contract + 45), *(s32 *)(right_contract + 49)) != 0) {
        return -1;
    }
    if (((T *)left_date)->fn_00456740(*(s32 *)(right_contract + 45), *(s32 *)(right_contract + 49)) != 0) {
        return 1;
    }
    return by_name(rec(left), rec(right));
}
