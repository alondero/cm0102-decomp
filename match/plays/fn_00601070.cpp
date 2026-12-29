#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *HumanManager::get_squad_order_entry(s8 slot, Person *manager)
{
    u8 whole_frame[512];
    if (manager == 0) {
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (manager == 0) {
            REPORT_ERROR(human_manager_source, 3062);
            return 0;
        }
    }
    s32 value = *(s32 *)manager - person_count + 16;
    if (value < 0 || value > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 3074);
        return 0;
    }
    if (slot < 0 || slot >= 50) {
        REPORT_ERROR(human_manager_source, 3081);
        return 0;
    }
    s32 value_2 = *(s32 *)this;
    s32 value_3 = value * 0xa6ef;
    s8 value_4 = *(s8 *)(value_2 + value_3 + 0x9a69);
    if (value_4 == 1) {
        value_4 = 0;
    }
    s32 value_5 = *(s32 *)(value_2 + value_4 * 0x1ecd + value_3 + slot * 4 + 0x1e05);
    if (value_5 != -1) {
        return (Person *)(*(s32 *)g_00ae23bc + value_5 * 110);
    }
    return 0;
}
