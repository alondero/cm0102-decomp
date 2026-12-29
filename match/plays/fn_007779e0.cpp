#include "game.h"
struct T {

};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b7431c;
#pragma pack(1)
void before() {}

void NationalTeams::announce_qualifications()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 second_out[2];
        u8 unused_2[236];
        s32 list_fc[100];
        u8 unused_3[12];
    } frame;
    s32 self = (s32)this;
    LinkedList *queue;
    s32 competition;
    s32 *entry;
    s8 team_count;
    s8 k;
    s32 *team_id;
    s32 outer_limit;
    s8 i;
    s8 next_index;
    s32 inner_limit;
    s32 j;
    s8 next_j;
    s32 first_id;
    s32 first_slot;
    s32 second_slot;
    s32 second_id;
    ListNode *head;
    queue = (LinkedList *)(self + 40);
    if (*(s16 *)(self + 40) != 0) {
        Message news(44, 0);
        while (1) {
            head = queue->field_2;
            competition = 0;
            frame.second_out[1] = 0;
            queue->field_a = head;
            entry = (s32 *)queue->next_item();
            if (entry != 0) {
                do {
                    if (*entry != 0) {
                        if (competition == 0) {
                            competition = entry[1];
                            ((NewsObject *)&news)->set_value(0, *(s32 *)competition);
                            team_count = 0;
                        } else if (entry[1] != competition) {
                            goto L9_l;
                        }
                        frame.list_fc[team_count++] = *(s32 *)*entry;
                        *entry = 0;
                    }
                L9_l:;
                    ;
                    entry = (s32 *)queue->next_item();
                } while (entry != 0);
                frame.second_out[1] = competition;
                if (competition != 0) {
                    ((NewsObject *)&news)->set_value(1, team_count);
                    ((NewsObject *)&news)->set_value(2, random_below(4));
                    ((NewsObject *)&news)->set_value(3, random_below(2));
                    frame.value = 0;
                    frame.second_out[0] = -1;
                    host_countries->get_any_host_nations(*(s32 *)competition, (u32)&frame.value, (u32)frame.second_out);
                    ((NewsObject *)&news)->set_value(4, frame.value);
                    ((NewsObject *)&news)->set_value(5, frame.second_out[0]);
                    ((NewsObject *)&news)->set_value(6, *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)competition * 4) + 64));
                    outer_limit = team_count - 2;
                    i = 0;
                    if (outer_limit > 0) {
                        inner_limit = team_count - 1;
                        do {
                            next_index = i + 1;
                            j = next_index;
                            if (j < inner_limit) {
                                first_slot = (s32)&frame.list_fc[i];
                                next_j = next_index;
                                do {
                                    second_slot = (s32)&frame.list_fc[j];
                                    first_id = *(s32 *)first_slot;
                                    second_id = *(s32 *)second_slot;
                                    if (clubs[first_id].reputation < clubs[second_id].reputation) {
                                        *(s32 *)first_slot = second_id;
                                        *(s32 *)second_slot = first_id;
                                    }
                                    next_j++;
                                    j = next_j;
                                } while (j < inner_limit);
                                competition = frame.second_out[1];
                                i = next_index;
                            } else {
                                i = next_index;
                            }
                        } while (i < outer_limit);
                    }
                    team_id = frame.list_fc;
                    for (k = 0; k < team_count; k = k + 1, team_id = team_id + 1) {
                        ((NewsObject *)&news)->set_value((s8)(k + 7), *team_id);
                    }
                    if (*(s32 *)competition == EUROPEAN_FOOTBALL_CHAMPIONSHIP) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_continent((char *)&news, &continents[EUROPE]);
                    } else {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_all((char *)&news);
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        }
        queue->clear_list();
    }
}
