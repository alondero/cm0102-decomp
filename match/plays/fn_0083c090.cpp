#include "game.h"

void ShortlistManager::set_default_shortlist_slots(s32 record)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    u32 style;
    s8 i;
    s32 unused;
    u32 group;
    i = 0;
    group = -25;
    do {
        if (i < 25) {
            *(s8 *)(i * 37 + *(s32 *)record) = 11;
        } else {
            *(s8 *)(i * 37 + *(s32 *)record + 36) = *(s8 *)(i * 37 + *(s32 *)record + 36) & 227 | 2;
            switch ((s32)group) {
            case 0:
                *(s8 *)(i * 37 + *(s32 *)record) = 6;
                break;
            case 1:
                *(s8 *)(i * 37 + *(s32 *)record) = 7;
                break;
            case 2:
                *(s8 *)(i * 37 + *(s32 *)record) = 8;
                break;
            case 3:
                *(s8 *)(i * 37 + *(s32 *)record) = 8;
                break;
            case 4:
                *(s8 *)(i * 37 + *(s32 *)record) = 8;
                break;
            case 5:
                *(s8 *)(i * 37 + *(s32 *)record) = 8;
                break;
            case 6:
                *(s8 *)(i * 37 + *(s32 *)record) = 8;
                break;
            case 7:
                *(s8 *)(i * 37 + *(s32 *)record) = 10;
                break;
            case 8:
                *(s8 *)(i * 37 + *(s32 *)record) = 9;
                break;
            case 9:
                *(s8 *)(i * 37 + *(s32 *)record) = 9;
                break;
            case 10:
                *(s8 *)(i * 37 + *(s32 *)record) = 9;
                break;
            case 11:
                *(s8 *)(i * 37 + *(s32 *)record) = 9;
                break;
            case 12:
                *(s8 *)(i * 37 + *(s32 *)record) = 9;
                break;
            case 13:
                *(s8 *)(i * 37 + *(s32 *)record) = 9;
                break;
            case 14:
                *(s8 *)(i * 37 + *(s32 *)record) = 9;
                break;
            }
        }
        i++;
        group++;
    } while (i < 40);
    style = *(s8 *)(record + 7) - 1;
    switch ((s32)style) {
    case 2:
        value = 1;
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2052;
        *(s16 *)(*(s32 *)record + 75) = 132;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 260;
        *(s16 *)(*(s32 *)record + 186) = 2064;
        *(s16 *)(*(s32 *)record + 223) = 144;
        *(s16 *)(*(s32 *)record + 260) = 1040;
        *(s16 *)(*(s32 *)record + 297) = 272;
        *(s16 *)(*(s32 *)record + 334) = 1088;
        *(s16 *)(*(s32 *)record + 371) = 320;
        *(s16 *)(*(s32 *)record + 408) = 4;
        *(s16 *)(*(s32 *)record + 445) = 4;
        value_2 = 16;
        *(s16 *)(*(s32 *)record + 482) = 16;
        *(s16 *)(*(s32 *)record + 519) = 16;
        *(s16 *)(*(s32 *)record + 556) = 544;
        *(s16 *)(*(s32 *)record + 593) = 576;
        *(s16 *)(*(s32 *)record + 630) = 516;
        *(s16 *)(*(s32 *)record + 667) = 528;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        *(s16 *)(*(s32 *)record + 778) = 4;
        *(s16 *)(*(s32 *)record + 815) = 8;
        goto L25_l;
    case 0:
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2056;
        *(s16 *)(*(s32 *)record + 75) = 136;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 2;
        *(s16 *)(*(s32 *)record + 186) = 260;
        *(s16 *)(*(s32 *)record + 223) = 1040;
        *(s16 *)(*(s32 *)record + 260) = 544;
        *(s16 *)(*(s32 *)record + 297) = 272;
        *(s16 *)(*(s32 *)record + 334) = 1088;
        *(s16 *)(*(s32 *)record + 371) = 320;
        *(s16 *)(*(s32 *)record + 408) = 8;
        *(s16 *)(*(s32 *)record + 445) = 528;
        *(s16 *)(*(s32 *)record + 482) = 144;
        *(s16 *)(*(s32 *)record + 519) = 2064;
        *(s16 *)(*(s32 *)record + 556) = 576;
        *(s16 *)(*(s32 *)record + 593) = 544;
        *(s16 *)(*(s32 *)record + 630) = 2;
        *(s16 *)(*(s32 *)record + 667) = 528;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        *(s16 *)(*(s32 *)record + 778) = 4;
        *(s16 *)(*(s32 *)record + 815) = 8;
        *(s16 *)(*(s32 *)record + 852) = 16;
        *(s16 *)(*(s32 *)record + 889) = 1;
        return;
    case 1:
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2056;
        *(s16 *)(*(s32 *)record + 75) = 136;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 516;
        *(s16 *)(*(s32 *)record + 186) = 260;
        *(s16 *)(*(s32 *)record + 223) = 1040;
        *(s16 *)(*(s32 *)record + 260) = 544;
        *(s16 *)(*(s32 *)record + 297) = 272;
        *(s16 *)(*(s32 *)record + 334) = 1088;
        *(s16 *)(*(s32 *)record + 371) = 320;
        *(s16 *)(*(s32 *)record + 408) = 8;
        *(s16 *)(*(s32 *)record + 445) = 528;
        *(s16 *)(*(s32 *)record + 482) = 144;
        *(s16 *)(*(s32 *)record + 519) = 2064;
        *(s16 *)(*(s32 *)record + 556) = 576;
        *(s16 *)(*(s32 *)record + 593) = 544;
        *(s16 *)(*(s32 *)record + 630) = 516;
        *(s16 *)(*(s32 *)record + 667) = 528;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        *(s16 *)(*(s32 *)record + 778) = 4;
        *(s16 *)(*(s32 *)record + 815) = 8;
        *(s16 *)(*(s32 *)record + 852) = 16;
        *(s16 *)(*(s32 *)record + 889) = 1;
        return;
    case 3:
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2052;
        *(s16 *)(*(s32 *)record + 75) = 132;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 260;
        *(s16 *)(*(s32 *)record + 186) = 528;
        *(s16 *)(*(s32 *)record + 223) = 144;
        *(s16 *)(*(s32 *)record + 260) = 2064;
        *(s16 *)(*(s32 *)record + 297) = 320;
        *(s16 *)(*(s32 *)record + 334) = 1088;
        *(s16 *)(*(s32 *)record + 371) = 576;
        *(s16 *)(*(s32 *)record + 408) = 4;
        *(s16 *)(*(s32 *)record + 445) = 4;
        *(s16 *)(*(s32 *)record + 482) = 16;
        *(s16 *)(*(s32 *)record + 519) = 16;
        *(s16 *)(*(s32 *)record + 556) = 320;
        *(s16 *)(*(s32 *)record + 593) = 1088;
        *(s16 *)(*(s32 *)record + 630) = 4;
        *(s16 *)(*(s32 *)record + 667) = 16;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        *(s16 *)(*(s32 *)record + 778) = 4;
        *(s16 *)(*(s32 *)record + 815) = 16;
        *(s16 *)(*(s32 *)record + 852) = 64;
        *(s16 *)(*(s32 *)record + 889) = 1;
        return;
    case 4:
        value = 1;
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2052;
        *(s16 *)(*(s32 *)record + 75) = 132;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 260;
        *(s16 *)(*(s32 *)record + 186) = 2080;
        *(s16 *)(*(s32 *)record + 223) = 160;
        *(s16 *)(*(s32 *)record + 260) = 1040;
        *(s16 *)(*(s32 *)record + 297) = 272;
        *(s16 *)(*(s32 *)record + 334) = 1088;
        *(s16 *)(*(s32 *)record + 371) = 320;
        *(s16 *)(*(s32 *)record + 408) = 4;
        *(s16 *)(*(s32 *)record + 445) = 4;
        value_2 = 16;
        *(s16 *)(*(s32 *)record + 482) = 16;
        *(s16 *)(*(s32 *)record + 519) = 32;
        *(s16 *)(*(s32 *)record + 556) = 1088;
        *(s16 *)(*(s32 *)record + 593) = 320;
        *(s16 *)(*(s32 *)record + 630) = 516;
        *(s16 *)(*(s32 *)record + 667) = 16;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        *(s16 *)(*(s32 *)record + 778) = 4;
        *(s16 *)(*(s32 *)record + 815) = 32;
        goto L25_l;
    case 5:
        value = 1;
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2064;
        *(s16 *)(*(s32 *)record + 75) = 144;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 516;
        *(s16 *)(*(s32 *)record + 186) = 260;
        *(s16 *)(*(s32 *)record + 223) = 1040;
        *(s16 *)(*(s32 *)record + 260) = 520;
        *(s16 *)(*(s32 *)record + 297) = 272;
        *(s16 *)(*(s32 *)record + 334) = 1088;
        *(s16 *)(*(s32 *)record + 371) = 320;
        *(s16 *)(*(s32 *)record + 408) = 8;
        *(s16 *)(*(s32 *)record + 445) = 528;
        *(s16 *)(*(s32 *)record + 482) = 144;
        *(s16 *)(*(s32 *)record + 519) = 2064;
        *(s16 *)(*(s32 *)record + 556) = 576;
        *(s16 *)(*(s32 *)record + 593) = 544;
        *(s16 *)(*(s32 *)record + 630) = 516;
        *(s16 *)(*(s32 *)record + 667) = 8;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        *(s16 *)(*(s32 *)record + 778) = 4;
        value_2 = 16;
        goto L24_l;
    case 6:
        value = 1;
        value_3 = 4;
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2052;
        *(s16 *)(*(s32 *)record + 75) = 132;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 260;
        *(s16 *)(*(s32 *)record + 186) = 520;
        *(s16 *)(*(s32 *)record + 223) = 544;
        *(s16 *)(*(s32 *)record + 260) = 1040;
        *(s16 *)(*(s32 *)record + 297) = 272;
        *(s16 *)(*(s32 *)record + 334) = 320;
        *(s16 *)(*(s32 *)record + 371) = 1088;
        *(s16 *)(*(s32 *)record + 408) = 4;
        *(s16 *)(*(s32 *)record + 445) = 4;
        value_2 = 16;
        *(s16 *)(*(s32 *)record + 482) = 16;
        *(s16 *)(*(s32 *)record + 519) = 16;
        *(s16 *)(*(s32 *)record + 556) = 544;
        *(s16 *)(*(s32 *)record + 593) = 576;
        *(s16 *)(*(s32 *)record + 630) = 516;
        *(s16 *)(*(s32 *)record + 667) = 16;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        break;
    case 7:
        value = 1;
        value_3 = 4;
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2052;
        *(s16 *)(*(s32 *)record + 75) = 132;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 260;
        *(s16 *)(*(s32 *)record + 186) = 2064;
        *(s16 *)(*(s32 *)record + 223) = 144;
        *(s16 *)(*(s32 *)record + 260) = 1040;
        *(s16 *)(*(s32 *)record + 297) = 272;
        *(s16 *)(*(s32 *)record + 334) = 528;
        *(s16 *)(*(s32 *)record + 371) = 576;
        *(s16 *)(*(s32 *)record + 408) = 4;
        *(s16 *)(*(s32 *)record + 445) = 4;
        value_2 = 16;
        *(s16 *)(*(s32 *)record + 482) = 16;
        *(s16 *)(*(s32 *)record + 519) = 16;
        *(s16 *)(*(s32 *)record + 556) = 544;
        *(s16 *)(*(s32 *)record + 593) = 576;
        *(s16 *)(*(s32 *)record + 630) = 516;
        *(s16 *)(*(s32 *)record + 667) = 16;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        break;
    case 8:
        value = 1;
        value_3 = 4;
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 516;
        *(s16 *)(*(s32 *)record + 75) = 1028;
        *(s16 *)(*(s32 *)record + 112) = 260;
        *(s16 *)(*(s32 *)record + 149) = 2064;
        *(s16 *)(*(s32 *)record + 186) = 144;
        *(s16 *)(*(s32 *)record + 223) = 1040;
        *(s16 *)(*(s32 *)record + 260) = 272;
        *(s16 *)(*(s32 *)record + 297) = 528;
        *(s16 *)(*(s32 *)record + 334) = 320;
        *(s16 *)(*(s32 *)record + 371) = 1088;
        *(s16 *)(*(s32 *)record + 408) = 4;
        *(s16 *)(*(s32 *)record + 445) = 4;
        value_2 = 16;
        *(s16 *)(*(s32 *)record + 482) = 16;
        *(s16 *)(*(s32 *)record + 519) = 16;
        *(s16 *)(*(s32 *)record + 556) = 544;
        *(s16 *)(*(s32 *)record + 593) = 576;
        *(s16 *)(*(s32 *)record + 630) = 516;
        *(s16 *)(*(s32 *)record + 667) = 16;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        break;
    default:
        value = 1;
        value_3 = 4;
        *(s16 *)(*(s32 *)record + 1) = 1;
        *(s16 *)(*(s32 *)record + 38) = 2052;
        *(s16 *)(*(s32 *)record + 75) = 132;
        *(s16 *)(*(s32 *)record + 112) = 1028;
        *(s16 *)(*(s32 *)record + 149) = 260;
        *(s16 *)(*(s32 *)record + 186) = 2064;
        *(s16 *)(*(s32 *)record + 223) = 144;
        *(s16 *)(*(s32 *)record + 260) = 1040;
        *(s16 *)(*(s32 *)record + 297) = 272;
        *(s16 *)(*(s32 *)record + 334) = 1088;
        *(s16 *)(*(s32 *)record + 371) = 320;
        *(s16 *)(*(s32 *)record + 408) = 4;
        *(s16 *)(*(s32 *)record + 445) = 8;
        value_2 = 16;
        *(s16 *)(*(s32 *)record + 482) = 16;
        *(s16 *)(*(s32 *)record + 519) = 16;
        *(s16 *)(*(s32 *)record + 556) = 32;
        *(s16 *)(*(s32 *)record + 593) = 64;
        *(s16 *)(*(s32 *)record + 630) = 4;
        *(s16 *)(*(s32 *)record + 667) = 16;
        *(s16 *)(*(s32 *)record + 704) = 1;
        *(s16 *)(*(s32 *)record + 741) = 64;
        break;
    }
    *(s16 *)(*(s32 *)record + 778) = value_3;
L24_l:;
    ;
    *(s16 *)(*(s32 *)record + 815) = value_2;
L25_l:;
    ;
    *(s16 *)(*(s32 *)record + 852) = value_2;
    *(s16 *)(*(s32 *)record + 889) = value;
}
