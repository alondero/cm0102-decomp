#include "game.h"

void Finance::write_dividend_news(s32 a1, s32 a2, CompText *a3)
{
    char local_1394__0[5000];
    char local_177c__0[1000];
    if (a2 == 0) {
        format_text(local_1394__0, g_009c9720);
    } else {
        s32 v3 = ((NewsObject *)a1)->get_value(1);
        s8 v1 = ((NewsObject *)a1)->get_value(2);
        Money o_frame(v3);
        format_money_amount(local_177c__0, 1000, ((Cash *)(u8 *)&o_frame)->get_converted_amount(4), 4);
        if (v1 != 0) {
            format_text(local_1394__0, g_009c96b8, local_177c__0);
        } else {
            format_text(local_1394__0, g_009c96b8, local_177c__0);
        }
    }
    a3->set_text(local_1394__0);
}
