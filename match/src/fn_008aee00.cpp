#include "match.h"

void *__stdcall fn_00944c46(s8 *, s32, s32);

u32 __stdcall fn_008aee00(u32 arg)
{
    return fn_00944c46((s8 *)(arg + 4u), 4, 2) != (void *)0;
}
