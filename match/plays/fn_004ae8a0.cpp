#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

char *CompText::add_replacement(char *text, s32 kind, s32 id)
{
    char frame__0[208];
    s32 *item;
    s32 result;
    LinkedList *linked_list;
    s32 unused;
    if (text == 0) {
        REPORT_ERROR(comp_text_source, 227);
        result = 0;
        return (char *)result;
    }
    if (strlen(text) + 1 > 200) {
        REPORT_ERROR(comp_text_source, 235);
        result = 0;
        return (char *)result;
    }
    if (this->replacements == 0) {
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
        this->replacements = linked_list;
        if (linked_list == 0) {
            REPORT_ERROR(comp_text_source, 247);
            result = 0;
            return (char *)result;
        }
    }
    this->replacements->field_a = this->replacements->field_2;
    item = (s32 *)this->replacements->next_item();
    if (item != 0) {
        do {
            if (strcmp((char *)item, text) == 0) {
                if (item[50] == kind && item[51] == id) {
                    goto L20_l;
                }
                result = 0;
                return (char *)result;
            }
            item = (s32 *)this->replacements->next_item();
        } while (item != 0);
    }
    strcpy((char *)(u8 *)&frame__0, text);
    *(s32 *)((u8 *)&frame__0 + 204) = id;
    *(s32 *)((u8 *)&frame__0 + 200) = kind;
    this->replacements->append_item((u32)(u8 *)&frame__0, 208);
L20_l:;
    ;
    result = 1;
    return (char *)result;
    return (char *)result;
}
