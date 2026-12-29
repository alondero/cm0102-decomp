#include "game.h"
#pragma pack(1)

void open_coach_report_screen(Person *coach, Person *player)
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        s32 values[6];
    } frame;
    Club *club;
    Club *linked_club;
    Person **person;
    Person *coach_slot;
    Person **coach_slots;
    Person *assistant;
    s32 selected_mask = 0;
    if (coach != 0 && player != 0) {
        club = player->club;
        if (club != 0 && screens.open_page((u32)draw_coach_report_page, (char *)(u32)click_coach_report_page, 1, (char *)(u32)do_nothing_finland_awards, 0) != 0) {
            assistant = club->assistant_manager;
            s32 value = 0;
            if (assistant != 0) {
                value = 0;
                if (assistant->non_player != 0) {
                    value = 0;
                    if (coach != assistant) {
                        frame.values[0] = (s32)assistant;
                        value = 1;
                    }
                }
            }
            s8 coach_count = value;
            coach_slots = club->coaches;
            for (s32 left = 5; left != 0; left--) {
                coach_slot = *coach_slots;
                if (coach_slot != 0 && coach_slot->non_player != 0 && coach != coach_slot) {
                    frame.values[coach_count++] = (s32)coach_slot;
                }
                coach_slots++;
            }
            if (coach_count != 0) {
                person = (Person **)frame.values;
                for (s32 index = 0; index < coach_count; index = index + 1, person = person + 1) {
                    if (player == *person) {
                        selected_mask = 1 << index;
                    }
                }
                screens.set_page_value(0, *(s32 *)coach, 0);
                screens.set_page_value(1, selected_mask, 0);
                linked_club = get_linked_club(club, (Person *)&frame.out_info, 1);
                if (linked_club != 0 && frame.out_info == 0) {
                    club = linked_club;
                }
                screens.set_page_value(2, *(s32 *)club, 0);
            }
        }
    }
}
