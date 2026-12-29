#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
#include "never_set.h"
struct Held8t11 { u8 gap[0x8]; Date date; u8 rest[0x1]; Held8t11() {} ~Held8t11() {} };
extern "C" s32 g_00b7431c;
namespace here {
    s8 fn_00544410(s32, s32);
}
void before() {}

void Awol::record_discipline_offence(Person *person, Club *club)
{
    NonPlayer *non_player;
    Person *manager;
    Person *coache;
    Held8t11 held8t11;
    if (person != 0 && club != 0) {
        s32 value = *(s32 *)person;
        *(s32 *)((u8 *)&held8t11 + 4) = *(s32 *)club;
        *(s32 *)&held8t11 = value;
        NEVER_SET(held8t11.rest[0], 6);
        ((ClubRecords2 *)(u32)((u8 *)&held8t11 + 8))->copy_date(&game_date);
        this->offence_list->append_item((u32)&held8t11, 17);
        if (((T *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
            do {
                coache = club->coaches[random_below(5)];
            } while (random_below(20) != 0 && coache == 0);
            Message o_frame_1c(0x138f, 0);
            ((NewsObject *)&o_frame_1c)->set_value(0, *(s32 *)person);
            ((NewsObject *)&o_frame_1c)->set_value(1, *(s32 *)club);
            ((NewsObject *)&o_frame_1c)->set_value(2, random_below(2));
            ((NewsObject *)&o_frame_1c)->set_value(3, person->first_name->id);
            ((NewsObject *)&o_frame_1c)->set_value(4, person->second_name->id);
            ((NewsObject *)&o_frame_1c)->set_value(5, person->common_name->id);
            if (coache != 0) {
                ((NewsObject *)&o_frame_1c)->set_value(6, *(s32 *)coache);
                ((NewsObject *)&o_frame_1c)->set_value(7, coache->first_name->id);
                ((NewsObject *)&o_frame_1c)->set_value(8, coache->second_name->id);
                ((NewsObject *)&o_frame_1c)->set_value(9, coache->common_name->id);
            } else {
                ((NewsObject *)&o_frame_1c)->set_value(6, -1);
                ((NewsObject *)&o_frame_1c)->set_value(7, -1);
                ((NewsObject *)&o_frame_1c)->set_value(8, -1);
                ((NewsObject *)&o_frame_1c)->set_value(9, -1);
            }
            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&o_frame_1c, club);
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
            manager = club->manager;
            if (manager != 0) {
                non_player = manager->non_player;
                if (non_player != 0) {
                    s32 result = random_below(non_player->discipline);
                    if (result > random_below(10)) {
                        s32 result_2 = random_below(here::fn_00544410((s32)club->manager->non_player, club->manager->non_player->man_handling));
                        if (result_2 > random_below(5)) {
                            ((FinlandAwards *)g_00ae2a3c)->process_contract_change(person, 1, 1);
                        } else {
                            ((FinlandAwards *)g_00ae2a3c)->process_contract_change(person, 2, 1);
                        }
                    }
                }
            }
        }
    }
}
