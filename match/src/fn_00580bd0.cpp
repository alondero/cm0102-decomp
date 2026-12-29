#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 euro_champ_qual_source[];  // g_009c4674
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 g_009cf204;
extern "C" s32 g_009cf20c;
extern "C" s32 g_009cf21c;
extern "C" s32 g_009cf228;
extern "C" s32 g_009cf22c;
extern "C" s32 g_009cf240;
extern "C" s32 g_009cf258;
extern "C" s32 g_009cf268;
extern "C" s32 g_009cf2ac;
extern "C" s32 g_009cf2b4;
extern "C" s32 g_009cf2b8;
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf2ec;
extern "C" s32 g_009cf2f4;
extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf304;
extern "C" s32 g_009cf310;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf31c;
extern "C" s32 g_009cf344;
extern "C" s32 g_009cf348;
extern "C" s32 g_009cf35c;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf38c;
extern "C" s32 g_009cf3a0;
extern "C" s32 g_009cf3a4;
extern "C" s32 g_009cf3a8;
extern "C" s32 g_009cf3c4;
extern "C" s32 g_009cf3d4;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf430;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf444;
extern "C" s32 g_009cf448;
extern "C" s32 g_009cf450;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf470;
extern "C" s32 g_009cf474;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4ac;
extern "C" s32 g_009cf4dc;
extern "C" s32 g_009cf4f0;
extern "C" s32 g_009cf510;
extern "C" s32 g_009cf51c;
struct Club {
    s8 bytes[290];
};
extern "C" Club *g_00ae23a8;
extern "C" s32 left_button_down;  // g_00b67a34
s32 get_national_team(Club *);  // fn_0053b3d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32 *);  // fn_009452ca
#pragma pack(push, 1)
struct T {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    s8 f_4[58];
    s16 entries;
    s8 f_40[5];
    s32 ready;
    s8 f_49[104];
    s32 table;
    s8 f_b5[57];
    s32 *teams;
    s32 team_count;
    s8 kind;
    void create_qualifying_group(s32, s32 *, s16);  // fn_0057ed10
    void create_runners_up_table();  // fn_0057f920
    void add_historic_qualifying_results();  // fn_00580bd0
    void add_historic_result(s8, s32, s32, s32, s32, u8, s32, u8);  // fn_00582ef0
    void set_table_entry(u8, s32, u8, s32);  // fn_00687430
};
#pragma pack(pop)

