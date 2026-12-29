#include "game.h"

double CompStats::get_club_stat(Club *club, s32 stat)
{
    CompStats *self = this;
    char scratch[512];
    char *iVar2;
    if (club == 0) {
        split_path(comp_stats_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x8e2);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        iVar2 = self->find_club_record(club);
        if (iVar2 != 0) {
            return self->get_club_record_stat(iVar2, stat);
        }
    }
    return (double)g_00968970;
}
