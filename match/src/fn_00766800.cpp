#include "game.h"
struct cm_seh_frame {
    void *prev;
    void *handler;
    u32 state;
};
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00766800_007668f0 : fn_00682200_00682300 { u8 gap_4[0xea]; Date m_ee; fn_00766800_007668f0(u32); virtual ~fn_00766800_007668f0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00766cf0(); virtual void fn_00766d90(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00766970(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00766db0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00766800_007668f0::fn_00766800_007668f0(u32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    u32 scratch[129];
    s8 *text;
    *(u16 *)&self->team_count = 4;
    *(u16 *)&self->round_count = 3;
    self->competition = (Competition *)competition;
    if (self->load_stored_league(1) == 0u) {
        {
            char file_name[256];
            char file_type[256];
            split_path(mini_league_source, (char *)0u, (char *)0u, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x85u);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0u;
        }
    }
}
