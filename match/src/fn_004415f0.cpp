#include "game.h"

u32 get_currency_name(char *out, s16 size, s8 currency)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || size < 50) {
        REPORT_ERROR(cash_source, 645);
        return 0;
    }
    switch (currency) {
    case 0:
        strcpy(out, g_0098b254);
        return 1;
    case 1:
        strcpy(out, g_0098b47c);
        return 1;
    case 2:
        strcpy(out, g_0098b474);
        return 1;
    case 3:
        strcpy(out, g_0098b470);
        return 1;
    case 4:
        strcpy(out, g_0098b468);
        return 1;
    case 5:
        strcpy(out, g_0098b460);
        return 1;
    case 6:
        strcpy(out, g_0098b3a4);
        return 1;
    case 7:
        strcpy(out, g_0098b458);
        return 1;
    case 8:
        strcpy(out, g_0098b450);
        return 1;
    case 9:
        strcpy(out, g_0098b44c);
        return 1;
    case 10:
        strcpy(out, g_0098b448);
        return 1;
    case 11:
        strcpy(out, g_0098b444);
        return 1;
    case 12:
        strcpy(out, g_0098b43c);
        return 1;
    case 13:
        strcpy(out, g_0098b438);
        return 1;
    case 14:
        strcpy(out, g_0098b430);
        return 1;
    case 25:
        strcpy(out, g_0098b310);
        return 1;
    case 15:
        strcpy(out, g_0098b2dc);
        return 1;
    case 16:
        strcpy(out, g_0098b42c);
        return 1;
    case 17:
        strcpy(out, g_0098b424);
        return 1;
    case 18:
        strcpy(out, g_0098b41c);
        return 1;
    case 19:
        strcpy(out, g_0098b414);
        return 1;
    case 20:
        strcpy(out, g_0098b410);
        return 1;
    case 21:
        strcpy(out, g_0098b40c);
        return 1;
    case 22:
        strcpy(out, g_0098b408);
        return 1;
    case 23:
        strcpy(out, g_0098b400);
        return 1;
    case 24:
        strcpy(out, g_0098b3fc);
        return 1;
    default:
        REPORT_ERROR(cash_source, 731);
        return 0;
    }
    left_button_down = 0;
    return 0;
}
