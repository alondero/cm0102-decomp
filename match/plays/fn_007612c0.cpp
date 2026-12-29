#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void get_seat_people(s32, s32, s32);  // fn_007ffd80
};
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 draw_change_player_menu(s16 parent_box, s32 row_count, s32 ignore_busy)
{
    struct Frame {
        u8 unused[2];
        u8 out_count[6];
        u8 unused_2[4];
        char text_c[64];
        char out_name[100];
        char out[200];
    } frame;
    s32 i;
    Person **entry;
    s16 column;
    Person *person;
    s16 page;
    Person *listed_person;
    s32 team;
    ((T *)&screens)->get_seat_people((u32)frame.text_c, (u32)frame.out_count, current_page);
    if (*(s16 *)frame.out_count > 1 && is_new_manager_page() == 0) {
        *(s32 *)row_count += 1;
        format_text(text_buffer, g_00a5a800);
        *(s16 *)&frame.out_count[2] = pale_cyan_colour;
        column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(130, 0, 0, 0, 0, 0, *(s32 *)row_count, 0x1021, 0, 0, 12, 1, *(s32 *)&frame.out_count[2], text_buffer, 0, 0, 0, parent_box));
        here::fn_00945333((u32)frame.text_c, *(s16 *)frame.out_count, 4, (u32)compare_people_by_name);
        i = 0;
        if (*(s16 *)frame.out_count > 0) {
            *(s32 *)&frame.out_count[2] = (u32)frame.text_c;
            entry = (Person **)frame.text_c;
            do {
                person = *entry;
                if (person != 0) {
                    format_person_name(person, frame.out, 200, 1);
                    team = (s32)person->club;
                    if (team == 0) {
                        team = (s32)person->national_job_nation;
                        if (team == 0) {
                            strcpy(text_buffer, frame.out);
                            entry = (Person **)*(s32 *)&frame.out_count[2];
                            goto L9_l;
                        }
                    }
                    format_team_name((Club *)team, 0, frame.out_name, 100, 1, 1);
                    format_text(text_buffer, g_00a5a7d8, frame.out, frame.out_name);
                L9_l:;
                    ;
                    page = current_page;
                    listed_person = *entry;
                    if ((s32)listed_person == *(s32 *)((u32)page_managers + page * 768)) {
                        ((Display *)*(s32 *)((u32)page_displays + page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, black_colour, 1, 1, light_grey_colour, text_buffer, 0, 1021, (s32)person, column);
                    } else if (screens.get_person_ready_flag(listed_person) != 0 && ignore_busy == 0) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, column);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1021, (s32)person, column);
                    }
                }
                entry++;
                i++;
                *(s32 *)&frame.out_count[2] = (s32)entry;
            } while (i < *(s16 *)frame.out_count);
        }
    }
    return 1;
}
