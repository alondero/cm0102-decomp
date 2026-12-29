#include "game.h"

u32 Finance::fill_stadium_news_text(s32 message, s32 is_plan, CompText *comp_text)
{
    {
        char out[5000];
        if (is_plan == 0) {
            u32 facility_kind = (s8)((NewsObject *)message)->get_value(2) - 4;
            switch ((s32)facility_kind) {
            case 3:
                {
                    format_text(out, g_009c9bd8);
                    break;
                    case 1:
                        format_text(out, g_009c9bb8);
                    break;
                    case 0:
                        format_text(out, g_009c9b9c);
                    break;
                    case 2:
                        format_text(out, g_009c9b80);
                    break;
                    case 4:
                        format_text(out, g_009c9b64);
                    break;
                    default:
                        format_text(out, g_009c9b40);
                }
                break;
            }
        } else {
            s32 stadium_index = ((NewsObject *)message)->get_value(1);
            u32 plan_kind = (s8)((NewsObject *)message)->get_value(2) - 1;
            switch ((s32)plan_kind) {
            case 6:
                {
                    format_text(out, g_009c9ac8);
                    break;
                    case 5:
                        format_text(out, g_009c9a00, stadiums[stadium_index].name_gender, stadiums[stadium_index].name_gender, stadiums[stadium_index].name);
                    break;
                    case 4:
                        format_text(out, g_009c9958, stadiums[stadium_index].name_gender, stadiums[stadium_index].name_gender, stadiums[stadium_index].name);
                    break;
                    case 3:
                        format_text(out, g_009c98cc, stadiums[stadium_index].name_gender, stadiums[stadium_index].name_gender, stadiums[stadium_index].name);
                    break;
                    case 0:
                        format_text(out, g_009c987c, stadium_index);
                    break;
                    case 1:
                        format_text(out, g_009c9800, stadium_index);
                    break;
                    case 2:
                        format_text(out, g_009c97ac, stadium_index);
                    break;
                    case 7:
                        format_text(out, g_009c9740);
                }
            default:
                ;
            }
        }
        {
            return comp_text->set_text(out);
        }
    }
}
