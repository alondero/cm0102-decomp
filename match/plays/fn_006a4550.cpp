#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(30, V78_0, s32, ());
#pragma pack(1)

char *ManagerManager::describe_association_expectations(s32 news, s32 want_body, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char out[500];
        char out_2[5000];
    } frame;
    s32 competition_index;
    s32 club_offset;
    s32 club_index;
    Competition *competition;
    s32 host;
    Club *club_table_2;
    s32 competition_object;
    u32 value;
    s16 expected_round;
    Nation *nation;
    club_index = ((NewsObject *)news)->get_value(0);
    if (want_body == 0) {
        {
            format_text(frame.out_2, g_00a0aaec);
            return (char *)comp_text->set_text(frame.out_2);
        }
    }
    expected_round = ((NewsObject *)news)->get_value(1);
    competition_index = ((NewsObject *)news)->get_value(2);
    club_offset = club_index * 581;
    nation = (Nation *)*(s32 *)((s32)clubs + club_offset + 83);
    if (nation != 0) {
        get_nation_adjective(nation, frame.out, 500, 9);
    }
    club_table_2 = clubs;
    value = expected_round + 4;
    {
        char out_3[5000];
        switch ((s32)value) {
        case 4:
            if (competition_index == -1) {
                if (is_youth_national_team((Club *)((s32)club_table_2 + club_offset)) != 0) {
                    format_text(out_3, g_00a0aa5c, 100, 100, frame.out);
                } else {
                    format_text(out_3, g_00a0a9c8, 100, 100, frame.out);
                    break;
                }
            } else {
                competition = &competitions[competition_index];
                goto L30_l;
            }
            break;
        case 3:
            format_text(out_3, g_00a0a940, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            goto L46_l;
        case 2:
            competition_object = *(s32 *)(g_00adadfc + competition_index * 4);
            if (competition_object != 0) {
                host = ((V78_0 *)competition_object)->call();
                if (host != 0) {
                    format_text(out_3, g_00a0a820, 100, 100, *(s8 *)(host + 82), *(s8 *)(host + 82), frame.out, host + 56);
                    goto L46_l;
                }
            }
            format_text(out_3, g_00a0a8b0, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            goto L46_l;
        case 1:
            format_text(out_3, g_00a0a790, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            goto L46_l;
        case 0:
            format_text(out_3, g_00a0a6ec, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            goto L46_l;
        case 24:
            format_text(out_3, g_00a0a654, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            goto L46_l;
        case 124:
            format_text(out_3, g_00a0a5b8, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            goto L46_l;
        case 134:
        case 144:
            format_text(out_3, g_00a0a51c, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            goto L46_l;
        case 154:
            format_text(out_3, g_00a0a494, 100, 100, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, frame.out, competitions[competition_index].short_name);
            goto L46_l;
        default:
            if (competition_index == -1) {
                if (is_youth_national_team((Club *)((s32)club_table_2 + club_offset)) != 0) {
                    format_text(out_3, g_00a0aa5c, 100, 100, frame.out);
                    break;
                }
                format_text(out_3, g_00a0a9c8, 100, 100, frame.out);
            } else {
                competition = &competitions[competition_index];
                goto L30_l;
            }
            break;
        }
        goto L47_l;
    L30_l:;
        ;
        format_text(out_3, g_00a0a400, 100, 100, competition->short_name_gender, competition->short_name_gender, frame.out, competition->short_name);
    L46_l:;
        ;
    L47_l:;
        ;
        comp_text->set_text(out_3);
    }
    comp_text->add_replacement(frame.out, 2005, club_offset + (s32)clubs);
    return comp_text->add_replacement(competitions[competition_index].short_name, 2000, (s32)&competitions[competition_index]);
}
