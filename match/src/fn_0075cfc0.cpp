#include "game.h"
extern "C" u8 g_00b7431c[];

void Media::add_departure_comment_news(Club *club, Club *other_club, Person *leaver, Person *key_player)
{
    s32 outlet_id;
    Nation *nation;
    s32 comment_variant;
    if (club != 0 && club->manager != 0 && is_human_club(club) == 0 && key_player != 0 && key_player->player != 0 && leaver != 0 && leaver->player != 0) {
        Message news(3044, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)club->manager);
        ((NewsObject *)&news)->set_value(1, club->manager->first_name->id);
        ((NewsObject *)&news)->set_value(2, club->manager->second_name->id);
        ((NewsObject *)&news)->set_value(3, club->manager->common_name->id);
        ((NewsObject *)&news)->set_value(4, *(s32 *)key_player);
        ((NewsObject *)&news)->set_value(5, key_player->first_name->id);
        ((NewsObject *)&news)->set_value(6, key_player->second_name->id);
        ((NewsObject *)&news)->set_value(7, key_player->common_name->id);
        ((NewsObject *)&news)->set_value(8, *(s32 *)leaver);
        ((NewsObject *)&news)->set_value(9, leaver->first_name->id);
        ((NewsObject *)&news)->set_value(10, leaver->second_name->id);
        ((NewsObject *)&news)->set_value(11, leaver->common_name->id);
        ((NewsObject *)&news)->set_value(12, *(s32 *)club);
        ((NewsObject *)&news)->set_value(13, *(s32 *)other_club);
        if (key_player->professionalism > random_below(5) + 10) {
            comment_variant = random_below(2);
        } else {
            comment_variant = random_below(2) + 2;
        }
        ((NewsObject *)&news)->set_value(14, comment_variant);
        s32 outlet_type = pick_club_media_source(club);
        ((NewsObject *)&news)->set_value(15, outlet_type);
        nation = club->nation;
        if (nation != 0) {
            outlet_id = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, outlet_type, *(s32 *)nation);
        } else {
            outlet_id = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, outlet_type, -1);
        }
        ((NewsObject *)&news)->set_value(16, outlet_id);
        ((NewsObject *)&news)->set_value(17, 2);
        ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
    }
}
