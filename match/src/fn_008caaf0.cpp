#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void TransferManager::add_next_sale_clause(s32 clause)
{
    char file_type[256];
    char file_name[256];
    char *next_sale_clauses;
    char *records;
    s32 capacity = this->field_884;
    if (this->next_sale_clause_count == capacity) {
        records = this->next_sale_clauses;
        s32 new_capacity = capacity + 50;
        this->field_884 = new_capacity;
        if (records == 0) {
            this->next_sale_clauses = (char *)allocate(new_capacity * 13);
        } else {
            this->next_sale_clauses = (char *)fn_00945667((s32)records, new_capacity * 13);
        }
        if (this->next_sale_clauses == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2553, g_00a8eb50);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
    }
    s32 record = this->next_sale_clause_count * 13 + (s32)this->next_sale_clauses;
    *(s32 *)record = *(s32 *)clause;
    *(s32 *)(record + 4) = *(s32 *)(clause + 4);
    *(s32 *)(record + 8) = *(s32 *)(clause + 8);
    *(s8 *)(record + 12) = *(s8 *)(clause + 12);
    next_sale_clauses = this->next_sale_clauses;
    s32 count = this->next_sale_clause_count += 1;
    here::fn_00945333((s32)next_sale_clauses, count, 13, (u32)compare_value_then_nation_transfer_offer);
}
