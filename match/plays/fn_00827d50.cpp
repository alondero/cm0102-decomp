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
        *(s8 *)(g_00ae23a8 + ENGLAND * 290 + 284) = 2;
        nation_id = ENGLAND;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 2:
        result = 1;
        *(s8 *)(g_00ae23a8 + FRANCE * 290 + 284) = 2;
        nation_id = FRANCE;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 3:
        result = 1;
        *(s8 *)(g_00ae23a8 + GERMANY * 290 + 284) = 2;
        nation_id = GERMANY;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 4:
        result = 1;
        *(s8 *)(g_00ae23a8 + ITALY * 290 + 284) = 2;
        nation_id = ITALY;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 5:
        result = 1;
        *(s8 *)(g_00ae23a8 + SPAIN * 290 + 284) = 2;
        nation_id = SPAIN;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 6:
        result = 1;
        *(s8 *)(g_00ae23a8 + DENMARK * 290 + 284) = 2;
        nation_id = DENMARK;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 7:
        result = 1;
        *(s8 *)(g_00ae23a8 + HOLLAND * 290 + 284) = 2;
        nation_id = HOLLAND;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 8:
        result = 1;
        *(s8 *)(g_00ae23a8 + NORWAY * 290 + 284) = 2;
        nation_id = NORWAY;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 9:
        result = 1;
        *(s8 *)(g_00ae23a8 + PORTUGAL * 290 + 284) = 2;
        nation_id = PORTUGAL;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 10:
        result = 1;
        *(s8 *)(g_00ae23a8 + SWEDEN * 290 + 284) = 2;
        nation_id = SWEDEN;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 12:
        result = 1;
        *(s8 *)(g_00ae23a8 + SOUTH_KOREA * 290 + 284) = 2;
        nation_id = SOUTH_KOREA;
        selected_league_count = 1;
        background_league_count = 1;
        break;
    case 11:
        result = 1;
        *(s8 *)(g_00ae23a8 + JAPAN * 290 + 284) = 2;
        nation_id = JAPAN;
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
