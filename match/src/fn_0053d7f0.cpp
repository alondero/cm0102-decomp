#include "game.h"

u32 is_special_english_club(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0 && *(s32 *)nation == SPAIN) {
            s32 value = *(s32 *)club;
            if (value == ATHLETIC_CLUB_DE_BILBAO || value == ATHLETIC_CLUB_DE_BILBAO_B || value == S_D_EIBAR || value == AMURRIO_C_F || value == C_D_AURRERA_VITORIA || value == BARAKALDO_C_F || value == S_D_BEASAIN || value == BERMEO_CLUB || value == GERNIKA_CLUB || value == S_D_LEMONA || value == ELGOIBAR_C_D || value == HERNANI_C_D || value == ZALLA_U_C || value == CULTURAL_DURANGO || value == S_D_AMOREBIETA || value == ARENAS_GETXO_BILBAO || value == AURRERA_ONDARROA_C_D || value == BASKONIA_C_D || value == S_D_EIBAR_B || value == SAN_PEDRO_U_D || value == SANTURTZI_C_D || value == SESTAO_RIVER_CLUB || value == TOLOSA_C_F) {
                return 1;
            }
        }
    }
    return 0;
}
