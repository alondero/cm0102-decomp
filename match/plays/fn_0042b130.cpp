#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::swap_state_divisions()
{
    struct Frame {
        u8 unused[4];
        s32 values[12];
        char text[47];
        s8 value;
        char text_2[12];
        u8 unused_2[512];
    } frame;
    Competition *competition;
    Club *club;
    Club **club_2;
    Club *club_3;
    Competition *reserve_division;
    Club *club_4;
    Competition *division;
    Competition **competition_2;
    Competition *competitions_2;
    char *text_3;
    text_3 = (char *)(g_00adadfc);
    s32 value_2 = g_009cf9dc;
    frame.values[0] = ((s32 *)text_3)[g_009cf9e4];
    s32 value_3 = g_009cf9d4;
    frame.values[1] = ((s32 *)text_3)[value_2];
    s32 value_4 = g_009cf9d0;
    frame.values[2] = ((s32 *)text_3)[value_3];
    s32 count = 0;
    s32 value_5 = g_009cf998;
    frame.values[3] = ((s32 *)text_3)[value_4];
    s32 value_6 = g_009cf9bc;
    frame.values[4] = ((s32 *)text_3)[value_5];
    s32 value_7 = g_009cf9c0;
    frame.values[5] = ((s32 *)text_3)[value_6];
    s32 value_8 = g_009cf9b0;
    frame.values[6] = ((s32 *)text_3)[value_7];
    s32 value_9 = g_009cf9b4;
    frame.values[7] = ((s32 *)text_3)[value_8];
    s32 value_10 = g_009cf994;
    frame.values[8] = ((s32 *)text_3)[value_9];
    s32 value_11 = g_009cf9a4;
    frame.values[9] = ((s32 *)text_3)[value_10];
    s32 value_12 = g_009cf9c8;
    frame.values[10] = ((s32 *)text_3)[value_11];
    s32 value_13 = g_009cf99c;
    frame.values[11] = ((s32 *)text_3)[value_12];
    competitions_2 = competitions;
    *(s32 *)frame.text = (s32)&competitions_2[value_13];
    s32 value_14 = g_009cf988;
    *(s32 *)&frame.text[4] = (s32)&competitions_2[g_009cf97c];
    s32 value_15 = g_009cf98c;
    *(s32 *)&frame.text[8] = (s32)&competitions_2[value_14];
    s32 value_16 = g_009cf96c;
    *(s32 *)&frame.text[12] = (s32)&competitions_2[value_15];
    s32 value_17 = g_009cf974;
    *(s32 *)&frame.text[16] = (s32)&competitions_2[value_16];
    s32 value_18 = g_009cf968;
    *(s32 *)&frame.text[20] = (s32)&competitions_2[value_17];
    s32 value_19 = g_009cf970;
    *(s32 *)&frame.text[24] = (s32)&competitions_2[value_18];
    s32 value_20 = g_009cf984;
    *(s32 *)&frame.text[28] = (s32)&competitions_2[value_19];
    s32 value_21 = g_009cf978;
    *(s32 *)&frame.text[32] = (s32)&competitions_2[value_20];
    s32 value_22 = g_009cf980;
    *(s32 *)&frame.text[36] = (s32)&competitions_2[value_21];
    s32 value_23 = g_009cf990;
    *(s32 *)&frame.text[40] = (s32)&competitions_2[value_22];
    s32 count_2 = 0;
    *(s32 *)&frame.text[44] = (s32)&competitions_2[value_23];
    s32 value_24 = (u32)frame.values;
    do {
        count_2++;
        s32 value_25 = value_24 + 4;
        *(s8 *)((u32)&frame.value + count_2) = *(s8 *)(*(s32 *)value_24 + 193);
        value_24 = value_25;
    } while (count_2 < 12);
    s32 allocate_2 = allocate(800);
    if (allocate_2 == 0) {
        REPORT_ERROR(bra_nat_first_source, 976);
        return;
    }
    club_4 = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club_4 = club_4 + 1) {
        if ((s16)count >= 200) {
            break;
        }
        division = club_4->reserve_division;
        if (division != 0) {
            s32 count_3 = 0;
            competition_2 = (Competition **)frame.text;
            while (count_3 < 12) {
                if (*competition_2 == division) {
                    ((s32 *)allocate_2)[(s16)count++] = (s32)club_4;
                    break;
                }
                count_3++;
                competition_2++;
            }
        }
    }
    here::fn_004afbd0(allocate_2, count, 25);
    s32 count_4 = (s16)count;
    if (count_4 > 0) {
        club_2 = (Club **)allocate_2;
        do {
            club_3 = *club_2;
            s8 count_5 = 0;
            reserve_division = club_3->reserve_division;
            while (count_5 < 12) {
                if ((s32)reserve_division == ((s32 *)frame.text)[count_5]) {
                    break;
                }
                count_5++;
            }
            s8 value_26 = *(s8 *)((u32)frame.text_2 + count_5);
            if (value_26 > 0) {
                club_3->reserve_division = (Competition *)*(s32 *)(frame.values[count_5] + 4);
                club = *club_2;
                if (club->division != 0 && club->manager == 0) {
                    manager_manager->open_manager_vacancy(club, 0);
                }
                *(s8 *)((u32)frame.text_2 + count_5) = value_26 - 1;
            }
            club_2++;
            count_4--;
        } while (count_4 != 0);
    }
    for (s32 j = 0; j < 48; j += 4) {
        s32 value_27 = *(s32 *)((u32)frame.values + j);
        s32 value_28 = *(s16 *)(value_27 + 62);
        s32 count_6 = value_28 - *(s8 *)(value_27 + 193);
        if (count_6 < value_28) {
            s32 value_29 = *(s32 *)((u32)frame.text + j);
            do {
                *(s32 *)(*(s32 *)((WcAsiaLeague *)value_27)->get_team_entry(count_6) + 96) = value_29;
                if (is_in_running_competition((Club *)*(s32 *)((WcAsiaLeague *)value_27)->get_team_entry(count_6)) == 0 && is_managed_by_human((Club *)*(s32 *)((WcAsiaLeague *)value_27)->get_team_entry(count_6), 1, 1, 0, 0) != 0) {
                    manager_manager->remove_manager((Club *)*(s32 *)((WcAsiaLeague *)value_27)->get_team_entry(count_6), 1, 7, 0);
                }
                competition = (Competition *)*(s32 *)(value_27 + 4);
                contract_manager_2->review_loan_listings((Club *)*(s32 *)((WcAsiaLeague *)value_27)->get_team_entry(count_6), competition);
                count_6++;
            } while (count_6 < *(s16 *)(value_27 + 62));
        }
    }
    free_memory(allocate_2);
}
