#include "game.h"
struct T {

};
struct SBits0_1 {
    s8 field : 1;
};
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b7431c;
void before() {}

u32 ManagerManager::post_job_offer_news(Club *club, Person *person)
{
    Person *old_manager;
    Finance3 *balance;
    char *text;
    Message message(0x1774, 0);
    ((NewsObject *)&message)->set_value(0, club->id);
    s32 result = ((NewsObject *)&message)->set_value(1, 0);
    if (club->manager == 0) {
        if (is_human_club(club) == 0) {
            balance = (Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
            s32 club_offset = club->id * 73;
            text = this->club_records;
            *(s32 *)(club_offset + (s32)text + 56) = 0;
            *(s32 *)(club_offset + (s32)text + 60) = 0;
            ((NewsObject *)&message)->set_value(2, balance->get_transfer_funds(0, 0, 0, 1, 0));
            old_manager = club->manager;
            s32 club_offset_b = club->id * 73;
            s8 old_flags = *(s8 *)(club_offset_b + (s32)this->club_records + 2);
            club->manager = person;
            *(s8 *)(club_offset_b + (s32)this->club_records + 2) = *(s8 *)(club_offset_b + (s32)this->club_records + 2) | 1;
            reset_club_board_state(club, 0);
            club->manager = old_manager;
            ((SBits0_1 *)(club->id * 73 + (s32)this->club_records + 2))->field = old_flags;
            ((NewsObject *)&message)->set_value(3, *(s16 *)(club->id * 73 + (s32)this->club_records + 14));
            ((NewsObject *)&message)->set_value(4, random_below(2));
        } else {
            ((NewsObject *)&message)->set_value(2, 0);
            ((NewsObject *)&message)->set_value(3, -1);
            ((NewsObject *)&message)->set_value(4, 0);
        }
        result = ((NewsObject *)(T *)g_00b7431c)->deliver_news((char *)&message, person, 1);
    }
    return result;
}
