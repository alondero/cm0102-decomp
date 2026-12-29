#include "game.h"
extern "C" u8 g_00ae2c74[];
namespace here {
    s32 fn_00540a50(s32, s32, s32);
    void fn_005e8290(s32, s32, s32);
    s32 fn_0090d130();
    void fn_00944c9f(s32, s32, ...) throw();
    void fn_00944cff(s32, s32, s32, s32, s32) throw();
}
__forceinline s32 row_of(s32 self, s32 a1)
{
    s32 local_204;
    s32 v1;
    if (a1 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        here::fn_00944cff((u32)(((u8 *)&finance_source)), 0, 0, (s32)file_name, (s32)file_type);
        here::fn_00944c9f((u32)(((u8 *)&message_text)), (u32)(((u8 *)&error_format)), here::fn_0090d130(), file_name, file_type, 0x20b5);
        here::fn_005e8290((u32)(((u8 *)&error_title)), (u32)(((u8 *)&message_text)), 0);
        *(s32 *)((u8 *)&left_button_down) = 0;
        return 0;
    }
    v1 = here::fn_00540a50(a1, (u32)((&local_204)), 1);
    if (v1 != 0 && local_204 == 0) {
        a1 = v1;
    }
    return *(s32 *)a1 * 359 + *(s32 *)self;
}

u32 Finance::get_match_takings(Preferences *fixture, s32 ticket_price)
{
    s32 unused;
    char unused_2[256];
    char unused_3[256];
    s32 takings;
    double number;
    s32 value;
    s32 favourite_staff;
    float number_2;
    s32 value_2;
    s32 unused_4;
    s32 unused_5;
    s8 value_3;
    s32 is_friendly_club_valid_2;
    value_2 = 0;
    if (fixture == 0) {
        REPORT_ERROR(finance_source, 0x10a6);
        return 0;
    }
    if (ticket_price == 0) {
        return 0;
    }
    if (fixture->favourite_staff[0] != 0) {
        if (is_human_club((Club *)fixture->favourite_staff[0]) != 0) {
            return 0;
        }
        value_2 = row_of((s32)this, (s32)fixture->favourite_staff[0]);
    }
    if (*(s8 *)((s32)fixture + 60) != 0 && fixture->disliked_clubs[1] != 0) {
        takings = (*(s16 *)&fixture->disliked_clubs[1]->stadium + 8) * ticket_price;
    } else {
        if (fixture->disliked_clubs[1] == 0) {
            favourite_staff = (s32)fixture->favourite_staff[0];
            number_2 = (float)(*(s16 *)(favourite_staff + 128) / 500);
            takings = (s32)((float)ticket_price * (number_2 * 0.5));
        } else {
            is_friendly_club_valid_2 = ((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)fixture->disliked_clubs[1]);
            favourite_staff = (s32)fixture->favourite_staff[0];
            if (is_friendly_club_valid_2 != 0) {
                number_2 = (float)(*(s16 *)(favourite_staff + 128) / 500);
            } else {
                if (*(s8 *)(favourite_staff + 100) != 1 && *(s8 *)((s32)fixture->favourite_staff[1] + 100) != 1) {
                    value = *(s16 *)(favourite_staff + 128) / 500 + 3;
                } else {
                    value = *(s16 *)(favourite_staff + 128) / 500 + 4;
                }
                takings = value * ticket_price;
                goto L26_l;
            }
            takings = (s32)((float)ticket_price * (number_2 * 0.5));
        }
    L26_l:;
        ;
        if (value_2 != 0 && *(s32 *)(favourite_staff + 87) == (s32)fixture->disliked_clubs[1]) {
            takings = (s32)((double)takings - *(float *)(value_2 + 352) * (double)takings);
        }
    }
    if (*(s32 *)((s32)fixture->favourite_staff[0] + 83) != 0) {
        value_3 = ((Nation *)*(s32 *)((s32)fixture->favourite_staff[0] + 83))->state_of_development;
    } else {
        value_3 = 3;
    }
    switch (value_3) {
    default:
        takings = takings / 10;
        break;
    case 2:
        takings = takings / 4;
        break;
    case 1:
        ;
    }
    if (*(s32 *)&fixture->favourite_staff[0]->ambition != 0 && *(s32 *)*(s32 *)&fixture->favourite_staff[0]->ambition == ITALIAN_SERIE_A) {
        number = (float)takings * 1.25;
    } else if (fixture->favourite_staff[0]->id == CHELSEA) {
        number = (float)takings * 1.5;
    } else {
        if (fixture->favourite_staff[0]->id != ARSENAL) {
            if (fixture->favourite_staff[0]->id == EVERTON) {
                number = (float)takings * 0.75;
                goto L50_l;
            }
            if (fixture->favourite_staff[0]->id == LIVERPOOL) {
                number = (float)takings * 0.9;
                goto L50_l;
            }
            if (fixture->favourite_staff[0]->id != TOTTENHAM_HOTSPUR) {
                goto L51_l;
            }
        }
        number = (float)takings * 1.3;
    }
L50_l:;
    ;
    takings = (s32)number;
L51_l:;
    ;
    if (*(s32 *)((s32)fixture->favourite_staff[0] + 83) != 0 && ((Nation *)*(s32 *)((s32)fixture->favourite_staff[0] + 83))->id == GERMANY) {
        takings = (s32)((float)takings * 1.2);
    }
    return takings;
}
