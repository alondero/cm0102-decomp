#include "game.h"
#pragma pack(1)

void open_person_screen(s32 person, s8 view, s8 mode, s32 restore, s8 tab)
{
    struct Frame {
        s32 values[64];
        u8 unused[256];
    } frame;
    s8 player_job;
    s8 view_shown;
    s32 idx;
    s32 left;
    s32 *entry;
    s32 i;
    s32 total_people;
    s8 job;
    s32 id_index;
    s32 person_index;
    s32 id;
    i = 0;
    if (person == 0) {
        REPORT_ERROR(staff_screens_source, 329);
        return;
    }
    job = *(s8 *)(person + 61);
    total_people = *(s32 *)(u8 *)&person_count;
    if (job != 2) {
        id = *(s32 *)person;
        if (id < total_people - 16 || id >= total_people) {
            goto L21_l;
        }
    }
    if (*(s32 *)(person + 97) == 0 || *(s32 *)person >= total_people) {
        if (job != 1) {
            if ((*(s8 *)(person + 40) != 5 || *(s32 *)(person + 57) != 0 && job == 11) && job != 2) {
                person_index = *(s32 *)person;
                if (person_index < total_people - 16 && person_index < total_people) {
                    goto L21_l;
                }
            }
            if (job != 1) {
                if (job != 2) {
                    id_index = *(s32 *)person;
                    if (id_index < total_people - 16 && id_index < total_people) {
                        goto L21_l;
                    }
                }
                if (job == 1 || job == 2 || *(s32 *)person >= total_people) {
                    return;
                }
            } else {
                return;
            }
        } else {
            return;
        }
    }
L21_l:;
    ;
    if (restore != 0) {
        entry = frame.values;
        for (left = 60; left != 0; left--) {
            *entry = ((Scrman *)(u8 *)&screens)->get_page_value(i);
            i++;
            entry++;
        }
    }
    idx = *(s32 *)person;
    if (idx >= *(s32 *)(u8 *)&person_count - 16) {
        view_shown = 5;
        if (idx < *(s32 *)(u8 *)&person_count) {
            goto L28_l;
        }
    }
    view_shown = view;
L28_l:;
    ;
    if (((Scrman *)(u8 *)&screens)->open_page((u32)draw_person_screen, (char *)(u32)on_person_screen_click, 0, (char *)(u32)free_person_screen_data, 0) != 0) {
        ((Scrman *)(u8 *)&screens)->set_page_value(0, person, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(1, view_shown, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(2, mode, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(3, 0, 0);
        if (*(s32 *)person < *(s32 *)(u8 *)&person_count && *(s32 *)(person + 105) != 0) {
            if (*(s32 *)(person + 97) != 0) {
                player_job = *(s8 *)(person + 61);
                if ((player_job == 11 || player_job == 15 || player_job == 13 || player_job == 12) && tab != 1) {
                    goto L38_l;
                }
            }
            ((Scrman *)(u8 *)&screens)->set_page_value(4, 1, 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(5, 1, 0);
            goto L41_l;
        }
    L38_l:;
        ;
        ((Scrman *)(u8 *)&screens)->set_page_value(4, tab, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(5, 2, 0);
    L41_l:;
        ;
        ((Scrman *)(u8 *)&screens)->set_page_value(6, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(7, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(8, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(9, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(10, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(11, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(12, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(13, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(14, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(15, 1, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(16, 1, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(17, *(u16 *)&g_00aebdf0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(18, *(u16 *)&light_grey_colour, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(19, 0, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(20, 1, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(21, 1, 0);
        if (restore != 0) {
            ((Scrman *)(u8 *)&screens)->set_page_value(1, frame.values[1], 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(2, frame.values[2], 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(5, frame.values[5], 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(19, frame.values[19], 0);
            if (frame.values[4] == 2) {
                ((Scrman *)(u8 *)&screens)->set_page_value(4, 2, 0);
            }
        }
    }
}
