#include "game.h"
extern "C" u8 g_00ae23bc[];

char *ContractManager::fill_playing_time_text(s32 message, s32 is_signed, CompText *comp_text)
{
    char *result;
    char *result_2;
    s32 person_index;
    char *name_id;
    Club *club_2;
    Club *club;
    s32 club_index;
    s32 status;
    s32 new_flags;
    s32 has_reaction;
    u32 value;
    u32 value_2;
    u32 value_3;
    s32 old_flags;
    u32 value_4;
    u32 value_5;
    u32 value_6;
    s32 value_7;
    club_index = ((NewsObject *)message)->get_value(0);
    person_index = ((NewsObject *)message)->get_value(2);
    club = (Club *)((NewsObject *)message)->get_value(3);
    club_2 = (Club *)((NewsObject *)message)->get_value(4);
    name_id = (char *)((NewsObject *)message)->get_value(5);
    value_7 = ((NewsObject *)message)->get_value(6);
    status = ((NewsObject *)message)->get_value(7);
    old_flags = ((NewsObject *)message)->get_value(8);
    new_flags = ((NewsObject *)message)->get_value(9);
    has_reaction = ((NewsObject *)message)->get_value(10);
    ((NewsObject *)message)->get_value(11);
    {
        char name_text[300];
        if (is_signed != 0) {
            {
                format_name_by_indexes(club, club_2, name_id, name_text, 300, 1, person_index);
                format_text(text_buffer, g_009ae604, name_text);
            }
            comp_text->set_text(text_buffer);
            if (value_7 != 0 && new_flags != -1) {
                if (old_flags != new_flags) {
                    if ((s8)(new_flags & 2) != 0) {
                        value_6 = status - 1;
                        switch ((s32)value_6) {
                        case 0:
                            format_text(text_buffer, g_009ae5c0);
                            goto L91_l;
                        case 1:
                            format_text(text_buffer, g_009ae568);
                            goto L91_l;
                        case 2:
                            format_text(text_buffer, g_009ae508);
                            goto L91_l;
                        case 3:
                            format_text(text_buffer, g_009ae4b8);
                            goto L91_l;
                        case 4:
                            format_text(text_buffer, g_009ae450);
                            goto L91_l;
                        case 5:
                            format_text(text_buffer, g_009ae3ec);
                            goto L91_l;
                        case 6:
                            format_text(text_buffer, g_009ae39c);
                            goto L91_l;
                        default:
                            goto L92_l;
                        }
                    } else if ((s8)(new_flags & 1) != 0) {
                        value_5 = status - 1;
                        switch ((s32)value_5) {
                        case 0:
                            format_text(text_buffer, g_009ae358);
                            goto L91_l;
                        case 1:
                            format_text(text_buffer, g_009ae2fc);
                            goto L91_l;
                        case 2:
                            format_text(text_buffer, g_009ae29c);
                            goto L91_l;
                        case 3:
                            format_text(text_buffer, g_009ae248);
                            goto L91_l;
                        case 4:
                            format_text(text_buffer, g_009ae1dc);
                            goto L91_l;
                        case 5:
                            format_text(text_buffer, g_009ae174);
                            goto L91_l;
                        case 6:
                            format_text(text_buffer, g_009ae120);
                            goto L91_l;
                        default:
                            goto L92_l;
                        }
                    } else if ((s8)(old_flags & 1) != 0) {
                        value_4 = status - 1;
                        switch ((s32)value_4) {
                        case 0:
                            format_text(text_buffer, g_009ae0d4);
                            goto L91_l;
                        case 1:
                            format_text(text_buffer, g_009ae074);
                            goto L91_l;
                        case 2:
                            format_text(text_buffer, g_009ae00c);
                            goto L91_l;
                        case 3:
                            format_text(text_buffer, g_009adfb4);
                            goto L91_l;
                        case 4:
                            format_text(text_buffer, g_009adf44);
                            goto L91_l;
                        case 5:
                            format_text(text_buffer, g_009aded8);
                            goto L91_l;
                        case 6:
                            format_text(text_buffer, g_009ade80);
                            goto L91_l;
                        default:
                            goto L92_l;
                        }
                    } else if ((s8)(old_flags & 2) != 0) {
                        value_3 = status - 1;
                        switch ((s32)value_3) {
                        case 0:
                            format_text(text_buffer, g_009ade38);
                            goto L91_l;
                        case 1:
                            format_text(text_buffer, g_009adddc);
                            goto L91_l;
                        case 2:
                            format_text(text_buffer, g_009add78);
                            goto L91_l;
                        case 3:
                            format_text(text_buffer, g_009add24);
                            goto L91_l;
                        case 4:
                            format_text(text_buffer, g_009adcb8);
                            goto L91_l;
                        case 5:
                            format_text(text_buffer, g_009adc50);
                            goto L91_l;
                        case 6:
                            format_text(text_buffer, g_009adc00);
                            goto L91_l;
                        default:
                            goto L92_l;
                        }
                    } else {
                        value_2 = status - 1;
                        switch ((s32)value_2) {
                        case 0:
                            break;
                        case 1:
                            goto L50_l;
                        case 2:
                            goto L51_l;
                        case 3:
                            goto L52_l;
                        case 4:
                            goto L53_l;
                        case 5:
                            goto L54_l;
                        case 6:
                            goto L55_l;
                        default:
                            goto L92_l;
                        }
                    }
                } else {
                    value = status - 1;
                    switch ((s32)value) {
                    case 0:
                        break;
                    case 1:
                        goto L50_l;
                    case 2:
                        goto L51_l;
                    case 3:
                        goto L52_l;
                    case 4:
                        goto L53_l;
                    case 5:
                        goto L54_l;
                    case 6:
                        goto L55_l;
                    default:
                        goto L92_l;
                    }
                }
                format_text(text_buffer, g_009adbd8);
                goto L91_l;
            L50_l:;
                ;
                format_text(text_buffer, g_009adb9c);
                goto L91_l;
            L51_l:;
                ;
                format_text(text_buffer, g_009adb58);
                goto L91_l;
            L52_l:;
                ;
                format_text(text_buffer, g_009adb24);
                goto L91_l;
            L53_l:;
                ;
                format_text(text_buffer, g_009adad8);
                goto L91_l;
            L54_l:;
                ;
                format_text(text_buffer, g_009ada90);
                goto L91_l;
            L55_l:;
                ;
                format_text(text_buffer, g_009ada5c);
            L91_l:;
                ;
            L92_l:;
                ;
                comp_text->append_text(text_buffer);
                if (has_reaction != 0) {
                    if ((s8)(new_flags & 1) != 0) {
                        format_text(text_buffer, g_009ada0c);
                    } else if (status == 1) {
                        format_text(text_buffer, g_009ad9e4);
                    } else if (status != 3 && status != 2) {
                        format_text(text_buffer, g_009ad990);
                    } else {
                        format_text(text_buffer, g_009ad8e8);
                    }
                    comp_text->append_text(text_buffer);
                }
            }
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
            result_2 = (char *)matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, club_2, name_id, 0);
            if (result_2 == 0) {
                return result_2;
            }
        } else {
            {
                format_name_by_indexes(club, club_2, name_id, name_text, 300, 5, person_index);
                format_text(text_buffer, g_009ad8b8, name_text);
            }
            comp_text->set_text(text_buffer);
            result = (char *)matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, club_2, name_id, 0);
            if (result == 0) {
                return result;
            }
        }
        {
            return comp_text->add_replacement(name_text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
