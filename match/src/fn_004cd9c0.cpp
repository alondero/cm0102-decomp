#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct R110 { u8 p[110]; };
#pragma pack(pop)
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_004a7f20(s32, s32);
};

void ContractManager::run_due_decisions(s32 date, s8 period)
{
    s32 next_decision = this->next_decision;
    s32 decision_count = this->decision_count;
    if (next_decision != decision_count && next_decision < decision_count) {
        while (1) {
            s32 value = (s32)this->decisions + this->next_decision * 14;
            s32 value_2 = value + 4;
            if (((T *)value_2)->fn_00456740(*(s32 *)date, *(s32 *)(date + 4)) == 0 && (((T *)value_2)->fn_004a7f20(*(s32 *)date, *(s32 *)(date + 4)) == 0 || *(s8 *)(value + 12) <= period)) {
                s32 value_3 = *(s32 *)value;
                if (value_3 != -1) {
                    R110 *p = &(*(R110 **)g_00ae23bc)[value_3];
                    *(s32 *)value = -1;
                    if (*(s8 *)(value + 13) == 3) {
                        decide_contract_offers((Person *)p);
                    }
                }
                s32 decision_count_2 = this->next_decision += 1;
                if (decision_count_2 >= this->decision_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
}
