#include "game.h"
namespace here {
    s32 fn_00946c06(s32, s32) throw();
    s32 fn_00946c1e(s32, s32) throw();
}

void EuroChampQual::save_extra_data(char *file)
{
    char text[8];
    char text_2[8];
    char unused[256];
    char unused_2[256];
    char *match;
    LinkedList *match_list;
    s32 match_count = 0;
    if (here::fn_00946c1e((s32)file, (u32)text_2) != 0) {
        REPORT_ERROR(euro_champ_qual_source, 1698);
        return;
    }
    if (write_file((u32)&match_count, 4, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1708);
        return;
    }
    this->match_list->field_a = this->match_list->field_2;
    match = (char *)this->match_list->next_item();
    if (match != 0) {
        do {
            write_file((s32)match, 79, 1, file);
            match_list = this->match_list;
            match_count++;
            match = (char *)match_list->next_item();
        } while (match != 0);
    }
    if (here::fn_00946c1e((s32)file, (u32)text) != 0) {
        REPORT_ERROR(euro_champ_qual_source, 1723);
        return;
    }
    if (here::fn_00946c06((s32)file, (u32)text_2) != 0) {
        REPORT_ERROR(euro_champ_qual_source, 1730);
        return;
    }
    if (write_file((u32)&match_count, 4, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1735);
        return;
    }
    if (here::fn_00946c06((s32)file, (u32)text) != 0) {
        REPORT_ERROR(euro_champ_qual_source, 1742);
        return;
    }
    if (write_file((s32)&this->field_f6, 1, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1749);
        return;
    }
    if (write_file((s32)this + 251, 4, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1756);
        return;
    }
}
