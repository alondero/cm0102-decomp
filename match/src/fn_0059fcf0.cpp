#include "game.h"

u32 Finance::write_financial_crisis_news(s32 news, s32 full, CompText *comp_text)
{
    {
        char out[5000];
        if (full == 0) {
            if ((s16)((NewsObject *)news)->get_value(1) != 0) {
                {
                    format_text(out, g_009c96a4);
                }
            } else {
                {
                    format_text(out, g_009c9688);
                }
            }
        } else {
            s32 value = ((NewsObject *)news)->get_value(0);
            s16 value_2 = ((NewsObject *)news)->get_value(1);
            switch (value_2) {
            case 1:
                {
                    format_text(out, g_009c95c4, clubs[value].name_gender, clubs[value].name_gender, clubs[value].name);
                    break;
                    case 0:
                        format_text(out, g_009c94ec, clubs[value].name_gender, clubs[value].name_gender, clubs[value].name);
                }
                break;
            default:
                ;
            }
            comp_text->add_replacement(clubs[value].name, 2005, (s32)&clubs[value]);
        }
        {
            return comp_text->set_text(out);
        }
    }
}
