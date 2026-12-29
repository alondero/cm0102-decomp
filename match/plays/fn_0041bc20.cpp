#include "match.h"

/* Looks for the subject of every picture that the configuration of the backgrounds names, and reports those that are not there. */
#pragma pack(push, 1)
struct Group {
    const char *name;
    s16 count;
    s32 list;                       /* entries of 16 bytes: the subject's name first */
};
struct Day {
    u8 rest[4];
    s8 fn_0054cfb0();  // month_index
    s16 fn_0054cf70();  // day_of_month
};
struct Screens {
    void fn_00802f80(s32, s32, s32, s32);  // send_message_packet
};
#pragma pack(pop)
extern "C" Group g_00989860[];
extern "C" char g_00989a80[], g_00989a98[], g_00989ac8[], g_00989ad8[], g_009870e0[], g_00de1f64[];
extern "C" u8 screens[];  // g_00b74450
extern "C" s32 g_00ae2350, g_00ae2358, g_00ae235c, g_00ae2364, g_00ae2378, total_awards;
extern "C" s32 g_00ae23a8, g_00ae23b0, g_00ae23bc, g_00ae23d0, all_awards;
s32 get_nation_name(s32);  // fn_005453f0
s32 get_competition_name(s32);  // fn_005455a0
s32 get_localised_record_name(s32);  // fn_005456a0
s32 get_club_name(s32);  // fn_00545880
s32 get_stadium_name(s32);  // fn_00545990
void show_message(s32, s32, s32);  // fn_005e8290
extern "C" s32 string_length_checked(s32, s32);  // fn_00951c50
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
void format_text(s32, s32, ...);  // fn_0066f4e0

static s32 found(s32 name, s32 (*name_of)(s32), const s32 &entries, const s32 &count, s32 size)
{
    for (s32 i = 0; i < count; i++) {
        if (string_length_checked(name, name_of(entries + i * size)) == 0) {
            return 1;
        }
    }
    return 0;
}

static s32 person_found(s32 name)
{
    char text[500];
    for (s32 i = 0; i < g_00ae2364; i++) {
        s32 person = (s32)g_00ae23bc + i * 110;
        s32 second = *(s32 *)(person + 8) != 0 ? *(s32 *)(person + 8) : (s32)g_00989ad8;
        s32 first = *(s32 *)(person + 4) != 0 ? *(s32 *)(person + 4) : (s32)g_00989ad8;
        Day *born = (Day *)(person + 16);
        s32 year = *(u16 *)(person + 18);
        s32 month = born->fn_0054cfb0() + 1;
        print_to_text((s32)text, (s32)g_00989ac8, first, second, born->fn_0054cf70(), month, year);
        if (string_length_checked(name, (s32)text) == 0) {
            return 1;
        }
    }
    return 0;
}

void fn_0041bc20()
{
    s32 total = 0, done = 0;
    for (s32 k = 0; k < 11; k++) {
        if (g_00989860[k].list != 0) {
            total += g_00989860[k].count;
        }
    }
    for (k = 0; k < 11; k++) {
        Group *group = &g_00989860[k];
        if (group->list == 0) {
            continue;
        }
        for (s16 n = 0; n < group->count; n++) {
            s32 name = *(s32 *)(group->list + n * 16), there = 1;
            if (name != 0) {
                switch (k) {
                case 0: there = found(name, get_nation_name, g_00ae23a8, g_00ae2350, 290); break;
                case 1: there = found(name, get_club_name, (s32 &)g_00ae23b4, g_00ae235c, 581); break;
                case 2: there = found(name, get_stadium_name, g_00ae23b0, g_00ae2358, 78); break;
                case 3: there = found(name, get_competition_name, g_00ae23d0, g_00ae2378, 107); break;
                case 4: there = found(name, get_localised_record_name, all_awards, total_awards, 101); break;
                case 5: there = person_found(name); break;
                }
            }
            if (!there) {
                print_to_text((s32)g_00de1f64, (s32)g_00989a98, (s32)group->name, *(s32 *)(group->list + n * 16));
                show_message((s32)g_009870e0, (s32)g_00de1f64, 0);
            }
            format_text((s32)g_00de1f64, (s32)g_00989a80);
            ((Screens *)screens)->fn_00802f80((s32)g_00de1f64, done++, total, -1);
        }
    }
}
