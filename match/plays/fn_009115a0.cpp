#include "game.h"

char *WcAfricanCup::set_club_status(Club *club, s8 stage, u8 group_place, u8 first_place, u8 second_place)
{
    char *entry;
    s8 middle_last;
    s8 bottom_key;
    s32 second_key;
    s8 middle_first;
    s32 closing_first_key;
    s32 closing_second_key;
    s32 value;
    s32 last_first_key;
    s32 final_key;
    s32 alt_first_key;
    s32 first_key;
    s8 fifth_key;
    s8 fourth_key;
    s8 third_key;
    s8 second_round_key;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    s8 pair_key;
    s8 top_key;
    u32 value_5;
    u32 last_second_index;
    u32 last_first_index;
    s8 format;
    u32 alt_place_index;
    u32 alt_second_index;
    u32 alt_first_index;
    u32 place_index;
    u32 second_index;
    u32 first_index;
    entry = this->statistics->find_club_record(club);
    format = this->format;
    if (format == 0) {
        if (stage != -1) {
            if (stage < 5) {
                first_index = first_place - 1;
                switch ((s32)first_index) {
                case 0:
                    first_key = 1;
                    break;
                case 1:
                    first_key = 6;
                    break;
                case 2:
                    first_key = 11;
                    break;
                case 3:
                    first_key = 16;
                    break;
                case 4:
                    first_key = 21;
                    break;
                default:
                    first_key = (s8)first_place;
                    break;
                }
                middle_first = first_key;
                top_key = first_key;
                first_place = first_key;
                second_index = second_place - 1;
                switch ((s32)second_index) {
                case 0:
                    second_key = 1;
                    break;
                case 1:
                    second_key = 6;
                    break;
                case 2:
                    second_key = 11;
                    break;
                case 3:
                    second_key = 16;
                    break;
                case 4:
                    second_key = 21;
                    break;
                default:
                    second_key = second_place;
                    break;
                }
                middle_last = second_key;
                bottom_key = second_key;
                second_place = second_key;
                place_index = group_place - 1;
                switch ((s32)place_index) {
                case 1:
                    entry[116] = first_key;
                    entry[115] = 6;
                    entry[117] = second_key;
                    return entry;
                case 2:
                    entry[116] = first_key;
                    entry[115] = 11;
                    entry[117] = second_key;
                    return entry;
                case 3:
                    entry[116] = first_key;
                    entry[115] = 16;
                    entry[117] = second_key;
                    return entry;
                case 4:
                    goto L34_l;
                case 0:
                    goto L88_l;
                default:
                    goto L152_l;
                }
            } else {
                goto L151_l;
            }
        }
    } else {
        if (format == 1) {
            if (stage == -1) {
                goto L26_l;
            }
            if (stage < 4) {
                alt_first_index = first_place - 1;
                switch ((s32)alt_first_index) {
                case 0:
                    alt_first_key = 1;
                    break;
                case 1:
                    alt_first_key = 5;
                    break;
                case 2:
                    alt_first_key = 9;
                    break;
                case 3:
                    alt_first_key = 13;
                    break;
                case 4:
                    alt_first_key = 17;
                    break;
                case 5:
                    alt_first_key = 21;
                    break;
                default:
                    alt_first_key = (s8)first_place;
                    break;
                }
                middle_first = alt_first_key;
                fifth_key = alt_first_key;
                fourth_key = alt_first_key;
                third_key = alt_first_key;
                second_round_key = alt_first_key;
                top_key = alt_first_key;
                first_place = alt_first_key;
                alt_second_index = second_place - 1;
                switch ((s32)alt_second_index) {
                case 0:
                    second_place = 1;
                    break;
                case 1:
                    second_place = 5;
                    break;
                case 2:
                    second_place = 9;
                    break;
                case 3:
                    second_place = 13;
                    break;
                case 4:
                    second_place = 17;
                    break;
                case 5:
                    second_place = 21;
                    break;
                default:
                    break;
                }
                alt_place_index = group_place - 1;
                middle_last = second_place;
                if (alt_place_index <= 5) {
                    bottom_key = second_place;
                    switch ((s32)alt_place_index) {
                    case 5:
                        goto L34_l;
                    case 0:
                        goto L88_l;
                    case 1:
                        break;
                    case 2:
                        goto L134_l;
                    case 3:
                        goto L135_l;
                    case 4:
                        goto L136_l;
                    }
                } else {
                    goto L152_l;
                }
            } else {
                goto L151_l;
            }
        } else {
            if (format == 2) {
                if (stage == -1) {
                    switch (first_place) {
                    case 2:
                        final_key = 25;
                        break;
                    case 1:
                        final_key = 1;
                        break;
                    default:
                        final_key = (s8)first_place;
                        break;
                    }
                    middle_first = final_key;
                    pair_key = final_key;
                    switch (second_place) {
                    case 2:
                        second_place = 25;
                        break;
                    case 1:
                        second_place = 19;
                        break;
                    default:
                        break;
                    }
                    if (group_place != 1) {
                        middle_last = second_place;
                        if (group_place == 2) {
                            entry[116] = final_key;
                            entry[115] = 25;
                            entry[117] = second_place;
                            return entry;
                        }
                        goto L152_l;
                    }
                } else if (stage < 5) {
                    last_first_index = first_place - 1;
                    switch ((s32)last_first_index) {
                    case 0:
                        last_first_key = 1;
                        break;
                    case 1:
                        last_first_key = 7;
                        break;
                    case 2:
                        last_first_key = 13;
                        break;
                    case 3:
                        last_first_key = 19;
                        break;
                    default:
                        last_first_key = (s8)first_place;
                        break;
                    }
                    middle_first = last_first_key;
                    fourth_key = last_first_key;
                    pair_key = last_first_key;
                    top_key = last_first_key;
                    last_second_index = second_place - 1;
                    switch ((s32)last_second_index) {
                    case 0:
                        second_place = 4;
                        break;
                    case 1:
                        second_place = 7;
                        break;
                    case 2:
                        second_place = 13;
                        break;
                    case 3:
                        second_place = 19;
                        break;
                    default:
                        break;
                    }
                    value_5 = group_place - 1;
                    middle_last = second_place;
                    if (value_5 <= 3) {
                        bottom_key = second_place;
                        switch ((s32)value_5) {
                        case 0:
                            goto L88_l;
                        case 1:
                            entry[116] = last_first_key;
                            entry[115] = 7;
                            entry[117] = second_place;
                            return entry;
                        case 3:
                            break;
                        case 2:
                            goto L135_l;
                        }
                    } else {
                        goto L152_l;
                    }
                } else {
                    switch (first_place) {
                    case 2:
                        value = 4;
                        break;
                    case 1:
                        value = 1;
                        break;
                    default:
                        value = (s8)first_place;
                        break;
                    }
                    middle_first = value;
                    top_key = value;
                    switch (second_place) {
                    case 2:
                        bottom_key = 4;
                        break;
                    case 1:
                        bottom_key = 1;
                        break;
                    default:
                        bottom_key = second_place;
                        break;
                    }
                    if (group_place != 1) {
                        middle_last = bottom_key;
                        if (group_place == 2) {
                            entry[116] = value;
                            entry[115] = 4;
                            entry[117] = bottom_key;
                            return entry;
                        }
                        goto L152_l;
                    }
                    goto L88_l;
                }
                entry[116] = pair_key;
                entry[115] = 19;
                entry[117] = second_place;
                return entry;
            }
            if (stage == -1) {
                goto L26_l;
            }
            if (stage < 4) {
                value_4 = first_place - 1;
                switch ((s32)value_4) {
                case 0:
                    closing_second_key = 1;
                    break;
                case 1:
                    closing_second_key = 5;
                    break;
                case 2:
                    closing_second_key = 9;
                    break;
                case 3:
                    closing_second_key = 13;
                    break;
                case 4:
                    closing_second_key = 17;
                    break;
                case 5:
                    closing_second_key = 21;
                    break;
                default:
                    closing_second_key = (s8)first_place;
                    break;
                }
                middle_first = closing_second_key;
                fifth_key = closing_second_key;
                fourth_key = closing_second_key;
                third_key = closing_second_key;
                second_round_key = closing_second_key;
                first_place = closing_second_key;
                value_3 = second_place - 1;
                switch ((s32)value_3) {
                case 0:
                    second_place = 3;
                    break;
                case 1:
                    second_place = 5;
                    break;
                case 2:
                    second_place = 9;
                    break;
                case 3:
                    second_place = 13;
                    break;
                case 4:
                    second_place = 17;
                    break;
                case 5:
                    second_place = 21;
                    break;
                default:
                    break;
                }
                value_2 = group_place - 1;
                middle_last = second_place;
                switch ((s32)value_2) {
                case 5:
                    goto L34_l;
                case 0:
                    entry[116] = closing_second_key;
                    entry[115] = 3;
                    entry[117] = second_place;
                    return entry;
                case 1:
                    break;
                case 2:
                    goto L134_l;
                case 3:
                    goto L135_l;
                case 4:
                    goto L136_l;
                default:
                    goto L152_l;
                }
            } else {
                if (stage == 4) {
                    switch (first_place) {
                    case 2:
                        closing_first_key = 3;
                        break;
                    case 1:
                        closing_first_key = 1;
                        break;
                    default:
                        closing_first_key = (s8)first_place;
                        break;
                    }
                    middle_first = closing_first_key;
                    top_key = closing_first_key;
                    switch (second_place) {
                    case 2:
                        bottom_key = 3;
                        break;
                    case 1:
                        bottom_key = 1;
                        break;
                    default:
                        bottom_key = second_place;
                        break;
                    }
                    if (group_place != 1) {
                        middle_last = bottom_key;
                        if (group_place == 2) {
                            entry[116] = closing_first_key;
                            entry[115] = 3;
                            entry[117] = bottom_key;
                            return entry;
                        }
                        goto L152_l;
                    }
                    goto L88_l;
                }
                goto L151_l;
            }
        }
        entry[116] = second_round_key;
        entry[115] = 5;
        entry[117] = second_place;
        return entry;
    L134_l:;
        ;
        entry[116] = third_key;
        entry[115] = 9;
        entry[117] = second_place;
        return entry;
    L135_l:;
        ;
        entry[116] = fourth_key;
        entry[115] = 13;
        entry[117] = second_place;
        return entry;
    L136_l:;
        ;
        entry[116] = fifth_key;
        entry[115] = 17;
        entry[117] = second_place;
        return entry;
    }
L26_l:;
    ;
    switch (first_place) {
    case 2:
        first_place = 25;
        break;
    case 1:
        first_place = 1;
        break;
    default:
        break;
    }
    switch (second_place) {
    default:
        break;
    case 2:
        second_place = 25;
        break;
    case 1:
        second_place = 21;
        break;
    }
    if (group_place != 1) {
        middle_last = second_place;
        middle_first = first_place;
        if (group_place == 2) {
            entry[116] = first_place;
            entry[115] = 25;
            entry[117] = second_place;
            return entry;
        }
        goto L152_l;
    }
L34_l:;
    ;
    entry[116] = first_place;
    entry[115] = 21;
    entry[117] = second_place;
    return entry;
L88_l:;
    ;
    entry[116] = top_key;
    entry[115] = 1;
    entry[117] = bottom_key;
    return entry;
L151_l:;
    ;
    middle_first = first_place;
    middle_last = second_place;
L152_l:;
    ;
    entry[116] = middle_first;
    entry[115] = group_place;
    entry[117] = middle_last;
    return entry;
}
