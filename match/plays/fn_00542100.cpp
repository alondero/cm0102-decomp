#include "game.h"

u32 format_team_name(Club *club, s32 is_reserve, char *out_name, s32 size, s8 style, s32 is_b_team)
{
    u8 whole_frame[512];
    s32 short_name_gender;
    s32 short_name_gender_2;
    s32 short_name_gender_3;
    s32 short_name_gender_4;
    s32 short_name_gender_5;
    s32 short_name_gender_6;
    s32 name_gender;
    s32 name_gender_2;
    s32 nation_count_2;
    s32 club_count_2;
    s32 value;
    char *name;
    s32 nation_count_3;
    s32 club_count_3;
    s32 value_2;
    s32 nation_count_4;
    s32 club_count_4;
    s32 value_3;
    char *name_2;
    s32 nation_count_5;
    s32 club_count_5;
    s32 value_4;
    u32 value_5;
    if (size < 71) {
        REPORT_ERROR(database_source, 0x460f);
        return 0;
    }
    value_5 = style - 1;
    switch ((s32)value_5) {
    case 2:
        if (club == 0) {
            REPORT_ERROR(database_source, 0x349f);
        } else {
            nation_count_5 = nation_count;
            value_4 = *(s32 *)club;
            club_count_5 = club_count;
            if (value_4 >= club_count_5 - nation_count_5 * 2) {
                if (is_reserve != 0) {
                    name_gender_2 = club->name_gender;
                    if (is_b_team != 0) {
                        format_text(out_name, g_009b7830, name_gender_2, name_gender_2, club->name);
                        return 1;
                    }
                    format_text(out_name, g_009b7814, name_gender_2, name_gender_2, club->name);
                    return 1;
                }
                if (value_4 >= club_count_5 - nation_count_5) {
                    name_gender = club->name_gender;
                    if (*(s8 *)(*(s32 *)club->nation + (s32)competition_manager->field_36) != 0) {
                        format_text(out_name, g_009b77f0, name_gender, name_gender, club->name);
                        return 1;
                    }
                    format_text(out_name, g_009b77cc, name_gender, name_gender, club->name);
                    return 1;
                }
                name = club->name;
                goto L46_l;
            }
        }
        if (is_reserve != 0) {
            format_text(out_name, g_009b784c, club->name_gender, club->name_gender, club->name);
            return 1;
        }
        name_2 = club->name;
        break;
    case 1:
        if (club == 0) {
            REPORT_ERROR(database_source, 0x349f);
        } else {
            nation_count_4 = nation_count;
            value_3 = *(s32 *)club;
            club_count_4 = club_count;
            if (value_3 >= club_count_4 - nation_count_4 * 2) {
                if (is_reserve != 0) {
                    short_name_gender_5 = club->short_name_gender;
                    if (is_b_team != 0) {
                        format_text(out_name, g_009b7830, short_name_gender_5, short_name_gender_5, club->short_name);
                        return 1;
                    }
                    goto L40_l;
                }
                if (value_3 >= club_count_4 - nation_count_4) {
                    short_name_gender_6 = club->short_name_gender;
                    if (*(s8 *)(*(s32 *)club->nation + (s32)competition_manager->field_36) != 0) {
                        format_text(out_name, g_009b778c, short_name_gender_6, short_name_gender_6, club->short_name);
                        return 1;
                    }
                    format_text(out_name, g_009b776c, short_name_gender_6, short_name_gender_6, club->short_name);
                    return 1;
                }
                goto L45_l;
            }
        }
        if (is_reserve != 0) {
            format_text(out_name, g_009b77ac, club->short_name_gender, club->short_name_gender, club->short_name);
            return 1;
        }
        goto L47_l;
    case 0:
        if (club == 0) {
            REPORT_ERROR(database_source, 0x349f);
        } else {
            nation_count_3 = nation_count;
            value_2 = *(s32 *)club;
            club_count_3 = club_count;
            if (value_2 >= club_count_3 - nation_count_3 * 2) {
                if (is_reserve != 0) {
                    short_name_gender_5 = club->short_name_gender;
                    if (is_b_team != 0) {
                        format_text(out_name, g_009b7830, short_name_gender_5, short_name_gender_5, club->short_name);
                        return 1;
                    }
                    goto L40_l;
                }
                if (value_2 >= club_count_3 - nation_count_3) {
                    short_name_gender_4 = club->short_name_gender;
                    if (*(s8 *)(*(s32 *)club->nation + (s32)competition_manager->field_36) != 0) {
                        format_text(out_name, g_009b7750, short_name_gender_4, short_name_gender_4, club->short_name);
                        return 1;
                    }
                    format_text(out_name, g_009b7734, short_name_gender_4, short_name_gender_4, club->short_name);
                    return 1;
                }
                goto L45_l;
            }
        }
        if (is_reserve != 0) {
            format_text(out_name, g_009b784c, club->short_name_gender, club->short_name_gender, club->short_name);
            return 1;
        }
        goto L47_l;
    case 3:
        if (club == 0) {
            REPORT_ERROR(database_source, 0x349f);
        } else {
            nation_count_2 = nation_count;
            value = *(s32 *)club;
            club_count_2 = club_count;
            if (value >= club_count_2 - nation_count_2 * 2) {
                if (is_reserve != 0) {
                    short_name_gender_3 = club->short_name_gender;
                    if (is_b_team != 0) {
                        format_text(out_name, g_009b76e8, short_name_gender_3, short_name_gender_3, club->short_name);
                        return 1;
                    }
                    format_text(out_name, g_009b76c8, short_name_gender_3, short_name_gender_3, club->short_name);
                    return 1;
                }
                if (value >= club_count_2 - nation_count_2) {
                    short_name_gender_2 = club->short_name_gender;
                    if (*(s8 *)(*(s32 *)club->nation + (s32)competition_manager->field_36) != 0) {
                        format_text(out_name, g_009b76a0, short_name_gender_2, short_name_gender_2, club->short_name);
                        return 1;
                    }
                    format_text(out_name, g_009b7678, short_name_gender_2, short_name_gender_2, club->short_name);
                    return 1;
                }
                format_text(out_name, g_009b7658, club->short_name_gender, club->short_name_gender, club->short_name);
                return 1;
            }
        }
        short_name_gender = club->short_name_gender;
        if (is_reserve != 0) {
            format_text(out_name, g_009b770c, short_name_gender, short_name_gender, club->short_name);
            return 1;
        }
        format_text(out_name, g_009b7634, short_name_gender, short_name_gender, club->short_name);
        return 1;
    default:
        return 1;
    }
L19_l:;
    ;
    strcpy(out_name, name_2);
    return 1;
L40_l:;
    ;
    format_text(out_name, g_009b7814, short_name_gender_5, short_name_gender_5, club->short_name);
    return 1;
L45_l:;
    ;
    name = club->short_name;
L46_l:;
    ;
    strcpy(out_name, name);
    return 1;
L47_l:;
    ;
    name_2 = club->short_name;
    goto L19_l;
}
