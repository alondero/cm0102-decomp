#include "game.h"
extern "C" u8 g_00ae28f0[];

void RuleBook::expire_international_records()
{
    s32 record = (s32)this->records;
    for (s32 i = 0; i < (s32)this->record_count; i = i + 1, record = record + 14) {
        if (*(s32 *)record != -1) {
            if (*(s16 *)(record + 6) == -1 && *(s8 *)(record + 4) == 0 && *(s8 *)(record + 5) == 0) {
                ((Discipline *)*(s32 *)g_00ae28f0)->set_ban_slot((char *)*(s32 *)record, this->field_4, this->field_5, -1);
                *(s32 *)record = -1;
                continue;
            }
            if (*(s16 *)(record + 6) != -1) {
                if (*(u16 *)&game_year - *(u16 *)(*(s32 *)(*(s32 *)g_00ae28f0 + 4) + *(s16 *)(record + 6) * 20 + 6) >= 4) {
                    ((Discipline *)*(s32 *)g_00ae28f0)->remove_ban((char *)*(s32 *)record, *(s16 *)(record + 6));
                    ((Discipline *)*(s32 *)g_00ae28f0)->set_ban_slot((char *)*(s32 *)record, this->field_4, this->field_5, -1);
                    *(s32 *)record = -1;
                }
            }
        }
    }
    compact_player_records();
}
