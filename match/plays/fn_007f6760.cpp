#include "match.h"
#include "classes.h"
void before() {}
struct fn_007ae390_007ae4f0 { u8 body[0x2b0]; fn_007ae390_007ae4f0(); ~fn_007ae390_007ae4f0(); };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 scout_manager_source[];  // g_00a7b094
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 save_version;  // g_00dd7110
extern "C" s32 abs(s32);
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
void format_search_name(s32, s32, s32);  // fn_007fc150
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void set_owner(s32);  // fn_007ae570
    void fn_007ae640(s32);  // set_priority
    void set_search_type(s32);  // fn_007ae6e0
    s32 construct_scout_manager(s32);  // fn_007f6760
    s32 load_scout_manager(s32);  // fn_007f7bb0
};

s32 T::construct_scout_manager(s32 file)
{
    u8 whole_frame[1664];
    s32 self = (s32)this;





    u8 frame[4];
    s32 left;
    s32 flag;
    s8 k;
    s32 search;
    s32 zero;
    s32 person;
    s32 j;
    s32 searches;
    s32 unused;
    s32 value;
    s8 offset;
    s32 drive;
    s32 i;
    s32 slot;
    slot = self + 168;
    for (i = 16; i != 0; i--) {
        *(s32 *)(slot - 64) = 0;
        *(s32 *)slot = 0;
        slot += 4;
    }
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 4))) != 0) {
            offset = 0;
            if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 4)) != 0) {
                drive = (u32)(*(u8 (*)[200])(whole_frame + 4));
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((u32)(*(u8 (*)[260])(whole_frame + 860)), (u32)g_00987e00, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        zero = 0;
                        if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 860)), (u32)(*(u8 (*)[276])(whole_frame + 1376)), 0) != 0) {
                            close_file_search((u32)(*(u8 (*)[276])(whole_frame + 1376)));
                        } else {
                        L11_l:;
                            ;
                            memset((s32 *)(self + 12), 0, 64);
                            if (file == 0 || abs(save_version) < 0x3e025 || ((T *)self)->load_scout_manager(file) == 0) {
                                *(s32 *)(self + 8) = 160;
                                *(s32 *)(self + 100) = 0;
                                *(s32 *)(self + 96) = 0;
                                *(s32 *)(self + 92) = 0;
                                searches = (u32)new fn_007ae390_007ae4f0[160];
                                zero = 0;
                                *(s32 *)self = searches;
                                if (searches == zero) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)scout_manager_source, zero, zero, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 101);
                                        show_message((u32)error_title, (u32)message_text, zero);
                                        *(s32 *)left_button_down = zero;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                flag = self + 76;
                                j = zero;
                                for (left = 16; left != 0; left--) {
                                    person = *(s32 *)g_00ae23bc + j * 110 + *(s32 *)person_count * 110 - 1760;
                                    k = 0;
                                    do {
                                        search = k * 688 + zero * 688 + *(s32 *)self;
                                        ((T *)search)->set_owner(person);
                                        ((T *)search)->fn_007ae640(k);
                                        if (k == 0) {
                                            ((T *)search)->set_search_type(1);
                                        } else if (k == 1) {
                                            ((T *)search)->set_search_type(2);
                                        } else if (k == 2) {
                                            ((T *)search)->set_search_type(3);
                                        } else {
                                            ((T *)search)->set_search_type(4);
                                        }
                                        format_search_name(k, search + 11, 100);
                                        k++;
                                    } while (k < 10);
                                    j++;
                                    *(s8 *)flag = 1;
                                    zero += 10;
                                    flag++;
                                }
                            }
                            return self;
                        }
                    }
                    offset += 4;
                    value = offset;
                    drive = (u32)(*(u8 (*)[200])(whole_frame + 4)) + value;
                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 4)) + value) != 0);
            }
        }
        format_text((u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)g_00987df4);
        format_text((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00987dc4);
        show_message((u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)(*(u8 (*)[200])(whole_frame + 204)), 1);
    }
    goto L11_l;
}
