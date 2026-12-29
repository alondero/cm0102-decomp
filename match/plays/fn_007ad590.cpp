#include "game.h"
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
#pragma pack(1)
struct T {

};

Club *PlayerRegen::pick_club_in_nation(Person *person)
{
    struct Frame {
        u8 unused[6];
        s16 value;
        u8 unused_2[512];
    } frame;
    Club *best_club;
    Club *club;
    s32 item;
    LinkedList *list;
    s32 value_2;
    s32 nation_index;
    s16 i;
    s32 best_score;
    s32 score;
    s32 value_3;
    Nation *second_nation;
    LinkedList *value_4;
    nation_index = person->nation->id;
    i = 0;
    best_score = -0x61a8;
    if (nation_index == WALES || nation_index == REPUBLIC_OF_IRELAND || nation_index == NORTHERN_IRELAND && random_below(5) < 2) {
        nation_index = ENGLAND;
    }
    value_4 = (LinkedList *)((s32 *)this->field_0)[nation_index];
    if (value_4 != 0 && value_4->field_0 != 0) {
        value_4->field_a = value_4->field_2;
        list = (LinkedList *)((s32 *)this->field_0)[nation_index];
        value_2 = nation_index;
        if (list->field_0 > 0) {
            best_club = 0;
            do {
                item = list->next_item();
                if (item == 0) {
                    REPORT_ERROR(player_regen_source, 0x19e9);
                    return 0;
                }
                second_nation = person->second_nation;
                club = &clubs[*(s32 *)item];
                if (second_nation != 0 && second_nation->id == PAYS_BASQUE) {
                    value_3 = club->id;
                    if (value_3 != ATHLETIC_CLUB_DE_BILBAO && value_3 != ATHLETIC_CLUB_DE_BILBAO_B && value_3 != REAL_SOCIEDAD_C_F && value_3 != REAL_SOCIEDAD_C_F_B && value_3 != C_D_ALAVES) {
                        goto L21_l;
                    }
                }
                if (((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, club, (u32)&frame.value, 0) != 0 && count_club_squad(club, 0, 0) < 50) {
                    score = random_below((s16)(club->reputation - abs(person->player->current_reputation - club->reputation) - abs(person->player->potential_ability * 50 - club->reputation) - abs(person->player->current_ability * 50 - club->reputation) + 0x1388));
                    if ((s16)score > (s16)best_score) {
                        best_club = club;
                        best_score = score;
                    }
                    value_2 = nation_index;
                }
            L21_l:;
                ;
                i++;
                list = (LinkedList *)((s32 *)this->field_0)[value_2];
            } while (i < list->field_0);
        } else {
            best_club = 0;
        }
        return best_club;
    }
    return 0;
}
