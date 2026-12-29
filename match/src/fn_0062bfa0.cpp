#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
extern "C" u8 g_00ae23bc[];

void Injury::reset_player_fitness(s32 index)
{
    char text[8];
    LinkedList *match_knocks;
    match_knocks = this->match_knocks;
    if (match_knocks != 0) {
        match_knocks->field_a = match_knocks->field_2;
        s32 item = this->match_knocks->next_item();
        if (item != 0) {
            do {
                if (*(s32 *)item == index) {
                    this->match_knocks->remove_matching_item((char *)item);
                }
                item = this->match_knocks->next_item();
            } while (item != 0);
        }
    }
    s32 entry = index * 31 + (s32)this->field_0;
    if (*(s32 *)(entry + 14) != -1) {
        clear_player_injury((Person *)(*(s32 *)g_00ae23bc + index * 110), 0);
    }
    free_injury_history((Person *)(*(s32 *)g_00ae23bc + index * 110));
    ((T *)entry)->copy_date((u32)text, (u32)&game_date);
    *(s16 *)(entry + 8) = 0x2710;
    *(s16 *)(entry + 10) = 0x2710;
    *(s16 *)(entry + 12) = 0;
    *(s32 *)(entry + 14) = -1;
    *(s8 *)(entry + 18) = -1;
    *(s32 *)(entry + 20) = -1;
    *(s32 *)(entry + 24) = -1;
    *(s8 *)(entry + 29) = -1;
    *(s8 *)(index * 79 + (s32)person_contract_index + 12) = *(s8 *)(index * 79 + (s32)person_contract_index + 12) & 254;
}
