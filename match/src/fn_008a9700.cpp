#include "game.h"
extern "C" u8 g_00b63c98[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005fcb60(s32, s32, u8);
};

u32 TacticsScreens::save_formation_file(char *path, Person *manager)
{
    char text[52];
    char unused[256];
    char unused_2[256];
    s32 saved;
    char *club_formation;
    char *author;
    char *manager_name;
    if (path == 0) {
        REPORT_ERROR(tactics_screens_source, 0x17f1);
        return 0;
    }
    format_person_name((Person *)*(s32 *)((u32)page_managers + current_page * 768), (char *)((s32)this + 3753), 200, 1);
    if (manager != 0) {
        author = (char *)&this->author_name;
        strcpy(text, author);
        manager_name = ((HumanManager *)*(s32 *)g_00b63c98)->get_manager_text_buffer(manager);
        strcpy(author, manager_name);
        saved = ((Formation *)((s32)this + 3652))->save_formation(path, 1, 0);
        strcpy(author, text);
    } else {
        s32 value = (s32)this + 3652;
        saved = ((Formation *)value)->save_formation(path, 1, 0);
        if (saved != 0 && this->match_engine != 0 && is_managed_by_current_human((Club *)*(s32 *)this, 0, 1) != 0) {
            ((HumanManager *)*(s32 *)g_00b63c98)->choose_active_profile(this->field_8, (Club *)*(s32 *)this, 0);
            club_formation = (char *)((HumanManager *)*(s32 *)g_00b63c98)->get_current_tactics((Person *)*(s32 *)(*(s32 *)this + 207));
            s32 value_2 = strcmp((char *)(s8 *)value, club_formation);
            if (value_2 == 0) {
                memcpy((s32 *)club_formation, (s32 *)value, 0x18e3);
            }
        }
    }
    if (saved == 0) {
        return 0;
    }
    this->is_changed = 0;
    ((T *)*(s32 *)g_00b63c98)->fn_005fcb60((s32)path, 0, 1);
    return 1;
}
