#include "game.h"
extern "C" s32 g_00ae23a8;

u32 select_default_league()
{
    u8 whole_frame[512];
    s32 result;
    s32 nation_id;
    Nation *nation;
    if (g_00ae23a8 == 0) {
        REPORT_ERROR(setup_source, 0x1d88);
        return 0;
    }
    nation = 0;
    for (s32 i = 0; i < nation_count; i++) {
        *(s8 *)((s32)nation + g_00ae23a8 + 284) = 0;
        nation++;
    }
    selected_league_count = 0;
    background_league_count = 0;
    main_nation = 0;
    u32 language = get_current_language();
    switch ((s32)language) {
    case 0:
    case 1:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf2e4 * 290 + 284) = 2;
        nation_id = g_009cf2e4;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 2:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf300 * 290 + 284) = 2;
        nation_id = g_009cf300;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 3:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf314 * 290 + 284) = 2;
        nation_id = g_009cf314;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 4:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf360 * 290 + 284) = 2;
        nation_id = g_009cf360;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 5:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf488 * 290 + 284) = 2;
        nation_id = g_009cf488;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 6:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf2c0 * 290 + 284) = 2;
        nation_id = g_009cf2c0;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 7:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf338 * 290 + 284) = 2;
        nation_id = g_009cf338;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 8:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf408 * 290 + 284) = 2;
        nation_id = g_009cf408;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 9:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf434 * 290 + 284) = 2;
        nation_id = g_009cf434;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 10:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf4a8 * 290 + 284) = 2;
        nation_id = g_009cf4a8;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 12:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf484 * 290 + 284) = 2;
        nation_id = g_009cf484;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 11:
        result = 1;
        *(s8 *)(g_00ae23a8 + g_009cf36c * 290 + 284) = 2;
        nation_id = g_009cf36c;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    default:
        REPORT_ERROR(setup_source, 0x1e09);
        return 0;
    }
    main_nation = (Nation *)(g_00ae23a8 + nation_id * 290);
    return result;
}
