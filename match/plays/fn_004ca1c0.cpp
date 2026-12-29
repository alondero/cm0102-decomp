#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_004dc970();
    void fn_00945333(s32, s32, s32, s32) throw();
}

void ContractManager::remove_blocked_approaches(Person *person, s32 other_person, s32 club)
{
    s32 blocked_approach_count;
    s32 i;
    char *text;
    s32 *pointer;
    s32 value;
    value = 0;
    for (i = 0; i < this->blocked_approach_count; i = i + 1, value = value + 21) {
        text = this->field_28;
        pointer = (s32 *)(value + (s32)text);
        if (*(s32 *)(value + (s32)text) == *(s32 *)person) {
            if (other_person == 0) {
                if (club == 0 || pointer[1] == *(s32 *)club) {
                    goto L14_l;
                }
            }
            if (club == 0) {
                if (other_person == 0 || pointer[2] != *(s32 *)other_person) {
                    continue;
                }
            } else if (pointer[1] != *(s32 *)club || other_person == 0 || pointer[2] != *(s32 *)other_person) {
                continue;
            }
        L14_l:;
            ;
            memcpy(pointer, (s32 *)(this->blocked_approach_count * 24 + (s32)text - this->blocked_approach_count * 3 - 21), 21);
            i--;
            this->blocked_approach_count--;
            value -= 21;
        }
    }
    blocked_approach_count = this->blocked_approach_count;
    if (blocked_approach_count != 0) {
        here::fn_00945333((s32)this->field_28, blocked_approach_count, 21, (u32)here::fn_004dc970);
    }
}
