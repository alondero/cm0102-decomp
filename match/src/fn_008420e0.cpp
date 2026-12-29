#include "game.h"
namespace here {
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void ShortlistManager::collect_club_entries(Club *club, LinkedList *out)
{
    s32 values[2];
    s32 *match;
    s32 unused;
    u32 unused_2;
    s32 last;
    char *first;
    s32 unused_3;
    s32 unused_4;
    s32 unused_5;
    values[1] = *(s32 *)club;
    values[0] = -1;
    match = (s32 *)here::fn_00946464((u32)values, (s32)this->club_entries, this->entry_count, 8, (u32)compare_by_club_then_person);
    if (match != 0) {
        first = this->club_entries;
        last = (u32)first + this->entry_count * 8 - 8;
        while ((u32)match > (u32)first) {
            match -= 2;
            if (match[1] != *(s32 *)club) {
                match += 2;
                break;
            }
        }
    L7_l:;
        ;
        if (match[1] == *(s32 *)club) {
            while (1) {
                out->append_item((s32)match, 8);
                if ((u32)match == last) {
                    break;
                }
                match += 2;
                if (match[1] != *(s32 *)club) {
                    break;
                }
            }
        }
    }
}
