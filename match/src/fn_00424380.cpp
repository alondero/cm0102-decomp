#include "match.h"


#define BASE s16
inline void split(s16 code, BASE &base, s8 &level)
{
    if (code == 1117) { base = 1055; level = 1; } else if (code == 1118) { base = 1055; level = 2; } else if (code == 1119) { base = 1055; level = 3; } else if (code == 1120) { base = 1056; level = 1; } else if (code == 1121) { base = 1056; level = 2; } else if (code == 1122) { base = 1056; level = 3; }
}
s32 fn_00424380(s32 first, s32 second)
{
    s32 p = *(s32 *)first;
    s32 q = *(s32 *)second;
    BASE b1, b2;
    s8 l1, l2;
    split(*(s16 *)(p + 58), b1, l1);
    split(*(s16 *)(q + 58), b2, l2);
    if ((s16)b1 != (s16)b2) return (s16)b1 - (s16)b2;
    return l1 - l2;
}
