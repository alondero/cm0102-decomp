#include "game.h"

char *get_weekday_name(s16 weekday_index)
{
    switch (weekday_index) {
    case 6:
        format_text(date_text, weekday_name_text_7);
        break;
    case 0:
        format_text(date_text, weekday_name_text_6);
        break;
    case 1:
        format_text(date_text, weekday_name_text_5);
        break;
    case 2:
        format_text(date_text, weekday_name_text_4);
        break;
    case 3:
        format_text(date_text, weekday_name_text_3);
        break;
    case 4:
        format_text(date_text, weekday_name_text_2);
        break;
    case 5:
        format_text(date_text, weekday_name_text);
        break;
    default:
        strcpy(date_text, empty_text);
        break;
    }
    return date_text;
}
