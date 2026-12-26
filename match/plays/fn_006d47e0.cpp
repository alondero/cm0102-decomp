#include "match.h"

/* Which of a person's three pairs of clubs comes first that is not of the nation: 1 to 3, 2 when a pair is missing, 1 when there is none. */
extern "C" u8 g_00a15884[], g_00ae24d0[], g_009870e8[], g_009870e0[];
extern "C" s32 g_009cf17c, g_00ae23ec, g_00b67a34;
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944c9f(s32, s32, ...);
s32 fn_0090d130(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0048ce70(s32, s32);
void fn_0048ce90(s32 *, s32 *);
s8 fn_00540490(s32, s32);

inline s8 failed(s32 line)
{
    char name[256], ending[256];
    fn_00944cff((s32)g_00a15884, 0, 0, (s32)name, (s32)ending);
    fn_00944c9f((s32)g_00ae24d0, (s32)g_009870e8, fn_0090d130((s32)name, (s32)ending, line));
    fn_005e8290((s32)g_009870e0, (s32)g_00ae24d0, 0);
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
        if (fn_0048ce70(one, two)) {
            fn_0048ce90(&one, &two);
        }
        pair++;
    } while (!first_only && (two == 0 || one == 0 || fn_00540490(two, nation)));
    return one != 0 && two != 0 ? pair : 1;
}
