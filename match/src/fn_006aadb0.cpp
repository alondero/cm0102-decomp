#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];

void ManagerManager::describe_referee_complaint_reaction(s32 news, s32 want_body, CompText *comp_text)
{
    char out[120];
    PersonName *second_record;
    PersonName *first_record;
    Person *person;
    if (want_body != 0) {
        s32 nation_index = ((NewsObject *)news)->get_value(0);
        s32 first_index = ((NewsObject *)news)->get_value(1);
        s32 second_index = ((NewsObject *)news)->get_value(2);
        s32 person_index = ((NewsObject *)news)->get_value(3);
        first_record = &second_names[first_index];
        second_record = &second_names[second_index];
        person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
        get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + nation_index * 290), out, 120, 9);
        if ((s32)person == *(s32 *)((u32)page_managers + current_page * 768)) {
            format_text(text_buffer, g_00a12148, 100, 100, out, first_record, second_record);
        } else {
            format_text(text_buffer, g_00a11fd8, 100, 100, 100, out, first_record, second_record);
        }
        comp_text->set_text(text_buffer);
        return;
    }
    format_text(text_buffer, g_00a11fbc);
    comp_text->set_text(text_buffer);
}
