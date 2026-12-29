#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 hol_cup_source[];  // g_009cedd4
extern "C" u8 HOLLAND[];  // g_009cf338
extern "C" u8 DUTCH_KPN_TELECOMPETITION[];  // g_009cf568
extern "C" u8 DUTCH_TOTO_DIVISION[];  // g_009cf56c
extern "C" u8 EUROPEAN_CHAMPIONS_CUP[];  // g_009cf6e8
extern "C" u8 UEFA_CUP[];  // g_009cf6f0
extern "C" u8 INTER_TOTO_CUP[];  // g_009cf6f8
extern "C" u8 A_LOWER_DIVISION[];  // g_009cf764
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 g_00ae23a8[];
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void shuffle_pointers(s32, s32);  // fn_004afb40
void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
void compare_clubs_by_latitude_database();  // fn_0053fe50
#pragma pack(1)
struct T { u8 x[238]; s32 *team; s32 count;
    u32 choose_dutch_cup_entrants();  // fn_005f4820
};

inline s32 has(s32 *team, s32 count, s32 p) {
    for (s32 i = 0; i < count; i++)
        if (team[i] == p) return 1;
    return 0;
}

u32 T::choose_dutch_cup_entrants()
{
    s32 self = (s32)this;
    s32 a[300];
    s16 na;
    s32 n = 0;
    s16 i, j;
    s32 k, m;
    s32 p;
#define TEAM team
#define COUNT count
#define DIVISION (*(s32 *)g_00ae23a8 + *(s32 *)HOLLAND * 290)
#define CLUBS for (p = *(s32 *)clubs, i = 0; i < *(s32 *)club_count; i++, p += 581)
#define IS(x) (*(s32 *)(p + 87) != 0 && *(s32 *)*(s32 *)(p + 87) == *(s32 *)(x))
    COUNT = 86;
    na = 0;
    TEAM = (s32 *)allocate_zeroed(4, 86);
    if (TEAM == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)hol_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 812);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    CLUBS {
        if (IS(A_LOWER_DIVISION) && *(s32 *)(p + 83) == DIVISION && na < 300)
            a[na++] = p;
    }
    CLUBS {
        if (IS(DUTCH_TOTO_DIVISION) && *(s32 *)(p + 83) == DIVISION && n < COUNT)
            TEAM[n++] = p;
    }
    CLUBS {
        if (IS(DUTCH_KPN_TELECOMPETITION) && n < COUNT && *(s32 *)(p + 475) == -1)
            TEAM[n++] = p;
    }
    for (i = 0; i < 50; i++)
        TEAM[n++] = TEAM[i];
    fn_00945333((s32)TEAM, n, 4, (u32)compare_clubs_by_latitude_database);
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (TEAM[i] == TEAM[j]) TEAM[j] = 0;
    shuffle_top_clubs((u32)a, na, 50);
    for (i = 0; i < 50; i++)
        for (j = 0; j < n; j++)
            if (TEAM[j] == 0) {
                TEAM[j] = a[i];
                break;
            }
    shuffle_pointers((s32)&TEAM[0], 8);
    shuffle_pointers((s32)&TEAM[8], 8);
    shuffle_pointers((s32)&TEAM[16], 8);
    shuffle_pointers((s32)&TEAM[24], 8);
    shuffle_pointers((s32)&TEAM[32], 8);
    shuffle_pointers((s32)&TEAM[40], 8);
    shuffle_pointers((s32)&TEAM[48], 8);
    shuffle_pointers((s32)&TEAM[56], 8);
    shuffle_pointers((s32)&TEAM[64], 8);
    shuffle_pointers((s32)&TEAM[72], n - 72);
    CLUBS {
        if (IS(DUTCH_KPN_TELECOMPETITION) && n < COUNT && *(s32 *)(p + 475) == *(s32 *)INTER_TOTO_CUP)
            TEAM[n++] = p;
    }
    CLUBS {
        if (IS(DUTCH_KPN_TELECOMPETITION) && n < COUNT && *(s32 *)(p + 475) == *(s32 *)UEFA_CUP)
            TEAM[n++] = p;
    }
    CLUBS {
        if (IS(DUTCH_KPN_TELECOMPETITION) && n < COUNT && *(s32 *)(p + 475) == *(s32 *)EUROPEAN_CHAMPIONS_CUP)
            TEAM[n++] = p;
    }
    if (n < COUNT) {
        for (i = 0; i < COUNT; i++) {
            if (TEAM[i] == 0) {
                for (p = *(s32 *)clubs, k = 0; k < *(s32 *)club_count; k++, p += 581) {
                    if (IS(A_LOWER_DIVISION) && *(s32 *)(p + 83) == DIVISION) {
                        if (!has(TEAM, COUNT, p)) {
                            TEAM[i] = p;
                            break;
                        }
                    }
                }
            }
        }
    }
    return 1;
}
