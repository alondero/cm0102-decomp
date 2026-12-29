#include "game.h"

u32 TransferManager::is_person_on_loan(Person *person, s32 out_club)
{
    s32 person_id = *(s32 *)person;
    if ((s8)(*(s8 *)((s32)this->person_flags + person_id * 8) & 64) != 0) {
        s32 loan = (s32)contract_manager_2->find_agreed_offer((char *)person_id);
        if (loan != 0) {
            if (out_club != 0) {
                *(s32 *)out_club = (s32)&clubs[*(s32 *)(loan + 4)];
            }
            return 1;
        }
        *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) & 191;
    }
    return 0;
}
