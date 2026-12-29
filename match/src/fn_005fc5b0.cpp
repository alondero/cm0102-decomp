#include "game.h"

char *HumanManager::get_manager_folder(char *person, s8 kind)
{
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        person = (char *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            REPORT_ERROR(human_manager_source, 585);
            return 0;
        }
    }
    s32 i = *(s32 *)person - person_count;
    i += 16;
    if (i < 0 || i > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 597);
        return 0;
    }
    if (kind == 1) {
        return (char *)(this->field_0 + i * 0xa6ef + *(s8 *)(this->field_0 + i * 0xa6ef + 0x9a69) * 0x1ecd + 0x18f1);
    }
    if (kind == 3) {
        return (char *)(this->field_0 + i * 0xa6ef + 0xa0bc);
    }
    if (kind == 2) {
        return (char *)(this->field_0 + i * 0xa6ef + 0x9ba8);
    }
    return (char *)(this->field_0 + i * 0xa6ef + 0xa5d0);
}
