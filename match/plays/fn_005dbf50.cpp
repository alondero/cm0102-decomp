#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)

void League::mark_reserve_side_relegations()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    char *text;
    Club *parent_club;
    League *league;
    Competition *division;
    text = (char *)(g_00adadfc);
    s32 value = ((s32 *)text)[GERMAN_SECOND_DIVISION];
    s32 value_2 = ((s32 *)text)[GERMAN_REGIONAL];
    s16 index = 0;
    league = (League *)*(s32 *)*(s32 *)(value_2 + 12);
    if (*(s16 *)(value + 62) > 0) {
        s32 table_row = (s32)league;
        do {
            s32 value_3 = index * 59;
            parent_club = get_linked_club((Club *)*(s32 *)(*(s32 *)(value + 177) + value_3), (Person *)&frame.out_info, 1);
            if (parent_club != 0 && frame.out_info != 0) {
                division = parent_club->division;
                if (division != 0 && *(s32 *)division == GERMAN_REGIONAL) {
                    s32 reserve_division = *(s32 *)parent_club->reserve_division;
                    if (reserve_division == GERMAN_REGIONAL_DIVISION_NORTH) {
                        table_row = (s32)((League *)value_2)->find_table_row(parent_club, 0);
                    } else if (reserve_division == GERMAN_REGIONAL_DIVISION_SOUTH) {
                        table_row = (s32)league->find_table_row(parent_club, 0);
                    }
                    if (table_row == 0) {
                        REPORT_ERROR(ger_first_source, 1234);
                    } else if (*(s8 *)(*(s32 *)(value + 177) + value_3 + 55) == 3 && *(s8 *)(table_row + 55) != 3) {
                        *(s8 *)(table_row + 55) = 3;
                        ((Comp *)value_2)->send_promotion_news((Competition *)*(s32 *)(value + 4), parent_club, *(s32 *)(*(s32 *)(value + 177) + value_3), 1);
                    }
                }
            }
            index++;
        } while (index < *(s16 *)(value + 62));
    }
}
