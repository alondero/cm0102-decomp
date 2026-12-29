#include "game.h"

void Discipline::drop_irrelevant_bans(Person *person, Club *old_club, Club *new_club)
{
    char file_type[256];
    char file_name[256];
    s32 left;
    s32 player_record;
    s32 value;
    s32 value_2;
    s32 value_3;
    s16 ban_index;
    RuleBook *rule_book;
    s8 value_4;
    s32 value_5;
    Continent *continent;
    Nation *nation;
    s32 value_6;
    Nation *nation_2;
    value_3 = *(s32 *)person * 29 + (s32)this->person_records;
    value_2 = 0;
    for (left = 4; left != 0; left--) {
        value_4 = *(s8 *)(value_3 + value_2);
        if (value_4 != -1) {
            rule_book = (RuleBook *)((s32 *)*(s32 *)this)[value_4];
            value_6 = rule_book->field_17;
            if (value_6 != -1) {
                if (new_club != 0) {
                    nation_2 = new_club->nation;
                    if (nation_2 != 0) {
                        if (*(s32 *)nation_2 == value_6) {
                            goto L19_l;
                        }
                    }
                }
            } else {
                value_5 = rule_book->field_1b;
                if (value_5 == -1) {
                    goto L19_l;
                }
                if (new_club != 0) {
                    nation = new_club->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                        if (continent != 0 && *(s32 *)continent == value_5) {
                            goto L19_l;
                        }
                    }
                }
            }
            player_record = rule_book->get_player_record((char *)*(s32 *)person, 0);
            if (player_record != 0) {
                ban_index = *(s16 *)(player_record + 6);
                if (ban_index > -1) {
                    remove_ban((char *)*(s32 *)person, ban_index);
                }
                if (*(s8 *)(value_3 + 28) != 0) {
                    split_path(discipline_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 569);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                value = *(s32 *)person * 29 + value_2;
                *(s8 *)((s32)this->person_records + value) = -1;
                *(s32 *)((s32)this->person_records + value + 1) = -1;
                *(s32 *)player_record = -1;
            }
        }
    L19_l:;
        ;
        value_2 += 5;
    }
}
