#include "game.h"

Club *get_linked_club(Club *club, Person *out_info, s32 check_flag)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 nation;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x43c9);
        return 0;
    }
    nation = (s32)club->nation;
    if (nation == 0) {
        return (Club *)nation;
    }
    if (check_flag != 0 && club->has_linked_club == 0) {
        return 0;
    }
    value_5 = *(s32 *)nation;
    if (value_5 != SPAIN && value_5 != GERMANY && value_5 != PORTUGAL) {
        return 0;
    }
    value_4 = *(s32 *)club;
    if (value_4 != ATLETICO_DE_MADRID && value_4 != ATHLETIC_CLUB_DE_BILBAO && value_4 != F_C_BARCELONA && value_4 != REAL_VALLADOLID && value_4 != MALAGA_C_F && value_4 != REAL_BETIS_BALOMPIE && value_4 != REAL_CLUB_CELTA_DE_VIGO && value_4 != DEPORTIVO_DE_LA_CORUNA && value_4 != R_C_D_ESPANYOL && value_4 != C_D_LOGRONES && value_4 != R_C_D_MALLORCA && value_4 != CLUB_ATLETICO_OSASUNA && value_4 != REAL_OVIEDO_C_F && value_4 != REAL_MADRID_C_F && value_4 != SEVILLA_C_F && value_4 != REAL_SOCIEDAD_C_F && value_4 != VALENCIA_C_F && value_4 != S_D_EIBAR && value_4 != ALBACETE_BALOMPIE && value_4 != C_D_BADAJOZ && value_4 != C_D_LEGANES && value_4 != C_D_TENERIFE && value_4 != C_D_ALAVES && value_4 != EXTREMADURA_C_F && value_4 != RACING_CLUB_DE_SANTANDER && value_4 != RAYO_VALLECANO_DE_MADRID && value_4 != REAL_MURCIA_C_F && value_4 != REAL_SPORTING_DE_GIJON && value_4 != REAL_ZARAGOZA && value_4 != S_D_COMPOSTELA && value_4 != U_D_LAS_PALMAS && value_4 != U_D_SALAMANCA && value_4 != _1_FC_KAISERLAUTERN && value_4 != BAYER_04_LEVERKUSEN && value_4 != BORUSSIA_DORTMUND && value_4 != FC_BAYERN_MUNCHEN && value_4 != FC_ST_PAULI && value_4 != HAMBURGER_SV && value_4 != HERTHA_BSC_BERLIN && value_4 != KARLSRUHER_SC && value_4 != SV_WERDER_BREMEN && value_4 != TSV_MUNCHEN_1860 && value_4 != TENNIS_BORUSSIA_BERLIN && value_4 != VFB_STUTTGART && value_4 != VFL_BOCHUM && value_4 != EINTRACHT_FRANKFURT && value_4 != FC_HANSA_ROSTOCK && value_4 != FC_SCHALKE_04 && value_4 != SG_WATTENSCHEID_09 && value_4 != SPORT_LISBOA_E_BENFICA && value_4 != SPORTING_CLUBE_DE_BRAGE && value_4 != CLUBE_SPORT_MARITIMO && value_4 != FUTEBOL_CLUBE_DO_PORTO && value_4 != SPORTING_CLUBE_DE_PORTUGAL && value_4 != ARMINIA_BIELEFELD && value_4 != FC_ENERGIE_COTTBUS && value_4 != MSV_DUISBURG && value_4 != HANNOVER_96 && value_4 != _1_FC_KOLN && value_4 != BORUSSIA_M_GLADBACH && value_4 != _1_FC_NURNBERG && value_4 != ROT_WEISS_OBERHAUSEN && value_4 != SC_FREIBURG && value_4 != _1_FC_SAARBRUCKEN && value_4 != SSV_ULM_1846 && value_4 != SPVGG_UNTERHACHING && value_4 != VFB_LEIPZIG && value_4 != VFL_WOLFSBURG && value_4 != C_D_CASTELLON && value_4 != C_D_BADAJOZ_2 && value_4 != C_D_LOGRONES_2 && value_4 != C_D_OURENSE && value_4 != CORDOBA_C_F && value_4 != CULTURAL_LEONESA && value_4 != ELCHE_C_F && value_4 != LEVANTE_U_D && value_4 != REAL_UNION_DE_IRUN && value_4 != RECREATIVO_DE_HUELVA && value_4 != FORTUNA_DUSSELDORF && value_4 != SG_HOECHST && value_4 != FSV_MAINZ_05 && value_4 != STUTTGARTER_KICKERS) {
        if (value_4 != ATLETICO_DE_MADRID_B && value_4 != ATHLETIC_CLUB_DE_BILBAO_B && value_4 != F_C_BARCELONA_B && value_4 != REAL_VALLADOLID_B && value_4 != MALAGA_C_F_B && value_4 != REAL_BETIS_BALOMPIE_B && value_4 != REAL_CLUB_CELTA_DE_VIGO_B && value_4 != DEPORTIVO_DE_LA_CORUNA_B && value_4 != R_C_D_ESPANYOL_B && value_4 != C_D_LOGRONES_B && value_4 != R_C_D_MALLORCA_B && value_4 != CLUB_ATLETICO_OSASUNA_B && value_4 != REAL_OVIEDO_C_F_B && value_4 != REAL_MADRID_C_F_B && value_4 != SEVILLA_C_F_B && value_4 != REAL_SOCIEDAD_C_F_B && value_4 != VALENCIA_C_F_B && value_4 != S_D_EIBAR_B && value_4 != ALBACETE_BALOMPIE_B && value_4 != C_D_BADAJOZ_B && value_4 != C_D_LEGANES_B && value_4 != C_D_TENERIFE_B && value_4 != DEPORTIVO_ALAVES_B && value_4 != EXTREMADURA_C_F_B && value_4 != RACING_CLUB_DE_SANTANDER_B && value_4 != RAYO_VALLECANO_DE_MADRID_B && value_4 != REAL_MURCIA_C_F_B && value_4 != REAL_SPORTING_DE_GIJON_B && value_4 != REAL_ZARAGOZA_B && value_4 != S_D_COMPOSTELA_B && value_4 != U_D_LAS_PALMAS_B && value_4 != U_D_SALAMANCA_B && value_4 != _1_FC_KAISERLAUTERN_A && value_4 != BAYER_04_LEVERKUSEN_A && value_4 != BORUSSIA_DORTMUND_A && value_4 != FC_BAYERN_MUNCHEN_A && value_4 != FC_ST_PAULI_A && value_4 != HAMBURGER_SV_A && value_4 != HERTHA_BSC_BERLIN_A && value_4 != KARLSRUHER_SC_A && value_4 != SV_WERDER_BREMEN_A && value_4 != TSV_MUNCHEN_1860_A && value_4 != TENNIS_BORUSSIA_BERLIN_A && value_4 != VFB_STUTTGART_A && value_4 != VFL_BOCHUM_A && value_4 != EINTRACHT_FRANKFURT_A && value_4 != FC_HANSA_ROSTOCK_A && value_4 != FC_SCHALKE_04_A && value_4 != SG_WATTENSCHEID_09_A && value_4 != SPORT_LISBOA_E_BENFICA_B && value_4 != SPORTING_CLUBE_DE_BRAGE_B && value_4 != CLUBE_SPORT_MARITIMO_B && value_4 != FUTEBOL_CLUBE_DO_PORTO_B && value_4 != SPORTING_CLUBE_DE_PORTUGAL_B && value_4 != ARMINIA_BIELEFELD_AMATEURE && value_4 != FC_ENERGIE_COTTBUS_AMATEURE && value_4 != MSV_DUISBURG_AMATEURE && value_4 != HANNOVER_96_AMATEURE && value_4 != _1_FC_KOLN_AMATEURE && value_4 != BOR_M_GLADBACH_AMATEURE && value_4 != _1_FC_NURNBERG_AMATEURE && value_4 != RW_OBERHAUSEN_AMATEURE && value_4 != SC_FREIBURG_AMATEURE && value_4 != _1_FC_SAARBRUCKEN_AMATEURE && value_4 != SSV_ULM_1846_AMATEURE && value_4 != SPVGG_UNTERHACHING_AMATEURE && value_4 != VFB_LEIPZIG_AMATEURE && value_4 != VFL_WOLFSBURG_AMATEURE && value_4 != C_D_CASTELLON_B && value_4 != C_D_BADAJOZ_B_2 && value_4 != C_D_LOGRONES_B_2 && value_4 != C_D_OURENSE_B && value_4 != CORDOBA_C_F_B && value_4 != CULTURAL_LEONESA_B && value_4 != ELCHE_C_F_B && value_4 != LEVANTE_U_D_B && value_4 != REAL_UNION_DE_IRUN_B && value_4 != RECREATIVO_DE_HUELVA_B && value_4 != FORTUNA_DUSSELDORF_II && value_4 != SG_HOECHST_II && value_4 != FSV_MAINZ_05_II && value_4 != STUTTGARTER_KICKERS_II) {
            return 0;
        }
        if (out_info != 0) {
            *(s32 *)out_info = 0;
        }
        value_3 = *(s32 *)club;
        if (value_3 == ATLETICO_DE_MADRID_B) {
            value = ATLETICO_DE_MADRID;
        } else if (value_3 == ATHLETIC_CLUB_DE_BILBAO_B) {
            value = ATHLETIC_CLUB_DE_BILBAO;
        } else if (value_3 == F_C_BARCELONA_B) {
            value = F_C_BARCELONA;
        } else if (value_3 == REAL_VALLADOLID_B) {
            value = REAL_VALLADOLID;
        } else if (value_3 == MALAGA_C_F_B) {
            value = MALAGA_C_F;
        } else if (value_3 == REAL_BETIS_BALOMPIE_B) {
            value = REAL_BETIS_BALOMPIE;
        } else if (value_3 == REAL_CLUB_CELTA_DE_VIGO_B) {
            value = REAL_CLUB_CELTA_DE_VIGO;
        } else if (value_3 == DEPORTIVO_DE_LA_CORUNA_B) {
            value = DEPORTIVO_DE_LA_CORUNA;
        } else if (value_3 == R_C_D_ESPANYOL_B) {
            value = R_C_D_ESPANYOL;
        } else if (value_3 == C_D_LOGRONES_B) {
            value = C_D_LOGRONES;
        } else if (value_3 == R_C_D_MALLORCA_B) {
            value = R_C_D_MALLORCA;
        } else if (value_3 == CLUB_ATLETICO_OSASUNA_B) {
            value = CLUB_ATLETICO_OSASUNA;
        } else if (value_3 == REAL_OVIEDO_C_F_B) {
            value = REAL_OVIEDO_C_F;
        } else if (value_3 == REAL_MADRID_C_F_B) {
            value = REAL_MADRID_C_F;
        } else if (value_3 == SEVILLA_C_F_B) {
            value = SEVILLA_C_F;
        } else if (value_3 == REAL_SOCIEDAD_C_F_B) {
            value = REAL_SOCIEDAD_C_F;
        } else if (value_3 == VALENCIA_C_F_B) {
            value = VALENCIA_C_F;
        } else if (value_3 == S_D_EIBAR_B) {
            value = S_D_EIBAR;
        } else if (value_3 == ALBACETE_BALOMPIE_B) {
            value = ALBACETE_BALOMPIE;
        } else if (value_3 == C_D_BADAJOZ_B) {
            value = C_D_BADAJOZ;
        } else if (value_3 == C_D_LEGANES_B) {
            value = C_D_LEGANES;
        } else if (value_3 == C_D_TENERIFE_B) {
            value = C_D_TENERIFE;
        } else if (value_3 == DEPORTIVO_ALAVES_B) {
            value = C_D_ALAVES;
        } else if (value_3 == EXTREMADURA_C_F_B) {
            value = EXTREMADURA_C_F;
        } else if (value_3 == RACING_CLUB_DE_SANTANDER_B) {
            value = RACING_CLUB_DE_SANTANDER;
        } else if (value_3 == RAYO_VALLECANO_DE_MADRID_B) {
            value = RAYO_VALLECANO_DE_MADRID;
        } else if (value_3 == REAL_MURCIA_C_F_B) {
            value = REAL_MURCIA_C_F;
        } else if (value_3 == REAL_SPORTING_DE_GIJON_B) {
            value = REAL_SPORTING_DE_GIJON;
        } else if (value_3 == REAL_ZARAGOZA_B) {
            value = REAL_ZARAGOZA;
        } else if (value_3 == S_D_COMPOSTELA_B) {
            value = S_D_COMPOSTELA;
        } else if (value_3 == U_D_LAS_PALMAS_B) {
            value = U_D_LAS_PALMAS;
        } else if (value_3 == U_D_SALAMANCA_B) {
            value = U_D_SALAMANCA;
        } else if (value_3 == _1_FC_KAISERLAUTERN_A) {
            value = _1_FC_KAISERLAUTERN;
        } else if (value_3 == BAYER_04_LEVERKUSEN_A) {
            value = BAYER_04_LEVERKUSEN;
        } else if (value_3 == BORUSSIA_DORTMUND_A) {
            value = BORUSSIA_DORTMUND;
        } else if (value_3 == FC_BAYERN_MUNCHEN_A) {
            value = FC_BAYERN_MUNCHEN;
        } else if (value_3 == FC_ST_PAULI_A) {
            value = FC_ST_PAULI;
        } else if (value_3 == HAMBURGER_SV_A) {
            value = HAMBURGER_SV;
        } else if (value_3 == HERTHA_BSC_BERLIN_A) {
            value = HERTHA_BSC_BERLIN;
        } else if (value_3 == KARLSRUHER_SC_A) {
            value = KARLSRUHER_SC;
        } else if (value_3 == SV_WERDER_BREMEN_A) {
            value = SV_WERDER_BREMEN;
        } else if (value_3 == TSV_MUNCHEN_1860_A) {
            value = TSV_MUNCHEN_1860;
        } else if (value_3 == TENNIS_BORUSSIA_BERLIN_A) {
            value = TENNIS_BORUSSIA_BERLIN;
        } else if (value_3 == VFB_STUTTGART_A) {
            value = VFB_STUTTGART;
        } else if (value_3 == VFL_BOCHUM_A) {
            value = VFL_BOCHUM;
        } else if (value_3 == EINTRACHT_FRANKFURT_A) {
            value = EINTRACHT_FRANKFURT;
        } else if (value_3 == FC_HANSA_ROSTOCK_A) {
            value = FC_HANSA_ROSTOCK;
        } else if (value_3 == FC_SCHALKE_04_A) {
            value = FC_SCHALKE_04;
        } else if (value_3 == SG_WATTENSCHEID_09_A) {
            value = SG_WATTENSCHEID_09;
        } else if (value_3 == SPORT_LISBOA_E_BENFICA_B) {
            value = SPORT_LISBOA_E_BENFICA;
        } else if (value_3 == SPORTING_CLUBE_DE_BRAGE_B) {
            value = SPORTING_CLUBE_DE_BRAGE;
        } else if (value_3 == CLUBE_SPORT_MARITIMO_B) {
            value = CLUBE_SPORT_MARITIMO;
        } else if (value_3 == FUTEBOL_CLUBE_DO_PORTO_B) {
            value = FUTEBOL_CLUBE_DO_PORTO;
        } else if (value_3 == SPORTING_CLUBE_DE_PORTUGAL_B) {
            value = SPORTING_CLUBE_DE_PORTUGAL;
        } else if (value_3 == ARMINIA_BIELEFELD_AMATEURE) {
            value = ARMINIA_BIELEFELD;
        } else if (value_3 == FC_ENERGIE_COTTBUS_AMATEURE) {
            value = FC_ENERGIE_COTTBUS;
        } else if (value_3 == MSV_DUISBURG_AMATEURE) {
            value = MSV_DUISBURG;
        } else if (value_3 == HANNOVER_96_AMATEURE) {
            value = HANNOVER_96;
        } else if (value_3 == _1_FC_KOLN_AMATEURE) {
            value = _1_FC_KOLN;
        } else if (value_3 == BOR_M_GLADBACH_AMATEURE) {
            value = BORUSSIA_M_GLADBACH;
        } else if (value_3 == _1_FC_NURNBERG_AMATEURE) {
            value = _1_FC_NURNBERG;
        } else if (value_3 == RW_OBERHAUSEN_AMATEURE) {
            value = ROT_WEISS_OBERHAUSEN;
        } else if (value_3 == SC_FREIBURG_AMATEURE) {
            value = SC_FREIBURG;
        } else if (value_3 == _1_FC_SAARBRUCKEN_AMATEURE) {
            value = _1_FC_SAARBRUCKEN;
        } else if (value_3 == SSV_ULM_1846_AMATEURE) {
            value = SSV_ULM_1846;
        } else if (value_3 == SPVGG_UNTERHACHING_AMATEURE) {
            value = SPVGG_UNTERHACHING;
        } else if (value_3 == VFB_LEIPZIG_AMATEURE) {
            value = VFB_LEIPZIG;
        } else if (value_3 == VFL_WOLFSBURG_AMATEURE) {
            value = VFL_WOLFSBURG;
        } else if (value_3 == C_D_CASTELLON_B) {
            value = C_D_CASTELLON;
        } else if (value_3 == C_D_BADAJOZ_B_2) {
            value = C_D_BADAJOZ_2;
        } else if (value_3 == C_D_LOGRONES_B_2) {
            value = C_D_LOGRONES_2;
        } else if (value_3 == C_D_OURENSE_B) {
            value = C_D_OURENSE;
        } else if (value_3 == CORDOBA_C_F_B) {
            value = CORDOBA_C_F;
        } else if (value_3 == CULTURAL_LEONESA_B) {
            value = CULTURAL_LEONESA;
        } else if (value_3 == ELCHE_C_F_B) {
            value = ELCHE_C_F;
        } else if (value_3 == LEVANTE_U_D_B) {
            value = LEVANTE_U_D;
        } else if (value_3 == REAL_UNION_DE_IRUN_B) {
            value = REAL_UNION_DE_IRUN;
        } else if (value_3 == RECREATIVO_DE_HUELVA_B) {
            value = RECREATIVO_DE_HUELVA;
        } else if (value_3 == FORTUNA_DUSSELDORF_II) {
            value = FORTUNA_DUSSELDORF;
        } else if (value_3 == SG_HOECHST_II) {
            value = SG_HOECHST;
        } else if (value_3 == FSV_MAINZ_05_II) {
            value = FSV_MAINZ_05;
        } else {
            if (value_3 != STUTTGARTER_KICKERS_II) {
                goto L343_l;
            }
            value = STUTTGARTER_KICKERS;
        }
        if (value > -1) {
            return &clubs[value];
        }
    L343_l:;
        ;
        club->has_linked_club = 0;
        return 0;
    }
    if (out_info != 0) {
        *(s32 *)out_info = 1;
    }
    value_2 = *(s32 *)club;
    if (value_2 == ATLETICO_DE_MADRID) {
        value = ATLETICO_DE_MADRID_B;
    } else if (value_2 == ATHLETIC_CLUB_DE_BILBAO) {
        value = ATHLETIC_CLUB_DE_BILBAO_B;
    } else if (value_2 == F_C_BARCELONA) {
        value = F_C_BARCELONA_B;
    } else if (value_2 == REAL_VALLADOLID) {
        value = REAL_VALLADOLID_B;
    } else if (value_2 == MALAGA_C_F) {
        value = MALAGA_C_F_B;
    } else if (value_2 == REAL_BETIS_BALOMPIE) {
        value = REAL_BETIS_BALOMPIE_B;
    } else if (value_2 == REAL_CLUB_CELTA_DE_VIGO) {
        value = REAL_CLUB_CELTA_DE_VIGO_B;
    } else if (value_2 == DEPORTIVO_DE_LA_CORUNA) {
        value = DEPORTIVO_DE_LA_CORUNA_B;
    } else if (value_2 == R_C_D_ESPANYOL) {
        value = R_C_D_ESPANYOL_B;
    } else if (value_2 == C_D_LOGRONES) {
        value = C_D_LOGRONES_B;
    } else if (value_2 == R_C_D_MALLORCA) {
        value = R_C_D_MALLORCA_B;
    } else if (value_2 == CLUB_ATLETICO_OSASUNA) {
        value = CLUB_ATLETICO_OSASUNA_B;
    } else if (value_2 == REAL_OVIEDO_C_F) {
        value = REAL_OVIEDO_C_F_B;
    } else if (value_2 == REAL_MADRID_C_F) {
        value = REAL_MADRID_C_F_B;
    } else if (value_2 == SEVILLA_C_F) {
        value = SEVILLA_C_F_B;
    } else if (value_2 == REAL_SOCIEDAD_C_F) {
        value = REAL_SOCIEDAD_C_F_B;
    } else if (value_2 == VALENCIA_C_F) {
        value = VALENCIA_C_F_B;
    } else if (value_2 == S_D_EIBAR) {
        value = S_D_EIBAR_B;
    } else if (value_2 == ALBACETE_BALOMPIE) {
        value = ALBACETE_BALOMPIE_B;
    } else if (value_2 == C_D_BADAJOZ) {
        value = C_D_BADAJOZ_B;
    } else if (value_2 == C_D_LEGANES) {
        value = C_D_LEGANES_B;
    } else if (value_2 == C_D_TENERIFE) {
        value = C_D_TENERIFE_B;
    } else if (value_2 == C_D_ALAVES) {
        value = DEPORTIVO_ALAVES_B;
    } else if (value_2 == EXTREMADURA_C_F) {
        value = EXTREMADURA_C_F_B;
    } else if (value_2 == RACING_CLUB_DE_SANTANDER) {
        value = RACING_CLUB_DE_SANTANDER_B;
    } else if (value_2 == RAYO_VALLECANO_DE_MADRID) {
        value = RAYO_VALLECANO_DE_MADRID_B;
    } else if (value_2 == REAL_MURCIA_C_F) {
        value = REAL_MURCIA_C_F_B;
    } else if (value_2 == REAL_SPORTING_DE_GIJON) {
        value = REAL_SPORTING_DE_GIJON_B;
    } else if (value_2 == REAL_ZARAGOZA) {
        value = REAL_ZARAGOZA_B;
    } else if (value_2 == S_D_COMPOSTELA) {
        value = S_D_COMPOSTELA_B;
    } else if (value_2 == U_D_LAS_PALMAS) {
        value = U_D_LAS_PALMAS_B;
    } else if (value_2 == U_D_SALAMANCA) {
        value = U_D_SALAMANCA_B;
    } else if (value_2 == _1_FC_KAISERLAUTERN) {
        value = _1_FC_KAISERLAUTERN_A;
    } else if (value_2 == BAYER_04_LEVERKUSEN) {
        value = BAYER_04_LEVERKUSEN_A;
    } else if (value_2 == BORUSSIA_DORTMUND) {
        value = BORUSSIA_DORTMUND_A;
    } else if (value_2 == FC_BAYERN_MUNCHEN) {
        value = FC_BAYERN_MUNCHEN_A;
    } else if (value_2 == FC_ST_PAULI) {
        value = FC_ST_PAULI_A;
    } else if (value_2 == HAMBURGER_SV) {
        value = HAMBURGER_SV_A;
    } else if (value_2 == HERTHA_BSC_BERLIN) {
        value = HERTHA_BSC_BERLIN_A;
    } else if (value_2 == KARLSRUHER_SC) {
        value = KARLSRUHER_SC_A;
    } else if (value_2 == SV_WERDER_BREMEN) {
        value = SV_WERDER_BREMEN_A;
    } else if (value_2 == TSV_MUNCHEN_1860) {
        value = TSV_MUNCHEN_1860_A;
    } else if (value_2 == TENNIS_BORUSSIA_BERLIN) {
        value = TENNIS_BORUSSIA_BERLIN_A;
    } else if (value_2 == VFB_STUTTGART) {
        value = VFB_STUTTGART_A;
    } else if (value_2 == VFL_BOCHUM) {
        value = VFL_BOCHUM_A;
    } else if (value_2 == EINTRACHT_FRANKFURT) {
        value = EINTRACHT_FRANKFURT_A;
    } else if (value_2 == FC_HANSA_ROSTOCK) {
        value = FC_HANSA_ROSTOCK_A;
    } else if (value_2 == FC_SCHALKE_04) {
        value = FC_SCHALKE_04_A;
    } else if (value_2 == SG_WATTENSCHEID_09) {
        value = SG_WATTENSCHEID_09_A;
    } else if (value_2 == SPORT_LISBOA_E_BENFICA) {
        value = SPORT_LISBOA_E_BENFICA_B;
    } else if (value_2 == SPORTING_CLUBE_DE_BRAGE) {
        value = SPORTING_CLUBE_DE_BRAGE_B;
    } else if (value_2 == CLUBE_SPORT_MARITIMO) {
        value = CLUBE_SPORT_MARITIMO_B;
    } else if (value_2 == FUTEBOL_CLUBE_DO_PORTO) {
        value = FUTEBOL_CLUBE_DO_PORTO_B;
    } else if (value_2 == SPORTING_CLUBE_DE_PORTUGAL) {
        value = SPORTING_CLUBE_DE_PORTUGAL_B;
    } else if (value_2 == ARMINIA_BIELEFELD) {
        value = ARMINIA_BIELEFELD_AMATEURE;
    } else if (value_2 == FC_ENERGIE_COTTBUS) {
        value = FC_ENERGIE_COTTBUS_AMATEURE;
    } else if (value_2 == MSV_DUISBURG) {
        value = MSV_DUISBURG_AMATEURE;
    } else if (value_2 == HANNOVER_96) {
        value = HANNOVER_96_AMATEURE;
    } else if (value_2 == _1_FC_KOLN) {
        value = _1_FC_KOLN_AMATEURE;
    } else if (value_2 == BORUSSIA_M_GLADBACH) {
        value = BOR_M_GLADBACH_AMATEURE;
    } else if (value_2 == _1_FC_NURNBERG) {
        value = _1_FC_NURNBERG_AMATEURE;
    } else if (value_2 == ROT_WEISS_OBERHAUSEN) {
        value = RW_OBERHAUSEN_AMATEURE;
    } else if (value_2 == SC_FREIBURG) {
        value = SC_FREIBURG_AMATEURE;
    } else if (value_2 == _1_FC_SAARBRUCKEN) {
        value = _1_FC_SAARBRUCKEN_AMATEURE;
    } else if (value_2 == SSV_ULM_1846) {
        value = SSV_ULM_1846_AMATEURE;
    } else if (value_2 == SPVGG_UNTERHACHING) {
        value = SPVGG_UNTERHACHING_AMATEURE;
    } else if (value_2 == VFB_LEIPZIG) {
        value = VFB_LEIPZIG_AMATEURE;
    } else if (value_2 == VFL_WOLFSBURG) {
        value = VFL_WOLFSBURG_AMATEURE;
    } else if (value_2 == C_D_CASTELLON) {
        value = C_D_CASTELLON_B;
    } else if (value_2 == C_D_BADAJOZ_2) {
        value = C_D_BADAJOZ_B_2;
    } else if (value_2 == C_D_LOGRONES_2) {
        value = C_D_LOGRONES_B_2;
    } else if (value_2 == C_D_OURENSE) {
        value = C_D_OURENSE_B;
    } else if (value_2 == CORDOBA_C_F) {
        value = CORDOBA_C_F_B;
    } else if (value_2 == CULTURAL_LEONESA) {
        value = CULTURAL_LEONESA_B;
    } else if (value_2 == ELCHE_C_F) {
        value = ELCHE_C_F_B;
    } else if (value_2 == LEVANTE_U_D) {
        value = LEVANTE_U_D_B;
    } else if (value_2 == REAL_UNION_DE_IRUN) {
        value = REAL_UNION_DE_IRUN_B;
    } else if (value_2 == RECREATIVO_DE_HUELVA) {
        value = RECREATIVO_DE_HUELVA_B;
    } else if (value_2 == FORTUNA_DUSSELDORF) {
        value = FORTUNA_DUSSELDORF_II;
    } else if (value_2 == SG_HOECHST) {
        value = SG_HOECHST_II;
    } else if (value_2 == FSV_MAINZ_05) {
        value = FSV_MAINZ_05_II;
    } else {
        if (value_2 != STUTTGARTER_KICKERS) {
            goto L511_l;
        }
        value = STUTTGARTER_KICKERS_II;
    }
    if (value == -1) {
    L511_l:;
        ;
        club->has_linked_club = 0;
        return 0;
        return &clubs[value];
    }
    return &clubs[value];
}
