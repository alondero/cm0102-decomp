#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 JAPAN[];  // g_009cf36c
extern "C" u8 JAPANESE_J_LEAGUE_1[];  // g_009cf65c
extern "C" u8 JAPANESE_FOOTBALL_LEAGUE[];  // g_009cf670
extern "C" u8 JAPANESE_UNIVERSITY_LEAGUE[];  // g_009cf674
extern "C" u8 JAPANESE_ADMINISTRATIVE_DIVISION[];  // g_009cf678
extern "C" u8 JAPANESE_J_LEAGUE_2[];  // g_009cf768
extern "C" u8 jap_emp_cup_source[];  // g_009eab90
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_entrants();  // fn_00522190
struct T {
    u32 fn_006624f0();  // draw_cup_entrants
};

u32 T::fn_006624f0()
{
    s32 self = (s32)this;
    s32 a[100];
    s32 b[30];
    s32 c[40];
    s32 d[6];
    s8 nb = 0, na = 0, nc = 0, nd = 0;
    s16 i;
    *(s16 *)(self + 62) = 80;
    *(s32 *)(self + 167) = allocate(480);
    if (*(s32 *)(self + 167) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)jap_emp_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 327);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    s32 p = *(s32 *)clubs;
    for (i = 0; i < *(s32 *)club_count; i++, p += 581) {
        if (*(s32 *)(p + 87) != 0 && *(s32 *)(p + 83) != 0 && *(s32 *)*(s32 *)(p + 83) == *(s32 *)JAPAN) {
            if (*(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_ADMINISTRATIVE_DIVISION) {
                if (na < 100) a[na++] = p;
            } else if (*(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_UNIVERSITY_LEAGUE) {
                if (nb < 30) b[nb++] = p;
            } else if (*(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_FOOTBALL_LEAGUE) {
                if (nc < 30) c[nc++] = p;
            } else if (*(s32 *)*(s32 *)(p + 87) != *(s32 *)JAPANESE_J_LEAGUE_2 && *(s32 *)*(s32 *)(p + 87) != *(s32 *)JAPANESE_J_LEAGUE_1) {
                if (nd < 6) d[nd++] = p;
            }
        }
    }
    if (nd == 0) {
        d[nd++] = a[--na];
    }
    if (na < 47 || nb < 2 || nc < 3 || nd < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)jap_emp_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 376);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    shuffle_top_clubs((s32)a, na, 47);
    shuffle_top_clubs((s32)b, nb, 2);
    shuffle_top_clubs((s32)c, nc, 3);
    shuffle_top_clubs((s32)d, nd, 1);
    s32 n = 0;
#define SQUAD (*(s32 *)(self + 167) + n * 6)
    for (i = 0; i < 47; i++) {
        *(s32 *)SQUAD = a[i];
        *(s8 *)(SQUAD + 4) = 0;
        *(s8 *)(SQUAD + 5) = 0;
        n++;
    }
    for (i = 0; i < 2; i++) {
        *(s32 *)SQUAD = b[i];
        *(s8 *)(SQUAD + 4) = 0;
        *(s8 *)(SQUAD + 5) = 0;
        n++;
    }
    for (i = 0; i < 3; i++) {
        *(s32 *)SQUAD = c[i];
        *(s8 *)(SQUAD + 4) = 0;
        *(s8 *)(SQUAD + 5) = 0;
        n++;
    }
    p = *(s32 *)clubs;
    for (i = 0; i < *(s32 *)club_count; i++, p += 581) {
        if (*(s32 *)(p + 87) != 0 && *(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_J_LEAGUE_2 && n < *(s16 *)(self + 62)) {
            *(s32 *)SQUAD = p;
            *(s8 *)(SQUAD + 4) = 0;
            *(s8 *)(SQUAD + 5) = 0;
            n++;
        }
    }
    p = *(s32 *)clubs;
    for (i = 0; i < *(s32 *)club_count; i++, p += 581) {
        if (*(s32 *)(p + 87) != 0 && *(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_J_LEAGUE_1 && n < *(s16 *)(self + 62)) {
            *(s32 *)SQUAD = p;
            *(s8 *)(SQUAD + 4) = *(s8 *)(p + 95);
            *(s8 *)(SQUAD + 5) = 0;
            n++;
            if (n == *(s16 *)(self + 62)) break;
        }
    }
    fn_00945333(*(s32 *)(self + 167) + (n - 16) * 6, 16, 6, (u32)compare_entrants);
    return n == *(s16 *)(self + 62);
}
