#include "game.h"
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}
struct T {
    s8 fn_007daa70(s32);
};

u8 Printouts::read_pundit_line(char *file, char *line)
{
    struct Frame {
        u8 unused[6];
        s16 value;
        char out[100];
        char out_2[100];
        char out_3[100];
        char text[212];
        char out_4[100];
        char text_2[100];
    } frame;
    s32 is_local;
    s8 gender;
    s32 nation_index;
    s32 city_id;
    City *club_city;
    Stadium *ground;
    s32 club_index;
    s16 value_2;
    s16 id;
    s8 type;
    char *nation_name;
    Nation *nation;
    char *quoted_field_rb_argentina;
    char *short_name;
    Club *club;
    char *city;
    char *text_3;
    char *next;
    char *rest;
    if (read_text_line(file, line) == 0) {
        return 0;
    }
    rest = read_quoted_field_rb_argentina(line, (u32)frame.out_2);
    if ((u32)frame.out_2 == 0) {
        return 0;
    }
    if (fn_00946fd8(frame.out_2, g_00a6bc70, &frame.value) == 0) {
        return 0;
    }
    next = read_quoted_field_rb_argentina(rest, (u32)frame.out_2);
    fn_009466d0(frame.text_2, frame.out_2, 100);
    frame.text_2[99] = 0;
    quoted_field_rb_argentina = read_quoted_field_rb_argentina(next, (u32)frame.out_4);
    if ((u32)frame.out_4 == 0) {
        return 0;
    }
    type = ((T *)this)->fn_007daa70((u32)frame.out_4);
    switch (type) {
    default:
        is_local = 0;
        city_id = -1;
        break;
    case 2:
    case 4:
        is_local = 1;
        quoted_field_rb_argentina = read_quoted_field_rb_argentina(quoted_field_rb_argentina, (u32)frame.out);
        if ((u32)frame.out != 0 && frame.out[0] != 0) {
            text_3 = g_00ae23ac;
            city = text_3;
            for (city_id = 0; city_id < city_count; city_id = city_id + 1, city = city + 56) {
                if (city + 4 != 0 && city[4] != 0 && here::fn_00946fa0((s32)(city + 4), (u32)frame.out, 26) == 0) {
                    if (city_id == -1) {
                        break;
                    }
                    goto L35_l;
                }
            }
            club = clubs;
            club_index = 0;
            if (club_count > 0) {
                short_name = club->short_name;
                do {
                    switch ((s32)short_name) {
                    default:
                        if (short_name[-52] != 0 && here::fn_00946fa0((s32)(short_name - 52), (u32)frame.out, 26) == 0) {
                            goto L31_l;
                        }
                        break;
                    case 52:
                        break;
                    }
                    if (short_name != 0 && *short_name != 0 && here::fn_00946fa0((s32)short_name, (u32)frame.out, 26) == 0) {
                        goto L31_l;
                    }
                    club_index++;
                    short_name += 581;
                } while (club_index < club_count);
                return 1;
            L31_l:;
                ;
                if (club_index != -1) {
                    ground = clubs[club_index].stadium;
                    if (ground != 0) {
                        club_city = ground->city;
                        if (club_city != 0) {
                            city_id = *(s32 *)club_city;
                            if (city_id == -1) {
                                return 1;
                            }
                        } else {
                            return 1;
                        }
                    } else {
                        return 1;
                    }
                } else {
                    return 1;
                }
            } else {
                return 1;
            }
        L35_l:;
            ;
            break;
        }
        return 1;
    }
    read_quoted_field_rb_argentina(quoted_field_rb_argentina, (u32)frame.out_3);
    if ((u32)frame.out_3 != 0 && frame.out_3[0] != 0) {
        nation = (Nation *)(g_00ae23a8);
        nation_index = 0;
        if (nation_count > 0) {
            nation_name = nation->short_name;
            do {
                switch ((s32)nation_name) {
                default:
                    if (nation_name[-52] != 0 && here::fn_00946fa0((s32)(nation_name - 52), (u32)frame.out_3, 26) == 0) {
                        goto L48_l;
                    }
                    break;
                case 52:
                    break;
                }
                if (nation_name != 0 && *nation_name != 0 && here::fn_00946fa0((s32)nation_name, (u32)frame.out_3, 26) == 0) {
                    goto L48_l;
                }
                nation_index++;
                nation_name += 290;
            } while (nation_index < nation_count);
            goto L49_l;
        L48_l:;
            ;
            if (nation_index != -1) {
                goto L50_l;
            }
        }
    }
L49_l:;
    ;
    nation_index = g_009cf2e4;
L50_l:;
    ;
    fn_009466d0(&frame.text[2], frame.text_2, 100);
    gender = *(s8 *)&frame.value;
    frame.text[202] = type;
    id = this->field_8;
    *(s16 *)frame.text = id;
    value_2 = id + 1;
    frame.text[101] = 0;
    this->field_8 = value_2;
    *(s32 *)&frame.text[203] = city_id;
    *(s32 *)&frame.text[207] = nation_index;
    frame.text[211] = gender;
    if ((s8)is_local != 0) {
        this->field_4->append_item((u32)frame.text, 212);
        return 1;
    }
    ((LinkedList *)*(s32 *)this)->append_item((u32)frame.text, 212);
    return 1;
}
