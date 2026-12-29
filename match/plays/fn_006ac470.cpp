#include "game.h"
extern "C" s32 g_00adadfc;

u8 ManagerManager::remove_pending_job_offer(Club *club)
{
    u8 text[8];
    s32 standing;
    CompStats *stats;
    s32 value;
    Competition *division;
    s32 value_2;
    s32 i;
    s32 manager;
    s32 entry;
    LinkedList *list;
    list = this->job_offers;
    if (list->field_0 != 0) {
        list->field_a = list->field_2;
        for (i = 0; i < this->job_offers->field_0; i++) {
            entry = this->job_offers->next_item();
            if (entry != 0 && club->id == *(s32 *)entry) {
                this->job_offers->remove_matching_item((char *)entry);
                manager = (s32)club->manager;
                if (manager != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(manager + 62), (Person *)*(s32 *)(manager + 66)) > 100) {
                    value_2 = club->id;
                    *(s8 *)text = 1;
                    *(s32 *)&text[2] = value_2;
                    if (club != 0) {
                        division = club->division;
                        if (division != 0) {
                            value = *(s32 *)(g_00adadfc + division->id * 4);
                            if (value != 0) {
                                stats = (CompStats *)*(s32 *)(value + 8);
                                if (stats != 0) {
                                    standing = (s32)stats->find_club_record(club);
                                    if (standing == 0 || *(s32 *)(standing + 85) <= 0) {
                                        *(s8 *)&text[1] = 7;
                                        goto L17_l;
                                    }
                                }
                            }
                        }
                    }
                    *(s8 *)&text[1] = 2;
                L17_l:;
                    ;
                    this->pending_sackings->append_item((u32)text, 6);
                    *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) | 2;
                    return 1;
                }
            }
        }
    }
    return 0;
}
