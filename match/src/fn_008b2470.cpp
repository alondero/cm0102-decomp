#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 training_manager_source[];  // g_00a8ccd0
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 g_00b63d28[];
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

#pragma pack(push, 1)
struct Staff {
    s32 id;
    u8 pad04[11];
    s8 age;
};
struct Person {
    s32 id;
    u8 pad04[93];
    Staff *staff;
};
struct Slot {
    s8 type;
    u8 pad[5];
};
struct Rec {
    u8 pad00[21];
    s8 kind;
    u8 pad16[133];
    s32 fn_008b4f60();  // get_total_workload
};
void get_combined_squad(s32, Person **, s32);  // fn_00541f90
struct T {
    u8 pad0[1085];
    Rec recs[16][10];
    Slot *slots;
    void set_injury_record_level(Person *, s32);  // fn_0062c660
    void assign_squad_schedules(s32 *club, s32 first, s32 second);  // fn_008b2470
    void update_coach_assignments(s32, s32 *);  // fn_008b2880
    Rec *rec(s32 *club, s8 i) {
        s32 n = *(s32 *)person_count - *club - 1;
        if (n < 0 || n >= 16) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)training_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 1679);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
        if (i < 0 || i >= 10)
            i = 1;
        return &recs[n][i];
    }
};
#pragma pack(pop)

void T::assign_squad_schedules(s32 *club, s32 first, s32 second)
{
    Person *list[50];
    s8 one = -1;
    s8 six = -1;
    if (first != 0) {
        get_combined_squad(first, list, 0);
        for (s32 i = 0; i < 50; i++) {
            Person *p = list[i];
            if (p != 0 && p->id < *(s32 *)person_count) {
                ((T *)*(s32 *)g_00b63d28)->set_injury_record_level(p, 50);
                Staff *s = p->staff;
                if (s == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)training_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 844);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                } else if (s->age >= 15) {
                    slots[s->id].type = 6;
                } else {
                    slots[s->id].type = 1;
                }
            }
        }
    }
    if (second != 0) {
        for (s8 i = 0; i < 10; i++) {
            if (rec(club, i)->kind == 6)
                six = i;
            else if (rec(club, i)->kind == 1)
                one = i;
        }
        get_combined_squad(second, list, 0);
        for (s32 j = 0; j < 50; j++) {
            Person *p = list[j];
            if (p != 0 && p->staff != 0 && p->id < *(s32 *)person_count) {
                Staff *s = p->staff;
                if (s->age >= 15 && six != -1)
                    slots[s->id].type = six;
                else if (one != -1)
                    slots[s->id].type = one;
                else
                    slots[s->id].type = 1;
                ((T *)*(s32 *)g_00b63d28)->set_injury_record_level(p, rec(club, slots[p->staff->id].type)->fn_008b4f60());
            }
        }
        update_coach_assignments(second, club);
    }
}
