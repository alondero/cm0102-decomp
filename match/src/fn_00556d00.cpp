#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void Discipline::remove_ban(char *person_index, s16 ban_index)
{
    s32 values[2];
    char unused[256];
    char unused_2[256];
    s32 value;
    s8 count;
    s32 ban_key_count;
    char *ban_keys;
    s32 value_2;
    s16 unused_3;
    s32 unused_4;
    Nation *nation;
    s32 unused_5;
    s16 unused_6;
    s32 unused_7;
    s32 unused_8;
    s8 value_3;
    value = (s32)this->ban_records + ban_index * 20;
    count = 0;
    while (count < 4) {
        value_3 = *(s8 *)(count + value + 12);
        if (value_3 != -1) {
            ((RuleBook *)((s32 *)*(s32 *)this)[value_3])->clear_player_ban(person_index);
            if (count == 3) {
                values[0] = (s32)person_index;
                                values[1] = *(s32 *)*(s32 *)((s32)person_index * 110 + *(s32 *)g_00ae23bc + 26);
                value_2 = here::fn_00946464((u32)values, (s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
                if (value_2 == 0) {
                    nation = (Nation *)*(s32 *)((s32)person_index * 110 + *(s32 *)g_00ae23bc + 30);
                    if (nation != 0) {
                        values[1] = *(s32 *)nation;
                        value_2 = here::fn_00946464((u32)values, (s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
                        if (value_2 != 0) {
                            goto L7_l;
                        }
                    }
                    REPORT_ERROR(discipline_source, 1149);
                    goto L8_l;
                }
            L7_l:;
                ;
                this->ban_key_count--;
                ban_keys = this->ban_keys;
                ban_key_count = this->ban_key_count;
                *(__int64 *)value_2 = *(__int64 *)((s32)ban_keys + ban_key_count * 8);
                here::fn_00945333((s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
            }
        }
    L8_l:;
        ;
        count++;
    }
    *(s8 *)value = -1;
    *(s16 *)(value + 2) = -1;
}
