#include "match.h"
#include "classes.h"

struct Words2 { u32 at[2]; };
struct T {
    virtual void v0(); virtual void v1(); virtual void call2(); virtual s8 call();
    void fn_00410e20(Date *, s32);  // update_on_date
    void fn_0051f890(Date *, s32);  // update_on_date
};

void T::fn_00410e20(Date *date, s32 news)
{
    if (news != 0 && call()) {
        Words2 d = *(Words2 *)&Date(25, 5, year_of(date), -1); if (((s16 *)&d)[1] == date->year && ((s16 *)&d)[0] == date->day) {
            call2();
        }
    }
    fn_0051f890(date, news);
}
