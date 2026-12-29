#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 return_from_awol(s32);  // fn_004196a0
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ad9c6c[];
extern "C" u8 g_00ae2a38[];

u32 TransferManager::release_player(Person *person, Club *club, s32 reason, s32 payoff, s32 is_retiring_2)
{
    char text[8];
    char file_type[256];
    char file_name[256];
    Club *contract_club;
    Club *old_club;
    char *records;
    s32 contract = contract_manager_2->find_second_contract(person);
    if (contract == 0) {
        s32 capacity = this->field_866;
        if (capacity == this->past_transfer_count) {
            records = this->past_transfers;
            s32 new_capacity = capacity + 100;
            this->field_866 = new_capacity;
            if (records == 0) {
                this->past_transfers = (char *)allocate(new_capacity * 37);
            } else {
                this->past_transfers = (char *)fn_00945667((s32)records, new_capacity * 37);
            }
            if (this->past_transfers == 0) {
                split_path(transfer_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 3305, g_00a8e998);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                return show_message(message_title, message_body, 0);
            }
        }
        s32 record = this->past_transfer_count * 37 + (s32)this->past_transfers;
        this->past_transfer_count++;
        s32 club_id = -1;
        *(s32 *)(record + 16) = -1;
        if (club != 0) {
            club_id = *(s32 *)club;
        }
        *(s32 *)(record + 20) = club_id;
        ((T *)(record + 29))->copy_date((u32)text, (u32)&game_date);
        *(s32 *)record = *(s32 *)person;
        *(s32 *)(record + 4) = person->first_name->id;
        *(s32 *)(record + 8) = person->second_name->id;
        *(s32 *)(record + 12) = person->common_name->id;
        if (is_retiring_2 != 0) {
            *(s8 *)(record + 28) = 5;
        } else {
            *(s8 *)(record + 28) = 3;
        }
        *(s32 *)(record + 24) = 0;
        if (is_retiring_2 == 0) {
            if (person->player != 0) {
                ((PlayerStats *)player_stats)->archive_season_stats(person, 0, 0, -1, reason, 0);
            }
            if (club != 0) {
                s32 old_contract = (s32)contract_manager_2->find_contract(person);
                if (payoff == -1) {
                    if (old_contract != 0 && ((Bits0_6 *)(old_contract + 53))->field == 2) {
                        payoff = ((T *)old_contract)->get_days_until_expiry() * *(s32 *)(old_contract + 12) / 7;
                    } else {
                        payoff = 0;
                    }
                }
                ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(club))->add_expense_2(payoff);
                this->player_search->update_shortlist_entry(person, club, 4, 2);
                old_club = person->club;
                if (old_club != 0) {
                    tactics_manager->remove_player_from_tactics(old_club, person, 1, 1);
                    tactics_manager->remove_player_from_tactics(person->club, person, 0, 1);
                    remove_person_from_club(person->club, person, 0, 1, 0);
                }
                ((T *)&person->joined_club)->copy_date((u32)text, (u32)&game_date);
            }
            if (club_of(person) != 0) {
                contract_club = club_of(person);
                contract_manager_2->remove_offer(person, contract_club);
            }
            contract_manager_2->clear_first_contract(person);
            person->value = 0;
            person->squad_selected_for = 0;
            remove_next_sale_clause(person);
            remove_appearance_clause(person);
            remove_appearance_clause_2(person);
            update_work_permit(person, 0);
            return ((T *)*(s32 *)g_00ad9c6c)->return_from_awol((s32)person);
        }
        return is_retiring_2;
    }
    return contract;
}
