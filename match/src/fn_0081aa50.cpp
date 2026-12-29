#include "game.h"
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

s32 compare_by_contract_field(s32 left, s32 right)
{
    Person *right_contract;
    Person *left_contract;
    s32 p = rec(left);
    s32 q = rec(right);
    left_contract = contract_manager_2->find_contract((Person *)p);
    right_contract = contract_manager_2->find_contract((Person *)q);
    if (left_contract == 0) {
        return right_contract != 0 ? -1 : 0;
    }
    if (right_contract == 0) {
        return 1;
    }
    s32 difference = (s32)left_contract->common_name - (s32)right_contract->common_name;
    if (difference != 0) {
        return difference;
    }
    return by_name(rec(left), rec(right));
}
