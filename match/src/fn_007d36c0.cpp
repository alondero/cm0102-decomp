#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

void PortugalAwards::create_awards(char *file_name)
{
    u8 frame[4];
    s32 nation = this->field_13;
    s32 id = 0;
    this->field_8 = 12;
    s32 awards = allocate(48);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(portugal_awards_source, 104);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_008af520(nation, id++, g_009cfca4, 0, 0, PORTUGUESE_PREMIER_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfd00, 0x1388, 1750, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfb70, 0x1388, 1500, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfb74, 0x1388, 2000, PORTUGUESE_PREMIER_DIVISION, 1, 0, 1, (s32)file_name, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_008af520(nation, id++, g_009cfc9c, 0x1194, 1500, PORTUGUESE_PREMIER_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfdc4, 0x1770, 3000, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 0));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(nation, id++, g_009cfca8, 0, 0, PORTUGUESE_SECOND_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfb78, 2500, 500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfd04, 2500, 500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfd08, 2500, 750, PORTUGUESE_SECOND_DIVISION, 1, 0, 1, (s32)file_name, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_008af520(nation, id++, g_009cfca0, 2200, 750, PORTUGUESE_SECOND_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_0092fe80(nation, id, g_009cfdc8, 3000, 1500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 0));
    }
}
