#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s8, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_00804100
    void fn_0085f940(s32, s32, s32, s32);
};
struct Bits0_6 {
    u8 field : 6;
};
struct T;
#pragma pack(push, 1)
struct G { u8 pad[2134]; T *m; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T;
struct Holder { u8 pad[2134]; T *inner; };
#pragma pack(pop)
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00de1f54[];
struct D4 { s16 day; u16 year; s32 x; };
namespace here {
    s32 fn_0053b620(s8);
    s32 fn_005e5cd0(s16);
}
inline s32 before(const D4 &a, const D4 &b) { if (a.year < b.year) return 1; if (a.year > b.year) return 0; return a.day < b.day; }

void draw_contract_tab(s32 top, s32 bottom)
{
    char out_text[500];
    char arguments[500];
    char text[200];
    s32 row;
    s32 value;
    s8 arguments_2;
    u8 row_data[2];
    u8 count;
    s32 row_limit;
    s32 next_row;
    s32 table;
    Person *person;
    Person *manager;
    s8 value_2;
    u16 *work_permit;
    s32 contract;
    Club *club;
    s32 unused;
    s32 value_3;
    s32 count_2;
    s32 unused_2;
    s32 bonus;
    s32 unused_3;
    s32 value_4;
    s32 unused_4;
    s8 *second_contract;
    Club *club_2;
    s32 unused_5;
    s32 unused_6;
    Club *club_3;
    s32 unused_7;
    s32 unused_8;
    u16 unused_9;
    s32 unused_10;
    s32 unused_11;
    *(s8 *)row_data = 2;
    *(s8 *)&row_data[1] = 7;
    Text text_2(0);
    person = (Person *)screens.get_page_value(0);
    if (person->club_job != 1 && (person->national_job != 5 || person->club != 0 && person->club_job == 11) && person->club_job != 2 && *(s32 *)person < person_count - 16 && (person == 0 || *(s32 *)person < person_count)) {
        count = (bottom - top) / here::fn_005e5cd0(2);
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 2, (u32)row_data, count, 0, 1, 0, -1);
        row = 0;
        contract = (s32)contract_manager_2->find_contract(person);
        format_text(text_buffer, g_00a86874, empty_text);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        if (contract != 0) {
            if ((s8)(*(s8 *)(contract + 53) & 128) != 0) {
                switch ((s8)(*(s8 *)(contract + 53) * 4) >> 2) {
                case 1:
                    format_text(text_buffer, g_00a86854);
                    goto L35_l;
                case 5:
                    format_text(text_buffer, g_00a86838);
                    goto L35_l;
                case 6:
                case 7:
                    format_text(text_buffer, g_00a8681c);
                    goto L35_l;
                default:
                    format_text(text_buffer, g_00a86804);
                    goto L35_l;
                case 0:
                    break;
                case 3:
                case 4:
                    goto L24_l;
                }
            } else {
                switch ((s8)(*(s8 *)(contract + 53) * 4) >> 2) {
                case 0:
                    break;
                case 1:
                    format_text(text_buffer, g_00a867cc);
                    goto L35_l;
                case 2:
                    format_text(text_buffer, g_00a867b4);
                    goto L35_l;
                case 5:
                    format_text(text_buffer, g_00a86798);
                    goto L35_l;
                case 6:
                case 7:
                    format_text(text_buffer, g_00a8677c);
                    goto L35_l;
                default:
                    format_text(text_buffer, g_00a86750, empty_text);
                    goto L36_l;
                case 3:
                case 4:
                    goto L24_l;
                }
            }
            format_text(text_buffer, g_00a867ec);
            goto L35_l;
        }
    L24_l:;
        ;
        format_text(text_buffer, g_00a86748);
    L35_l:;
        ;
    L36_l:;
        ;
        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
        row++;
        format_text(text_buffer, g_0098f9dc);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        if (contract != 0) {
            {
                char arguments_3[200];
                ((StaffContracts *)contract)->format_wage(arguments_3, 1, 2);
                print_to_text(text_buffer, text_format, arguments_3);
            }
        } else {
            format_text(text_buffer, g_0098e8c8);
        }
        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
        row++;
        if (contract != 0 && ((Bits0_6 *)(contract + 53))->field == 2 && person->player != 0 && (person->club_job == 11 || person->club_job == 13 || person->club_job == 15 || person->club_job == 12) && g_00ae233c == 1) {
            format_text(text_buffer, g_00a8671c, empty_text);
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
            D4 today = *(D4 *)(s32)&current_date;
            if (before(today, *(D4 *)(contract + 37))) {
                char arguments_4[200];
                ((Date *)(contract + 37))->format_short_numeric_date(arguments_4, 200, 255);
                print_to_text(text_buffer, text_format, arguments_4);
            } else {
                if (get_current_language() == 0) {
                    print_to_text(text_buffer, g_00a866e8);
                } else {
                    format_text(text_buffer, g_00a86748);
                }
            }
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
            row++;
            format_text(text_buffer, g_00a866b8, empty_text);
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
            if (((Person *)contract)->is_recently_joined(0, 0, (u32)&arguments_2) != 0) {
                format_text(text_buffer, g_00a866b0);
            } else {
                format_text(text_buffer, g_00a86668, arguments_2);
            }
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
            row++;
        }
        format_text(text_buffer, g_00a8665c);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        if (contract != 0) {
            {
                char arguments_5[200];
                ((StaffContracts *)contract)->format_expiry(arguments_5);
                print_to_text(text_buffer, text_format, arguments_5);
            }
        } else {
            strcpy(text_buffer, g_0098e8c8);
        }
        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
        row++;
        if (contract != 0) {
            club_3 = club_of(person);
            if (is_managed_by_current_human(club_3, 0, 1) != 0 && here::fn_0053b620(person->club_job) != 0) {
                if (club_is_5(person) == 0) {
                    format_text(text_buffer, g_00a8664c);
                    ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                    { T *t = *(T **)(*(s32 *)g_00de1f54 + 2134); ((ShortlistManager *)t)->format_squad_status(((Bits4_4 *)(contract + 79))->field, long_text_buffer, 2000); }
                    club_2 = club_of(person);
                    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
                        ((T *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer, 5, 0);
                    } else {
                        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                    }
                    row++;
                }
            }
        }
        second_contract = (s8 *)contract_manager_2->find_second_contract(person);
        if (second_contract != 0) {
            format_text(text_buffer, g_00a8663c);
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
            {
                char text_3[200];
                ((Date *)(second_contract + 45))->format_long_weekday_date(text_3, 200, 255);
                format_text(text_buffer, g_00a865dc, clubs[*(s32 *)(contract + 4)].short_name_gender, clubs[*(s32 *)(contract + 4)].short_name_gender, 100, clubs[*(s32 *)(contract + 4)].short_name, text_3);
            }
            ((CompText *)&text_2)->set_text(text_buffer);
            ((CompText *)&text_2)->add_replacement(clubs[*(s32 *)(contract + 4)].short_name, 2005, (s32)&clubs[*(s32 *)(contract + 4)]);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            ((CompText *)&text_2)->draw_wrapped_text(table, 258, 780, (u32)&row, 2, yellow_colour, 2, 0);
            row++;
            if (second_contract[28] == 0) {
                ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                format_text(text_buffer, g_00a865bc);
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                row++;
            }
            if (second_contract[29] == 0) {
                value_4 = (s32)club_of(person);
                ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                format_text(text_buffer, g_00a86574, *(s8 *)(value_4 + 82), *(s8 *)(value_4 + 82), value_4 + 56);
                ((CompText *)&text_2)->set_text(text_buffer);
                ((CompText *)&text_2)->add_replacement((char *)(value_4 + 56), 2005, value_4);
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
                ((CompText *)&text_2)->draw_wrapped_text(table, 258, 780, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
        }
        format_text(text_buffer, g_0098f9d0);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        bonus = 0;
        value = row;
        if (contract != 0) {
            while (contract != 0 && bonus < 3) {
                if (((s32 *)(contract + 16))[bonus] > -1) {
                    if (row > value) {
                        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    {
                        char arguments_6[200];
                        ((StaffContracts *)contract)->format_bonus(bonus, arguments_6, 100, 2);
                        print_to_text(text_buffer, text_format, arguments_6);
                    }
                    ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                    row++;
                }
                bonus++;
            }
            if (row != value) {
                goto L95_l;
            }
        }
        format_text(text_buffer, g_00a86550, empty_text);
        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
        row++;
    L95_l:;
        ;
        format_text(text_buffer, g_00a86544);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        value_3 = row;
        count_2 = 0;
        if (contract != 0) {
            while (contract != 0 && count_2 < 5) {
                if (*(s8 *)(count_2 + contract + 28) != 0) {
                    Money o_local_100010(*(s32 *)(contract + 33));
                    format_money_amount(text, 2000, ((Cash *)&o_local_100010)->get_converted_amount(6), 6);
                    if (row > value_3) {
                        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    {
                        char arguments_7[200];
                        ((T *)contract)->fn_0085f940(count_2, (u32)arguments_7, 100, 2);
                        print_to_text(text_buffer, g_00a86538, arguments_7, text);
                    }
                    if (*(s8 *)(count_2 + contract + 28) == 2) {
                        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, red_colour, (u32)text_buffer);
                    } else {
                        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                    }
                    row++;
                }
                count_2++;
            }
            if (row != value_3) {
                goto L109_l;
            }
        }
        format_text(text_buffer, g_00a86514, empty_text);
        ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
        row++;
    L109_l:;
        ;
        work_permit = (u16 *)((TransferManager *)*(s32 *)g_00de1f54)->find_work_permit(person);
        if (work_permit != 0) {
            club = club_of(person);
            if (((TransferManager *)*(s32 *)g_00de1f54)->is_work_permit_needed(person, club, 1) != 0 && ((Bits0_6 *)(contract + 53))->field == 2 && person->player != 0) {
                value_2 = 0;
                if (work_permit[3] + work_permit[2] != 0) {
                    value_2 = work_permit[2] * 100 / (work_permit[3] + work_permit[2]);
                }
                format_text(text_buffer, g_00a86504);
                ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                if (work_permit[2] != 1 && work_permit[3] != 1) {
                    format_text(text_buffer, g_00a86498, work_permit[2], work_permit[3], value_2);
                } else if (work_permit[2] == 1 && work_permit[3] != 1) {
                    format_text(text_buffer, g_00a86444, work_permit[3], value_2);
                } else if (work_permit[2] != 1 && work_permit[3] == 1) {
                    format_text(text_buffer, g_00a863f0, work_permit[2], value_2);
                } else {
                    format_text(text_buffer, g_00a863c8);
                }
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer);
                row++;
            }
        }
        format_text(text_buffer, g_00a863c0);
        ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (manager != 0 && g_00b7433c->find_staff_note(manager, person) != 0) {
            g_00b7433c->format_staff_note(manager, person, out_text);
            fn_009466d0(arguments, out_text, 500);
            arguments[499] = 0;
            print_to_text(text_buffer, text_format, arguments);
        } else {
            format_text(text_buffer, g_00a863b8);
        }
        ((T *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, (u32)text_buffer, 44, 0);
        row_limit = count;
        while ((next_row = row += 1) < count) {
            ((T *)&screens)->add_label(table, 0, next_row, 2, 0, 12, 2, light_grey_colour, 0);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 12, 2, light_grey_colour, 0);
        }
    } else {
        count = (bottom - top) / here::fn_005e5cd0(3);
        format_text(text_buffer, g_00a8638c);
        draw_formatted_cell(110, top, 780, bottom, 2, 0, count, 3, light_grey_colour, text_buffer, 0);
    }
}
