#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c8e0(s32, s32);
};

u32 ContractManager::add_decision_date(Person *person, Date *date, s8 period, s8 kind)
{
    u8 text[8];
    char file_type[256];
    char file_name[256];
    s32 result;
    s32 value;
    u8 value_2;
    s32 value_3;
    s32 value_4;
    s32 person_count_2;
    char *allocate_2;
    s32 value_5;
    s32 value_6;
    char *decisions;
    *(s8 *)text = 100;
    value_6 = this->field_10;
    if (this->decision_count > value_6 - 4) {
        decisions = this->decisions;
        value_5 = value_6 + 100;
        this->field_10 = value_5;
        if (decisions != 0) {
            allocate_2 = (char *)fn_00945667((s32)decisions, value_5 * 14);
        } else {
            allocate_2 = (char *)allocate(value_5 * 14);
        }
        this->decisions = allocate_2;
        if (allocate_2 == 0) {
            split_path(contract_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x103e, g_009a83e0);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            return show_message(message_title, message_body, 0);
        }
    }
    if (kind == 1) {
        if (person->player != 0) {
            if (person == 0) {
                value_3 = 0;
            } else {
                person_count_2 = *(s32 *)person;
                if (person_count_2 >= person_count) {
                    value_3 = 0;
                } else {
                    value_4 = *(s32 *)(person_count_2 * 79 + (s32)person_contract_index);
                    if (value_4 < 0) {
                        value_3 = 0;
                    } else {
                        value_3 = value_4 * 80 + *(s32 *)this;
                    }
                }
            }
            value_2 = *(s8 *)(value_3 + 68) + 100;
            *(s8 *)text = value_2;
            if (value_2 <= 80) {
                goto L20_l;
            }
            if (value_2 > 150) {
                value = *(s32 *)text;
                *(s32 *)((s32)this->decisions + this->decision_count * 14) = *(s32 *)person;
                {
                    char text_2[8];
                    ((T *)((s32)this->decisions + this->decision_count * 14 + 4))->copy_date((u32)text_2, ((T *)date)->fn_0054c8e0((u32)text, (u8)value * 90 / 200));
                }
                *(s8 *)((s32)this->decisions + this->decision_count * 14 + 13) = 2;
                this->decision_count++;
                goto L19_l;
            }
        }
        value = *(s32 *)text;
    L19_l:;
        ;
        *(s32 *)((s32)this->decisions + this->decision_count * 14) = *(s32 *)person;
        {
            char text_3[8];
            ((T *)((s32)this->decisions + this->decision_count * 14 + 4))->copy_date((u32)text, ((T *)date)->fn_0054c8e0((u32)text_3, (u8)value * 50 / 200));
        }
        *(s8 *)((s32)this->decisions + this->decision_count * 14 + 13) = 2;
        this->decision_count++;
    }
L20_l:;
    ;
    *(s32 *)((s32)this->decisions + this->decision_count * 14) = *(s32 *)person;
    *(s8 *)((s32)this->decisions + this->decision_count * 14 + 12) = period;
    {
        char text_4[8];
        ((T *)((s32)this->decisions + this->decision_count * 14 + 4))->copy_date((u32)text_4, (s32)date);
    }
    *(s8 *)((s32)this->decisions + this->decision_count * 14 + 13) = kind;
    result = this->decision_count += 1;
    return result;
}
