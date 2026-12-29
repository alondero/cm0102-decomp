#include "game.h"

void UefaSeeding::set_competition_record(s32 competition_id, s32 first_value, s32 second_value)
{
    char unused[256];
    char unused_2[256];
    CompStats *entry;
    Continent *continent;
    continent = competitions[competition_id].continent;
    s8 slot = -1;
    if (continent != 0 && *(s32 *)continent == g_009cfa10) {
        s8 i = 0;
        while (i < 50) {
            s32 entry_id = *(s32 *)((s32)this + i * 12 + 1088);
            if (entry_id == competition_id) {
                slot = i;
                break;
            }
            if (slot == -1 && entry_id == -1) {
                slot = i;
            }
            i++;
        }
        if (slot == -1) {
            REPORT_ERROR(uefa_seeding_source, 1714);
            return;
        }
        entry = (CompStats *)((s32)this + slot * 12);
        entry->field_440 = competition_id;
        *(s32 *)((s32)this + slot * 12 + 1092) = first_value;
        entry->field_448 = second_value;
    }
}
