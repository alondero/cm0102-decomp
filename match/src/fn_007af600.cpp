#include "game.h"
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18t30 { Held10 part; Date date_18; u8 rest[0x10]; Held10n18t30() {} ~Held10n18t30() {} };
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}

u32 PlayerSearch::is_in_results(Person *person)
{
    Held10n18t30 held10n18t30;
    if (person == 0) {
        REPORT_ERROR(player_search_source, 830);
    } else {
        if (this->result_count != 0) {
            fill_person_record(person, (u32)&held10n18t30);
            s32 entry = here::fn_00946464((u32)&held10n18t30, (s32)this->results, this->result_count, 45, (u32)compare_entry_ids);
            if (entry != 0 && ((Bits0_1 *)(entry + 32))->field == 0) {
                return 1;
            }
        }
    }
    return 0;
}
