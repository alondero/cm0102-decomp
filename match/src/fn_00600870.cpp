#include "game.h"
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void HumanManager::change_player_note(Person *player, char *text, s32 manager)
{
    u8 text_2[32];
    char unused[256];
    char unused_2[256];
    if (player != 0) {
        if (manager == 0) {
            manager = *(s32 *)((u32)page_managers + current_page * 768);
            if (manager == 0) {
                REPORT_ERROR(human_manager_source, 2762);
                return;
            }
        }
        s32 value = *(s32 *)manager - person_count + 16;
        if (value < 0 || value > this->manager_count - 1) {
            REPORT_ERROR(human_manager_source, 2774);
            return;
        }
        if (text != 0 && strlen(text) > 26) {
            REPORT_ERROR(human_manager_source, 2782);
            return;
        }
        s32 value_2 = value * 0xa6ef + *(s32 *)this;
        if (*(s32 *)(value_2 + 0xa6e3) != 0) {
            *(s8 *)&text_2[4] = 0;
            *(s32 *)text_2 = *(s32 *)player;
            s32 value_3 = here::fn_00946464((u32)text_2, *(s32 *)(value_2 + 0xa6e3), *(s32 *)(value_2 + 0xa6eb), 30, (u32)compare_indexed_records);
            if (value_3 != 0) {
                strcpy((char *)(s8 *)(value_3 + 4), text);
            }
        }
        return;
    }
}
