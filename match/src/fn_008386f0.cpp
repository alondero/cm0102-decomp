#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];

u32 build_competition_index()
{
    char file_type[256];
    char file_name[256];
    s32 *group;
    char *table;
    s32 count = competition_count_2;
    competition_count = count;
    table = (char *)allocate_zeroed(count * 4, 1);
    *(s32 *)g_00adadfc = (s32)table;
    if (table == 0) {
        split_path(setup_source, table, table, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3896);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    group = (s32 *)nation_competition_counts;
    do {
        if (group[1] != 0) {
            s32 i = 0;
            if (*group > 0) {
                do {
                    s32 competition = ((s32 *)group[1])[i];
                    if (competition != 0) {
                        ((s32 *)table)[*(s32 *)*(s32 *)(competition + 4)] = competition;
                        table = (char *)*(s32 *)g_00adadfc;
                    }
                    i++;
                } while (i < *group);
            }
        }
        group += 18;
    } while ((s32)group < (s32)(u32)g_00b64744);
    ((Friendly *)*(s32 *)g_00ae2c74)->fill_friendly_competitions();
    return 1;
}
