#include "game.h"
extern "C" s32 g_00ae2c74;
struct T {
    s32 fn_007e6f20(s32);
};

u32 Comp2::is_club_still_competing(Club *club)
{
    s8 *pointer;
    s32 stage;
    char *club_record;
    CompStats *comp_stats;
    Friendly *friendly;
    RecordUtils *reserve_fixture_manager_2;
    reserve_fixture_manager_2 = reserve_fixture_manager;
    if (reserve_fixture_manager_2 != 0 && ((T *)reserve_fixture_manager_2)->fn_007e6f20((s32)this->field_4) == 0) {
        friendly = (Friendly *)(g_00ae2c74);
        if (friendly != 0 && friendly->is_friendly_club_valid((s32)this->field_4) == 0) {
            if (this->field_44 == -1) {
                comp_stats = this->field_8;
                if (comp_stats != 0) {
                    club_record = comp_stats->find_club_record(club);
                    if (club_record != 0) {
                        s8 value = club_record[116];
                        if (value == club_record[117] && value != 0) {
                            return 0;
                        }
                    }
                }
                s8 stage_index = this->field_30;
                s8 value_2 = -1;
                if (stage_index >= -1) {
                    while (1) {
                        if (stage_index != value_2) {
                            stage = ((s32 *)this->field_c)[stage_index];
                        } else {
                            stage = (s32)this;
                        }
                        s8 stage_type = *(s8 *)(stage + 67);
                        if (stage_type == 1) {
                            for (s16 i = 0; i < *(s16 *)(stage + 62); i++) {
                                if (*(s32 *)(stage + 167) != 0 && *(s32 *)(*(s32 *)(stage + 167) + i * 6) == (s32)club) {
                                    return 1;
                                }
                            }
                        } else if (stage_type == 2) {
                            s16 value_3 = *(s16 *)(stage + 62);
                            s16 team_index = 0;
                            if (value_3 > 0) {
                                s32 value_4 = *(s32 *)(stage + 177);
                                s8 value_5 = stage_index;
                                do {
                                    if (value_4 != 0) {
                                        if (*(s32 *)(team_index * 59 + value_4) != (s32)club) {
                                            value_5 = stage_index;
                                        } else {
                                            pointer = (s8 *)(*(s32 *)(stage + 177) + team_index * 59);
                                            s8 value_6 = pointer[55];
                                            if (value_6 != -2 && value_6 != 7 && value_6 != 6 && value_6 != 5) {
                                                return pointer[57] != pointer[58];
                                            }
                                            return 0;
                                        }
                                    }
                                    team_index++;
                                } while (team_index < value_3);
                                stage_index = value_5;
                            }
                        }
                        stage_index--;
                        value_2 = -1;
                        if (stage_index < -1) {
                            return 1;
                        }
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
