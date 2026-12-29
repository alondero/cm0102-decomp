#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 arg_second_source[];  // g_009874ec
extern "C" u8 ARGENTINE_PREMIER_DIVISION[];  // g_009cf654
extern "C" u8 g_00adadfc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    void fn_004080c0();  // advance_stage
    void fn_004081b0();  // create_group_stages
    void fn_00408630();  // create_knockout_stage
    void create_playoff_cups();  // fn_00408910
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s8 call(); };

void T::fn_004080c0()
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 value = *(s32 *)(self + 48);
    if (value >= *(s32 *)(self + 44) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)arg_second_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 747);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (value != 3 || ((Vc_0 *)*(s32 *)*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)ARGENTINE_PREMIER_DIVISION * 4) + 12))->call() != 0) {
    switch (++*(s32 *)(self + 48)) {
        case 0:
            ((T *)self)->fn_004081b0();
            break;
        case 3:
            ((T *)self)->fn_00408630();
            return;
        case 4:
            ((T *)self)->create_playoff_cups();
            return;
        }
    }
}
