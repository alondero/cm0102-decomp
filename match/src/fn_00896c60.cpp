#include "game.h"

s32 Tactics::remove_player_from_tactics(Club *club, Person *person, s32 reserve, s32 clear_roles)
{
    s32 *saved;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 845);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (person == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 853);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    s32 offset = 0;
    s32 removed = 0;
    while (offset < 80) {
        s32 entry = slot * 145 + offset + (s32)this->club_tactics + 2;
        if (*(s32 *)entry == *(s32 *)person) {
            *(s32 *)entry = -1;
            removed = 1;
        }
        offset += 4;
    }
    if (clear_roles != 0) {
        if (get_penalty_order_taker(club, 0, reserve) == person) {
            set_penalty_order_taker(club, 0, 0, reserve);
        }
        if (get_penalty_order_taker(club, 1, reserve) == person) {
            set_penalty_order_taker(club, 1, 0, reserve);
        }
        for (s8 role = 0; role < 5; role++) {
            s8 column = 0;
            do {
                if (get_set_piece_taker(club, role, column, reserve) == person) {
                    set_set_piece_taker(club, role, column, 0, reserve);
                    removed = 1;
                }
                column++;
            } while (column < 2);
        }
    }
    if (this->field_5f0 != 0) {
        saved = (s32 *)((s32)this + 56);
        for (s32 i = 16; i != 0; i--) {
            if (*saved != 0 && saved[-2] == (s32)club && saved[-1] == reserve) {
                *saved = 0;
                this->field_5f0--;
            }
            saved += 23;
        }
    }
    return removed;
}
