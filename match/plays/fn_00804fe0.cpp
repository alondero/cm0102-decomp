#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void SearchEng::find_matching_clubs(char *pattern, s32 human_flag)
{
    u8 whole_frame[512];
    s32 i;
    Club *club;
    Club **out;
    char *continent_other;
    s32 continent;
    Nation *other_nation;
    char *continent_adjective;
    char *continent_short;
    char *continent_code;
    char *continent_name;
    char *nationality;
    s32 home_nation;
    char *nation_code;
    char *nation_short;
    char *nation_name;
    char *code;
    s32 division;
    char *short_text;
    char *name;
    char *short_name;
    Nation *nation;
    club = clubs;
    if (club == 0) {
        REPORT_ERROR(search_eng_source, 91);
        return;
    }
    out = (Club **)this->results;
    if (out == 0) {
        REPORT_ERROR(search_eng_source, 101);
        return;
    }
    if (pattern == 0) {
        REPORT_ERROR(search_eng_source, 111);
        return;
    }
    this->result_count = 0;
    for (i = 0; i < club_count - nation_count; i++) {
        if (is_human_club(club) == human_flag) {
            nation = club->nation;
            if (nation != 0 && nation->continent != 0) {
                if (*pattern != 0) {
                    if (club != 0) {
                        short_name = club->short_name;
                        switch ((s32)short_name) {
                        default:
                            if (contains_text(short_name - 52, pattern, 0) != 0) {
                                goto L48_l;
                            }
                            break;
                        case 52:
                            break;
                        }
                        if (short_name != 0 && contains_text(short_name, pattern, 0) != 0) {
                            goto L48_l;
                        }
                    }
                    division = (s32)club->division;
                    if (division != 0) {
                        name = (char *)(division + 4);
                        if (division != -4 && contains_text(name, pattern, 0) != 0) {
                            goto L48_l;
                        }
                        short_text = (char *)(division + 56);
                        if (short_text != 0 && contains_text(short_text, pattern, 0) != 0) {
                            goto L48_l;
                        }
                        code = (char *)(division + 83);
                        if (code != 0 && contains_text(code, pattern, 0) != 0) {
                            goto L48_l;
                        }
                    }
                    home_nation = (s32)club->nation;
                    if (home_nation != 0) {
                        nation_name = (char *)(home_nation + 4);
                        if (home_nation != -4 && contains_text(nation_name, pattern, 0) != 0) {
                            goto L48_l;
                        }
                        nation_short = (char *)(home_nation + 56);
                        if (nation_short != 0 && contains_text(nation_short, pattern, 0) != 0) {
                            goto L48_l;
                        }
                        nation_code = (char *)(home_nation + 83);
                        if (nation_code != 0 && contains_text(nation_code, pattern, 0) != 0) {
                            goto L48_l;
                        }
                        nationality = (char *)(home_nation + 87);
                        if (nationality != 0 && contains_text(nationality, pattern, 0) != 0) {
                            goto L48_l;
                        }
                    }
                    other_nation = club->nation;
                    if (other_nation != 0) {
                        continent = (s32)other_nation->continent;
                        if (continent != 0) {
                            continent_name = (char *)(continent + 4);
                            if (continent != -4 && contains_text(continent_name, pattern, 0) != 0) {
                                goto L48_l;
                            }
                            continent_code = (char *)(continent + 31);
                            if (continent_code != 0 && contains_text(continent_code, pattern, 0) != 0) {
                                goto L48_l;
                            }
                            continent_short = (char *)(continent + 35);
                            if (continent_short != 0 && contains_text(continent_short, pattern, 0) != 0) {
                                goto L48_l;
                            }
                            continent_adjective = (char *)(continent + 61);
                            if (continent_adjective != 0 && contains_text(continent_adjective, pattern, 0) != 0) {
                                goto L48_l;
                            }
                            continent_other = (char *)(continent + 163);
                            if (continent_other != 0 && contains_text(continent_other, pattern, 0) != 0) {
                                goto L48_l;
                            }
                        }
                    }
                    goto L51_l;
                L48_l:;
                    ;
                }
                *out = club;
                out++;
                this->result_count++;
            }
        }
    L51_l:;
        ;
        club++;
    }
    here::fn_00945333(this->results, this->result_count, 4, (u32)compare_records_by_name);
}
