#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63c98[];

u32 format_name_by_indexes(Club *first, Club *second, char *third, char *output, s32 size, s32 kind, s32 person)
{
    char scratch[520];
    PersonName *first_name;
    PersonName *second_name;
    PersonName *preferred;
    HumanManager *object;
    u32 offset;
    Person *base;
    u32 text;
    if (output == 0 || (s16)size < 0x69) {
        {
            char ext_1[256];
            char name_1[256];
            split_path(database_source, 0, 0, name_1, ext_1);
            print_to_text(message_text, error_format, version_text(), name_1, ext_1, 0x3cd7);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return 0;
    }
    if ((s32)first > -1) {
        first_name = &first_names[(u32)first];
    } else {
        first_name = 0;
    }
    if ((s32)second > -1) {
        second_name = &second_names[(u32)second];
    } else {
        second_name = 0;
    }
    if (person > -1) {
        object = (HumanManager *)*(u32 *)g_00b63c98;
        if (object != 0) {
            if (object->has_player_note((Person *)(*(u32 *)g_00ae23bc + person * 110), 0) != 0) {
                base = (Person *)*(u32 *)g_00ae23bc;
                if (matches_person_identity((Person *)(*(u32 *)g_00ae23bc + person * 110), first, second, third, 0) != 0) {
                    base = (Person *)*(u32 *)g_00ae23bc;
                    object = (HumanManager *)*(u32 *)g_00b63c98;
                    preferred = (PersonName *)object->get_player_note((Person *)(person * 110 + *(u32 *)g_00ae23bc), 0);
                    goto format_l;
                }
            }
        }
    }
    if ((s32)third > -1) {
        preferred = &common_names[(u32)third];
    } else {
        preferred = 0;
    }
format_l:;
    return compose_person_name((s32)first_name, (s32)second_name, (s32)preferred, output, size, kind, 0xffffffffu);
}
