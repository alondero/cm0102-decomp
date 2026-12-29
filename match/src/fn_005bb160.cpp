#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0096a904[];
extern "C" u8 g_0096a994[];
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 fra_first_source[];  // g_009ccb5c
extern "C" u8 FRENCH_LOWER_DIVISION[];  // g_009cf548
extern "C" u8 FRENCH_CFA[];  // g_009cf5d8
extern "C" u8 A_LOWER_DIVISION[];  // g_009cf764
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
#pragma pack(push, 1)
struct fn_0048c580_0048c650 {
    s32 club;
    u8 body1[58];
    s8 flag;
    u8 body2[13];
    s8 kind;
    u8 body3[82];
    fn_0048c580_0048c650();
    virtual ~fn_0048c580_0048c650();
};
struct fn_005bbf00_005bb580 : fn_0048c580_0048c650 {
    fn_005bbf00_005bb580() { s32 base = *(s32 *)competitions; s32 i = *(s32 *)FRENCH_CFA; club = base + i * 107; flag = 1; kind = -1; }
    virtual ~fn_005bbf00_005bb580() {}
};
struct fn_005bbf10_005bb590 : fn_0048c580_0048c650 {
    fn_005bbf10_005bb590() { s32 base = *(s32 *)competitions; s32 i = *(s32 *)FRENCH_LOWER_DIVISION; club = base + i * 107; flag = 1; kind = -1; }
    virtual ~fn_005bbf10_005bb590() {}
};
#pragma pack(pop)
struct fn_005b91c0 { u8 body[0xee]; fn_005b91c0(u16); };
struct fn_005bd600 { u8 body[0xee]; fn_005bd600(u16); };
struct T {
    void init_competition();  // fn_0048c580
    s32 setup_league_teams();  // fn_005bc2b0
    s32 fn_005bc410();  // set_up_rules_fra_first
    s32 clear_table(s32);  // fn_006827d0
    s32 make_fixture_list();  // fn_006835c0
    s32 fn_00687b10(s32);  // load_stored_league
    void fn_0068a850();  // rank_entrants
};
struct V0_0 {  virtual void call(s32); };

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005bb160_005bb5e0 : fn_00682200_00682300 { fn_005bb160_005bb5e0(s16, s32); virtual ~fn_005bb160_005bb5e0(); virtual void fn_00685d30(); virtual void fn_005bc4d0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005bb690(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005bc410(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

inline s32 is_at(s32 club, s32 team)
{
    return club != 0 && *(s32 *)club == team;
}
fn_005bb160_005bb5e0::fn_005bb160_005bb5e0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    u8 frame[4];
    *(s16 *)(((s32)this) + 64) = year;
    *(s32 *)(((s32)this) + 4) = competition;
    *(s8 *)(((s32)this) + 80) = 12;
    s32 cup_stage = (u32)new fn_005bbf00_005bb580;
    *(s32 *)(((s32)this) + 238) = cup_stage;
    s32 cup_stage_b = (u32)new fn_005bbf10_005bb590;
    *(s32 *)(((s32)this) + 242) = cup_stage_b;
    if (((T *)((s32)this))->fn_00687b10(1) == 0) {
        s32 club_index = *(s32 *)clubs;
        for (s32 j = 0; j < *(s32 *)club_count - *(s32 *)nation_count * 2; j++) {
            if (*(s32 *)(club_index + j * 581 + 87) != 0) {
                if (is_at(*(s32 *)(club_index + j * 581 + 87), *(s32 *)FRENCH_CFA)) {
                    *(s32 *)(club_index + j * 581 + 96) = *(s32 *)(club_index + j * 581 + 87);
                    *(s32 *)(club_index + j * 581 + 87) = *(s32 *)A_LOWER_DIVISION * 107 + *(s32 *)competitions;
                } else {
                    if (!is_at(*(s32 *)(club_index + j * 581 + 87), *(s32 *)FRENCH_LOWER_DIVISION)) {
                        continue;
                    }
                    *(s32 *)(club_index + j * 581 + 96) = 0;
                    *(s32 *)(club_index + j * 581 + 87) = *(s32 *)A_LOWER_DIVISION * 107 + *(s32 *)competitions;
                }
            }
        }
        *(s8 *)(((s32)this) + 68) = -1;
        *(s32 *)(((s32)this) + 48) = -1;
        *(s32 *)(((s32)this) + 44) = 0;
        *(s32 *)(((s32)this) + 12) = 0;
        if (((T *)((s32)this))->fn_005bc410() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)fra_first_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 101);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        if (((T *)((s32)this))->setup_league_teams() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)fra_first_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 108);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        if (((T *)((s32)this))->make_fixture_list() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)fra_first_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 115);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        if (((T *)((s32)this))->clear_table(0) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                split_path((u32)fra_first_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 124);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        s32 value = (u32)new fn_0049ee70(((s32)this));
        *(s32 *)(((s32)this) + 8) = value;
        if (value == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)fra_first_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 131);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        ((T *)((s32)this))->fn_0068a850();
        s32 value_2 = (u32)new fn_005b91c0(*(s16 *)(((s32)this) + 64));
        s32 value_3 = (u32)new fn_005bd600(*(s16 *)(((s32)this) + 64));
        if (value_2 != 0) {
            ((V0_0 *)value_2)->call(1);
        }
        if (value_3 != 0) {
            ((V0_0 *)value_3)->call(1);
        }
    }
}
