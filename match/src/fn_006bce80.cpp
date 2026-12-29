#include "match.h"

s32 random_below(s32);  // fn_0090cfc0
#pragma pack(push, 1)
struct Person {
    u8 before[0x26];
    s8 skill;
};
struct Man {
    u8 a[0x19];
    s8 role;
    u8 b[0x27 - 0x1a];
    s8 side;
    u8 c[0x2b - 0x28];
    s8 group;
    s8 way;
    s8 pull;
    u8 d[0x6d - 0x2e];
    Person *person;
    u8 e[0xe1 - 0x71];
    float drive;
    u8 f[0x102 - 0xe5];
    s8 x;
    s8 y;
    u8 g;
    s8 may;
    s8 back;
    s8 kind;
    u8 h[446 - 0x108];
    s8 fn_00714d30();  // get_team_index
    s8 fn_006fa140(s8, s8);  // is_square_within_turn_range
    s8 fn_00717410();  // get_player_flags
    float fn_006f09b0(s8, s8);  // get_distance_to_square
};
struct Cell {
    Man *men[2][11];
    s8 count[2];
};
struct Half {
    s32 flags;
    u8 rest[6367];
};
struct T {
    u8 a[0x215e];
    Cell cells[9][12];
    u8 b[0x4796 - 0x4756];
    Man men[2][20];
    u8 c[0x8eaf - 0x8d46];
    s8 low;
    s8 high;
    u8 d[0x8ebc - 0x8eb1];
    s16 *roles[2];
    u8 e[0x9766 - 0x8ec4];
    Half halves[2];
    bool fn_006bce80(Man *, s8 *, s8 *, u8);
    s16 role(Man *man) {
        if (man->role >= 0 && man->role <= 10) return roles[man->side][man->role];
        return 0;
    }
    s8 lead(Man *man, s8 y) {
        if (man->fn_00714d30() == 1) return high - y;
        return y - low;
    }
    float nearest(s8 side, s8 x, s8 y) {
        float least = 5000.0f;
        Man *other = men[side];
        for (s8 i = 0; i < 20; i++, other++) {
            if (other->role >= 0 && !(other->fn_00717410() & 1)) {
                float away = other->fn_006f09b0(x, y);
                if (away == 0.0) return 0.0f;
                if (away < least) least = away;
            }
        }
        return least;
    }
};
#pragma pack(pop)
inline float square(float x) { return x * x; }

bool T::fn_006bce80(Man *man, s8 *to_x, s8 *to_y, u8 mode)
{
    s8 px = man->x;
    s8 ahead = -10;
    s8 best_x = -1;
    s8 best_y = -1;
    float start = 0;
    float best = 7.5f;
    s8 py = man->y;
    s8 with = mode & 2;
    if (!with && man->kind == 0) {
        if (man->may == 0) {
            return 0;
        }
        start = (float)(random_below(6) - random_below(6));
    }
    s8 side = !man->fn_00714d30();
    s8 y = py - 1;
    s8 last_y = py + 1;
    for (; y <= last_y; y++) {
        if (y < 0 || y >= 12) {
            continue;
        }
        if (mode & 4) {
            if (man->kind < 2) {
                ahead = lead(man, y) - random_below(3) + random_below(3);
            } else {
                ahead = lead(man, y);
            }
            if (man->back != 0) {
                if (halves[(s8)!man->fn_00714d30()].flags & 0x400) {
                    ahead++;
                }
            }
            if (ahead > 2) continue;
        }
        s8 x = px - 1;
        s8 last_x = px + 1;
        for (; x <= last_x; x++) {
            float score;
            s8 n;
            s8 back;
            if (x < 0 || x >= 9) continue;
            if (px == x && py == y && (mode & 2)) continue;
            if (with && !man->fn_006fa140(x, y)) continue;
            if ((role(man) & 0x30) && (role(man) & 0x880) && x >= 2 && x <= 6 && (px < 2 || px > 6)) {
                if ((man->fn_00714d30() == 1 ? px < 2 || px > 6 || py < 10 || py > 11 : px < 2 || px > 6 || py < 0 || py > 1) && !(mode & 1)) {
                    continue;
                }
            }
            n = 0;
            Cell *cell = &cells[x][y];
            score = start;
            if (with) {
                n = cell->count[side];
                if (n != 0) {
                    if (random_below(man->person->skill) > random_below(3)) {
                        n = n - 2 >= 0 ? n - 2 : 0;
                    }
                }
                score -= (float)(n - 0.5);
                switch (man->way) {
                case 1:
                    if (man->side == 0) {
                        if (x < px || x <= px && x < 4) {
                            score -= (float)(man->pull * 0.125);
                        }
                    } else {
                        if (x > px || x >= px && x > 4) {
                            score -= (float)(man->pull * 0.125);
                        }
                    }
                    break;
                case 0:
                    if (man->side == 0) {
                        if (x > px || x >= px && x > 4) {
                            score -= (float)(man->pull * 0.125);
                        }
                    } else {
                        if (x < px || x <= px && x < 4) {
                            score -= (float)(man->pull * 0.125);
                        }
                    }
                    break;
                }
            } else {
                for (s8 i = 0; i < cell->count[side]; i++) {
                    if (cell->men[side][i]->role >= 0 && cell->men[side][i]->group < 2) {
                        n++;
                    }
                }
            }
            if (n != 0 && !with) {
                score -= square(n) * 2;
            } else {
                score += square(nearest(side, x, y));
            }
            if (man->side == 0 && y < man->y || man->side == 1 && y > man->y) {
                if (mode & 8) {
                    back = 0;
                } else {
                    score -= 4.5;
                    back = 1;
                }
            } else {
                back = 0;
                if (y != py) {
                    score += 4.0;
                } else {
                    score += 0.5;
                }
            }
            if (ahead > 0) {
                score -= ahead * 4;
            }
            if (!back) {
                if (!with || (mode & 1)) {
                    if (y < 3 || y > 8) {
                        if (x < 6 && x > 2) {
                            score += 3.5;
                        }
                    }
                }
                if (x == 4 || x > 2 && man->x < 4 && man->x >= x || x < 6 && man->x > 4 && man->x <= x) {
                    score += 3.0;
                }
                if (!with) {
                    if (px > 4 && px - 4 < x - 4) {
                        score -= (px - 4) * 3;
                    } else if (px < 4 && px - 4 > x - 4) {
                        score -= (4 - px) * 3;
                    }
                } else {
                    if ((px < 2 || px > 6) && (x < 2 || x > 6) && !(mode & 1)) {
                        score += (float)(man->drive * 0.25);
                    }
                    if (px >= 4 && px - 4 < x - 4) {
                        score -= (px - 4) * 2.5;
                    } else if (px <= 4 && px - 4 > x - 4) {
                        score -= (4 - px) * 2.5;
                    }
                    if (*to_x == x && *to_y == y) {
                        score += 2.5f;
                    }
                }
            }
            if (score >= best) {
                best = score;
                best_x = x;
                best_y = y;
            }
        }
    }
    *to_y = best_y;
    *to_x = best_x;
    if (best_x > -1) return 1;
    return 0;
}
