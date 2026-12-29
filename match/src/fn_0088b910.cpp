#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    s32 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
};
inline s32 name_of(s32 name)
{
    return name != 0 ? name : (s32)((u8 *)&g_00989ad8);
}

void draw_person_team_tabs(Person *person, s8 team_mode, s16 colour, s16 text_colour, s32 teammate_action, s32 history_action)
{
    Person *teammate;
    s32 team;
    DbFiles *birth_date;
    List list;
    s32 table = -1;
    s32 surname = name_of((s32)person->second_name);
    s32 forename = name_of((s32)person->first_name);
    birth_date = (DbFiles *)&person->date_of_birth;
    u16 birth_year = *(u16 *)&person->date_of_birth.year;
    print_to_text(text_buffer, person_key_format, forename, surname, birth_date->day_of_month(), birth_date->month_index() + 1, birth_year);
    s32 has_history = has_history_file(text_buffer);
    if (person->player != 0) {
        if (team_mode == 1) {
            team = (s32)person->club;
        } else {
            team = (s32)person->national_job_nation;
        }
        if (team != 0) {
            s32 squad_size = has_history != 0 ? 26 : 28;
            list_players_by_value((Club *)team, (LinkedList *)&list, squad_size);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            for (s8 i = 0; i < squad_size; i++) {
                if (((LinkedList *)&list)->get_current_item() != 0) {
                    teammate = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
                    if (teammate != 0) {
                        if ((s16)table == -1) {
                            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)&screens)->draw_button(105, 15, 120, 35, 48, colour, 12, 1, text_colour, 0, 0, 0));
                        }
                        format_person_name(teammate, text_buffer, 2000, 4);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, teammate_action, (s32)teammate, table);
                    }
                }
            }
        }
    }
    s16 history_table = table;
    if (has_history != 0) {
        if ((s16)table == -1) {
            history_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)&screens)->draw_button(105, 15, 120, 35, 48, colour, 12, 1, text_colour, 0, 0, 0));
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, table);
        }
        format_text(text_buffer, g_009914d4, empty_text);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, history_action, 0, history_table);
    }
}
