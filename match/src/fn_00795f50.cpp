#include "game.h"
extern "C" u8 g_00ae23bc[];

void Notes::write_reminder_news(s32 news_item, s32 part, CompText *comp_text)
{
    char arguments[500];
    Person *person;
    char *common_name_id;
    Club *second_name_id;
    Club *first_name_id;
    s32 person_index = ((NewsObject *)news_item)->get_value(0);
    s8 reason = ((NewsObject *)news_item)->get_value(1);
    first_name_id = (Club *)((NewsObject *)news_item)->get_value(2);
    second_name_id = (Club *)((NewsObject *)news_item)->get_value(3);
    common_name_id = (char *)((NewsObject *)news_item)->get_value(4);
    if (person_index < 0 || person_index > person_count - 1) {
        person_index = 0;
    }
    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
    format_name_by_indexes(first_name_id, second_name_id, common_name_id, arguments, 300, 1, person_index);
    if (part == 0) {
        format_reminder_reason(text_buffer, 1000, reason, 0);
        comp_text->set_text(text_buffer);
        return;
    }
    u32 value = reason - 1;
    switch ((s32)value) {
    case 3:
        format_text(text_buffer, g_00a69f14, 100, arguments);
        break;
    case 0:
        format_text(text_buffer, g_00a69e4c, 100, arguments);
        break;
    case 1:
        format_text(text_buffer, g_00a69d9c, arguments);
        break;
    case 2:
        format_text(text_buffer, g_00a69d24, 100, arguments);
        break;
    default:
        format_text(text_buffer, g_00a69cbc, arguments);
        break;
    }
    comp_text->set_text(text_buffer);
    if (matches_person_identity(person, first_name_id, second_name_id, common_name_id, 0) != 0) {
        comp_text->add_replacement(arguments, 2011, (s32)person);
    }
}
