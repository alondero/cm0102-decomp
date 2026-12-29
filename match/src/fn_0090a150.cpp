#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 usa_mls_all_stars_source[];  // g_00aa20a0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct T {
    s32 fn_00518790();  // map_fixture_tree
    s32 fn_0051fc00(u8);  // load_from_disk
    s32 pick_all_star_venue();  // fn_0090a540
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0090a150_0090a330 : fn_00518640_00518690 { fn_0090a150_0090a330(s16, s32); virtual ~fn_0090a150_0090a330(); virtual void fn_0051a150(); virtual void fn_0090a760(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0090a900(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0090a400(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0090a150_0090a330::fn_0090a150_0090a330(s16 a1, s32 a2)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 48) = -1;
    *(s8 *)(self + 66) = 1;
    *(s8 *)(self + 80) = -1;
    *(s8 *)(self + 177) = 0;
    if (((T *)self)->fn_0051fc00(1) == 0) {
        if (((T *)self)->pick_all_star_venue() < 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)usa_mls_all_stars_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 68);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else {
            *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
            if (((T *)self)->fn_00518790() < 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    split_path((u32)usa_mls_all_stars_source, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_2, (s32)file_type_2, 82);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            } else {
                v1 = (u32)new fn_0049ee70(self);
                *(s32 *)(self + 8) = v1;
                if (v1 == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_3[256];
                        split_path((u32)usa_mls_all_stars_source, 0, 0, (s32)file_name_3, (s32)file_type_3);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_3, (s32)file_type_3, 89);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                }
            }
        }
    }
}
