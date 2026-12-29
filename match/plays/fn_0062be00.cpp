#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

void Injury::add_match_knock(Person *player, s32 type, s32 severity)
{
    u8 frame[6];
    LinkedList *linked_list;
    if (this->match_knocks == 0) {
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
        this->match_knocks = linked_list;
    }
    this->match_knocks->field_a = this->match_knocks->field_2;
    s32 item = this->match_knocks->next_item();
    if (item != 0) {
        do {
            if (*(s32 *)item == *(s32 *)player) {
                if (*(s8 *)(item + 4) == *(s8 *)type) {
                    s8 value = *(s8 *)(item + 5);
                    s8 value_2 = *(s8 *)severity;
                    if (value_2 + value > 100) {
                        *(s8 *)(item + 5) = 100;
                        *(s8 *)type = *(s8 *)(item + 4);
                        *(s8 *)severity = *(s8 *)(item + 5);
                        return;
                    }
                    *(s8 *)(item + 5) = value_2 + value;
                    *(s8 *)type = *(s8 *)(item + 4);
                    *(s8 *)severity = *(s8 *)(item + 5);
                    return;
                }
                s8 value_3 = *(s8 *)severity;
                if (value_3 > *(s8 *)(item + 5)) {
                    *(s8 *)(item + 5) = value_3;
                    *(s8 *)(item + 4) = *(s8 *)type;
                }
                *(s8 *)type = *(s8 *)(item + 4);
                *(s8 *)severity = *(s8 *)(item + 5);
                return;
            }
            item = this->match_knocks->next_item();
        } while (item != 0);
    }
    *(s32 *)frame = *(s32 *)player;
    s8 value_4 = *(s8 *)type;
    *(s8 *)&frame[5] = *(s8 *)severity;
    *(s8 *)&frame[4] = value_4;
    this->match_knocks->append_item((u32)frame, 6);
}
