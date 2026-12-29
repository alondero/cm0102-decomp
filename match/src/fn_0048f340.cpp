#include "match.h"
struct Date { s16 day, year; s32 leap; Date(); Date(s16 d, s16 y); };
struct DateD : Date { DateD() : Date() {} DateD fn_00417c10(const Date &o); ~DateD() {} };
void before() {}

extern "C" void free_memory(s32);  // fn_009452ca
struct T {
    u32 get_first_match_date(s32);  // fn_0048f340
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::get_first_match_date(s32 out)
{
    s32 self = (s32)this;
    s16 value;
    s16 value_2;
    s32 value_3;
    *&value_3 = 0;
    DateD date_d;
    s32 rounds = ((V3c_0 *)self)->call(-1, (u32)&value_2, (u32)&value, (u32)&value_3);
    if (rounds != 0) {
        if (*&value_3 != 0) {
            ;
            ;
            date_d.fn_00417c10(Date(*(s16 *)rounds, (s16)(*(s16 *)(rounds + 2) + *(s16 *)(self + 64))));
        } else {
            ;
            ;
            date_d.fn_00417c10(Date(*(s16 *)(rounds + 3), (s16)(*(s8 *)(rounds + 5) + *(s16 *)(self + 64))));
        }
        free_memory(rounds);
    }
    *(Date *)out = date_d;
    return out;
}
