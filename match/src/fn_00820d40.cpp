#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63c98[];

void open_new_manager_name_screen()
{
    s32 value;
    s32 value_2;
    char unused[256];
    char unused_2[256];
    Person *manager;
    Person *people;
    s32 nation_id;
    u32 language;
    s32 i;
    if (*(s32 *)((u32)page_managers + current_page * 768) == 0) {
        people = (Person *)*(s32 *)g_00ae23bc;
        if (people == 0) {
            REPORT_ERROR(setup_source, 0x39b3);
        } else {
            i = 0;
            manager = (Person *)((s32)&people[person_count] - 110);
            while (i < 16) {
                if (manager->classification == 0) {
                    goto L7_l;
                }
                i++;
                manager--;
            }
        }
        manager = 0;
    L7_l:;
        ;
        *(s32 *)((u32)page_managers + current_page * 768) = (s32)manager;
        *(s8 *)manager->first_name = 0;
        *(s8 *)manager->second_name = 0;
        *(s8 *)manager->common_name = 0;
        manager->date_of_birth.set_day_month_year(1, 0, 1966, -1);
        manager->year_of_birth = 35;
        language = get_current_language();
        switch ((s32)language) {
        case 0:
            nation_id = g_009cf2e4;
            break;
        case 1:
            nation_id = g_009cf4f8;
            break;
        case 2:
            nation_id = g_009cf300;
            break;
        case 3:
            nation_id = g_009cf314;
            break;
        case 4:
            nation_id = g_009cf360;
            break;
        case 5:
            nation_id = g_009cf488;
            break;
        case 6:
            nation_id = g_009cf2c0;
            break;
        case 7:
            nation_id = g_009cf338;
            break;
        case 8:
            nation_id = g_009cf408;
            break;
        case 9:
            nation_id = g_009cf434;
            break;
        case 10:
            nation_id = g_009cf4a8;
            break;
        case 12:
            nation_id = g_009cf484;
            break;
        case 11:
            nation_id = g_009cf36c;
            break;
        default:
            nation_id = g_009cf2e4;
            break;
        }
        value = (s32)&manager->nation;
        *(s32 *)value = *(s32 *)g_00ae23a8 + nation_id * 290;
        manager->national_job_nation = 0;
        value_2 = (s32)&manager->club;
        *(s32 *)value_2 = 0;
        manager->classification = 5;
        ((HumanManager *)*(s32 *)g_00b63c98)->reset_manager_record(manager);
    }
    if (screens.open_page((u32)draw_manager_name_entry, (char *)(u32)run_manager_name_input, 1, 0, 0) != 0) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
    }
}
