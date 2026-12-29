#include "match.h"

#pragma pack(push, 1)
struct Man;
struct Row {
    Man *men[2][11];
    s8 count[2];
};
struct Man {
    char pad0[0x19];
    s8 b19;
    char pad1[0x2b - 0x1a];
    s8 b2b;
    char pad2[0x102 - 0x2c];
    s8 b102;
    s8 b103;
    char pad3[0x107 - 0x104];
    s8 b107;
    char pad4[0x10a - 0x108];
    s8 b10a;
    char pad5[0x198 - 0x10b];
    s16 s198;
    s16 s19a;
    s16 s19c;
    s8 fn_00714d30();  // get_team_index
    s8 fn_00714c60(Man *);  // has_marker
    s8 fn_006f4600();  // get_marking_attribute
    s16 fn_00717410();  // get_player_flags
};
struct News {
    void fn_0068d0d0(Man *, s32);  // append_item
};
struct T {
    char pad[0x215e];
    Row rows[1][12];
    s8 fn_006bcbd0(Man *man, s16 *total, News *news);
};

#pragma pack(pop)

s8 T::fn_006bcbd0(Man *man, s16 *total, News *news)
{
    s8 count = 0;
    s16 best = -1000;
    s16 second = -1000;
    Man *best_man = 0;
    Man *second_man = 0;
    *total = 0;
    Row *row = &rows[man->b102][man->b103];
    s8 side = !man->fn_00714d30();
    for (s32 i = 0; i < row->count[side]; i++) {
        Man *other = row->men[side][i];
        if (other->b19 >= 0) {
            s16 value = 0;
            if (man->fn_00714c60(other)) {
                count += 2;
                s8 skill = other->b10a;
                s16 level = man->s19c;
                s8 own = man->b107;
                value = (s16)((other->fn_006f4600() + (skill - level / 20 - own)) * 1.7);
                *total += value;
                value *= 2;
            } else if (other->b2b >= 0 && other->fn_00717410() != 1 && (other->b10a || (other->s198 & 0x100))) {
                count++;
                value = (s16)((other->b10a - man->s19c / 20 - man->b107) * 1.7 / (other->b2b + 1));
                *total += value;
            }
            if (news && value > 5) {
                if (value > best) {
                    if (best_man) {
                        second_man = best_man;
                        second = best;
                    }
                    best_man = other;
                    best = value;
                } else if (value > second) {
                    second_man = other;
                    second = value;
                }
            }
        }
    }
    if (news) {
        if (best_man)
            news->fn_0068d0d0(best_man, 0x1be);
        if (second_man)
            news->fn_0068d0d0(second_man, 0x1be);
    }
    return count;
}
