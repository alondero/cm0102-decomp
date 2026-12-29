#include "game.h"
extern "C" u8 g_00b7431c[];
struct OwnDay { s16 day; u16 year; s32 more; };
namespace here {
    s8 fn_00544410(s32, s8);
}
inline s32 operator>(const OwnDay &a, const OwnDay &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}

void ManagerManager::announce_board_statement(Club *club, s8 is_second_kind)
{
    Competition *division;
    Person *manager;
    NonPlayer *non_player;
    s8 value;
    Person *chairman;
    if (club != 0) {
        manager = club->manager;
        if (manager != 0) {
            OwnDay when = *(OwnDay *)&g_00dd6ec8;
            if (!(when > *(OwnDay *)&game_date)) {
                Message news(0x1777, 0);
                ((NewsObject *)&news)->set_value(0, manager->id);
                ((NewsObject *)&news)->set_value(1, manager->first_name->id);
                ((NewsObject *)&news)->set_value(2, manager->second_name->id);
                ((NewsObject *)&news)->set_value(3, manager->common_name->id);
                ((NewsObject *)&news)->set_value(4, club->id);
                chairman = club->chairman;
                if (chairman != 0) {
                    ((NewsObject *)&news)->set_value(5, chairman->first_name->id);
                    ((NewsObject *)&news)->set_value(6, club->chairman->second_name->id);
                    ((NewsObject *)&news)->set_value(7, club->chairman->common_name->id);
                    ((NewsObject *)&news)->set_value(10, club->chairman->id);
                } else {
                    ((NewsObject *)&news)->set_value(5, -1);
                    ((NewsObject *)&news)->set_value(6, -1);
                    ((NewsObject *)&news)->set_value(7, -1);
                    ((NewsObject *)&news)->set_value(10, -1);
                }
                if (*(s16 *)((s32)this->club_records + club->id * 73 + 8) < *(s16 *)((s32)this->club_records + club->id * 73 + 6) - 500 && random_below(3) == 0) {
                    value = 2;
                } else {
                    if (*(s16 *)((s32)this->club_records + club->id * 73 + 10) < *(s16 *)((s32)this->club_records + club->id * 73 + 6) - 500 && random_below(3) == 0) {
                        value = 1;
                    } else {
                        if (*(s16 *)((s32)this->club_records + club->id * 73 + 12) < *(s16 *)((s32)this->club_records + club->id * 73 + 6) - 500 && random_below(3) == 0) {
                            value = random_below(5) != 0 ? 4 : 3;
                        } else {
                            value = 0;
                        }
                    }
                }
                ((NewsObject *)&news)->set_value(8, value);
                ((NewsObject *)&news)->set_value(9, is_second_kind);
                s32 result = random_below(10);
                non_player = manager->non_player;
                if (non_player != 0 && here::fn_00544410((s32)non_player, non_player->motivating) > 10) {
                    result = 1;
                }
                ((NewsObject *)&news)->set_value(11, result);
                if (manager->id >= person_count - 16) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
                } else {
                    if (club->reputation > 0x1388) {
                        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_nation((char *)&news, club->nation);
                    } else {
                        division = club->division;
                        if (division != 0 && division->id != A_LOWER_DIVISION) {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_division((char *)&news, division);
                        }
                    }
                }
                ;
                ((ClubRecords2 *)(club->id * 73 + (s32)this->club_records + 24))->copy_date(&game_date);
            }
        }
    }
}