void T::add_historic_qualifying_results()
{
    s32 clubs[9][6] = {
        {g_009cf360, g_009cf2c0, g_009cf4ac, g_009cf510, g_009cf240, -1},
        {g_009cf408, g_009cf474, g_009cf38c, g_009cf31c, g_009cf310, g_009cf204},
        {g_009cf314, g_009cf4dc, g_009cf2fc, g_009cf3e4, g_009cf3d4, -1},
        {g_009cf4f0, g_009cf448, g_009cf300, g_009cf348, g_009cf21c, g_009cf20c},
        {g_009cf4a8, g_009cf430, g_009cf2e4, g_009cf268, g_009cf3a8, -1},
        {g_009cf488, g_009cf35c, g_009cf228, g_009cf2b4, g_009cf450, -1},
        {g_009cf434, g_009cf444, g_009cf470, g_009cf344, g_009cf22c, g_009cf3a0},
        {g_009cf51c, g_009cf2dc, g_009cf304, g_009cf2ac, g_009cf3c4, -1},
        {g_009cf2b8, g_009cf45c, g_009cf258, g_009cf3a4, g_009cf2ec, g_009cf2f4}
    };
    s32 group[6];
    kind = 2;
    team_count = 51;
    teams = (s32 *)allocate(51 * 4);
    if (teams == 0) {
        u8 file_name[256];
       u8 file_type[256];
       split_path((u32)euro_champ_qual_source, 0, 0, (s32)file_name, (s32)file_type);
       print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2041);
       show_message((u32)error_title, (u32)message_text, 0);
       left_button_down = 0;
       return;
    }
    s8 i;
    for (i = 0, team_count = 0; i < 9; i++) {
        s8 n = 0;
        for (s32 j = 0; j < 6; j++) {
            if (clubs[i][j] != -1) {
                group[n++] = get_national_team(&g_00ae23a8[clubs[i][j]]);
                teams[team_count++] = get_national_team(&g_00ae23a8[clubs[i][j]]);
            }
        }
        if (i == 0) {
            entries = n;
            table = allocate(entries * 59);
            if (table == 0) {
                u8 file_name[256];
               u8 file_type[256];
               split_path((u32)euro_champ_qual_source, 0, 0, (s32)file_name, (s32)file_type);
               print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2069);
               show_message((u32)error_title, (u32)message_text, 0);
               left_button_down = 0;
               return;
            }
            for (s8 k = 0; k < entries; k++) {
                set_table_entry(k, group[k], 0, 0);
            }
        } else {
            create_qualifying_group((s8)(i - 1), group, n);
        }
    }
    create_runners_up_table();
    v23();
    free_memory(teams);
    teams = 0;
    ready = 1;
    add_historic_result(-1, 5, 8, 1998, g_009cf510, 0, g_009cf360, 2);
    add_historic_result(-1, 5, 8, 1998, g_009cf240, 0, g_009cf2c0, 0);
    add_historic_result(-1, 10, 9, 1998, g_009cf2c0, 1, g_009cf510, 2);
    add_historic_result(-1, 10, 9, 1998, g_009cf360, 2, g_009cf4ac, 0);
    add_historic_result(-1, 14, 9, 1998, g_009cf510, 3, g_009cf240, 2);
    add_historic_result(-1, 14, 9, 1998, g_009cf4ac, 1, g_009cf2c0, 1);
    add_historic_result(-1, 27, 2, 1999, g_009cf240, 0, g_009cf4ac, 1);
    add_historic_result(-1, 27, 2, 1999, g_009cf2c0, 1, g_009cf360, 2);
    add_historic_result(-1, 31, 2, 1999, g_009cf4ac, 2, g_009cf510, 0);
    add_historic_result(-1, 31, 2, 1999, g_009cf360, 1, g_009cf240, 1);
    add_historic_result(-1, 5, 5, 1999, g_009cf2c0, 1, g_009cf240, 0);
    add_historic_result(-1, 5, 5, 1999, g_009cf360, 4, g_009cf510, 0);
    add_historic_result(-1, 9, 5, 1999, g_009cf510, 0, g_009cf2c0, 2);
    add_historic_result(-1, 9, 5, 1999, g_009cf4ac, 0, g_009cf360, 0);
    add_historic_result(-1, 4, 8, 1999, g_009cf240, 1, g_009cf510, 2);
    add_historic_result(-1, 4, 8, 1999, g_009cf2c0, 2, g_009cf4ac, 1);
    add_historic_result(-1, 8, 8, 1999, g_009cf360, 2, g_009cf2c0, 3);
    add_historic_result(-1, 8, 8, 1999, g_009cf4ac, 2, g_009cf240, 0);
    add_historic_result(-1, 9, 9, 1999, g_009cf240, 0, g_009cf360, 0);
    add_historic_result(-1, 9, 9, 1999, g_009cf510, 0, g_009cf4ac, 2);
    add_historic_result(0, 5, 8, 1998, g_009cf310, 1, g_009cf204, 0);
    add_historic_result(0, 6, 8, 1998, g_009cf31c, 2, g_009cf474, 2);
    add_historic_result(0, 6, 8, 1998, g_009cf408, 1, g_009cf38c, 3);
    add_historic_result(0, 10, 9, 1998, g_009cf38c, 1, g_009cf310, 0);
    add_historic_result(0, 10, 9, 1998, g_009cf474, 1, g_009cf408, 2);
    add_historic_result(0, 14, 9, 1998, g_009cf31c, 3, g_009cf310, 0);
    add_historic_result(0, 14, 9, 1998, g_009cf408, 2, g_009cf204, 2);
    add_historic_result(0, 14, 9, 1998, g_009cf474, 1, g_009cf38c, 0);
    add_historic_result(0, 18, 10, 1998, g_009cf204, 0, g_009cf31c, 0);
    add_historic_result(0, 27, 2, 1999, g_009cf31c, 0, g_009cf408, 2);
    add_historic_result(0, 27, 2, 1999, g_009cf310, 1, g_009cf474, 1);
    add_historic_result(0, 31, 2, 1999, g_009cf38c, 0, g_009cf31c, 0);
    add_historic_result(0, 28, 3, 1999, g_009cf38c, 0, g_009cf204, 0);
    add_historic_result(0, 28, 3, 1999, g_009cf310, 1, g_009cf408, 4);
    add_historic_result(0, 30, 4, 1999, g_009cf408, 1, g_009cf310, 0);
    add_historic_result(0, 5, 5, 1999, g_009cf204, 1, g_009cf408, 2);
    add_historic_result(0, 5, 5, 1999, g_009cf38c, 1, g_009cf474, 2);
    add_historic_result(0, 5, 5, 1999, g_009cf310, 1, g_009cf31c, 2);
    add_historic_result(0, 9, 5, 1999, g_009cf204, 0, g_009cf474, 1);
    add_historic_result(0, 9, 5, 1999, g_009cf31c, 1, g_009cf38c, 2);
    add_historic_result(0, 18, 7, 1999, g_009cf474, 2, g_009cf204, 0);
    add_historic_result(0, 4, 8, 1999, g_009cf204, 3, g_009cf38c, 3);
    add_historic_result(0, 4, 8, 1999, g_009cf474, 2, g_009cf310, 1);
    add_historic_result(0, 4, 8, 1999, g_009cf408, 1, g_009cf31c, 0);
    add_historic_result(0, 8, 8, 1999, g_009cf310, 2, g_009cf38c, 2);
    add_historic_result(0, 8, 8, 1999, g_009cf408, 4, g_009cf474, 0);
    add_historic_result(0, 8, 8, 1999, g_009cf31c, 2, g_009cf204, 0);
    add_historic_result(0, 9, 9, 1999, g_009cf474, 0, g_009cf31c, 3);
    add_historic_result(0, 9, 9, 1999, g_009cf38c, 1, g_009cf408, 2);
    add_historic_result(0, 9, 9, 1999, g_009cf204, 2, g_009cf310, 1);
    add_historic_result(1, 5, 8, 1998, g_009cf2fc, 3, g_009cf3d4, 2);
    add_historic_result(1, 5, 8, 1998, g_009cf4dc, 3, g_009cf3e4, 0);
    add_historic_result(1, 10, 9, 1998, g_009cf3e4, 1, g_009cf2fc, 0);
    add_historic_result(1, 10, 9, 1998, g_009cf4dc, 1, g_009cf314, 0);
    add_historic_result(1, 14, 9, 1998, g_009cf4dc, 1, g_009cf2fc, 3);
    add_historic_result(1, 14, 9, 1998, g_009cf3d4, 1, g_009cf314, 3);
    add_historic_result(1, 18, 10, 1998, g_009cf3e4, 2, g_009cf3d4, 2);
    add_historic_result(1, 27, 2, 1999, g_009cf3e4, 0, g_009cf314, 3);
    add_historic_result(1, 27, 2, 1999, g_009cf4dc, 2, g_009cf3d4, 0);
    add_historic_result(1, 31, 2, 1999, g_009cf3d4, 0, g_009cf3e4, 0);
    add_historic_result(1, 31, 2, 1999, g_009cf314, 2, g_009cf2fc, 0);
    add_historic_result(1, 4, 5, 1999, g_009cf314, 6, g_009cf3d4, 1);
    add_historic_result(1, 5, 5, 1999, g_009cf2fc, 2, g_009cf4dc, 4);
    add_historic_result(1, 9, 5, 1999, g_009cf3d4, 0, g_009cf2fc, 0);
    add_historic_result(1, 4, 8, 1999, g_009cf3e4, 0, g_009cf4dc, 3);
    add_historic_result(1, 4, 8, 1999, g_009cf2fc, 1, g_009cf314, 2);
    add_historic_result(1, 8, 8, 1999, g_009cf314, 4, g_009cf3e4, 0);
    add_historic_result(1, 8, 8, 1999, g_009cf3d4, 1, g_009cf4dc, 1);
    add_historic_result(1, 9, 9, 1999, g_009cf2fc, 4, g_009cf3e4, 1);
    add_historic_result(1, 9, 9, 1999, g_009cf314, 0, g_009cf4dc, 0);
    add_historic_result(2, 5, 8, 1998, g_009cf21c, 3, g_009cf20c, 1);
    add_historic_result(2, 5, 8, 1998, g_009cf348, 1, g_009cf300, 1);
    add_historic_result(2, 5, 8, 1998, g_009cf4f0, 3, g_009cf448, 2);
    add_historic_result(2, 10, 9, 1998, g_009cf20c, 0, g_009cf4f0, 2);
    add_historic_result(2, 10, 9, 1998, g_009cf21c, 0, g_009cf348, 0);
    add_historic_result(2, 10, 9, 1998, g_009cf448, 2, g_009cf300, 3);
    add_historic_result(2, 14, 9, 1998, g_009cf348, 1, g_009cf448, 0);
    add_historic_result(2, 14, 9, 1998, g_009cf4f0, 2, g_009cf21c, 0);
    add_historic_result(2, 14, 9, 1998, g_009cf300, 2, g_009cf20c, 0);
    add_historic_result(2, 27, 2, 1999, g_009cf20c, 0, g_009cf348, 2);
    add_historic_result(2, 27, 2, 1999, g_009cf21c, 0, g_009cf448, 3);
    add_historic_result(2, 27, 2, 1999, g_009cf300, 0, g_009cf4f0, 0);
    add_historic_result(2, 31, 2, 1999, g_009cf448, 6, g_009cf20c, 1);
    add_historic_result(2, 31, 2, 1999, g_009cf4f0, 1, g_009cf348, 1);
    add_historic_result(2, 31, 2, 1999, g_009cf300, 2, g_009cf21c, 0);
    add_historic_result(2, 5, 5, 1999, g_009cf348, 2, g_009cf21c, 0);
    add_historic_result(2, 5, 5, 1999, g_009cf4f0, 4, g_009cf20c, 0);
    add_historic_result(2, 5, 5, 1999, g_009cf300, 2, g_009cf448, 3);
    add_historic_result(2, 9, 5, 1999, g_009cf448, 1, g_009cf348, 0);
    add_historic_result(2, 9, 5, 1999, g_009cf21c, 0, g_009cf4f0, 0);
    add_historic_result(2, 9, 5, 1999, g_009cf20c, 0, g_009cf300, 1);
    add_historic_result(2, 4, 8, 1999, g_009cf4f0, 0, g_009cf300, 0);
    add_historic_result(2, 4, 8, 1999, g_009cf448, 2, g_009cf21c, 0);
    add_historic_result(2, 4, 8, 1999, g_009cf348, 3, g_009cf20c, 0);
    add_historic_result(2, 8, 8, 1999, g_009cf21c, 2, g_009cf300, 3);
    add_historic_result(2, 8, 8, 1999, g_009cf348, 0, g_009cf4f0, 1);
    add_historic_result(2, 8, 8, 1999, g_009cf20c, 1, g_009cf448, 2);
    add_historic_result(2, 9, 9, 1999, g_009cf300, 3, g_009cf348, 2);
    add_historic_result(2, 9, 9, 1999, g_009cf448, 1, g_009cf4f0, 1);
    add_historic_result(2, 9, 9, 1999, g_009cf20c, 0, g_009cf21c, 3);
    add_historic_result(3, 5, 8, 1998, g_009cf4a8, 2, g_009cf2e4, 1);
    add_historic_result(3, 6, 8, 1998, g_009cf268, 0, g_009cf430, 3);
    add_historic_result(3, 10, 9, 1998, g_009cf2e4, 0, g_009cf268, 0);
    add_historic_result(3, 10, 9, 1998, g_009cf430, 3, g_009cf3a8, 0);
    add_historic_result(3, 14, 9, 1998, g_009cf268, 0, g_009cf4a8, 1);
    add_historic_result(3, 14, 9, 1998, g_009cf3a8, 0, g_009cf2e4, 3);
    add_historic_result(3, 27, 2, 1999, g_009cf2e4, 3, g_009cf430, 1);
    add_historic_result(3, 27, 2, 1999, g_009cf4a8, 2, g_009cf3a8, 0);
    add_historic_result(3, 31, 2, 1999, g_009cf3a8, 0, g_009cf268, 2);
    add_historic_result(3, 31, 2, 1999, g_009cf430, 0, g_009cf4a8, 1);
    add_historic_result(3, 4, 5, 1999, g_009cf430, 2, g_009cf268, 0);
    add_historic_result(3, 5, 5, 1999, g_009cf2e4, 0, g_009cf4a8, 0);
    add_historic_result(3, 9, 5, 1999, g_009cf268, 1, g_009cf2e4, 1);
    add_historic_result(3, 9, 5, 1999, g_009cf3a8, 2, g_009cf430, 3);
    add_historic_result(3, 4, 8, 1999, g_009cf4a8, 1, g_009cf268, 0);
    add_historic_result(3, 4, 8, 1999, g_009cf2e4, 6, g_009cf3a8, 0);
    add_historic_result(3, 8, 8, 1999, g_009cf430, 0, g_009cf2e4, 0);
    add_historic_result(3, 8, 8, 1999, g_009cf3a8, 0, g_009cf4a8, 1);
    add_historic_result(3, 9, 9, 1999, g_009cf4a8, 2, g_009cf430, 0);
    add_historic_result(3, 10, 9, 1999, g_009cf268, 3, g_009cf3a8, 0);
    add_historic_result(4, 5, 8, 1998, g_009cf228, 1, g_009cf35c, 1);
    add_historic_result(4, 5, 8, 1998, g_009cf2b4, 3, g_009cf488, 2);
    add_historic_result(4, 10, 9, 1998, g_009cf2b4, 0, g_009cf228, 3);
    add_historic_result(4, 10, 9, 1998, g_009cf450, 0, g_009cf35c, 5);
    add_historic_result(4, 14, 9, 1998, g_009cf450, 1, g_009cf228, 4);
    add_historic_result(4, 14, 9, 1998, g_009cf35c, 1, g_009cf488, 2);
    add_historic_result(4, 18, 10, 1998, g_009cf450, 0, g_009cf2b4, 1);
    add_historic_result(4, 10, 1, 1999, g_009cf2b4, 4, g_009cf450, 0);
    add_historic_result(4, 27, 2, 1999, g_009cf488, 9, g_009cf228, 0);
    add_historic_result(4, 28, 2, 1999, g_009cf35c, 3, g_009cf2b4, 0);
    add_historic_result(4, 31, 2, 1999, g_009cf450, 0, g_009cf488, 6);
    add_historic_result(4, 28, 3, 1999, g_009cf228, 7, g_009cf450, 0);
    add_historic_result(4, 5, 5, 1999, g_009cf488, 9, g_009cf450, 0);
    add_historic_result(4, 6, 5, 1999, g_009cf35c, 5, g_009cf228, 0);
    add_historic_result(4, 4, 8, 1999, g_009cf228, 1, g_009cf488, 3);
    add_historic_result(4, 5, 8, 1999, g_009cf2b4, 3, g_009cf35c, 2);
    add_historic_result(4, 8, 8, 1999, g_009cf488, 8, g_009cf2b4, 0);
    add_historic_result(4, 8, 8, 1999, g_009cf35c, 8, g_009cf450, 0);
    add_historic_result(4, 9, 9, 1999, g_009cf488, 3, g_009cf35c, 0);
    add_historic_result(4, 10, 9, 1999, g_009cf228, 3, g_009cf2b4, 1);
    add_historic_result(5, 2, 8, 1998, g_009cf444, 7, g_009cf3a0, 0);
    add_historic_result(5, 5, 8, 1998, g_009cf470, 3, g_009cf22c, 0);
    add_historic_result(5, 6, 8, 1998, g_009cf344, 1, g_009cf434, 3);
    add_historic_result(5, 10, 9, 1998, g_009cf3a0, 0, g_009cf470, 4);
    add_historic_result(5, 10, 9, 1998, g_009cf22c, 0, g_009cf344, 4);
    add_historic_result(5, 10, 9, 1998, g_009cf434, 0, g_009cf444, 1);
    add_historic_result(5, 14, 9, 1998, g_009cf3a0, 2, g_009cf22c, 1);
    add_historic_result(5, 14, 9, 1998, g_009cf344, 1, g_009cf444, 1);
    add_historic_result(5, 14, 9, 1998, g_009cf470, 0, g_009cf434, 3);
    add_historic_result(5, 26, 2, 1999, g_009cf434, 7, g_009cf22c, 0);
    add_historic_result(5, 27, 2, 1999, g_009cf344, 5, g_009cf3a0, 0);
    add_historic_result(5, 27, 2, 1999, g_009cf444, 0, g_009cf470, 0);
    add_historic_result(5, 31, 2, 1999, g_009cf470, 0, g_009cf344, 0);
    add_historic_result(5, 31, 2, 1999, g_009cf22c, 0, g_009cf444, 1);
    add_historic_result(5, 31, 2, 1999, g_009cf3a0, 0, g_009cf434, 5);
    add_historic_result(5, 5, 5, 1999, g_009cf22c, 4, g_009cf3a0, 0);
    add_historic_result(5, 5, 5, 1999, g_009cf434, 1, g_009cf470, 0);
    add_historic_result(5, 5, 5, 1999, g_009cf444, 2, g_009cf344, 0);
    add_historic_result(5, 9, 5, 1999, g_009cf344, 0, g_009cf470, 1);
    add_historic_result(5, 9, 5, 1999, g_009cf434, 8, g_009cf3a0, 0);
    add_historic_result(5, 9, 5, 1999, g_009cf444, 4, g_009cf22c, 0);
    add_historic_result(5, 3, 8, 1999, g_009cf22c, 1, g_009cf434, 1);
    add_historic_result(5, 4, 8, 1999, g_009cf3a0, 0, g_009cf344, 0);
    add_historic_result(5, 4, 8, 1999, g_009cf470, 1, g_009cf444, 5);
    add_historic_result(5, 8, 8, 1999, g_009cf470, 2, g_009cf3a0, 0);
    add_historic_result(5, 8, 8, 1999, g_009cf444, 1, g_009cf434, 1);
    add_historic_result(5, 8, 8, 1999, g_009cf344, 3, g_009cf22c, 0);
    add_historic_result(5, 9, 9, 1999, g_009cf3a0, 0, g_009cf444, 3);
    add_historic_result(5, 9, 9, 1999, g_009cf22c, 0, g_009cf470, 1);
    add_historic_result(5, 10, 9, 1999, g_009cf434, 3, g_009cf344, 0);
    add_historic_result(6, 5, 8, 1998, g_009cf2dc, 2, g_009cf2ac, 0);
    add_historic_result(6, 6, 8, 1998, g_009cf304, 4, g_009cf3c4, 0);
    add_historic_result(6, 10, 9, 1998, g_009cf3c4, 1, g_009cf2ac, 4);
    add_historic_result(6, 14, 9, 1998, g_009cf2ac, 3, g_009cf304, 2);
    add_historic_result(6, 14, 9, 1998, g_009cf2dc, 5, g_009cf3c4, 0);
    add_historic_result(6, 18, 10, 1998, g_009cf51c, 1, g_009cf2dc, 0);
    add_historic_result(6, 18, 10, 1998, g_009cf3c4, 1, g_009cf304, 2);
    add_historic_result(6, 10, 1, 1999, g_009cf3c4, 0, g_009cf51c, 3);
    add_historic_result(6, 5, 5, 1999, g_009cf304, 1, g_009cf2ac, 1);
    add_historic_result(6, 8, 5, 1999, g_009cf51c, 4, g_009cf3c4, 1);
    add_historic_result(6, 9, 5, 1999, g_009cf2dc, 1, g_009cf304, 0);
    add_historic_result(6, 18, 7, 1999, g_009cf51c, 0, g_009cf2ac, 0);
    add_historic_result(6, 21, 7, 1999, g_009cf2ac, 2, g_009cf3c4, 1);
    add_historic_result(6, 1, 8, 1999, g_009cf2dc, 2, g_009cf51c, 1);
    add_historic_result(6, 4, 8, 1999, g_009cf2ac, 1, g_009cf2dc, 0);
    add_historic_result(6, 4, 8, 1999, g_009cf51c, 3, g_009cf304, 1);
    add_historic_result(6, 8, 8, 1999, g_009cf3c4, 2, g_009cf2dc, 3);
    add_historic_result(6, 8, 8, 1999, g_009cf304, 2, g_009cf51c, 4);
    add_historic_result(6, 10, 9, 1999, g_009cf2ac, 2, g_009cf51c, 2);
    add_historic_result(6, 10, 9, 1999, g_009cf304, 1, g_009cf2dc, 1);
    add_historic_result(7, 4, 5, 1998, g_009cf2ec, 5, g_009cf2f4, 0);
    add_historic_result(7, 19, 7, 1998, g_009cf258, 1, g_009cf2f4, 0);
    add_historic_result(7, 5, 8, 1998, g_009cf3a4, 0, g_009cf45c, 0);
    add_historic_result(7, 5, 8, 1998, g_009cf258, 1, g_009cf2ec, 1);
    add_historic_result(7, 6, 8, 1998, g_009cf2f4, 0, g_009cf2b8, 1);
    add_historic_result(7, 10, 9, 1998, g_009cf45c, 3, g_009cf2ec, 2);
    add_historic_result(7, 10, 9, 1998, g_009cf258, 1, g_009cf2b8, 3);
    add_historic_result(7, 10, 9, 1998, g_009cf3a4, 0, g_009cf2f4, 0);
    add_historic_result(7, 14, 9, 1998, g_009cf2b8, 4, g_009cf2ec, 1);
    add_historic_result(7, 14, 9, 1998, g_009cf45c, 2, g_009cf2f4, 1);
    add_historic_result(7, 14, 9, 1998, g_009cf3a4, 4, g_009cf258, 2);
    add_historic_result(7, 27, 2, 1999, g_009cf2b8, 2, g_009cf3a4, 0);
    add_historic_result(7, 31, 2, 1999, g_009cf3a4, 1, g_009cf2ec, 2);
    add_historic_result(7, 31, 2, 1999, g_009cf45c, 1, g_009cf2b8, 2);
    add_historic_result(7, 5, 5, 1999, g_009cf2f4, 1, g_009cf45c, 1);
    add_historic_result(7, 5, 5, 1999, g_009cf2ec, 0, g_009cf2b8, 2);
    add_historic_result(7, 5, 5, 1999, g_009cf258, 2, g_009cf3a4, 0);
    add_historic_result(7, 9, 5, 1999, g_009cf2f4, 2, g_009cf258, 2);
    add_historic_result(7, 9, 5, 1999, g_009cf2ec, 1, g_009cf3a4, 2);
    add_historic_result(7, 9, 5, 1999, g_009cf2b8, 3, g_009cf45c, 2);
    add_historic_result(7, 4, 8, 1999, g_009cf258, 1, g_009cf45c, 2);
    add_historic_result(7, 4, 8, 1999, g_009cf2f4, 0, g_009cf2ec, 2);
    add_historic_result(7, 4, 8, 1999, g_009cf3a4, 0, g_009cf2b8, 4);
    add_historic_result(7, 8, 8, 1999, g_009cf2ec, 0, g_009cf45c, 0);
    add_historic_result(7, 8, 8, 1999, g_009cf2f4, 0, g_009cf3a4, 1);
    add_historic_result(7, 8, 8, 1999, g_009cf2b8, 3, g_009cf258, 0);
    add_historic_result(7, 5, 9, 1999, g_009cf45c, 1, g_009cf258, 0);
    add_historic_result(7, 9, 9, 1999, g_009cf2b8, 2, g_009cf2f4, 0);
    add_historic_result(7, 9, 9, 1999, g_009cf45c, 3, g_009cf3a4, 0);
    add_historic_result(7, 9, 9, 1999, g_009cf2ec, 1, g_009cf258, 4);
}
