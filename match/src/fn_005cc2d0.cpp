#include "game.h"

void Friendly::init_friendly_rivals()
{
    char file_type[256];
    char file_name[256];
    this->field_3506 = 4;
    s32 list = allocate(32);
    this->rival_pairs = list;
    if (list == 0) {
        split_path(friendly_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1800);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        this->field_3506 = 0;
        return;
    }
    *(s32 *)list = g_009cf354;
    *(s32 *)(this->rival_pairs + 4) = g_009cf4f8;
    *(s32 *)(this->rival_pairs + 8) = g_009cf358;
    *(s32 *)(this->rival_pairs + 12) = -1;
    *(s32 *)(this->rival_pairs + 16) = g_009cf508;
    *(s32 *)(this->rival_pairs + 20) = g_009cf4f8;
    *(s32 *)(this->rival_pairs + 24) = g_009cf404;
    *(s32 *)(this->rival_pairs + 28) = g_009cf484;
}
