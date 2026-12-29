#include "game.h"
#pragma pack(1)

void TrainingManager::list_squad_schedules(Club *club, s32 out_entries)
{
    struct Frame {
        u8 unused[512];
        char out_players[200];
    } frame;
    Person *person;
    Person **slot;
    Club *person_club;
    Club *linked_club;
    s32 left;
    if (club == 0) {
        REPORT_ERROR(training_manager_source, 1481);
        return;
    }
    linked_club = get_linked_club(club, 0, 1);
    get_combined_squad(club, (u32)frame.out_players, 0);
    left = 50;
    slot = (Person **)frame.out_players;
    while (left != 0) {
        person = *slot;
        if (person != 0 && *(s32 *)person < person_count) {
            if (person->player == 0) {
                REPORT_ERROR(training_manager_source, 1503);
            } else {
                person_club = person->club;
                if (person_club == club || linked_club != 0 && linked_club == person_club) {
                    *(s32 *)out_entries = (s32)person;
                    *(s8 *)(out_entries + 4) = *(s8 *)((s32)this->player_schedules + *(s32 *)person->player * 6);
                    goto L8_l;
                }
            }
        }
        *(s32 *)out_entries = 0;
    L8_l:;
        ;
        slot++;
        out_entries += 5;
        left--;
    }
}
