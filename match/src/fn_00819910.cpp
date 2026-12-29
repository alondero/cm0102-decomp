#include "game.h"
extern "C" u8 g_00ae23bc[];

void compare_by_person_name(s32 left, s32 right)
{
    Person *early_1;
    char out[200];
    char out_2[200];
    s32 person_id = *(s32 *)(right + 12);
    early_1 = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
    format_person_name((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(left + 12) * 110), out_2, 200, 3);
    format_person_name(early_1, out, 200, 3);
    compare_text_folded(out_2, out, 1, 0);
}
