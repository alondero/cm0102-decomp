#include "game.h"
struct T {

};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" s32 g_00b63c98;

void open_club_screen_for_person(Person *person, s32 reserves, Club *keep_state, Club *alternate_view, Club *extra_flag)
{
    char text[256];
    u8 frame[16];
    Club *club;
    s32 value;
    s32 *squad;
    Club *club_2;
    Menubar *menubar;
    Club *club_3;
    Club *club_4;
    s8 count;
    s32 left;
    s32 value_2;
    s16 value_3;
    u16 value_4;
    s16 value_5;
    s32 value_6;
    ClubScreens2 *settings;
    s32 left_2;
    s32 *count_2;
    s32 count_3;
    *(s32 *)frame = 65;
    *(s32 *)&frame[4] = 8;
    *(s8 *)&frame[12] = 6;
    *(s32 *)&frame[8] = 0x154a21;
    *(s8 *)&frame[13] = -1;
    *(s8 *)&frame[14] = -1;
    club_3 = 0;
    if (person == 0) {
        REPORT_ERROR(club_screens_source, 811);
    } else {
        menubar = get_menubar(person);
        if (menubar != 0 && menubar->field_e2 != 0) {
            club_2 = menubar->field_e6;
        } else {
            club_2 = person->club;
            if (club_2 == 0) {
                club_2 = (Club *)person->national_job_nation;
            }
        }
        if (keep_state != 0) {
            count_3 = 0;
            count_2 = (s32 *)text;
            for (left_2 = 60; left_2 != 0; left_2--) {
                *count_2 = ((Scrman *)(u8 *)&screens)->get_page_value(count_3);
                count_3++;
                count_2++;
            }
            club_3 = 0;
        }
        if (club_2 != club_3 && is_managed_by_current_human(club_2, club_3, 1) != 0) {
            settings = ((HumanManager *)(T *)g_00b63c98)->get_screen_settings(club_3);
        } else {
            settings = (ClubScreens2 *)frame;
        }
        if (((Scrman *)(u8 *)&screens)->open_page_on_seats(person, (u32)draw_club_screen, (char *)(u32)on_club_screen_input, (s32)club_3, (char *)(u32)free_club_page_data, (s32)club_3) != 0) {
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, (s32)club_3, (s32)club_2, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 1, reserves, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 2, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 3, (s32)club_3, (s32)club_3);
            if (alternate_view != club_3) {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 4, 5, (s32)club_3);
            } else {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 4, 1, (s32)club_3);
            }
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 5, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 6, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 7, *(s32 *)settings, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 8, settings->field_4, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 9, settings->field_c, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 10, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 11, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 12, *(u16 *)&game_year, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 13, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 14, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 15, 1, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 16, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 17, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 18, 1, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 19, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 20, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 21, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 22, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 23, *(u16 *)&game_year, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 24, settings->field_8, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 25, settings->field_d, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 26, settings->field_e, (s32)club_3);
            if (alternate_view != club_3) {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 27, 2, (s32)club_3);
            } else {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 27, 1, (s32)club_3);
            }
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 28, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 29, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 30, (s32)club_3, (s32)club_3);
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 31, (s32)club_3, (s32)club_3);
            if (keep_state != club_3) {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 4, *(s32 *)((u8 *)&text + 16), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 7, *(s32 *)((u8 *)&text + 28), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 8, *(s32 *)((u8 *)&text + 32), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 9, *(s32 *)((u8 *)&text + 36), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 16, *(s32 *)((u8 *)&text + 64), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 17, *(s32 *)((u8 *)&text + 68), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 18, *(s32 *)((u8 *)&text + 72), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 24, *(s32 *)((u8 *)&text + 96), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 25, *(s32 *)((u8 *)&text + 100), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 26, *(s32 *)((u8 *)&text + 104), (s32)club_3);
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 27, *(s32 *)((u8 *)&text + 108), (s32)club_3);
            }
            if (extra_flag != club_3) {
                ((Scrman *)(u8 *)&screens)->set_page_value(7, *(s32 *)settings | 2048, (s32)club_3);
            }
            value_4 = -0x2710;
            count = 0;
            value_6 = 0xd8f0;
            value_2 = 0xd8f0;
            club = 0;
            count = 0;
            club = 0;
            if (club_2 != 0) {
                squad = (s32 *)club_2->squad;
                club_4 = club_3;
                for (left = 50; left != 0; left--) {
                    value = *squad;
                    if (value != 0 && *(s32 *)(value + 97) != 0) {
                        if (is_human_club(club_2) != 0) {
                            value_3 = *(s16 *)(*(s32 *)(value + 97) + 13);
                        } else {
                            value_3 = *(s16 *)(*(s32 *)(value + 97) + 11);
                        }
                        if (count < 3) {
                            count++;
                        }
                        value_5 = value_6;
                        if (value_3 > value_5) {
                            value_2 = value_4;
                            value_6 = (u16)value_3;
                            club = club_3;
                            club_3 = club_4;
                            value_4 = value_5;
                            club_4 = (Club *)value;
                        } else if (value_3 > (s16)value_4) {
                            value_2 = value_4;
                            club = club_3;
                            value_4 = value_3;
                            club_3 = (Club *)value;
                        } else if (value_3 > (s16)value_2) {
                            value_2 = (u16)value_3;
                            club = (Club *)value;
                        }
                    }
                    squad++;
                }
                if (count > 0) {
                    ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 32, *(s32 *)club_4, 0);
                    goto L53_l;
                }
            }
            ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 32, -1, 0);
        L53_l:;
            ;
            if (count > 1) {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 33, *(s32 *)club_3, 0);
            } else {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 33, -1, 0);
            }
            if (count > 2) {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 34, *(s32 *)club, 0);
            } else {
                ((Scrman *)(u8 *)&screens)->set_value_on_pages(person, 34, -1, 0);
            }
        }
    }
}
