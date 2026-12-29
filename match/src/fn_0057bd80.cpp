#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 League::init_qualified_clubs()
{
    s32 host_b;
    s32 host_a;
    char *result;
    this->qualified_count = 0;
    this->qualifier_limit = 16;
    result = (char *)allocate_zeroed(16, 6);
    this->qualified = result;
    if (result == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(euro_champ_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 813);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 host_count = host_countries->get_host_nations(EUROPEAN_FOOTBALL_CHAMPIONSHIP, this->year, (u32)&host_a, (u32)&host_b, 1);
    if (host_count > 0) {
        *(s8 *)((s32)this->qualified + this->qualified_count * 6 + 4) = 1;
        *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + host_a * 290));
        this->qualified_count++;
        s16 qualified_count = this->qualified_count;
        if (host_count > 1) {
            *(s8 *)((s32)this->qualified + qualified_count * 6 + 4) = 1;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + host_b * 290));
            this->qualified_count++;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(euro_champ_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 837);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    *(s32 *)(this->qualified + 12) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ITALY * 290));
    *(s32 *)(this->qualified + 18) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + FINLAND * 290));
    *(s32 *)(this->qualified + 24) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SPAIN * 290));
    *(s32 *)(this->qualified + 30) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SCOTLAND * 290));
    *(s32 *)(this->qualified + 36) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ROMANIA * 290));
    *(s32 *)(this->qualified + 42) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + GERMANY * 290));
    *(s32 *)(this->qualified + 48) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + FRANCE * 290));
    *(s32 *)(this->qualified + 54) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + WALES * 290));
    *(s32 *)(this->qualified + 60) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ENGLAND * 290));
    *(s32 *)(this->qualified + 66) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + DENMARK * 290));
    *(s32 *)(this->qualified + 72) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + AUSTRIA * 290));
    *(s32 *)(this->qualified + 78) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + CROATIA * 290));
    *(s32 *)(this->qualified + 84) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + BULGARIA * 290));
    *(s32 *)(this->qualified + 90) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + NORWAY * 290));
    return 1;
}
