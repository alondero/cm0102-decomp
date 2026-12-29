#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_008b4e10 { u8 body[0x9b]; fn_008b4e10(); };

u32 open_schedule_editor(char *session)
{
    u8 frame[4];
    s32 result;
    TrainingManager *schedule = 0;
    if (session == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(training_screens_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1756);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    schedule = (TrainingManager *)new fn_008b4e10();
    memcpy((s32 *)schedule, (s32 *)(session[2009] * 155 + (s32)session + 250), 155);
    s32 result_2 = screens.open_page((u32)draw_schedule_editor, (char *)(u32)on_schedule_editor_click, 1, 0, 0);
    if (result_2 != 0) {
        screens.set_page_value(0, (s32)session, 0);
        screens.set_page_value(1, (s32)schedule, 0);
        result_2 = screens.set_page_value(2, (s32)schedule + 9, 1);
    }
    return result_2;
}
