#include "game.h"
#pragma pack(push, 1)
struct E { s32 a; s16 b; };
#pragma pack(pop)
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void PlayerStats::remove_language_record(Person *person, s8 language)
{
    u8 text[8];
    char *records;
    records = this->language_records;
    if (records != 0) {
        *(s32 *)text = *(s32 *)person;
        *(s8 *)&text[4] = language;
        s32 found = here::fn_00946464((u32)text, (s32)records, this->language_count, 6, (u32)compare_language_records);
        if (found != 0) {
            s32 index = (u32)(found - (s32)this->language_records) / 6;
            if (index < this->language_count - 1) {
                do {
                    ((E *)(s32)this->language_records)[index] = ((E *)(s32)this->language_records)[index + 1]; index++;
                } while (index < this->language_count - 1);
            }
            *(s32 *)((s32)this->language_records + this->language_count * 6 - 6) = -1;
            *(s8 *)((s32)this->language_records + this->language_count * 6 - 2) = 0;
            this->language_count--;
        }
    }
}
