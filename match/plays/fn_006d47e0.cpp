#include "match.h"

/* Which of a person's three pairs of clubs comes first that is not of the nation: 1 to 3, 2 when a pair is missing, 1 when there is none. */
extern "C" u8 g_00a15884[], g_00ae24d0[], g_009870e8[], g_009870e0[];
extern "C" s32 g_009cf17c, g_00ae23ec, g_00b67a34;
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 print_to_text(s32, s32, ...);  // fn_00944c9f
s32 version_text();  // fn_0090d130
void show_message(s32, s32, s32);  // fn_005e8290
s32 return_zero(s32, s32);  // fn_0048ce70
void return_true(s32 *, s32 *);  // fn_0048ce90
s8 do_colours_clash(s32, s32);  // fn_00540490

inline s8 failed(s32 line)
{
    char name[256], ending[256];
    split_path((s32)g_00a15884, 0, 0, (s32)name, (s32)ending);
    print_to_text((s32)g_00ae24d0, (s32)g_009870e8, version_text(), (s32)name, (s32)ending, line);
    show_message((s32)g_009870e0, (s32)g_00ae24d0, 0);
    g_00b67a34 = 0;
    return 0;
}

s8 fn_006d47e0(s32 person, s32 other, u8 first_only)
{
    s32 one, two, nation = 0;
    if (person == 0) {
        return failed(0x4a2c);
    }
    if (other == 0) {
        return failed(0x4a32);
    }
    if (!first_only) {
        nation = *(s32 *)(other + 0x87);
        if (nation == 0) {
            nation = g_00ae23ec + g_009cf17c * 58;
        }
    }
    s8 pair = 0;
    do {
        switch (pair) {
        case 0:
            one = *(s32 *)(person + 0x83);
            two = *(s32 *)(person + 0x87);
            break;
        case 1:
            one = *(s32 *)(person + 0x8b);
            two = *(s32 *)(person + 0x8f);
            if (one == 0 || two == 0) return 2;
            break;
        case 2:
            one = *(s32 *)(person + 0x93);
            two = *(s32 *)(person + 0x97);
            if (one == 0 || two == 0) return 2;
            break;
        default:
            return 1;
        }
        if (return_zero(one, two)) {
            return_true(&one, &two);
        }
        pair++;
    } while (!first_only && (two == 0 || one == 0 || do_colours_clash(two, nation)));
    return one != 0 && two != 0 ? pair : 1;
}
