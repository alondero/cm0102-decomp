#include "match.h"

extern "C" u8 g_009cf5cc[];
extern "C" u8 g_009cf5d0[];
extern "C" u8 g_009cf5d4[];
extern "C" u8 g_009cf5d8[];
extern "C" u8 g_00ae23d0[];
struct T {
    s32 fn_005bb030(s32, s32);
};

#pragma pack(push, 1)
struct Club { s32 id; u8 p[101]; s16 rep; };
struct Man { u8 p[87]; Club *club; };
#pragma pack(pop)
inline s32 at(Man *m, s32 id) { return m->club && m->club->id == id; }

s32 T::fn_005bb030(s32 a1, s32 a2)
{
    Man *m = (Man *)a1;
    Man *o = (Man *)a2;
    if (at(m, *(s32 *)g_009cf5cc)) {
        if (o->club == 0) return a2;
        if (o->club->id != *(s32 *)g_009cf5cc && o->club->id != *(s32 *)g_009cf5d0) return a2;
    } else if (at(m, *(s32 *)g_009cf5d0)) {
        if (o->club == 0) return a2;
        if (o->club->rep < *(s16 *)(*(s32 *)g_009cf5d4 * 107 + *(s32 *)g_00ae23d0 + 105)) return a2;
    } else if (at(m, *(s32 *)g_009cf5d4)) {
        if (o->club == 0) return a2;
        if (o->club->rep < *(s16 *)(*(s32 *)g_009cf5d8 * 107 + *(s32 *)g_00ae23d0 + 105)) return a2;
    }
    return 0;
}
