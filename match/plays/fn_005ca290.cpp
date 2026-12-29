#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)

u32 Friendly::check_friendly_competition_date(Club *club, s32 record, char *out, s16 limit)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    Date *date;
    if (out != 0 && limit < 100) {
        REPORT_ERROR(friendly_source, 0x1575);
    } else {
        if (record != 0) {
            date = (Date *)(record + 4);
            *(Words2 *)(s32)frame.text = *(Words2 *)(s32)game_date.add_days_to_date((u32)frame.text_2, 2);
            if (date_later((u32)frame.text, (s32)date) == 0) {
                if (can_play_friendly_on_date(date, club, *(s8 *)(record + 12)) == 0) {
                    if (out != 0) {
                        format_text(out, g_009cd188, club->short_name_gender, club->short_name_gender, club->short_name);
                    }
                    return 0;
                }
                return 1;
            }
        }
        if (out != 0) {
            format_text(out, g_009cd1d4);
        }
        return 0;
    }
    return 1;
}
