#include "game.h"
extern "C" u8 g_00de1f54[];

void open_loan_recall_screen(Person *person)
{
    s32 param_a;
    s32 param_b;
    char out[400];
    s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
    if (((TransferManager *)*(s32 *)g_00de1f54)->check_nation_signing_rules((Club *)*(s32 *)(manager + 57), person, text_buffer, &game_date, 0) == 0) {
        char out_2[400];
        format_person_name(person, out, 400, 5);
        if (*(s32 *)(manager + 57) == (s32)person->club) {
            {
                format_text(out_2, g_00aa15d4, 100, out);
            }
        } else {
            {
                format_text(out_2, g_00aa15a0, out);
            }
        }
        get_club_colours((Club *)*(s32 *)(manager + 57), 1, (u32)&param_b, (u32)&param_a);
        {
            open_message_box(((Club *)*(s32 *)(manager + 57))->name, out_2, text_buffer, 0, param_a, param_b, 0);
        }
        return;
    }
    if (screens.open_page((u32)draw_loan_recall_screen, (char *)(u32)click_loan_recall_screen, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, (s32)person->club, 0);
    }
}
