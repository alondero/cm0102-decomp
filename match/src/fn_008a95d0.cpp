#include "game.h"
extern "C" u8 g_00b63c98[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005fcb60(s32, s32, u8);
};

u32 TacticsScreens::load_formation_file(char *path, s32 preset)
{
    char file_type[256];
    char file_name[256];
    Formation *formation;
    if (path == 0) {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x17b9);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (this->field_e40 != 0) {
        return 0;
    }
    formation = (Formation *)((s32)this + 3652);
    memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
    this->is_changed = 1;
    s32 loaded = formation->load_formation(path, 1, preset);
    if (loaded == 0) {
        memcpy((s32 *)formation, (s32 *)((s32)this + 0x4a63), 0x3c1f);
        this->is_changed = loaded;
        return loaded;
    }
    this->field_4a5f = 1;
    if (preset == 0) {
        ((T *)*(s32 *)g_00b63c98)->fn_005fcb60((s32)path, preset, 1);
    }
    return 1;
}
