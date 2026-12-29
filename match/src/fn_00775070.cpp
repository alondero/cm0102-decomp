#include "game.h"
struct T {
    u32 clear_continent_competitions(s32, s8);  // fn_00775070
};
extern "C" u8 g_00ae23a8[];

u32 T::clear_continent_competitions(s32 continent, s8 is_special)
{
    s32 i;
    s32 unused;
    s32 unused_2;
    for (i = 0; i < nation_count; i++) {
        if (*(s32 *)(*(s32 *)g_00ae23a8 + i * 290 + 113) == continent) {
            if (*(s32 *)(i * 110 + ((NationalTeams *)this)->nation_records + 4) != -1) {
                if (is_special == 0) {
                    if (competitions[*(s32 *)(i * 110 + ((NationalTeams *)this)->nation_records + 4)].continent != 0) {
                        goto L9_l;
                    }
                } else {
                    if ((s32)competitions[*(s32 *)(i * 110 + ((NationalTeams *)this)->nation_records + 4)].continent != (s32)continents + EUROPE * 192 + EUROPE * 6) {
                        goto L9_l;
                    }
                }
                *(s32 *)(i * 110 + ((NationalTeams *)this)->nation_records + 4) = -1;
            }
        L9_l:;
            ;
            if (((s32 *)((NationalTeams *)this)->nation_competitions)[i] != -1) {
                if (is_special == 0) {
                    if (competitions[((s32 *)((NationalTeams *)this)->nation_competitions)[i]].continent != 0) {
                        goto L15_l;
                    }
                } else {
                    if ((s32)competitions[((s32 *)((NationalTeams *)this)->nation_competitions)[i]].continent != (s32)continents + EUROPE * 192 + EUROPE * 6) {
                        goto L15_l;
                    }
                }
                ((s32 *)((NationalTeams *)this)->nation_competitions)[i] = -1;
            }
        L15_l:;
            ;
            if (((s32 *)((NationalTeams *)this)->nation_competitions)[i] != -1 && *(s32 *)(i * 110 + ((NationalTeams *)this)->nation_records + 4) == -1) {
                *(s32 *)(i * 110 + ((NationalTeams *)this)->nation_records + 4) = ((s32 *)((NationalTeams *)this)->nation_competitions)[i];
                ((s32 *)((NationalTeams *)this)->nation_competitions)[i] = -1;
                if (manager_manager != 0) {
                    manager_manager->reset_club_board_state(get_national_team((Nation *)(*(s32 *)g_00ae23a8 + i * 290)), 1);
                }
            }
        }
    }
    return nation_count;
}
