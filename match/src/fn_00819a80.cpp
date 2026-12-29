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

s32 compare_by_employer_name(s32 left, s32 right)
{
    Person *second;
    Person *first;
    s32 p = rec(left);
    s32 q = rec(right);
    first = (Person *)p;
    second = (Person *)q;
    Club *left_team = first->club;
    if (left_team == 0) {
        Nation *left_nation = first->national_job_nation;
        if (left_nation != 0 && first->national_job != 11) {
            left_team = (Club *)left_nation;
        }
    }
    Club *right_team = second->club;
    if (right_team == 0) {
        Nation *right_nation = second->national_job_nation;
        if (right_nation != 0 && second->national_job != 11) {
            right_team = (Club *)right_nation;
        }
    }
    if (left_team == 0) {
        return 1;
    }
    if (right_team == 0) {
        return -1;
    }
    s32 difference = here::fn_0090c1d0((s32)left_team->short_name, (s32)right_team->short_name, 1, 0);
    if (difference == 0) {
    return by_name(rec(left), rec(right));
    }
    return difference;
}
