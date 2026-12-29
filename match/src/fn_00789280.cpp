#include "match.h"

struct Date { s32 a, b; Date() {} ~Date() {} };
struct T {
    Date get_match_date();  // fn_00789280
};

Date T::get_match_date()
{
    return *(Date *)((s32)this + 205);
}
