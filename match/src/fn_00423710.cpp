#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, u32, void *, u32, u32, u32, u16, u32, u32, u32, u32, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));
namespace here {
    u32 fn_009452ca(u32) throw();
}

u32 BelThird::create_champions_playoff()
{
    u32 self = (u32)this;
    u8 work__10[4];
    char work__8[8];
    u32 work__4;
    u32 work__0;
    Cup *object;
    *(u32 *)&work__8 = *(u32 *)*(u32 *)(self + 0xb1u);
    *(u32 *)((u8 *)&work__8 + 4) = *(u32 *)*(u32 *)(*(u32 *)*(u32 *)(self + 0xcu) + 0xb1u);
    u32 schedule = ((V3c_0 *)self)->call(7, (void *)&work__0, (void *)&work__4, 0);
    u32 result = (u32)(new fn_00522e00(self, 2, (void *)(u8 *)&work__8, work__0, *(u32 *)(self + 4u), schedule, *(u16 *)(self + 0x40u), 7, 1, work__4, 20, 1, 0, 0, 0));
    *(u32 *)(*(u32 *)(self + 0xcu) + 0x1cu) = result;
    object = (Cup *)*(u32 *)(*(u32 *)(self + 0xcu) + 0x1cu);
    if (object == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bel_third_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x59au);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
    } else {
        object->advance_to_round(0);
        result = here::fn_009452ca(schedule);
        *(u32 *)(self + 0x30u) = 7;
    }
    return result;
}
