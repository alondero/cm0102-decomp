#include "game.h"
extern "C" u8 g_00de1f54[];

Club *PlayerRegen::find_best_youth_club(Person *person)
{
    s32 found;
    s32 flag;
    Club *club;
    Club *best_club;
    Club *club_2;
    s32 i;
    s32 best_score;
    s32 score;
    Person *person_2;
    s8 club_squad_count;
    TransferManager *transfer_manager;
    s32 value;
    Nation *second_nation;
    best_score = -0x61a8;
    best_club = 0;
    club = 0;
    i = 0;
    club_2 = clubs;
    if (club_count - nation_count * 2 > 0) {
        person_2 = person;
        do {
            if (is_foreign_player(person_2, club_2->nation, 1) == 0 && (get_linked_club(club_2, (Person *)&found, 1) == 0 || found != 0)) {
                second_nation = person_2->second_nation;
                if (second_nation != 0 && *(s32 *)second_nation == PAYS_BASQUE) {
                    value = *(s32 *)club_2;
                    if (value != ATHLETIC_CLUB_DE_BILBAO && value != ATHLETIC_CLUB_DE_BILBAO_B && value != REAL_SOCIEDAD_C_F && value != REAL_SOCIEDAD_C_F_B && value != C_D_ALAVES) {
                        goto L16_l;
                    }
                }
                club_squad_count = count_club_squad(club_2, 0, 0);
                transfer_manager = (TransferManager *)*(s32 *)g_00de1f54;
                *(s8 *)&flag = club_squad_count;
                if (transfer_manager->can_person_be_approached(person_2, club_2, (u32)&person, 0) != 0 && club_squad_count < 50) {
                    score = rate_youth_club(person_2, club_2, flag);
                    if ((s16)score > (s16)best_score) {
                        best_club = club_2;
                        best_score = score;
                    }
                }
            }
        L16_l:;
            ;
            i++;
            club_2++;
        } while (i < club_count - nation_count * 2);
        club = best_club;
    }
    return club;
}
