#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TacticsScreens::load_default_formation(s16 idx)
{
    char file_type[256];
    char file_name[256];
    char *name;
    char *formation;
    if (idx >= 0 && idx < tactics_manager->user_formation_count) {
        if (this->field_e40 == 0) {
            formation = (char *)((s32)this + 3652);
            memcpy((s32 *)((s32)this + 0x4a63), (s32 *)formation, 0x3c1f);
            this->is_changed = 1;
            memcpy((s32 *)formation, (s32 *)tactics_manager->get_formation(idx, 1), 0x18e3);
            if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), g_00a8b758) == 0) {
                format_text(formation, g_00a8b758);
            } else {
                if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), g_00a8b748) == 0) {
                    format_text(formation, g_00a8b748);
                } else {
                    if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), g_00a8b720) == 0) {
                        format_text(formation, g_00a8b720);
                    } else {
                        if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), g_00a8b6e4) == 0) {
                            format_text(formation, g_00a8b6e4);
                        } else {
                            if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), g_00a1593c) == 0) {
                                format_text(formation, g_00a1593c);
                            } else {
                                if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), g_00a8b658) == 0) {
                                    format_text(formation, g_00a8b658);
                                } else {
                                    if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), g_00a8b62c) == 0) {
                                        format_text(formation, g_00a8b62c);
                                    } else {
                                        if (string_length_checked((char *)tactics_manager->get_formation(idx, 1), g_009b75dc) == 0) {
                                            format_text(formation, g_009b75dc);
                                        } else {
                                            name = (char *)tactics_manager->get_formation(idx, 1);
                                            strcpy(formation, name);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            this->field_4a5f = 1;
            return 1;
        }
    } else {
        split_path(tactics_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1845);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
