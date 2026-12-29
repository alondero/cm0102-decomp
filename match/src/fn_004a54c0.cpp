#include "game.h"
struct T {
    u32 is_record_available(s8);  // fn_004a54c0
};
extern "C" u8 g_00ae2c74[];

u32 T::is_record_available(s8 record_type)
{
    s32 has_club_league_table_2;
    if (((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)((s32)this + 1282) + 4)) != 0) {
        return 0;
    }
    switch (record_type) {
    case 8:
        if (*(s8 *)(*(s32 *)((s32)this + 1282) + 66) == 4) {
            return 0;
        }
        break;
    case 2:
        has_club_league_table_2 = has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)((s32)this + 1282) + 4));
        if (has_club_league_table_2 == 0) {
            return has_club_league_table_2;
        }
        break;
    }
    return 1;
}
