#include "match.h"

struct Date { s32 a, b; Date() {} ~Date() {} };
struct T {
    Date fn_00789280();
};

Date T::fn_00789280()
{
    return *(Date *)((s32)this + 205);
}
