#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
u32 fn_00600a50(u32, u32, u8, u32, u32);
struct T {
    u32 fn_004cf5a0(u32);
    u32 fn_004cf5f0(u32, u32);
};

u32 fn_005444a0(u32 person, u32 input_club)
{
    u32 result;
    u32 index;
    u32 base;
    u32 club;
    if (!person) {
        return 0;
    }
    club = input_club;
    if (!club) {
        result = ((T *)*(u32 *)g_00ae1050)->fn_004cf5a0(person);
        *(u32 *)g_00ae1080 = result;
        if (!result) {
            return 0;
        }
        index = *(u32 *)(result + 4);
        base = *(u32 *)g_00ae23b4;
        club = base + index * 581;
        if (!club) {
            return 0;
        }
    }
    result = ((T *)*(u32 *)g_00ae1050)->fn_004cf5f0(person, club);
    if (!result || !(*(u8 *)(result + 0x4e) & 1)) {
        return 0;
    }
    if (!fn_00600a50(club, 1, 1, 0, 0) && *(u8 *)(person + 0x3d) == 15) {
        return 0;
    }
    return 1;
}
