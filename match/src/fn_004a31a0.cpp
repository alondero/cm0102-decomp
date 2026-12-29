#include "game.h"

double CompStats::get_player_stat(Player *player, u32 stat)
{
    CompStats *self = this;
    char scratch[512];
    if (player == 0) {
        split_path(comp_stats_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x9b5);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        u32 iVar2 = self->find_player_record(player);
        if (iVar2 != 0) {
            return self->get_player_record_stat(iVar2, stat);
        }
    }
    return (double)g_00968970;
}
