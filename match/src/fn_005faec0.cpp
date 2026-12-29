#include "game.h"
extern "C" u8 g_00b7431c[];

void HostCountry::announce_hosts(LinkedList *entries)
{
    LinkedList *linked_list;
    Continent *continent;
    Continent *continent_2;
    entries->field_a = entries->field_2;
    s32 item = entries->next_item();
    if (item != 0) {
        linked_list = entries;
        do {
            s32 value = *(s32 *)item;
            s8 value_2 = *(s8 *)(value + 30);
            if (value_2 <= 0 && value_2 != -3 || *(u16 *)&game_year != *(u16 *)(value + 4) - 8) {
                s32 value_3 = *(s32 *)value;
                if (value_3 != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES && (value_3 != FIFA_WORLD_CUP || *(s16 *)(value + 4) != 2006 || *(s32 *)(value + 6) != GERMANY)) {
                    if (value_2 == -1) {
                        Message news(4, 0);
                        ((NewsObject *)&news)->set_value(0, *(s32 *)*(s32 *)item);
                        ((NewsObject *)&news)->set_value(1, *(u16 *)(*(s32 *)item + 4));
                        ((NewsObject *)&news)->set_value(2, *(s32 *)(*(s32 *)item + 6));
                        ((NewsObject *)&news)->set_value(3, *(s32 *)(*(s32 *)item + 10));
                        ((NewsObject *)&news)->set_value(4, *(s32 *)(*(s32 *)item + 14));
                        ((NewsObject *)&news)->set_value(5, *(s32 *)(*(s32 *)item + 18));
                        ((NewsObject *)&news)->set_value(6, *(s32 *)(*(s32 *)item + 22));
                        ((NewsObject *)&news)->set_value(7, *(s32 *)(*(s32 *)item + 26));
                        continent_2 = competitions[*(s32 *)*(s32 *)item].continent;
                        if (continent_2 != 0) {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_continent((char *)&news, continent_2);
                        } else {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&news);
                        }
                    } else {
                        {
                        Message o_frame_e0(5, 0);
                        s32 value_4 = *(s32 *)item;
                        s8 value_5 = *(s8 *)(value_4 + 30);
                        if (value_5 == -3) {
                            value_5 = 0;
                        }
                        ((NewsObject *)&o_frame_e0)->set_value(0, *(s32 *)value_4);
                        ((NewsObject *)&o_frame_e0)->set_value(1, *(u16 *)(*(s32 *)item + 4));
                        s32 value_6 = value_5 * 8;
                        ((NewsObject *)&o_frame_e0)->set_value(2, *(s32 *)(*(s32 *)item + value_6 + 6));
                        ((NewsObject *)&o_frame_e0)->set_value(3, *(s32 *)(*(s32 *)item + value_6 + 10));
                        continent = competitions[*(s32 *)*(s32 *)item].continent;
                        if (continent != 0) {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_continent((char *)&o_frame_e0, continent);
                        } else {
                            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_all((char *)&o_frame_e0);
                        }
                        }
                        linked_list = entries;
                    }
                }
            }
            item = linked_list->next_item();
        } while (item != 0);
    }
}
