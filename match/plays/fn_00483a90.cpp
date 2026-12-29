#include "game.h"
struct T {
    s32 fn_007e6f20(s32);
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63c98;
void before() {}

u32 draw_fixture_row(Club *club, s32 fixture, s16 table, s32 row, s32 date_action)
{
    char out[2000];
    u8 text[8];
    s32 result;
    Competition *competition;
    Competition *competition_2;
    s8 home_side_choice;
    Nation *nation;
    s8 value;
    s8 arguments;
    s8 arguments_2;
    s8 value_2;
    Club *club_2;
    Competition *competition_3;
    Date date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
    date.format_short_day_month(text_buffer, 2000, 255);
    if (date_action > 0) {
        competition_3 = (Competition *)*(s32 *)(fixture + 20);
        if (competition_3 != 0 && *(s32 *)(g_00adadfc + *(s32 *)fixture * 4) != 0 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition_3) == 0 && ((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(fixture + 20)) == 0) {
            ((SearchEditSession *)&screens)->add_button(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, date_action, fixture);
            goto L7_l;
        }
    }
    ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
L7_l:;
    ;
    club_2 = (Club *)*(s32 *)(fixture + 28);
    if (club == club_2) {
        arguments_2 = *(s8 *)(fixture + 71);
        *(s32 *)text = *(s32 *)(fixture + 32);
        if (arguments_2 != -1) {
            format_text(text_buffer, g_00990bb4, arguments_2, *(s8 *)(fixture + 72));
            goto L33_l;
        }
        arguments = *(s8 *)(fixture + 67);
        if (arguments == -2) {
            format_text(text_buffer, g_009918e0);
            ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
            goto L27_l;
        }
        if (arguments == -3) {
            format_text(text_buffer, g_009918dc);
        } else {
            if (arguments != -1) {
                format_text(text_buffer, g_00990bb4, arguments, *(s8 *)(fixture + 68));
                goto L33_l;
            }
            goto L34_l;
        }
    } else {
        *(s32 *)text = (s32)club_2;
        value_2 = *(s8 *)(fixture + 71);
        if (value_2 != -1) {
            format_text(text_buffer, g_00990bb4, *(s8 *)(fixture + 72), value_2);
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(fixture + 8), *(s32 *)(fixture + 12), *(s32 *)(fixture + 16), *(s16 *)(fixture + 42), *(s16 *)(fixture + 40)) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2003, *(s32 *)(fixture + 8));
                result = 1;
                goto L38_l;
            }
            ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
            result = 0;
            goto L38_l;
        }
        value = *(s8 *)(fixture + 67);
        if (value == -2) {
            format_text(text_buffer, g_009918e0);
            goto L24_l;
        }
        if (value != -1) {
            format_text(text_buffer, g_00990bb4, *(s8 *)(fixture + 68), value);
            goto L33_l;
        }
        goto L34_l;
    }
L14_l:;
    ;
    if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(fixture + 8), *(s32 *)(fixture + 12), *(s32 *)(fixture + 16), *(s16 *)(fixture + 42), *(s16 *)(fixture + 40)) != 0) {
        ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2003, *(s32 *)(fixture + 8));
        result = 1;
        goto L38_l;
    }
L24_l:;
    ;
    ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
L27_l:;
    ;
    result = 1;
    goto L38_l;
L33_l:;
    ;
    goto L14_l;
L34_l:;
    ;
    if (((HumanManager *)(T *)g_00b63c98)->is_same_as_pending_fixture(fixture, 0) != 0) {
        format_text(text_buffer, g_009918d4);
    } else {
        strcpy(text_buffer, g_0098f858);
    }
    ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2002, fixture);
    result = 0;
L38_l:;
    ;
    if (is_managed_by_human((Club *)*(s32 *)text, 0, 1, 0, 0) != 0) {
        print_to_text(text_buffer, text_format, *(s32 *)text + 56);
        ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, *(s32 *)text);
    } else {
        print_to_text(text_buffer, text_format, *(s32 *)text + 56);
        ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, *(s32 *)text);
    }
    if (is_human_club(club) == 0) {
        nation = (Nation *)*(s32 *)(*(s32 *)text + 83);
        if (club->nation != nation) {
            ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (char *)(*(s32 *)(*(s32 *)text + 83) + 83), 2005, (s32)get_national_team(nation));
        }
    }
    home_side_choice = get_home_side_choice(club, (Preferences *)fixture);
    if (home_side_choice == 1) {
        format_text(text_buffer, g_0098f880, empty_text);
        ((SearchEditSession *)&screens)->add_label(table, 3, row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
    } else if (home_side_choice == 2) {
        format_text(text_buffer, g_0098f868, empty_text);
        ((SearchEditSession *)&screens)->add_label(table, 3, row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
    } else {
        format_text(text_buffer, g_00990b98, empty_text);
        ((SearchEditSession *)&screens)->add_label(table, 3, row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
    }
    format_match_title(fixture, 3, out, 2000);
    print_to_text(text_buffer, text_format, out);
    if (has_club_league_table(*(s32 *)fixture) != 0) {
        competition_2 = (Competition *)*(s32 *)(fixture + 20);
        if (competition_2 != 0 && *(s32 *)(g_00adadfc + *(s32 *)fixture * 4) != 0 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition_2) == 0) {
            if (((Friendly2 *)(T *)g_00ae2c74)->is_club_free_on_date(*(s32 *)(fixture + 20), (u32)&Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40))) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 1, 2, yellow_colour, text_buffer, 2021, ((u16)(*(s16 *)(fixture + 50) & 2047) | *(s32 *)fixture * 2048) * 2048 | (u16)(*(s16 *)(fixture + 48) & 2047));
                return result;
            }
        }
        ((SearchEditSession *)&screens)->add_label(table, 4, row, 1, 0, 1, 2, yellow_colour, text_buffer);
        return result;
    }
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(fixture + 20)) != 0) {
        *(s16 *)text = light_blue_colour;
    } else {
        *(s16 *)text = orange_colour;
    }
    competition = (Competition *)*(s32 *)(fixture + 20);
    if (competition != 0 && *(s32 *)(g_00adadfc + *(s32 *)fixture * 4) != 0 && *(s32 *)competition != g_009cf684 && ((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition) == 0) {
        if (((Friendly2 *)(T *)g_00ae2c74)->is_club_free_on_date(*(s32 *)(fixture + 20), (u32)&Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40))) != 0) {
            ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 1, 2, *(s32 *)text, text_buffer, 2021, ((u16)(*(s16 *)(fixture + 50) & 2047) | *(s32 *)fixture * 2048) * 2048 | (u16)(*(s16 *)(fixture + 48) & 2047));
            return result;
        }
    }
    ((SearchEditSession *)&screens)->add_label(table, 4, row, 1, 0, 1, 2, *(s32 *)text, text_buffer);
    return result;
}
