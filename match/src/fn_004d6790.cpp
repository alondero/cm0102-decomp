#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
struct T {

};
inline T *news() { return *(T **)(*(s32 *)g_00de1f54 + 2134); }

void ContractManager::post_contract_message(s32 contract, s8 kind, s32 detail, s32 notify_clubs)
{
    Nation *nation;
    Club *club;
    Person *person;
    Nation *nation_2;
    if (contract == 0) {
        REPORT_ERROR(contract_manager_source, 0x24f0);
    } else {
        Message news_2(3005, 0);
        club = &clubs[*(s32 *)(contract + 4)];
        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110);
        ((NewsObject *)&news_2)->set_value(0, *(s32 *)club);
        ((NewsObject *)&news_2)->set_value(2, *(s32 *)person);
        ((NewsObject *)&news_2)->set_value(3, person->first_name->id);
        ((NewsObject *)&news_2)->set_value(4, person->second_name->id);
        ((NewsObject *)&news_2)->set_value(5, person->common_name->id);
        ((NewsObject *)&news_2)->set_value(6, kind);
        ((NewsObject *)&news_2)->set_value(7, detail);
        ((NewsObject *)&news_2)->set_value(8, person->player != 0);
        nation_2 = club->nation;
        if (nation_2 != 0 && is_special_rules_nation(nation_2) == 0) {
            notify_clubs = 0;
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news_2, club);
        if (notify_clubs != 0) {
            List list;
            ((ShortlistManager *)news())->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            s32 item = ((LinkedList *)&list)->next_item();
            if (item != 0) {
                do {
                    s32 other_club = *(s32 *)(item + 4);
                    if (other_club != *(s32 *)club) {
                        nation = clubs[other_club].nation;
                        if (nation != 0 && is_special_rules_nation(nation) != 0) {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news_2, &clubs[*(s32 *)(item + 4)]);
                        }
                    }
                    item = ((LinkedList *)&list)->next_item();
                } while (item != 0);
            }
        }
    }
}
