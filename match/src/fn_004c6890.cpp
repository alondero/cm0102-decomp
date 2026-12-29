#include "game.h"

u32 __stdcall fn_004c6890(u32 *arg)
{
    if ((u32)arg == 0) {
        return 0;
    }
    u32 value = *arg;
    if (value == *(u32 *)&RIVER_PLATE || value == *(u32 *)&BOCA_JUNIORS || value == *(u32 *)&INDEPENDIENTE || value == *(u32 *)&SAN_LORENZO_DE_ALMAGRO || value == *(u32 *)&VELEZ_SARSFIELD || value == *(u32 *)&CRUZEIRO_ESPORTE_CLUBE || value == *(u32 *)&SAO_PAULO_FUTEBOL_CLUBE || value == *(u32 *)&SOCIEDADE_ESPORTIVA_PALMEIRAS || value == *(u32 *)&SPORT_CLUB_CORINTHIANS_PAULISTA || value == *(u32 *)&CLUBE_DE_REGATAS_FLAMENGO || value == *(u32 *)&ROSARIO_CENTRAL || value == *(u32 *)&CLUBE_DE_REGATAS_VASCO_DA_GAMA || value == *(u32 *)&COLO_COLO || value == *(u32 *)&UNIV_DE_CHILE || value == *(u32 *)&UNIV_CATOLICA || value == *(u32 *)&PENAROL || value == *(u32 *)&NACIONAL_MONTEVIDEO || value == *(u32 *)&OLIMPIA || value == *(u32 *)&CERRO_PORTENO || value == *(u32 *)&GREMIO_FOOT_BALL_PORTO_ALEGRE) {
        return 1;
    }
    return 0;
}
