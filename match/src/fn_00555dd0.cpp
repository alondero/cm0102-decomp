#include "game.h"
struct V4 { s32 p; };

void Discipline::save_discipline(char *save_name)
{
    char unused[256];
    char unused_2[256];
    char *item;
    LinkedList *linked_list;
    s32 count;
    RuleBook *rule_book;
    s32 i;
    if (save_name == 0) {
        REPORT_ERROR(discipline_source, 355);
        return;
    }
    s32 file = (s32)open_zip_entry(save_name, g_009b8f58, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(discipline_source, 363);
        return;
    }
    s32 result = write_buffered(this->person_records, 29, person_count, (char *)file);
    if (result != person_count) {
        REPORT_ERROR(discipline_source, 370);
        flush_buffered((u32)&file);
        return;
    }
    for (i = 0, count = 43; count != 0; i++, count--) {
        rule_book = (RuleBook *)((*(s32 **)(s32)this)[i]);
        if (rule_book != 0) {
            rule_book->save_rule_book((u32 *)&file);
        }
    }
    s32 value = (s32)&this->ban_count;
    if (write_buffered((char *)value, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(discipline_source, 389);
        flush_buffered((u32)&file);
        return;
    }
    s16 count_2 = *(s16 *)value;
    if (count_2 != 0) {
        s32 result_2 = write_buffered(this->ban_records, 20, count_2, (char *)file);
        if (result_2 != *(s16 *)value) {
            REPORT_ERROR(discipline_source, 399);
            flush_buffered((u32)&file);
            return;
        }
    }
    s32 value_2 = (s32)&this->ban_key_count;
    if (write_buffered((char *)value_2, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(discipline_source, 408);
        flush_buffered((u32)&file);
        return;
    }
    s16 count_3 = *(s16 *)value_2;
    if (count_3 != 0) {
        s32 result_3 = write_buffered(this->ban_keys, 8, count_3, (char *)file);
        s32 value_3 = *(s16 *)value_2;
        if (result_3 != value_3) {
            REPORT_ERROR(discipline_source, 418);
            flush_buffered((u32)&file);
            return;
        }
    }
    linked_list = (LinkedList *)&this->field_1c;
    s16 value_4 = this->field_1c;
    if (write_buffered((char *)&value_4, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(discipline_source, 428);
        value_4 = 0;
    }
    linked_list->field_a = linked_list->field_2;
    while ((item = (char *)linked_list->next_item()) != 0) {
        if (write_buffered(item, 10, 1, (char *)file) != 1) {
            REPORT_ERROR(discipline_source, 439);
            break;
        }
    }
    flush_buffered((u32)&file);
}
