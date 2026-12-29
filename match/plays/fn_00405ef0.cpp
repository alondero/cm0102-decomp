#include "game.h"

void ArgPrm::build_average_table()
{
    u8 whole_frame[512];
    char *result;
    char *text;
    Competition *division;
    Club *clubs_2;
    s16 team_count = this->field_3e;
    this->field_34 = team_count;
    s32 table = allocate_zeroed(team_count, 19);
    s32 value = 0;
    this->field_18 = (char *)table;
    if (table == 0) {
        REPORT_ERROR(arg_prm_source, 878);
        return;
    }
    *(s32 *)table = RIVER_PLATE;
    *(s16 *)(this->field_18 + 10) = 86;
    *(this->field_18 + 12) = 38;
    *(s16 *)(this->field_18 + 13) = 78;
    *(this->field_18 + 15) = 38;
    *(s16 *)(this->field_18 + 8) = this->year;
    *(s32 *)(this->field_18 + 19) = SAN_LORENZO_DE_ALMAGRO;
    *(s16 *)(this->field_18 + 29) = 69;
    *(this->field_18 + 31) = 38;
    *(s16 *)(this->field_18 + 32) = 81;
    *(this->field_18 + 34) = 38;
    *(s16 *)(this->field_18 + 27) = this->year;
    *(s32 *)(this->field_18 + 38) = BOCA_JUNIORS;
    *(s16 *)(this->field_18 + 48) = 74;
    *(this->field_18 + 50) = 38;
    *(s16 *)(this->field_18 + 51) = 71;
    *(this->field_18 + 53) = 38;
    *(s16 *)(this->field_18 + 46) = this->year;
    *(s32 *)(this->field_18 + 57) = TALLERES_DE_CORDOBA;
    *(s16 *)(this->field_18 + 67) = 58;
    *(this->field_18 + 69) = 38;
    *(s16 *)(this->field_18 + 70) = 61;
    *(this->field_18 + 72) = 38;
    *(s16 *)(this->field_18 + 65) = this->year;
    *(s32 *)(this->field_18 + 76) = VELEZ_SARSFIELD;
    *(s16 *)(this->field_18 + 86) = 61;
    *(this->field_18 + 88) = 38;
    *(s16 *)(this->field_18 + 89) = 56;
    *(this->field_18 + 91) = 38;
    *(s16 *)(this->field_18 + 84) = this->year;
    *(s32 *)(this->field_18 + 95) = HURACAN;
    *(s16 *)(this->field_18 + 105) = 0;
    *(this->field_18 + 107) = 0;
    *(s16 *)(this->field_18 + 108) = 55;
    *(this->field_18 + 110) = 38;
    *(s16 *)(this->field_18 + 103) = this->year;
    *(s32 *)(this->field_18 + 114) = ROSARIO_CENTRAL;
    *(s16 *)(this->field_18 + 124) = 66;
    *(this->field_18 + 126) = 38;
    *(s16 *)(this->field_18 + 127) = 41;
    *(this->field_18 + 129) = 38;
    *(s16 *)(this->field_18 + 122) = this->year;
    *(s32 *)(this->field_18 + 133) = COLON_DE_SANTA_FE;
    *(s16 *)(this->field_18 + 143) = 55;
    *(this->field_18 + 145) = 38;
    *(s16 *)(this->field_18 + 146) = 49;
    *(this->field_18 + 148) = 38;
    *(s16 *)(this->field_18 + 141) = this->year;
    *(s32 *)(this->field_18 + 152) = GIMNASIA_Y_ESGRIMA_DE_LA_PLATA;
    *(s16 *)(this->field_18 + 162) = 49;
    *(this->field_18 + 164) = 38;
    *(s16 *)(this->field_18 + 165) = 55;
    *(this->field_18 + 167) = 38;
    *(s16 *)(this->field_18 + 160) = this->year;
    *(s32 *)(this->field_18 + 171) = INDEPENDIENTE;
    *(s16 *)(this->field_18 + 181) = 61;
    *(this->field_18 + 183) = 38;
    *(s16 *)(this->field_18 + 184) = 42;
    *(this->field_18 + 186) = 38;
    *(s16 *)(this->field_18 + 179) = this->year;
    *(s32 *)(this->field_18 + 190) = NEWELL_S_OLD_BOYS;
    *(s16 *)(this->field_18 + 200) = 55;
    *(this->field_18 + 202) = 38;
    *(s16 *)(this->field_18 + 203) = 48;
    *(this->field_18 + 205) = 38;
    *(s16 *)(this->field_18 + 198) = this->year;
    *(s32 *)(this->field_18 + 209) = CHACARITA_JUNIORS;
    *(s16 *)(this->field_18 + 219) = 45;
    *(this->field_18 + 221) = 38;
    *(s16 *)(this->field_18 + 222) = 56;
    *(this->field_18 + 224) = 38;
    *(s16 *)(this->field_18 + 217) = this->year;
    *(s32 *)(this->field_18 + 228) = UNION_DE_SANTA_FE;
    *(s16 *)(this->field_18 + 238) = 50;
    *(this->field_18 + 240) = 38;
    *(s16 *)(this->field_18 + 241) = 46;
    *(this->field_18 + 243) = 38;
    *(s16 *)(this->field_18 + 236) = this->year;
    *(s32 *)(this->field_18 + 247) = ESTUDIANTES_DE_LA_PLATA;
    *(s16 *)(this->field_18 + 257) = 39;
    *(this->field_18 + 259) = 38;
    *(s16 *)(this->field_18 + 260) = 56;
    *(this->field_18 + 262) = 38;
    *(s16 *)(this->field_18 + 255) = this->year;
    *(s32 *)(this->field_18 + 266) = LANUS;
    *(s16 *)(this->field_18 + 276) = 48;
    *(this->field_18 + 278) = 38;
    *(s16 *)(this->field_18 + 279) = 43;
    *(this->field_18 + 281) = 38;
    *(s16 *)(this->field_18 + 274) = this->year;
    *(s32 *)(this->field_18 + 285) = RACING_CLUB;
    *(s16 *)(this->field_18 + 295) = 45;
    *(this->field_18 + 297) = 38;
    *(s16 *)(this->field_18 + 298) = 40;
    *(this->field_18 + 300) = 38;
    *(s16 *)(this->field_18 + 293) = this->year;
    *(s32 *)(this->field_18 + 304) = ARGENTINOS_JUNIORS;
    *(s16 *)(this->field_18 + 314) = 39;
    *(this->field_18 + 316) = 38;
    *(s16 *)(this->field_18 + 317) = 43;
    *(this->field_18 + 319) = 38;
    *(s16 *)(this->field_18 + 312) = this->year;
    *(s32 *)(this->field_18 + 323) = BELGRANO_DE_CORDOBA;
    *(s16 *)(this->field_18 + 333) = 39;
    *(this->field_18 + 335) = 38;
    *(s16 *)(this->field_18 + 336) = 37;
    *(this->field_18 + 338) = 38;
    *(s16 *)(this->field_18 + 331) = this->year;
    *(s32 *)(this->field_18 + 342) = BANFIELD;
    *(s16 *)(this->field_18 + 352) = 0;
    *(this->field_18 + 354) = 0;
    *(s16 *)(this->field_18 + 355) = 0;
    *(this->field_18 + 357) = 0;
    *(s16 *)(this->field_18 + 350) = this->year;
    *(s32 *)(this->field_18 + 361) = NUEVA_CHICAGO;
    *(s16 *)(this->field_18 + 371) = 0;
    *(this->field_18 + 373) = 0;
    *(s16 *)(this->field_18 + 374) = 0;
    *(this->field_18 + 376) = 0;
    *(s16 *)(this->field_18 + 369) = this->year;
    s32 value_2 = this->field_34;
    if (value_2 > 0) {
        text = this->field_18;
        clubs_2 = clubs;
        s32 index = 0;
        s32 value_3 = (s32)text;
        do {
            division = clubs_2[*(s32 *)value_3].division;
            if (division == 0 || *(s32 *)division != ARGENTINE_PREMIER_DIVISION) {
                free_memory((s32)text);
                result = (char *)allocate_zeroed(this->field_34, 19);
                this->field_18 = result;
                if (result == 0) {
                    REPORT_ERROR(arg_prm_source, 999);
                    return;
                }
                for (s32 i = 0; i < this->field_34; i++) {
                    *(s32 *)((s32)this->field_18 + value) = -1;
                    *(s16 *)((s32)this->field_18 + value + 8) = this->year;
                    value += 19;
                }
                return;
            }
            value_3 += 19;
            index++;
        } while (index < value_2);
    }
}
