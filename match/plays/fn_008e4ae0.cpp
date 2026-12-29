#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)

u8 TransferManager::build_refusal_reasons(s32 current_club, s32 bidding_club, u32 value, u32 value_2, s32 reason_flags, double interest, char *out_text)
{
    struct Frame {
        u8 unused[4];
        char out[250];
        char text_fe[1002];
    } frame;
    s8 reason_count;
    s8 is_domestic;
    s32 same_nation;
    Continent *continent;
    Nation *nation;
    Nation *nation_2;
    Competition *division;
    Club *clubs_2;
    Competition *division_2;
    s32 competition;
    Club *clubs_3;
    s32 left;
    s8 *pointer;
    same_nation = 0;
    is_domestic = 0;
    pointer = (s8 *)frame.out;
    for (left = 5; left != 0; left--) {
        *pointer = 0;
        pointer += 250;
    }
    clubs_3 = clubs;
    if (bidding_club > -1) {
        is_domestic = 0;
        if (current_club > -1) {
            if (clubs_3[current_club].nation == clubs_3[bidding_club].nation) {
                same_nation = 1;
            }
            is_domestic = same_nation;
        }
    }
    if ((reason_flags & 0x80000000u) != 0) {
        format_text(out_text, g_00a9e17c);
        return 1;
    }
    if ((s8)(reason_flags & 8) != 0 && current_club > -1) {
        format_text(frame.out, g_00a9e124, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
    } else if ((s8)(reason_flags & 32) != 0 && current_club > -1) {
        format_text(frame.out, g_00a9e0d8, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
    } else if ((reason_flags & 1024) != 0 && current_club > -1) {
        format_text(frame.out, g_00a9e09c, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
    } else if ((reason_flags & 0x1000) != 0 && current_club > -1) {
        format_text(frame.out, g_00a9e050, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
    } else if ((reason_flags & 0x100000) != 0 && current_club > -1) {
        format_text(frame.out, g_00a9e008, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name_gender, clubs_3[current_club].short_name);
    } else {
        reason_count = 0;
        if ((s8)(reason_flags & 1) != 0) {
            reason_count = 0;
            if (interest >= 2.75) {
                format_text(frame.out, g_00a9dfcc);
                goto L33_l;
            }
        }
        goto L34_l;
    }
L33_l:;
    ;
    reason_count = 1;
L34_l:;
    ;
    if ((reason_flags & 0x400000) != 0 && current_club > -1) {
        competition = clubs[current_club].euro_flag;
        if (competition <= -1) {
            competition = *(s32 *)((s32)g_00ae2d14 + current_club * 6);
            if (competition <= -1) {
                goto L39_l;
            }
        }
        format_text((char *)((u32)frame.out + reason_count * 250), g_00a9df68, competitions[competition].name_gender, competitions[competition].name_gender, competitions[competition].name);
        reason_count++;
    }
L39_l:;
    ;
    if (reason_count < 2) {
        if (is_domestic == 0 && (reason_flags & 0x80000) != 0) {
            format_text((char *)((u32)frame.out + reason_count * 250), g_00a9df30);
        } else if ((reason_flags & 0x8000) != 0) {
            if (bidding_club > -1 && current_club > -1) {
                clubs_2 = clubs;
                division_2 = clubs_2[current_club].division;
                if (division_2 != 0) {
                    division = clubs_2[bidding_club].division;
                    if (division != 0 && division->nation == division_2->nation && division_2->reputation > division->reputation) {
                        format_text((char *)((u32)frame.out + reason_count * 250), g_00a9ded4);
                        goto L57_l;
                    }
                }
            }
            format_text((char *)((u32)frame.out + reason_count * 250), g_00a9de90);
        } else {
            goto L58_l;
        }
    L57_l:;
        ;
        reason_count++;
    L58_l:;
        ;
        if (reason_count < 2) {
            if (is_domestic == 0 && (reason_flags & 0x1000000) != 0 && bidding_club > -1) {
                nation_2 = clubs[bidding_club].nation;
                if (nation_2 != 0) {
                    format_text((char *)((u32)frame.out + reason_count * 250), g_00a9de4c, nation_2->name_gender, nation_2->name_gender, nation_2->name);
                    goto L71_l;
                }
            }
            if ((reason_flags & 0x2000000) != 0 && bidding_club > -1) {
                nation = clubs[bidding_club].nation;
                if (nation != 0) {
                    continent = nation->continent;
                    if (continent != 0) {
                        format_text((char *)((u32)frame.out + reason_count * 250), g_00a9de08, continent->field_1e, continent->field_1e, (s32)continent->name);
                        goto L71_l;
                    }
                }
            }
            if (is_domestic == 0 && (reason_flags & 0x10000) != 0) {
                format_text((char *)((u32)frame.out + reason_count * 250), g_00a9ddcc);
                goto L75_l;
            }
            goto L76_l;
        L71_l:;
            ;
        L75_l:;
            ;
            reason_count++;
        L76_l:;
            ;
            if (reason_count < 2 && (reason_flags & 0x20000000) != 0) {
                format_text((char *)((u32)frame.out + reason_count * 250), g_00a9dd8c);
                reason_count++;
            }
        }
    }
    switch (reason_count) {
    case 2:
        format_text(out_text, refusal_reason_format, frame.out, frame.text_fe);
        return reason_count;
    case 1:
        print_to_text(out_text, string_format, frame.out);
        break;
    }
    return reason_count;
}
