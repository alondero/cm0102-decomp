#include "game.h"
struct T {

};
extern "C" s32 g_00b63c98;

u32 format_person_name(s32 person, s32 out, s16 size, u8 style)
{
    u8 whole_frame[512];
    PersonName *first;
    PersonName *second;
    PersonName *nickname;
    u32 value;
    HumanManager *human_manager;
    if (person == 0 || out == 0 || size < 105) {
        REPORT_ERROR(database_source, 0x3c3e);
        return 0;
    }
    human_manager = (HumanManager *)g_00b63c98;
    first = ((Person *)person)->first_name;
    second = ((Person *)person)->second_name;
    if (human_manager != 0 && human_manager->has_player_note((Person *)person, 0) != 0) {
        nickname = (PersonName *)((HumanManager *)(T *)g_00b63c98)->get_player_note((Person *)person, 0);
    } else {
        nickname = ((Person *)person)->common_name;
    }
    *(s8 *)out = 0;
    value = style - 1;
    switch ((s32)value) {
    case 0:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            case 1:
                break;
            default:
                goto L18_l;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    case 1:
                        goto L69_l;
                    }
                } else {
                    goto L72_l;
                }
                break;
            case 1:
                goto L69_l;
            }
        } else {
            goto L69_l;
        }
        break;
    case 1:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                goto L18_l;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text((char *)out, g_009b7410, (s8)first->name[0], (s32)second);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L74_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                nickname = second;
                goto L19_l;
            case 1:
                goto L74_l;
            }
        } else {
            goto L74_l;
        }
        break;
    case 2:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                goto L42_l;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text((char *)out, paired_text_format, (s32)second, (s32)first);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L39_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                goto L77_l;
            case 1:
                break;
            }
        }
    L39_l:;
        ;
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                nickname = first;
                break;
            case 1:
                return 1;
            }
        } else {
            return 1;
        }
    L42_l:;
        ;
        strcpy((char *)out, (char *)nickname);
        return 1;
    case 3:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                second = nickname;
                goto L77_l;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text((char *)out, g_009b7408, (s32)second, (s8)first->name[0]);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L74_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                strcpy((char *)out, (char *)second);
                return 1;
            case 1:
                goto L74_l;
            }
        } else {
            goto L74_l;
        }
        break;
    case 4:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                goto L63_l;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                strcpy((char *)out, (char *)second);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                nickname = first;
                break;
            case 1:
                goto L64_l;
            }
        } else {
            goto L64_l;
        }
    L63_l:;
        ;
        strcpy((char *)out, (char *)nickname);
    L64_l:;
        ;
        return 1;
    case 6:
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    case 1:
                        goto L69_l;
                    }
                } else {
                    goto L72_l;
                }
                break;
            case 1:
                goto L69_l;
            }
        } else {
            goto L69_l;
        }
        break;
    case 5:
        if (nickname != 0) {
            switch (strlen((char *)nickname) + 1) {
            default:
                print_to_text((char *)out, character_format, (s8)nickname->name[0]);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)second) + 1) {
                    default:
                        print_to_text((char *)out, g_009b7400, (s8)first->name[0], (s8)second->name[0]);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L90_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)second) + 1) {
            default:
                print_to_text((char *)out, character_format, (s8)second->name[0]);
                return 1;
            case 1:
                break;
            }
        }
    L90_l:;
        ;
        if (first != 0) {
            switch (strlen((char *)first) + 1) {
            default:
                print_to_text((char *)out, character_format, (s8)first->name[0]);
                return 1;
            case 1:
                break;
            }
        }
        return 1;
    default:
        REPORT_ERROR(database_source, 0x3cb9);
        return 0;
    }
    print_to_text((char *)out, two_text_format_2, (s32)first, (s32)second);
    return 1;
L18_l:;
    ;
L19_l:;
    ;
    strcpy((char *)out, (char *)nickname);
    return 1;
L69_l:;
    ;
    if (second != 0) {
        switch (strlen((char *)second) + 1) {
        default:
            goto L77_l;
        case 1:
            break;
        }
    }
L72_l:;
    ;
    if (nickname != 0) {
        switch (strlen((char *)nickname) + 1) {
        default:
            goto L18_l;
        case 1:
            break;
        }
    }
L74_l:;
    ;
    if (first != 0) {
        switch (strlen((char *)first) + 1) {
        default:
            second = first;
            break;
        case 1:
            return 1;
        }
    } else {
        return 1;
    }
L77_l:;
    ;
    strcpy((char *)out, (char *)second);
    return 1;
}
