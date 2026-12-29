#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

void BrazilAwards::create_awards(char *stream)
{
    u8 frame[4];
    s32 index = 0;
    s32 nation = this->field_13;
    this->field_8 = 58;
    s32 awards = allocate(232);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(brazil_awards_source, 163);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_008af520(nation, index++, g_009cff8c, 2000, 0, BRAZILIAN_NATIONAL_FIRST_DIVISION, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cff88, 0x1770, 3500, BRAZILIAN_NATIONAL_FIRST_DIVISION, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cff94, 0x1b58, 3000, BRAZILIAN_NATIONAL_FIRST_DIVISION, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cff98, 0x1388, 2500, BRAZILIAN_NATIONAL_FIRST_DIVISION, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_008af520(nation, index++, g_009cff90, 0x1388, 2000, BRAZILIAN_NATIONAL_FIRST_DIVISION, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_008af520(nation, index++, g_009cffa0, 1000, 0, BRAZILIAN_NATIONAL_SECOND_DIVISION, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cff9c, 3000, 500, BRAZILIAN_NATIONAL_SECOND_DIVISION, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffa8, 3500, 500, BRAZILIAN_NATIONAL_SECOND_DIVISION, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffac, 2500, 1000, BRAZILIAN_NATIONAL_SECOND_DIVISION, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_008af520(nation, index++, g_009cffa4, 2500, 100, BRAZILIAN_NATIONAL_SECOND_DIVISION, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_008af520(nation, index++, g_009cffcc, 500, 0, BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffc8, 0x1388, 1500, BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffd0, 0x1194, 1000, BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 52) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffc4, 3000, 0, BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 56) = (s32)(u32)(new fn_008af520(nation, index++, g_009cffdc, 500, 0, BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 60) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffd8, 0x1388, 1500, BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 64) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffe0, 0x1194, 1000, BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 68) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffd4, 3000, 0, BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 72) = (s32)(u32)(new fn_008af520(nation, index++, g_009cffec, 500, 0, BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 76) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffe8, 0x1388, 1500, BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 80) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cfff0, 0x1194, 1000, BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 84) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cffe4, 3000, 0, BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 88) = (s32)(u32)(new fn_008af520(nation, index++, g_009cfffc, 500, 0, BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 92) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cfff8, 0x1388, 1500, BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 96) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0000, 0x1194, 1000, BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 100) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009cfff4, 3000, 0, BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 104) = (s32)(u32)(new fn_008af520(nation, index++, g_009d000c, 500, 0, BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 108) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0008, 0x1388, 1500, BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 112) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0010, 0x1194, 1000, BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 116) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0004, 3000, 0, BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 120) = (s32)(u32)(new fn_008af520(nation, index++, g_009d001c, 500, 0, BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 124) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0018, 0x1388, 1500, BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 128) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0020, 0x1194, 1000, BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 132) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0014, 3000, 0, BRAZILIAN_NORTH_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 136) = (s32)(u32)(new fn_008af520(nation, index++, g_009d002c, 500, 0, BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 140) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0028, 0x1388, 1500, BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 144) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0030, 0x1194, 1000, BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 148) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0024, 3000, 0, BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 152) = (s32)(u32)(new fn_008af520(nation, index++, g_009d003c, 500, 0, BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 156) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0038, 0x1388, 1500, BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 160) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0040, 0x1194, 1000, BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 164) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0034, 3000, 0, BRAZILIAN_PARANA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 168) = (s32)(u32)(new fn_008af520(nation, index++, g_009d004c, 500, 0, BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 172) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0048, 0x1388, 1500, BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 176) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0050, 0x1194, 1000, BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 180) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0044, 3000, 0, BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 184) = (s32)(u32)(new fn_008af520(nation, index++, g_009d005c, 500, 0, BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 188) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0058, 0x1388, 1500, BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 192) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0060, 0x1194, 1000, BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 196) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0054, 3000, 0, BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 200) = (s32)(u32)(new fn_008af520(nation, index++, g_009d006c, 500, 0, BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 204) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0068, 0x1388, 1500, BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 208) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0070, 0x1194, 1000, BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 212) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0064, 3000, 0, BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 216) = (s32)(u32)(new fn_008af520(nation, index++, g_009d007c, 500, 0, BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, 1, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 220) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0078, 0x1388, 1500, BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
        *(s32 *)(this->awards + 224) = (s32)(u32)(new fn_0092fe80(nation, index++, g_009d0080, 0x1194, 1000, BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, 0, 0, 1, (s32)stream, 1));
        *(s32 *)(this->awards + 228) = (s32)(u32)(new fn_0092fe80(nation, index, g_009d0074, 3000, 0, BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP, 0, 0, 0, (s32)stream, 1));
    }
}
