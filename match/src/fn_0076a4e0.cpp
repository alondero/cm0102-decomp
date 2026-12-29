#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 national_teams_source[];  // g_00a5b2a4
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void load_player_config(s32, s32);  // fn_007a30c0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
struct fn_0058cea0 { u8 body[0xd]; fn_0058cea0(s32); };
struct T {
    void set_up_nation_squads();  // fn_0076a840
    s32 fn_007763b0(s32);  // load_from_file
};

#pragma pack(push, 1)
struct fn_0076a4e0 { u8 gap_0[0x28]; List m_28; fn_0076a4e0(s32); };
#pragma pack(pop)

fn_0076a4e0::fn_0076a4e0(s32 file)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    if (file == 0) {
        load_player_config(4, file);
    }
    *(s32 *)(self + 28) = (s32)(u32)new fn_0058cea0(file);
    *(s32 *)self = 0;
    *(s32 *)(self + 36) = 0;
    s32 club_team_bytes = allocate_zeroed(*(s32 *)club_count - *(s32 *)nation_count * 2, 6);
    *(s32 *)(self + 32) = club_team_bytes;
    if (club_team_bytes == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)national_teams_source, club_team_bytes, club_team_bytes, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2163);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
    if (file == 0 || ((T *)self)->fn_007763b0(file) == 0) {
        ((T *)self)->set_up_nation_squads();
    }
}
