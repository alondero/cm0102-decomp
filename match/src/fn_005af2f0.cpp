#include "match.h"

extern "C" u8 g_009cf244[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf338[];
struct T {
    s8 fn_005af2f0(s32, s16);
};

#pragma pack(push, 1)
struct Club { s32 id; };
struct Man { u8 p[93]; Club *club; };
#pragma pack(pop)
inline s32 at(Man *m, s32 id) { return m && m->club && m->club->id == id; }

s8 T::fn_005af2f0(s32 a1, s16 a2)
{
    Man *m = (Man *)a1;
    if (m) {
        if (at(m, *(s32 *)g_009cf338)) { if (a2 == 6) return 1; return 2; }
        if (at(m, *(s32 *)g_009cf2dc)) { if (a2 == 6) return 1; return 2; }
        if (at(m, *(s32 *)g_009cf244)) { if (a2 == 6) return 1; return 2; }
        if (at(m, *(s32 *)g_009cf300)) { if (a2 == 6) return 1; return 2; }
    }
    if (a2 != 6 && a2 != 5) {
        return 2;
    }
    return 1;
}
