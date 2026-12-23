#include "match.h"
#include "classes.h"

inline s32 operator==(const Date &a, const Date &b) { return a.year == b.year && a.day == b.day; }
inline s16 year_of(const Date *d) { return d->year; }
struct Words2 { u32 at[2]; };
struct T {
    virtual void v0(); virtual void v1(); virtual void call2(); virtual s8 call();
    void fn_00410e20(Date *, s32);
    void fn_0051f890(Date *, s32);
};

void T::fn_00410e20(Date *a1, s32 a2)
{
    if (a2 != 0 && call()) {
        Words2 d = *(Words2 *)&Date(25, 5, year_of(a1), -1); if (((s16 *)&d)[1] == a1->year && ((s16 *)&d)[0] == a1->day) {
            call2();
        }
    }
    fn_0051f890(a1, a2);
}
