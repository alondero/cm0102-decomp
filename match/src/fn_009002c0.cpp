#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 TURKISH_2_DIVISION_CATEGORY_B[];  // g_009cf8e0
extern "C" u8 TURKISH_2_DIVISION_CATEGORY_B_G1[];  // g_009cf8e4
extern "C" u8 tur_second_b_source[];  // g_00aa18b8
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 g_00ae23b4[];  // clubs
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(u32, u32, u32);  // fn_005e8290
u32 version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct T {
    u32 set_table_entry(u8, u32, u8, u32);  // fn_00687430
    u32 set_up_teams_tur_second_b();  // fn_009002c0
};

u32 T::set_up_teams_tur_second_b()
{
    u32 self = (u32)this;
    u8 scratch[516];
    u8 found;
    u32 allocation;
    u32 text;
    u32 nations;
    u32 clubs;
    u32 club;
    u32 scanned;
    u32 competition;
    u32 group;
    u32 group_id;
    u32 group_target;
    u32 competition_id;
    u32 competition_target;
    u8 index;
    u32 text_2;
    found = 0;
    *(u16 *)(self + 0x3e) = 10;
    *(u8 *)(u32)scratch = 0;
    allocation = allocate(0x24e);
    *(u32 *)(self + 0xb1) = allocation;
    if (!allocation) {
        split_path((u32)tur_second_b_source, 0, 0, (void *)(scratch + 0x104), (void *)(scratch + 4));
        print_to_text((u32)message_text, (u32)error_format, version_text(), scratch + 0x104, scratch + 4, 0x1c4);
        show_message((u32)error_title, (u32)message_text, 0);
        *(u32 *)left_button_down = 0;
        return 0;
    }
    nations = *(u32 *)nation_count;
    clubs = *(u32 *)club_count;
    club = *(u32 *)g_00ae23b4;
    scanned = 0;
    while ((s32)scanned < (s32)(clubs - nations * 2)) {
        competition = *(u32 *)(club + 0x57);
        if (competition) {
            group = *(u32 *)(club + 0x60);
            if (group) {
                group_id = *(u32 *)group;
                group_target = *(u32 *)TURKISH_2_DIVISION_CATEGORY_B_G1;
                if (group_id == group_target) {
                    competition_id = *(u32 *)competition;
                    competition_target = *(u32 *)TURKISH_2_DIVISION_CATEGORY_B;
                    if (competition_id == competition_target) {
                        if ((s16)(s8)found >= (s16)*(u16 *)(self + 0x3e)) {
                            goto overflow_l;
                        }
                        index = (u8)*(u32 *)(u32)scratch;
                        ((T *)self)->set_table_entry(index, club, 0, 0);
                        found = (u8)(found + 1);
                        *(u8 *)(u32)scratch = found;
                    }
                }
            }
        }
        nations = *(u32 *)nation_count;
        clubs = *(u32 *)club_count;
        ++scanned;
        club += 0x245;
    }
    goto done_l;
overflow_l:;
    split_path((u32)tur_second_b_source, 0, 0, (void *)(scratch + 4), (void *)(scratch + 0x104));
    print_to_text((u32)message_text, (u32)error_format, version_text(), scratch + 4, scratch + 0x104, 0x1d5);
    show_message((u32)error_title, (u32)message_text, 0);
    *(u32 *)left_button_down = 0;
    *(u32 *)(club + 0x57) = 0;
done_l:;
    return (u16)(s16)(s8)found == *(u16 *)(self + 0x3e);
}
