#include "game.h"
struct T {
    s32 add_language_record(s32, u8, s8, s32);  // fn_007c6a30
};
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

s32 PlayerStats::improve_language(Person *person, s8 language, s8 amount, s32 resort)
{
    u8 text[8];
    char *records;
    records = this->language_records;
    if (records == 0) {
        return ((T *)this)->add_language_record((s32)person, language, amount, resort);
    }
    *(s32 *)text = *(s32 *)person;
    *(s8 *)&text[4] = language;
    s32 found = here::fn_00946464((u32)text, (s32)records, this->language_count, 6, (u32)compare_language_records);
    if (found != 0) {
        s8 level = *(s8 *)(found + 5) += amount;
        if (level > 10) {
            *(s8 *)(found + 5) = 10;
        }
        return found;
    }
    s32 result = ((T *)this)->add_language_record((s32)person, language, amount, resort);
    return result;
}
