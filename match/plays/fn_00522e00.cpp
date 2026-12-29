#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cup_stage_source[];  // g_009b5944
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 map_fixture_tree();  // fn_00518790
    s32 fn_005241e0();  // make_split_fixtures
};

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_00522e00_00523300 : fn_00518640_00518690 { fn_00522e00_00523300(s32, s16, s32, s16, s32, s32, s16, s8, s8, s16, s8, s32, s32, s32, s32); virtual ~fn_00522e00_00523300(); virtual void fn_0051a150(); virtual void fn_00518780(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005186a0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00518710(); virtual void fn_00522360(); virtual void fn_005241e0(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00522e00_00523300::fn_00522e00_00523300(s32 a1, s16 a2, s32 a3, s16 a4, s32 a5, s32 a6, s16 a7, s8 a8, s8 a9, s16 a10, s8 a11, s32 a12, s32 a13, s32 a14, s32 a15)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    *(s16 *)(self + 60) = a4;
    *(s32 *)(self + 4) = a5;
    *(s16 *)(self + 64) = a7;
    *(s8 *)(self + 68) = a8;
    *(s8 *)(self + 66) = a9;
    *(s16 *)(self + 58) = a10;
    *(s8 *)(self + 81) = a11;
    *(s32 *)(self + 40) = a14;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = -1;
    *(s8 *)(self + 67) = 1;
    *(s8 *)(self + 177) = 0;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 172) = 0;
    *(s8 *)(self + 73) = *(s8 *)(a1 + 73);
    *(s8 *)(self + 74) = *(s8 *)(a1 + 74);
    v6 = a4 * 104;
    v7 = allocate(v6);
    *(s32 *)(self + 163) = v7;
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 72);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    memcpy((s32 *)v7, (s32 *)a6, v6);
    *(s16 *)(self + 62) = a2;
    v5 = allocate_zeroed(a2, 6);
    *(s32 *)(self + 167) = v5;
    if (v5 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 83);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    v1 = *(s16 *)(self + 62);
    v4 = 0;
    for (v2 = 0; v2 < v1; v2 = v2 + 1, a3 = a3 + 4, v4 = v4 + 6) {
        *(s32 *)(v4 + *(s32 *)(self + 167)) = *(s32 *)a3;
        *(s8 *)(v4 + *(s32 *)(self + 167) + 5) = 0;
        if (a15 != 0) {
            *(s8 *)(v4 + *(s32 *)(self + 167) + 4) = *(s8 *)(v2 + a15);
        } else {
            v3 = self + 167;
            if (a13 != 0) {
                *(s8 *)(v4 + *(s32 *)v3 + 4) = v2;
            } else {
                *(s8 *)(v4 + *(s32 *)v3 + 4) = 0;
            }
        }
    }
    if (a12 != 0) {
        if (((T *)self)->fn_005241e0() < 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 98);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        goto L22_l;
    }
    if (((T *)self)->map_fixture_tree() < 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 106);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    goto L22_l;
L22_l:;
    ;
}
