#include "game.h"

void format_team_player_name(s32 teams, s8 player, s8 team, s32 out, s32 out_size, s8 allow_short, u32 font, s32 name_style_2)
{
    char second[200];
    s32 out_players[100];
    s32 value;
    if (allow_short != 0 && random_below(5) == 0) {
        format_name_by_indexes((Club *)*(s32 *)(player * 73 + teams + team * 1573 + 408), (Club *)*(s32 *)(player * 73 + teams + team * 1573 + 412), (char *)*(s32 *)(player * 73 + teams + team * 1573 + 416), (char *)out, out_size, 1, *(s32 *)(player * 73 + teams + team * 1573 + 400));
        return;
    }
    format_name_by_indexes((Club *)*(s32 *)(player * 73 + teams + team * 1573 + 408), (Club *)*(s32 *)(player * 73 + teams + team * 1573 + 412), (char *)*(s32 *)(player * 73 + teams + team * 1573 + 416), (char *)out, out_size, 5, *(s32 *)(player * 73 + teams + team * 1573 + 400));
    for (s16 i = 0; i <= 1; i++) {
        if (i == 0) {
            value = *(s32 *)teams;
        } else {
            value = *(s32 *)(teams + 4);
        }
        get_combined_squad(&clubs[value], (u32)out_players, 1);
        s16 count = 0;
        while (count < 100) {
            if (out_players[count] != 0 && (*(s32 *)out_players[count] != *(s32 *)(player * 73 + teams + team * 1573 + 400) || *(s32 *)(*(s32 *)(out_players[count] + 4) + 51) != *(s32 *)(player * 73 + teams + team * 1573 + 408) || *(s32 *)(*(s32 *)(out_players[count] + 8) + 51) != *(s32 *)(player * 73 + teams + team * 1573 + 412) || *(s32 *)(*(s32 *)(out_players[count] + 12) + 51) != *(s32 *)(player * 73 + teams + team * 1573 + 416))) {
                format_name_by_indexes((Club *)*(s32 *)(*(s32 *)(out_players[count] + 4) + 51), (Club *)*(s32 *)(*(s32 *)(out_players[count] + 8) + 51), (char *)*(s32 *)(*(s32 *)(out_players[count] + 12) + 51), second, 200, 5, *(s32 *)(player * 73 + teams + team * 1573 + 400));
                if (compare_text_folded((char *)out, second, 1, 0) == 0) {
                    format_name_by_indexes((Club *)*(s32 *)(player * 73 + teams + team * 1573 + 408), (Club *)*(s32 *)(player * 73 + teams + team * 1573 + 412), (char *)*(s32 *)(player * 73 + teams + team * 1573 + 416), (char *)out, out_size, name_style_2, *(s32 *)(player * 73 + teams + team * 1573 + 400));
                    return;
                }
            }
            count++;
        }
    }
}
