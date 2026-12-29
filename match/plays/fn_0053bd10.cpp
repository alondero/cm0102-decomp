#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
#pragma pack(1)

u32 add_person_to_club(s32 club, s32 person, s32 job, s32 date, s32 set_person_fields, s32 is_player_only)
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    s32 squad_slot;
    s32 *count;
    s32 count_2;
    s32 *count_3;
    s32 *count_4;
    s32 *count_5;
    s32 *count_6;
    s32 count_7;
    s32 *count_8;
    s32 count_9;
    s32 *count_10;
    s32 count_11;
    s32 *count_12;
    s32 count_13;
    s32 *count_14;
    u32 value;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x35a0);
        return 0;
    }
    if (person == 0) {
        REPORT_ERROR(database_source, 0x35a7);
        return 0;
    }
    if (*(s32 *)person >= person_count - 16 && (s8)job != 5) {
        goto L5_l;
    }
    if (date != 0) {
        if (*(s32 *)club >= club_count - nation_count * 2) {
            {
                ((T *)(person + 41))->copy_date((u32)frame.text, date);
            }
        } else {
            {
                char text_2[8];
                ((T *)(person + 62))->copy_date((u32)text_2, date);
            }
        }
    }
    if (is_player_only != 0) {
        if ((s8)job != 11 && (s8)job != 12 && (s8)job != 13 && (s8)job != 15) {
            job = 0;
        } else {
            job = 11;
        }
    }
    if (*(s32 *)(person + 97) != 0 && is_managed_by_human((Club *)club, 0, 1, 0, 0) == 0 && *(s16 *)(*(s32 *)(person + 97) + 5) > 85) {
        if ((s8)job == 6) {
            job = 13;
        } else if ((s8)job == 8) {
            job = 15;
        }
    }
    value = (s8)job;
    switch ((s32)value) {
    default:
        goto L5_l;
    case 1:
        if (*(s32 *)(club + 191) == 0) {
            *(s32 *)(club + 191) = person;
            goto L68_l;
        }
        goto L5_l;
    case 2:
    case 3:
    case 4:
        count_13 = 0;
        count_14 = (s32 *)(club + 195);
        while (count_13 < 3) {
            if (*count_14 == 0) {
                if (count_13 < 3) {
                    *(s32 *)(club + count_13 * 4 + 195) = person;
                    goto L68_l;
                }
                goto L5_l;
            }
            count_13++;
            count_14++;
        }
        return 0;
    case 5:
        if (*(s32 *)(club + 207) == 0) {
            *(s32 *)(club + 207) = person;
            goto L68_l;
        }
        goto L5_l;
    case 6:
    case 7:
        if (*(s32 *)(club + 211) == 0) {
            *(s32 *)(club + 211) = person;
            goto L68_l;
        }
        goto L5_l;
    case 8:
        count_11 = 0;
        count_12 = (s32 *)(club + 415);
        while (count_11 < 5) {
            if (*count_12 == 0) {
                if (count_11 < 5) {
                    *(s32 *)(club + count_11 * 4 + 415) = person;
                    goto L68_l;
                }
                goto L5_l;
            }
            count_11++;
            count_12++;
        }
        return 0;
    case 9:
        count_9 = 0;
        count_10 = (s32 *)(club + 435);
        while (count_9 < 7) {
            if (*count_10 == 0) {
                if (count_9 < 7) {
                    *(s32 *)(club + count_9 * 4 + 435) = person;
                    goto L68_l;
                }
                goto L5_l;
            }
            count_9++;
            count_10++;
        }
        return 0;
    case 10:
        count_7 = 0;
        count_8 = (s32 *)(club + 463);
        while (count_7 < 3) {
            if (*count_8 == 0) {
                if (count_7 < 3) {
                    *(s32 *)(club + count_7 * 4 + 463) = person;
                    goto L68_l;
                }
                goto L5_l;
            }
            count_7++;
            count_8++;
        }
        return 0;
    case 11:
        squad_slot = 0;
        count_6 = (s32 *)(club + 215);
        while (1) {
            if (*count_6 != 0) {
                squad_slot++;
                count_6++;
                if (squad_slot >= 50) {
                    return 0;
                }
            } else {
                break;
            }
        }
        break;
    case 0:
        goto L68_l;
    case 12:
        if (*(s32 *)(club + 207) != 0) {
            goto L5_l;
        }
        *(s32 *)(club + 207) = person;
        squad_slot = 0;
        count_5 = (s32 *)(club + 215);
        while (*count_5 != 0) {
            squad_slot++;
            count_5++;
            if (squad_slot >= 50) {
                return 0;
            }
        }
        break;
    case 13:
        if (*(s32 *)(club + 211) == 0) {
            *(s32 *)(club + 211) = person;
            squad_slot = 0;
            count_4 = (s32 *)(club + 215);
            while (squad_slot < 50) {
                if (*count_4 == 0) {
                    if (squad_slot >= 50) {
                        job = 6;
                        goto L68_l;
                    }
                    goto L67_l;
                }
                squad_slot++;
                count_4++;
            }
            job = 6;
            goto L68_l;
        }
        goto L5_l;
    case 15:
        count_2 = 0;
        count_3 = (s32 *)(club + 415);
        while (count_2 < 5) {
            if (*count_3 == 0) {
                if (count_2 < 5) {
                    *(s32 *)(club + count_2 * 4 + 415) = person;
                    squad_slot = 0;
                    count = (s32 *)(club + 215);
                    while (squad_slot < 50) {
                        if (*count == 0) {
                            if (squad_slot >= 50) {
                                job = 8;
                                goto L68_l;
                            }
                            goto L67_l;
                        }
                        squad_slot++;
                        count++;
                    }
                    job = 8;
                    goto L68_l;
                }
                goto L5_l;
            }
            count_2++;
            count_3++;
        }
        return 0;
    }
    if (squad_slot >= 50) {
        goto L5_l;
    }
L67_l:;
    ;
    *(s32 *)(club + squad_slot * 4 + 215) = person;
L68_l:;
    ;
    if (set_person_fields != 0) {
        if (*(s32 *)club >= club_count - nation_count * 2) {
            *(s32 *)(person + 36) = club;
            *(s8 *)(person + 40) = job;
            return 1;
        }
        *(s32 *)(person + 57) = club;
        *(s8 *)(person + 61) = job;
    }
    return 1;
L5_l:;
    ;
    return 0;
}
