#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ENGLISH_PREMIER_DIVISION[];  // g_009cf5bc
extern "C" u8 uefa_seeding_source[];  // g_00aa1a1c
extern "C" u8 g_00adadfc[];
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 g_00b7431c[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct T {
    void add_(s32);
    void set_value(s32, s32);  // fn_00785790
    void send_to_division(s32, s32);  // fn_007862d0
    s32 pick_fair_play_club();  // fn_00903890
};

__forceinline void T::add_(s32 a1)
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 1083) == 0) {
        u8 file_name[256];
        u8 file_type[256];
        *(s8 *)(self + 1087) = 0;
        s32 v2 = allocate(120);
        *(s32 *)(self + 1083) = v2;
        if (v2 == 0) {
            split_path((u32)uefa_seeding_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 249);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            return;
        }
    }
    s8 v1 = *(s8 *)(self + 1087);
    if (v1 < 30) {
        *(s32 *)(*(s32 *)(self + 1083) + v1 * 4) = *(s32 *)a1;
        *(s8 *)(self + 1087) += 1;
    }
}

s32 T::pick_fair_play_club()
{
    s32 self = (s32)this;
    s32 best_club;
    s32 random_club;
    s32 cup;
    s32 objects;
    s32 candidate;
    s32 club_address;
    s32 club_index;
    s32 entry;
    s32 unused;
    s32 club_base;
    s32 remaining;
    s16 count;
    s8 best_score;
    s8 score;
    s32 club;
    s32 offset;
    s8 unused_2;
    s32 unused_3;
    s8 tries;
    tries = 0;
    best_club = 0;
    best_score = 100;
    if (*(s16 *)game_year == 2001) {
        return 0;
    }
    objects = *(s32 *)g_00adadfc;
    if (objects == 0) {
        goto none;
    }
    cup = *(s32 *)(objects + *(s32 *)ENGLISH_PREMIER_DIVISION * 4);
    if (cup == 0) {
    none:
        return 0;
    }
                if (*(s8 *)(self + 1087) < 6) {
                    while (1) {
                        if (tries < 80) {
                            tries++;
                            offset = random_below(*(s16 *)(cup + 62)) * 59;
                            if (is_managed_by_human(*(s32 *)(*(s32 *)(cup + 177) + offset), 0, 1, 0, 0) == 0) {
                                club = *(s32 *)(*(s32 *)(cup + 177) + offset);
                                if (*(s32 *)(club + 475) == -1) {
                                    add_(club);
                                }
                            }
                            if (*(s8 *)(self + 1087) >= 6) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
                count = *(s8 *)(self + 1087);
                if (count > 0) {
                    entry = *(s32 *)(self + 1083);
                    club_base = *(s32 *)clubs;
                    remaining = count;
                    do {
                        club_index = *(s32 *)entry;
                        club_address = club_base + club_index * 581;
                        candidate = club_address;
                        if (*(s32 *)(club_address + 475) == -1) {
                            if (*(s32 *)(candidate + 91) == *(s32 *)(cup + 4)) {
                                score = *(s8 *)(candidate + 95);
                                if (score >= best_score) {
                                    goto L24_l;
                                }
                                best_club = candidate;
                            } else {
                                score = *(s8 *)(candidate + 95);
                                if (score + 30 >= best_score) {
                                    goto L24_l;
                                }
                                best_club = candidate;
                                score += 30;
                            }
                            best_score = score;
                        }
                    L24_l:;
                        ;
                        entry += 4;
                        remaining--;
                    } while (remaining != 0);
                    if (best_club != 0) {
                        goto L31_l;
                    }
                }
                while (1) {
                    random_club = *(s32 *)(random_below(*(s16 *)(cup + 62)) * 59 + *(s32 *)(cup + 177));
                    if (*(s32 *)(random_club + 475) != -1) {
                        if (best_club != 0) {
                            break;
                        }
                    } else {
                        best_club = random_club;
                        break;
                    }
                }
            L31_l:;
                ;
                Message message(23, 0);
                ((T *)(u32)(u8 *)&message)->set_value(0, *(s32 *)best_club);
                ((T *)*(s32 *)g_00b7431c)->send_to_division((u32)(u8 *)&message, *(s32 *)(cup + 4));
    return best_club;
}
