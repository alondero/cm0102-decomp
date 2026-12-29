#include "game.h"

u32 replace_record_index(s32 old_index, s32 new_index)
{
    if (old_index == MLS_ALL_STARS_EAST) {
        MLS_ALL_STARS_EAST = new_index;
        return 1;
    }
    if (old_index == MLS_ALL_STARS_WEST) {
        MLS_ALL_STARS_WEST = new_index;
        return 1;
    }
    if (old_index == RIVER_PLATE) {
        RIVER_PLATE = new_index;
        return 1;
    }
    if (old_index == VELEZ_SARSFIELD) {
        VELEZ_SARSFIELD = new_index;
        return 1;
    }
    if (old_index == INDEPENDIENTE) {
        INDEPENDIENTE = new_index;
        return 1;
    }
    if (old_index == INDEPENDIENTE_RIVADAVIA_DE_MENDOZA) {
        INDEPENDIENTE_RIVADAVIA_DE_MENDOZA = new_index;
        return 1;
    }
    if (old_index == RACING_DE_CORDOBA) {
        RACING_DE_CORDOBA = new_index;
        return 1;
    }
    if (old_index == VILLA_MITRE_DE_BAHIA_BLANCA) {
        VILLA_MITRE_DE_BAHIA_BLANCA = new_index;
        return 1;
    }
    if (old_index == ARGENTINO_DE_ROSARIO) {
        ARGENTINO_DE_ROSARIO = new_index;
        return 1;
    }
    if (old_index == TEMPERLEY) {
        TEMPERLEY = new_index;
        return 1;
    }
    if (old_index == LANUS) {
        LANUS = new_index;
        return 1;
    }
    if (old_index == BOCA_JUNIORS) {
        BOCA_JUNIORS = new_index;
        return 1;
    }
    if (old_index == GIMNASIA_Y_ESGRIMA_DE_LA_PLATA) {
        GIMNASIA_Y_ESGRIMA_DE_LA_PLATA = new_index;
        return 1;
    }
    if (old_index == SAN_LORENZO_DE_ALMAGRO) {
        SAN_LORENZO_DE_ALMAGRO = new_index;
        return 1;
    }
    if (old_index == ARGENTINOS_JUNIORS) {
        ARGENTINOS_JUNIORS = new_index;
        return 1;
    }
    if (old_index == ROSARIO_CENTRAL) {
        ROSARIO_CENTRAL = new_index;
        return 1;
    }
    if (old_index == NEWELL_S_OLD_BOYS) {
        NEWELL_S_OLD_BOYS = new_index;
        return 1;
    }
    if (old_index == RACING_CLUB) {
        RACING_CLUB = new_index;
        return 1;
    }
    if (old_index == COLON_DE_SANTA_FE) {
        COLON_DE_SANTA_FE = new_index;
        return 1;
    }
    if (old_index == PLATENSE) {
        PLATENSE = new_index;
        return 1;
    }
    if (old_index == FERRO_CARRIL_OESTE) {
        FERRO_CARRIL_OESTE = new_index;
        return 1;
    }
    if (old_index == ESTUDIANTES_DE_LA_PLATA) {
        ESTUDIANTES_DE_LA_PLATA = new_index;
        return 1;
    }
    if (old_index == GIMNASIA_Y_ESGRIMA_DE_JUJUY) {
        GIMNASIA_Y_ESGRIMA_DE_JUJUY = new_index;
        return 1;
    }
    if (old_index == UNION_DE_SANTA_FE) {
        UNION_DE_SANTA_FE = new_index;
        return 1;
    }
    if (old_index == HURACAN) {
        HURACAN = new_index;
        return 1;
    }
    if (old_index == TALLERES_DE_CORDOBA) {
        TALLERES_DE_CORDOBA = new_index;
        return 1;
    }
    if (old_index == BELGRANO_DE_CORDOBA) {
        BELGRANO_DE_CORDOBA = new_index;
        return 1;
    }
    if (old_index == ARSENAL) {
        ARSENAL = new_index;
        return 1;
    }
    if (old_index == CRYSTAL_PALACE) {
        CRYSTAL_PALACE = new_index;
        return 1;
    }
    if (old_index == GLASGOW_CELTIC) {
        GLASGOW_CELTIC = new_index;
        return 1;
    }
    if (old_index == GLASGOW_RANGERS) {
        GLASGOW_RANGERS = new_index;
        return 1;
    }
    if (old_index == ATHLETIC_CLUB_DE_BILBAO) {
        ATHLETIC_CLUB_DE_BILBAO = new_index;
        return 1;
    }
    if (old_index == C_D_ALAVES) {
        C_D_ALAVES = new_index;
        return 1;
    }
    if (old_index == REAL_SOCIEDAD_C_F) {
        REAL_SOCIEDAD_C_F = new_index;
        return 1;
    }
    if (old_index == ATLETICO_DE_MADRID) {
        ATLETICO_DE_MADRID = new_index;
        return 1;
    }
    if (old_index == ATLETICO_DE_MADRID_B) {
        ATLETICO_DE_MADRID_B = new_index;
        return 1;
    }
    if (old_index == ATHLETIC_CLUB_DE_BILBAO_B) {
        ATHLETIC_CLUB_DE_BILBAO_B = new_index;
        return 1;
    }
    if (old_index == F_C_BARCELONA) {
        F_C_BARCELONA = new_index;
        return 1;
    }
    if (old_index == F_C_BARCELONA_B) {
        F_C_BARCELONA_B = new_index;
        return 1;
    }
    if (old_index == REAL_VALLADOLID) {
        REAL_VALLADOLID = new_index;
        return 1;
    }
    if (old_index == REAL_VALLADOLID_B) {
        REAL_VALLADOLID_B = new_index;
        return 1;
    }
    if (old_index == MALAGA_C_F) {
        MALAGA_C_F = new_index;
        return 1;
    }
    if (old_index == MALAGA_C_F_B) {
        MALAGA_C_F_B = new_index;
        return 1;
    }
    if (old_index == REAL_BETIS_BALOMPIE) {
        REAL_BETIS_BALOMPIE = new_index;
        return 1;
    }
    if (old_index == REAL_BETIS_BALOMPIE_B) {
        REAL_BETIS_BALOMPIE_B = new_index;
        return 1;
    }
    if (old_index == REAL_CLUB_CELTA_DE_VIGO) {
        REAL_CLUB_CELTA_DE_VIGO = new_index;
        return 1;
    }
    if (old_index == REAL_CLUB_CELTA_DE_VIGO_B) {
        REAL_CLUB_CELTA_DE_VIGO_B = new_index;
        return 1;
    }
    if (old_index == DEPORTIVO_DE_LA_CORUNA) {
        DEPORTIVO_DE_LA_CORUNA = new_index;
        return 1;
    }
    if (old_index == DEPORTIVO_DE_LA_CORUNA_B) {
        DEPORTIVO_DE_LA_CORUNA_B = new_index;
        return 1;
    }
    if (old_index == R_C_D_ESPANYOL) {
        R_C_D_ESPANYOL = new_index;
        return 1;
    }
    if (old_index == R_C_D_ESPANYOL_B) {
        R_C_D_ESPANYOL_B = new_index;
        return 1;
    }
    if (old_index == C_D_LOGRONES) {
        C_D_LOGRONES = new_index;
        return 1;
    }
    if (old_index == C_D_LOGRONES_B) {
        C_D_LOGRONES_B = new_index;
        return 1;
    }
    if (old_index == R_C_D_MALLORCA) {
        R_C_D_MALLORCA = new_index;
        return 1;
    }
    if (old_index == R_C_D_MALLORCA_B) {
        R_C_D_MALLORCA_B = new_index;
        return 1;
    }
    if (old_index == CLUB_ATLETICO_OSASUNA) {
        CLUB_ATLETICO_OSASUNA = new_index;
        return 1;
    }
    if (old_index == CLUB_ATLETICO_OSASUNA_B) {
        CLUB_ATLETICO_OSASUNA_B = new_index;
        return 1;
    }
    if (old_index == REAL_OVIEDO_C_F) {
        REAL_OVIEDO_C_F = new_index;
        return 1;
    }
    if (old_index == REAL_OVIEDO_C_F_B) {
        REAL_OVIEDO_C_F_B = new_index;
        return 1;
    }
    if (old_index == REAL_MADRID_C_F) {
        REAL_MADRID_C_F = new_index;
        return 1;
    }
    if (old_index == REAL_MADRID_C_F_B) {
        REAL_MADRID_C_F_B = new_index;
        return 1;
    }
    if (old_index == SEVILLA_C_F) {
        SEVILLA_C_F = new_index;
        return 1;
    }
    if (old_index == SEVILLA_C_F_B) {
        SEVILLA_C_F_B = new_index;
        return 1;
    }
    if (old_index == REAL_SOCIEDAD_C_F_B) {
        REAL_SOCIEDAD_C_F_B = new_index;
        return 1;
    }
    if (old_index == INSTITUTO_DE_CORDOBA) {
        INSTITUTO_DE_CORDOBA = new_index;
        return 1;
    }
    if (old_index == SAN_MARTIN_DE_SAN_JUAN) {
        SAN_MARTIN_DE_SAN_JUAN = new_index;
        return 1;
    }
    if (old_index == GIMNASIA_Y_TIRO_DE_SALTA) {
        GIMNASIA_Y_TIRO_DE_SALTA = new_index;
        return 1;
    }
    if (old_index == ATLETICO_RAFAELA) {
        ATLETICO_RAFAELA = new_index;
        return 1;
    }
    if (old_index == SAN_MARTIN_DE_TUCUMAN) {
        SAN_MARTIN_DE_TUCUMAN = new_index;
        return 1;
    }
    if (old_index == ALMIRANTE_BROWN_DE_ARRECIFES) {
        ALMIRANTE_BROWN_DE_ARRECIFES = new_index;
        return 1;
    }
    if (old_index == ATLETICO_TUCUMAN) {
        ATLETICO_TUCUMAN = new_index;
        return 1;
    }
    if (old_index == OLIMPO_DE_BAHIA_BLANCA) {
        OLIMPO_DE_BAHIA_BLANCA = new_index;
        return 1;
    }
    if (old_index == HURACAN_DE_CORRIENTES) {
        HURACAN_DE_CORRIENTES = new_index;
        return 1;
    }
    if (old_index == ALDOSIVI) {
        ALDOSIVI = new_index;
        return 1;
    }
    if (old_index == CIPOLLETTI_DE_RIO_NEGRO) {
        CIPOLLETTI_DE_RIO_NEGRO = new_index;
        return 1;
    }
    if (old_index == SAN_MARTIN_DE_MENDOZA) {
        SAN_MARTIN_DE_MENDOZA = new_index;
        return 1;
    }
    if (old_index == DOUGLAS_HAIG) {
        DOUGLAS_HAIG = new_index;
        return 1;
    }
    if (old_index == GIMNASIA_Y_ESGRIMA_DE_CONCEPCION_DEL_URUGUAY) {
        GIMNASIA_Y_ESGRIMA_DE_CONCEPCION_DEL_URUGUAY = new_index;
        return 1;
    }
    if (old_index == JUVENTUD_ANTONIANA_DE_SALTA) {
        JUVENTUD_ANTONIANA_DE_SALTA = new_index;
        return 1;
    }
    if (old_index == GODOY_CRUZ_DE_MENDOZA) {
        GODOY_CRUZ_DE_MENDOZA = new_index;
        return 1;
    }
    if (old_index == BANFIELD) {
        BANFIELD = new_index;
        return 1;
    }
    if (old_index == LOS_ANDES) {
        LOS_ANDES = new_index;
        return 1;
    }
    if (old_index == QUILMES) {
        QUILMES = new_index;
        return 1;
    }
    if (old_index == CENTRAL_CORDOBA_DE_ROSARIO) {
        CENTRAL_CORDOBA_DE_ROSARIO = new_index;
        return 1;
    }
    if (old_index == CHACARITA_JUNIORS) {
        CHACARITA_JUNIORS = new_index;
        return 1;
    }
    if (old_index == ALL_BOYS) {
        ALL_BOYS = new_index;
        return 1;
    }
    if (old_index == SAN_MIGUEL) {
        SAN_MIGUEL = new_index;
        return 1;
    }
    if (old_index == NUEVA_CHICAGO) {
        NUEVA_CHICAGO = new_index;
        return 1;
    }
    if (old_index == DEFENSA_Y_JUSTICIA) {
        DEFENSA_Y_JUSTICIA = new_index;
        return 1;
    }
    if (old_index == ARSENAL_DE_SARANDI) {
        ARSENAL_DE_SARANDI = new_index;
        return 1;
    }
    if (old_index == HURACAN_DE_TRES_ARROYOS) {
        HURACAN_DE_TRES_ARROYOS = new_index;
        return 1;
    }
    if (old_index == DEFENSORES_DE_BELGRANO) {
        DEFENSORES_DE_BELGRANO = new_index;
        return 1;
    }
    if (old_index == DEPORTIVO_MORON) {
        DEPORTIVO_MORON = new_index;
        return 1;
    }
    if (old_index == ESTUDIANTES_DE_BUENOS_AIRES) {
        ESTUDIANTES_DE_BUENOS_AIRES = new_index;
        return 1;
    }
    if (old_index == ALMAGRO) {
        ALMAGRO = new_index;
        return 1;
    }
    if (old_index == ATLANTA) {
        ATLANTA = new_index;
        return 1;
    }
    if (old_index == DEPORTIVO_ESPANOL) {
        DEPORTIVO_ESPANOL = new_index;
        return 1;
    }
    if (old_index == EL_PORVENIR) {
        EL_PORVENIR = new_index;
        return 1;
    }
    if (old_index == TIGRE) {
        TIGRE = new_index;
        return 1;
    }
    if (old_index == MIDDLESBROUGH) {
        MIDDLESBROUGH = new_index;
        return 1;
    }
    if (old_index == NEWCASTLE_UNITED) {
        NEWCASTLE_UNITED = new_index;
        return 1;
    }
    if (old_index == SUNDERLAND) {
        SUNDERLAND = new_index;
        return 1;
    }
    if (old_index == ASTON_VILLA) {
        ASTON_VILLA = new_index;
        return 1;
    }
    if (old_index == MANCHESTER_UNITED) {
        MANCHESTER_UNITED = new_index;
        return 1;
    }
    if (old_index == LIVERPOOL) {
        LIVERPOOL = new_index;
        return 1;
    }
    if (old_index == EVERTON) {
        EVERTON = new_index;
        return 1;
    }
    if (old_index == TOTTENHAM_HOTSPUR) {
        TOTTENHAM_HOTSPUR = new_index;
        return 1;
    }
    if (old_index == CHELSEA) {
        CHELSEA = new_index;
        return 1;
    }
    if (old_index == VALENCIA_C_F) {
        VALENCIA_C_F = new_index;
        return 1;
    }
    if (old_index == VALENCIA_C_F_B) {
        VALENCIA_C_F_B = new_index;
        return 1;
    }
    if (old_index == BRIGHTON_AND_HOVE_ALBION) {
        BRIGHTON_AND_HOVE_ALBION = new_index;
        return 1;
    }
    if (old_index == SOUTHAMPTON) {
        SOUTHAMPTON = new_index;
        return 1;
    }
    if (old_index == AS_MONACO) {
        AS_MONACO = new_index;
        return 1;
    }
    if (old_index == METZ) {
        METZ = new_index;
        return 1;
    }
    if (old_index == CRUZEIRO_ESPORTE_CLUBE) {
        CRUZEIRO_ESPORTE_CLUBE = new_index;
        return 1;
    }
    if (old_index == SAO_PAULO_FUTEBOL_CLUBE) {
        SAO_PAULO_FUTEBOL_CLUBE = new_index;
        return 1;
    }
    if (old_index == SOCIEDADE_ESPORTIVA_PALMEIRAS) {
        SOCIEDADE_ESPORTIVA_PALMEIRAS = new_index;
        return 1;
    }
    if (old_index == SPORT_CLUB_CORINTHIANS_PAULISTA) {
        SPORT_CLUB_CORINTHIANS_PAULISTA = new_index;
        return 1;
    }
    if (old_index == GREMIO_FOOT_BALL_PORTO_ALEGRE) {
        GREMIO_FOOT_BALL_PORTO_ALEGRE = new_index;
        return 1;
    }
    if (old_index == CLUBE_DE_REGATAS_VASCO_DA_GAMA) {
        CLUBE_DE_REGATAS_VASCO_DA_GAMA = new_index;
        return 1;
    }
    if (old_index == COLO_COLO) {
        COLO_COLO = new_index;
        return 1;
    }
    if (old_index == UNIV_DE_CHILE) {
        UNIV_DE_CHILE = new_index;
        return 1;
    }
    if (old_index == UNIV_CATOLICA) {
        UNIV_CATOLICA = new_index;
        return 1;
    }
    if (old_index == NACIONAL_MONTEVIDEO) {
        NACIONAL_MONTEVIDEO = new_index;
        return 1;
    }
    if (old_index == OLIMPIA) {
        OLIMPIA = new_index;
        return 1;
    }
    if (old_index == CERRO_PORTENO) {
        CERRO_PORTENO = new_index;
        return 1;
    }
    if (old_index == PENAROL) {
        PENAROL = new_index;
        return 1;
    }
    if (old_index == ELGIN_CITY) {
        ELGIN_CITY = new_index;
        return 1;
    }
    if (old_index == PETERHEAD) {
        PETERHEAD = new_index;
        return 1;
    }
    if (old_index == _1_FC_KAISERLAUTERN) {
        _1_FC_KAISERLAUTERN = new_index;
        return 1;
    }
    if (old_index == _1_FC_KAISERLAUTERN_A) {
        _1_FC_KAISERLAUTERN_A = new_index;
        return 1;
    }
    if (old_index == BAYER_04_LEVERKUSEN) {
        BAYER_04_LEVERKUSEN = new_index;
        return 1;
    }
    if (old_index == BAYER_04_LEVERKUSEN_A) {
        BAYER_04_LEVERKUSEN_A = new_index;
        return 1;
    }
    if (old_index == BORUSSIA_DORTMUND) {
        BORUSSIA_DORTMUND = new_index;
        return 1;
    }
    if (old_index == BORUSSIA_DORTMUND_A) {
        BORUSSIA_DORTMUND_A = new_index;
        return 1;
    }
    if (old_index == FC_BAYERN_MUNCHEN) {
        FC_BAYERN_MUNCHEN = new_index;
        return 1;
    }
    if (old_index == FC_BAYERN_MUNCHEN_A) {
        FC_BAYERN_MUNCHEN_A = new_index;
        return 1;
    }
    if (old_index == FC_ST_PAULI) {
        FC_ST_PAULI = new_index;
        return 1;
    }
    if (old_index == FC_ST_PAULI_A) {
        FC_ST_PAULI_A = new_index;
        return 1;
    }
    if (old_index == HAMBURGER_SV) {
        HAMBURGER_SV = new_index;
        return 1;
    }
    if (old_index == HAMBURGER_SV_A) {
        HAMBURGER_SV_A = new_index;
        return 1;
    }
    if (old_index == HERTHA_BSC_BERLIN) {
        HERTHA_BSC_BERLIN = new_index;
        return 1;
    }
    if (old_index == HERTHA_BSC_BERLIN_A) {
        HERTHA_BSC_BERLIN_A = new_index;
        return 1;
    }
    if (old_index == KARLSRUHER_SC) {
        KARLSRUHER_SC = new_index;
        return 1;
    }
    if (old_index == KARLSRUHER_SC_A) {
        KARLSRUHER_SC_A = new_index;
        return 1;
    }
    if (old_index == SV_WERDER_BREMEN) {
        SV_WERDER_BREMEN = new_index;
        return 1;
    }
    if (old_index == SV_WERDER_BREMEN_A) {
        SV_WERDER_BREMEN_A = new_index;
        return 1;
    }
    if (old_index == TSV_MUNCHEN_1860) {
        TSV_MUNCHEN_1860 = new_index;
        return 1;
    }
    if (old_index == TSV_MUNCHEN_1860_A) {
        TSV_MUNCHEN_1860_A = new_index;
        return 1;
    }
    if (old_index == TENNIS_BORUSSIA_BERLIN) {
        TENNIS_BORUSSIA_BERLIN = new_index;
        return 1;
    }
    if (old_index == TENNIS_BORUSSIA_BERLIN_A) {
        TENNIS_BORUSSIA_BERLIN_A = new_index;
        return 1;
    }
    if (old_index == VFB_STUTTGART) {
        VFB_STUTTGART = new_index;
        return 1;
    }
    if (old_index == VFB_STUTTGART_A) {
        VFB_STUTTGART_A = new_index;
        return 1;
    }
    if (old_index == VFL_BOCHUM) {
        VFL_BOCHUM = new_index;
        return 1;
    }
    if (old_index == VFL_BOCHUM_A) {
        VFL_BOCHUM_A = new_index;
        return 1;
    }
    if (old_index == EINTRACHT_FRANKFURT) {
        EINTRACHT_FRANKFURT = new_index;
        return 1;
    }
    if (old_index == EINTRACHT_FRANKFURT_A) {
        EINTRACHT_FRANKFURT_A = new_index;
        return 1;
    }
    if (old_index == FC_HANSA_ROSTOCK) {
        FC_HANSA_ROSTOCK = new_index;
        return 1;
    }
    if (old_index == FC_HANSA_ROSTOCK_A) {
        FC_HANSA_ROSTOCK_A = new_index;
        return 1;
    }
    if (old_index == FC_SCHALKE_04) {
        FC_SCHALKE_04 = new_index;
        return 1;
    }
    if (old_index == FC_SCHALKE_04_A) {
        FC_SCHALKE_04_A = new_index;
        return 1;
    }
    if (old_index == SG_WATTENSCHEID_09) {
        SG_WATTENSCHEID_09 = new_index;
        return 1;
    }
    if (old_index == SG_WATTENSCHEID_09_A) {
        SG_WATTENSCHEID_09_A = new_index;
        return 1;
    }
    if (old_index == SPORT_LISBOA_E_BENFICA) {
        SPORT_LISBOA_E_BENFICA = new_index;
        return 1;
    }
    if (old_index == SPORT_LISBOA_E_BENFICA_B) {
        SPORT_LISBOA_E_BENFICA_B = new_index;
        return 1;
    }
    if (old_index == SPORTING_CLUBE_DE_BRAGE) {
        SPORTING_CLUBE_DE_BRAGE = new_index;
        return 1;
    }
    if (old_index == SPORTING_CLUBE_DE_BRAGE_B) {
        SPORTING_CLUBE_DE_BRAGE_B = new_index;
        return 1;
    }
    if (old_index == CLUBE_SPORT_MARITIMO) {
        CLUBE_SPORT_MARITIMO = new_index;
        return 1;
    }
    if (old_index == CLUBE_SPORT_MARITIMO_B) {
        CLUBE_SPORT_MARITIMO_B = new_index;
        return 1;
    }
    if (old_index == FUTEBOL_CLUBE_DO_PORTO) {
        FUTEBOL_CLUBE_DO_PORTO = new_index;
        return 1;
    }
    if (old_index == FUTEBOL_CLUBE_DO_PORTO_B) {
        FUTEBOL_CLUBE_DO_PORTO_B = new_index;
        return 1;
    }
    if (old_index == S_D_EIBAR) {
        S_D_EIBAR = new_index;
        return 1;
    }
    if (old_index == AMURRIO_C_F) {
        AMURRIO_C_F = new_index;
        return 1;
    }
    if (old_index == C_D_AURRERA_VITORIA) {
        C_D_AURRERA_VITORIA = new_index;
        return 1;
    }
    if (old_index == BARAKALDO_C_F) {
        BARAKALDO_C_F = new_index;
        return 1;
    }
    if (old_index == S_D_BEASAIN) {
        S_D_BEASAIN = new_index;
        return 1;
    }
    if (old_index == BERMEO_CLUB) {
        BERMEO_CLUB = new_index;
        return 1;
    }
    if (old_index == GERNIKA_CLUB) {
        GERNIKA_CLUB = new_index;
        return 1;
    }
    if (old_index == S_D_LEMONA) {
        S_D_LEMONA = new_index;
        return 1;
    }
    if (old_index == ELGOIBAR_C_D) {
        ELGOIBAR_C_D = new_index;
        return 1;
    }
    if (old_index == HERNANI_C_D) {
        HERNANI_C_D = new_index;
        return 1;
    }
    if (old_index == ZALLA_U_C) {
        ZALLA_U_C = new_index;
        return 1;
    }
    if (old_index == CULTURAL_DURANGO) {
        CULTURAL_DURANGO = new_index;
        return 1;
    }
    if (old_index == S_D_AMOREBIETA) {
        S_D_AMOREBIETA = new_index;
        return 1;
    }
    if (old_index == ARENAS_GETXO_BILBAO) {
        ARENAS_GETXO_BILBAO = new_index;
        return 1;
    }
    if (old_index == AURRERA_ONDARROA_C_D) {
        AURRERA_ONDARROA_C_D = new_index;
        return 1;
    }
    if (old_index == BASKONIA_C_D) {
        BASKONIA_C_D = new_index;
        return 1;
    }
    if (old_index == S_D_EIBAR_B) {
        S_D_EIBAR_B = new_index;
        return 1;
    }
    if (old_index == SAN_PEDRO_U_D) {
        SAN_PEDRO_U_D = new_index;
        return 1;
    }
    if (old_index == SANTURTZI_C_D) {
        SANTURTZI_C_D = new_index;
        return 1;
    }
    if (old_index == SESTAO_RIVER_CLUB) {
        SESTAO_RIVER_CLUB = new_index;
        return 1;
    }
    if (old_index == TOLOSA_C_F) {
        TOLOSA_C_F = new_index;
        return 1;
    }
    if (old_index == CORITIBA_FOOTBALL_CLUB) {
        CORITIBA_FOOTBALL_CLUB = new_index;
        return 1;
    }
    if (old_index == SANTOS_FUTEBOL_CLUBE) {
        SANTOS_FUTEBOL_CLUBE = new_index;
        return 1;
    }
    if (old_index == SPORT_CLUB_DO_RECIFE) {
        SPORT_CLUB_DO_RECIFE = new_index;
        return 1;
    }
    if (old_index == ASSOCIACAO_PORTUGESA_DE_DESPORTOS) {
        ASSOCIACAO_PORTUGESA_DE_DESPORTOS = new_index;
        return 1;
    }
    if (old_index == CLUBE_ATLETICO_MINEIRO) {
        CLUBE_ATLETICO_MINEIRO = new_index;
        return 1;
    }
    if (old_index == CLUBE_DE_REGATAS_FLAMENGO) {
        CLUBE_DE_REGATAS_FLAMENGO = new_index;
        return 1;
    }
    if (old_index == SPORT_CLUB_INTERNACIONAL) {
        SPORT_CLUB_INTERNACIONAL = new_index;
        return 1;
    }
    if (old_index == ESPORTE_CLUBE_VITORIA) {
        ESPORTE_CLUBE_VITORIA = new_index;
        return 1;
    }
    if (old_index == BOTAFOGO_FUTEBOL_CLUBE) {
        BOTAFOGO_FUTEBOL_CLUBE = new_index;
        return 1;
    }
    if (old_index == CLUBE_ATLETICO_PARANAENSE) {
        CLUBE_ATLETICO_PARANAENSE = new_index;
        return 1;
    }
    if (old_index == ASSOCIACAO_ATLETICA_PONTE_PRETA) {
        ASSOCIACAO_ATLETICA_PONTE_PRETA = new_index;
        return 1;
    }
    if (old_index == ESPORTE_CLUBE_JUVENTUDE) {
        ESPORTE_CLUBE_JUVENTUDE = new_index;
        return 1;
    }
    if (old_index == GUARANI_FUTEBOL_CLUBE) {
        GUARANI_FUTEBOL_CLUBE = new_index;
        return 1;
    }
    if (old_index == PARANA_CLUBE) {
        PARANA_CLUBE = new_index;
        return 1;
    }
    if (old_index == CHICAGO_FIRE) {
        CHICAGO_FIRE = new_index;
        return 1;
    }
    if (old_index == MIAMI_FUSION_FC) {
        MIAMI_FUSION_FC = new_index;
        return 1;
    }
    if (old_index == WASHINGTON_DC_UNITED) {
        WASHINGTON_DC_UNITED = new_index;
        return 1;
    }
    if (old_index == TAMPA_BAY_MUTINY) {
        TAMPA_BAY_MUTINY = new_index;
        return 1;
    }
    if (old_index == SAN_JOSE_CLASH) {
        SAN_JOSE_CLASH = new_index;
        return 1;
    }
    if (old_index == NEW_ENGLAND_REVOLUTION) {
        NEW_ENGLAND_REVOLUTION = new_index;
        return 1;
    }
    if (old_index == NY_NJ_METROSTARS) {
        NY_NJ_METROSTARS = new_index;
        return 1;
    }
    if (old_index == LOS_ANGELES_GALAXY) {
        LOS_ANGELES_GALAXY = new_index;
        return 1;
    }
    if (old_index == KANSAS_CITY_WIZARDS) {
        KANSAS_CITY_WIZARDS = new_index;
        return 1;
    }
    if (old_index == DALLAS_BURN) {
        DALLAS_BURN = new_index;
        return 1;
    }
    if (old_index == COLUMBUS_CREW) {
        COLUMBUS_CREW = new_index;
        return 1;
    }
    if (old_index == COLORADO_RAPIDS) {
        COLORADO_RAPIDS = new_index;
        return 1;
    }
    if (old_index == ALBACETE_BALOMPIE) {
        ALBACETE_BALOMPIE = new_index;
        return 1;
    }
    if (old_index == ALBACETE_BALOMPIE_B) {
        ALBACETE_BALOMPIE_B = new_index;
        return 1;
    }
    if (old_index == C_D_BADAJOZ) {
        C_D_BADAJOZ = new_index;
        return 1;
    }
    if (old_index == C_D_BADAJOZ_B) {
        C_D_BADAJOZ_B = new_index;
        return 1;
    }
    if (old_index == C_D_LEGANES) {
        C_D_LEGANES = new_index;
        return 1;
    }
    if (old_index == C_D_LEGANES_B) {
        C_D_LEGANES_B = new_index;
        return 1;
    }
    if (old_index == C_D_TENERIFE) {
        C_D_TENERIFE = new_index;
        return 1;
    }
    if (old_index == C_D_TENERIFE_B) {
        C_D_TENERIFE_B = new_index;
        return 1;
    }
    if (old_index == C_P_MERIDA) {
        C_P_MERIDA = new_index;
        return 1;
    }
    if (old_index == C_P_MERIDA_B) {
        C_P_MERIDA_B = new_index;
        return 1;
    }
    if (old_index == DEPORTIVO_ALAVES_B) {
        DEPORTIVO_ALAVES_B = new_index;
        return 1;
    }
    if (old_index == EXTREMADURA_C_F) {
        EXTREMADURA_C_F = new_index;
        return 1;
    }
    if (old_index == EXTREMADURA_C_F_B) {
        EXTREMADURA_C_F_B = new_index;
        return 1;
    }
    if (old_index == RACING_CLUB_DE_SANTANDER) {
        RACING_CLUB_DE_SANTANDER = new_index;
        return 1;
    }
    if (old_index == RACING_CLUB_DE_SANTANDER_B) {
        RACING_CLUB_DE_SANTANDER_B = new_index;
        return 1;
    }
    if (old_index == RAYO_VALLECANO_DE_MADRID) {
        RAYO_VALLECANO_DE_MADRID = new_index;
        return 1;
    }
    if (old_index == RAYO_VALLECANO_DE_MADRID_B) {
        RAYO_VALLECANO_DE_MADRID_B = new_index;
        return 1;
    }
    if (old_index == REAL_MURCIA_C_F) {
        REAL_MURCIA_C_F = new_index;
        return 1;
    }
    if (old_index == REAL_MURCIA_C_F_B) {
        REAL_MURCIA_C_F_B = new_index;
        return 1;
    }
    if (old_index == REAL_SPORTING_DE_GIJON) {
        REAL_SPORTING_DE_GIJON = new_index;
        return 1;
    }
    if (old_index == REAL_SPORTING_DE_GIJON_B) {
        REAL_SPORTING_DE_GIJON_B = new_index;
        return 1;
    }
    if (old_index == REAL_ZARAGOZA) {
        REAL_ZARAGOZA = new_index;
        return 1;
    }
    if (old_index == REAL_ZARAGOZA_B) {
        REAL_ZARAGOZA_B = new_index;
        return 1;
    }
    if (old_index == S_D_COMPOSTELA) {
        S_D_COMPOSTELA = new_index;
        return 1;
    }
    if (old_index == S_D_COMPOSTELA_B) {
        S_D_COMPOSTELA_B = new_index;
        return 1;
    }
    if (old_index == U_D_LAS_PALMAS) {
        U_D_LAS_PALMAS = new_index;
        return 1;
    }
    if (old_index == U_D_LAS_PALMAS_B) {
        U_D_LAS_PALMAS_B = new_index;
        return 1;
    }
    if (old_index == U_D_SALAMANCA) {
        U_D_SALAMANCA = new_index;
        return 1;
    }
    if (old_index == U_D_SALAMANCA_B) {
        U_D_SALAMANCA_B = new_index;
        return 1;
    }
    if (old_index == GALATASARAY) {
        GALATASARAY = new_index;
        return 1;
    }
    if (old_index == BESIKTAS) {
        BESIKTAS = new_index;
        return 1;
    }
    if (old_index == FENERBAHCE) {
        FENERBAHCE = new_index;
        return 1;
    }
    if (old_index == GENERAL_PAZ_JUNIORS_DE_CORDOBA) {
        GENERAL_PAZ_JUNIORS_DE_CORDOBA = new_index;
        return 1;
    }
    if (old_index == SWANSEA_CITY) {
        SWANSEA_CITY = new_index;
        return 1;
    }
    if (old_index == CARDIFF_CITY) {
        CARDIFF_CITY = new_index;
        return 1;
    }
    if (old_index == MERTHYR_TYDFIL) {
        MERTHYR_TYDFIL = new_index;
        return 1;
    }
    if (old_index == WREXHAM) {
        WREXHAM = new_index;
        return 1;
    }
    if (old_index == SPORTING_CLUBE_DE_PORTUGAL) {
        SPORTING_CLUBE_DE_PORTUGAL = new_index;
        return 1;
    }
    if (old_index == SPORTING_CLUBE_DE_PORTUGAL_B) {
        SPORTING_CLUBE_DE_PORTUGAL_B = new_index;
        return 1;
    }
    if (old_index == ARMINIA_BIELEFELD) {
        ARMINIA_BIELEFELD = new_index;
        return 1;
    }
    if (old_index == ARMINIA_BIELEFELD_AMATEURE) {
        ARMINIA_BIELEFELD_AMATEURE = new_index;
        return 1;
    }
    if (old_index == FC_ENERGIE_COTTBUS) {
        FC_ENERGIE_COTTBUS = new_index;
        return 1;
    }
    if (old_index == FC_ENERGIE_COTTBUS_AMATEURE) {
        FC_ENERGIE_COTTBUS_AMATEURE = new_index;
        return 1;
    }
    if (old_index == MSV_DUISBURG) {
        MSV_DUISBURG = new_index;
        return 1;
    }
    if (old_index == MSV_DUISBURG_AMATEURE) {
        MSV_DUISBURG_AMATEURE = new_index;
        return 1;
    }
    if (old_index == HANNOVER_96) {
        HANNOVER_96 = new_index;
        return 1;
    }
    if (old_index == HANNOVER_96_AMATEURE) {
        HANNOVER_96_AMATEURE = new_index;
        return 1;
    }
    if (old_index == _1_FC_KOLN) {
        _1_FC_KOLN = new_index;
        return 1;
    }
    if (old_index == _1_FC_KOLN_AMATEURE) {
        _1_FC_KOLN_AMATEURE = new_index;
        return 1;
    }
    if (old_index == BORUSSIA_M_GLADBACH) {
        BORUSSIA_M_GLADBACH = new_index;
        return 1;
    }
    if (old_index == BOR_M_GLADBACH_AMATEURE) {
        BOR_M_GLADBACH_AMATEURE = new_index;
        return 1;
    }
    if (old_index == _1_FC_NURNBERG) {
        _1_FC_NURNBERG = new_index;
        return 1;
    }
    if (old_index == _1_FC_NURNBERG_AMATEURE) {
        _1_FC_NURNBERG_AMATEURE = new_index;
        return 1;
    }
    if (old_index == ROT_WEISS_OBERHAUSEN) {
        ROT_WEISS_OBERHAUSEN = new_index;
        return 1;
    }
    if (old_index == RW_OBERHAUSEN_AMATEURE) {
        RW_OBERHAUSEN_AMATEURE = new_index;
        return 1;
    }
    if (old_index == SC_FREIBURG) {
        SC_FREIBURG = new_index;
        return 1;
    }
    if (old_index == SC_FREIBURG_AMATEURE) {
        SC_FREIBURG_AMATEURE = new_index;
        return 1;
    }
    if (old_index == _1_FC_SAARBRUCKEN) {
        _1_FC_SAARBRUCKEN = new_index;
        return 1;
    }
    if (old_index == _1_FC_SAARBRUCKEN_AMATEURE) {
        _1_FC_SAARBRUCKEN_AMATEURE = new_index;
        return 1;
    }
    if (old_index == SSV_ULM_1846) {
        SSV_ULM_1846 = new_index;
        return 1;
    }
    if (old_index == SSV_ULM_1846_AMATEURE) {
        SSV_ULM_1846_AMATEURE = new_index;
        return 1;
    }
    if (old_index == SPVGG_UNTERHACHING) {
        SPVGG_UNTERHACHING = new_index;
        return 1;
    }
    if (old_index == SPVGG_UNTERHACHING_AMATEURE) {
        SPVGG_UNTERHACHING_AMATEURE = new_index;
        return 1;
    }
    if (old_index == VFB_LEIPZIG) {
        VFB_LEIPZIG = new_index;
        return 1;
    }
    if (old_index == VFB_LEIPZIG_AMATEURE) {
        VFB_LEIPZIG_AMATEURE = new_index;
        return 1;
    }
    if (old_index == VFL_WOLFSBURG) {
        VFL_WOLFSBURG = new_index;
        return 1;
    }
    if (old_index == VFL_WOLFSBURG_AMATEURE) {
        VFL_WOLFSBURG_AMATEURE = new_index;
        return 1;
    }
    if (old_index == C_D_CASTELLON) {
        C_D_CASTELLON = new_index;
        return 1;
    }
    if (old_index == C_D_CASTELLON_B) {
        C_D_CASTELLON_B = new_index;
        return 1;
    }
    if (old_index == C_D_BADAJOZ_2) {
        C_D_BADAJOZ_2 = new_index;
        return 1;
    }
    if (old_index == C_D_BADAJOZ_B_2) {
        C_D_BADAJOZ_B_2 = new_index;
        return 1;
    }
    if (old_index == C_D_LOGRONES_2) {
        C_D_LOGRONES_2 = new_index;
        return 1;
    }
    if (old_index == C_D_LOGRONES_B_2) {
        C_D_LOGRONES_B_2 = new_index;
        return 1;
    }
    if (old_index == C_D_OURENSE) {
        C_D_OURENSE = new_index;
        return 1;
    }
    if (old_index == C_D_OURENSE_B) {
        C_D_OURENSE_B = new_index;
        return 1;
    }
    if (old_index == CORDOBA_C_F) {
        CORDOBA_C_F = new_index;
        return 1;
    }
    if (old_index == CORDOBA_C_F_B) {
        CORDOBA_C_F_B = new_index;
        return 1;
    }
    if (old_index == CULTURAL_LEONESA) {
        CULTURAL_LEONESA = new_index;
        return 1;
    }
    if (old_index == CULTURAL_LEONESA_B) {
        CULTURAL_LEONESA_B = new_index;
        return 1;
    }
    if (old_index == ELCHE_C_F) {
        ELCHE_C_F = new_index;
        return 1;
    }
    if (old_index == ELCHE_C_F_B) {
        ELCHE_C_F_B = new_index;
        return 1;
    }
    if (old_index == LEVANTE_U_D) {
        LEVANTE_U_D = new_index;
        return 1;
    }
    if (old_index == LEVANTE_U_D_B) {
        LEVANTE_U_D_B = new_index;
        return 1;
    }
    if (old_index == REAL_UNION_DE_IRUN) {
        REAL_UNION_DE_IRUN = new_index;
        return 1;
    }
    if (old_index == REAL_UNION_DE_IRUN_B) {
        REAL_UNION_DE_IRUN_B = new_index;
        return 1;
    }
    if (old_index == RECREATIVO_DE_HUELVA) {
        RECREATIVO_DE_HUELVA = new_index;
        return 1;
    }
    if (old_index == RECREATIVO_DE_HUELVA_B) {
        RECREATIVO_DE_HUELVA_B = new_index;
        return 1;
    }
    if (old_index == FORTUNA_DUSSELDORF) {
        FORTUNA_DUSSELDORF = new_index;
        return 1;
    }
    if (old_index == FORTUNA_DUSSELDORF_II) {
        FORTUNA_DUSSELDORF_II = new_index;
        return 1;
    }
    if (old_index == SG_HOECHST) {
        SG_HOECHST = new_index;
        return 1;
    }
    if (old_index == SG_HOECHST_II) {
        SG_HOECHST_II = new_index;
        return 1;
    }
    if (old_index == FSV_MAINZ_05) {
        FSV_MAINZ_05 = new_index;
        return 1;
    }
    if (old_index == FSV_MAINZ_05_II) {
        FSV_MAINZ_05_II = new_index;
        return 1;
    }
    if (old_index == STUTTGARTER_KICKERS) {
        STUTTGARTER_KICKERS = new_index;
        return 1;
    }
    if (old_index == STUTTGARTER_KICKERS_II) {
        STUTTGARTER_KICKERS_II = new_index;
        return 1;
    }
    return 0;
}
