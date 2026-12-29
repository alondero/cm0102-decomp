#include "game.h"

u32 Finance::fill_competition_news_text(s32 message, s32 is_plan, CompText *comp_text)
{
    {
        char out[5000];
        if (is_plan == 0) {
            {
                format_text(out, g_009c9b40);
            }
        } else {
            s32 competition_index = ((NewsObject *)message)->get_value(1);
            s8 kind = ((NewsObject *)message)->get_value(2);
            switch (kind) {
            case 1:
                {
                    format_text(out, g_009c9e34, competitions[competition_index].name_gender, competitions[competition_index].name_gender, competitions[competition_index].name);
                    break;
                    case 0:
                        format_text(out, g_009c9db4, competitions[competition_index].name_gender, competitions[competition_index].name_gender, competitions[competition_index].name);
                }
                break;
            default:
                ;
            }
        }
        {
            return comp_text->set_text(out);
        }
    }
}
