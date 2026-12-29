#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
struct Name { s32 first; u8 rest[28]; };
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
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

s32 compare_by_contract_status_setup(s32 left, s32 right)
{
    Name n1;
    Name n2;
    s32 blank = *(s32 *)g_0098e8c8;
    n1.first = blank;
    memset((s32 *)n1.rest, 0, 26);
    n2.first = blank;
    memset((s32 *)n2.rest, 0, 26);
    s32 p = rec(left);
    s32 q = rec(right);
    s8 right_length = -1;
    s8 left_length = -1;
    if (p == 0) {
        return 1;
    }
    if (q == 0) {
        return -1;
    }
    s32 left_contract = (s32)contract_manager_2->find_contract((Person *)p);
    s32 right_contract = (s32)contract_manager_2->find_contract((Person *)q);
    if (left_contract != 0) {
        left_length = ((StaffContracts *)left_contract)->format_release_clauses((char *)&n1, 30);
    }
    if (right_contract != 0) {
        right_length = ((StaffContracts *)right_contract)->format_release_clauses((char *)&n2, 30);
    }
    s8 difference = right_length - left_length;
    if (difference != 0) {
        return difference;
    }
    s8 text_order = strcmp((char *)&n1, (char *)&n2);
    if (text_order != 0) {
        return text_order;
    }
    return by_name(rec(left), rec(right));
}
