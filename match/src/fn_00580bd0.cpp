#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 euro_champ_qual_source[];  // g_009c4674
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 ALBANIA;  // g_009cf204
extern "C" s32 ANDORRA;  // g_009cf20c
extern "C" s32 ARMENIA;  // g_009cf21c
extern "C" s32 AUSTRIA;  // g_009cf228
extern "C" s32 AZERBAIJAN;  // g_009cf22c
extern "C" s32 BELARUS;  // g_009cf240
extern "C" s32 BOSNIA_HERZEGOVINA;  // g_009cf258
extern "C" s32 BULGARIA;  // g_009cf268
extern "C" s32 CROATIA;  // g_009cf2ac
extern "C" s32 CYPRUS;  // g_009cf2b4
extern "C" s32 CZECH_REPUBLIC;  // g_009cf2b8
extern "C" s32 DENMARK;  // g_009cf2c0
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 ESTONIA;  // g_009cf2ec
extern "C" s32 FAROE_ISLANDS;  // g_009cf2f4
extern "C" s32 FINLAND;  // g_009cf2fc
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 FYR_OF_MACEDONIA;  // g_009cf304
extern "C" s32 GEORGIA;  // g_009cf310
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 GREECE;  // g_009cf31c
extern "C" s32 HUNGARY;  // g_009cf344
extern "C" s32 ICELAND;  // g_009cf348
extern "C" s32 ISRAEL;  // g_009cf35c
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 LATVIA;  // g_009cf38c
extern "C" s32 LIECHTENSTEIN;  // g_009cf3a0
extern "C" s32 LITHUANIA;  // g_009cf3a4
extern "C" s32 LUXEMBOURG;  // g_009cf3a8
extern "C" s32 MALTA;  // g_009cf3c4
extern "C" s32 MOLDOVA;  // g_009cf3d4
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 POLAND;  // g_009cf430
extern "C" s32 PORTUGAL;  // g_009cf434
extern "C" s32 ROMANIA;  // g_009cf444
extern "C" s32 RUSSIA;  // g_009cf448
extern "C" s32 SAN_MARINO;  // g_009cf450
extern "C" s32 SCOTLAND;  // g_009cf45c
extern "C" s32 SLOVAKIA;  // g_009cf470
extern "C" s32 SLOVENIA;  // g_009cf474
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 SWEDEN;  // g_009cf4a8
extern "C" s32 SWITZERLAND;  // g_009cf4ac
extern "C" s32 TURKEY;  // g_009cf4dc
extern "C" s32 UKRAINE;  // g_009cf4f0
extern "C" s32 WALES;  // g_009cf510
extern "C" s32 YUGOSLAVIA;  // g_009cf51c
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
        {ITALY, DENMARK, SWITZERLAND, WALES, BELARUS, -1},
        {NORWAY, SLOVENIA, LATVIA, GREECE, GEORGIA, ALBANIA},
        {GERMANY, TURKEY, FINLAND, NORTHERN_IRELAND, MOLDOVA, -1},
        {UKRAINE, RUSSIA, FRANCE, ICELAND, ARMENIA, ANDORRA},
        {SWEDEN, POLAND, ENGLAND, BULGARIA, LUXEMBOURG, -1},
        {SPAIN, ISRAEL, AUSTRIA, CYPRUS, SAN_MARINO, -1},
        {PORTUGAL, ROMANIA, SLOVAKIA, HUNGARY, AZERBAIJAN, LIECHTENSTEIN},
        {YUGOSLAVIA, REPUBLIC_OF_IRELAND, FYR_OF_MACEDONIA, CROATIA, MALTA, -1},
        {CZECH_REPUBLIC, SCOTLAND, BOSNIA_HERZEGOVINA, LITHUANIA, ESTONIA, FAROE_ISLANDS}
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
    add_historic_result(-1, 5, 8, 1998, WALES, 0, ITALY, 2);
    add_historic_result(-1, 5, 8, 1998, BELARUS, 0, DENMARK, 0);
    add_historic_result(-1, 10, 9, 1998, DENMARK, 1, WALES, 2);
    add_historic_result(-1, 10, 9, 1998, ITALY, 2, SWITZERLAND, 0);
    add_historic_result(-1, 14, 9, 1998, WALES, 3, BELARUS, 2);
    add_historic_result(-1, 14, 9, 1998, SWITZERLAND, 1, DENMARK, 1);
    add_historic_result(-1, 27, 2, 1999, BELARUS, 0, SWITZERLAND, 1);
    add_historic_result(-1, 27, 2, 1999, DENMARK, 1, ITALY, 2);
    add_historic_result(-1, 31, 2, 1999, SWITZERLAND, 2, WALES, 0);
    add_historic_result(-1, 31, 2, 1999, ITALY, 1, BELARUS, 1);
    add_historic_result(-1, 5, 5, 1999, DENMARK, 1, BELARUS, 0);
    add_historic_result(-1, 5, 5, 1999, ITALY, 4, WALES, 0);
    add_historic_result(-1, 9, 5, 1999, WALES, 0, DENMARK, 2);
    add_historic_result(-1, 9, 5, 1999, SWITZERLAND, 0, ITALY, 0);
    add_historic_result(-1, 4, 8, 1999, BELARUS, 1, WALES, 2);
    add_historic_result(-1, 4, 8, 1999, DENMARK, 2, SWITZERLAND, 1);
    add_historic_result(-1, 8, 8, 1999, ITALY, 2, DENMARK, 3);
    add_historic_result(-1, 8, 8, 1999, SWITZERLAND, 2, BELARUS, 0);
    add_historic_result(-1, 9, 9, 1999, BELARUS, 0, ITALY, 0);
    add_historic_result(-1, 9, 9, 1999, WALES, 0, SWITZERLAND, 2);
    add_historic_result(0, 5, 8, 1998, GEORGIA, 1, ALBANIA, 0);
    add_historic_result(0, 6, 8, 1998, GREECE, 2, SLOVENIA, 2);
    add_historic_result(0, 6, 8, 1998, NORWAY, 1, LATVIA, 3);
    add_historic_result(0, 10, 9, 1998, LATVIA, 1, GEORGIA, 0);
    add_historic_result(0, 10, 9, 1998, SLOVENIA, 1, NORWAY, 2);
    add_historic_result(0, 14, 9, 1998, GREECE, 3, GEORGIA, 0);
    add_historic_result(0, 14, 9, 1998, NORWAY, 2, ALBANIA, 2);
    add_historic_result(0, 14, 9, 1998, SLOVENIA, 1, LATVIA, 0);
    add_historic_result(0, 18, 10, 1998, ALBANIA, 0, GREECE, 0);
    add_historic_result(0, 27, 2, 1999, GREECE, 0, NORWAY, 2);
    add_historic_result(0, 27, 2, 1999, GEORGIA, 1, SLOVENIA, 1);
    add_historic_result(0, 31, 2, 1999, LATVIA, 0, GREECE, 0);
    add_historic_result(0, 28, 3, 1999, LATVIA, 0, ALBANIA, 0);
    add_historic_result(0, 28, 3, 1999, GEORGIA, 1, NORWAY, 4);
    add_historic_result(0, 30, 4, 1999, NORWAY, 1, GEORGIA, 0);
    add_historic_result(0, 5, 5, 1999, ALBANIA, 1, NORWAY, 2);
    add_historic_result(0, 5, 5, 1999, LATVIA, 1, SLOVENIA, 2);
    add_historic_result(0, 5, 5, 1999, GEORGIA, 1, GREECE, 2);
    add_historic_result(0, 9, 5, 1999, ALBANIA, 0, SLOVENIA, 1);
    add_historic_result(0, 9, 5, 1999, GREECE, 1, LATVIA, 2);
    add_historic_result(0, 18, 7, 1999, SLOVENIA, 2, ALBANIA, 0);
    add_historic_result(0, 4, 8, 1999, ALBANIA, 3, LATVIA, 3);
    add_historic_result(0, 4, 8, 1999, SLOVENIA, 2, GEORGIA, 1);
    add_historic_result(0, 4, 8, 1999, NORWAY, 1, GREECE, 0);
    add_historic_result(0, 8, 8, 1999, GEORGIA, 2, LATVIA, 2);
    add_historic_result(0, 8, 8, 1999, NORWAY, 4, SLOVENIA, 0);
    add_historic_result(0, 8, 8, 1999, GREECE, 2, ALBANIA, 0);
    add_historic_result(0, 9, 9, 1999, SLOVENIA, 0, GREECE, 3);
    add_historic_result(0, 9, 9, 1999, LATVIA, 1, NORWAY, 2);
    add_historic_result(0, 9, 9, 1999, ALBANIA, 2, GEORGIA, 1);
    add_historic_result(1, 5, 8, 1998, FINLAND, 3, MOLDOVA, 2);
    add_historic_result(1, 5, 8, 1998, TURKEY, 3, NORTHERN_IRELAND, 0);
    add_historic_result(1, 10, 9, 1998, NORTHERN_IRELAND, 1, FINLAND, 0);
    add_historic_result(1, 10, 9, 1998, TURKEY, 1, GERMANY, 0);
    add_historic_result(1, 14, 9, 1998, TURKEY, 1, FINLAND, 3);
    add_historic_result(1, 14, 9, 1998, MOLDOVA, 1, GERMANY, 3);
    add_historic_result(1, 18, 10, 1998, NORTHERN_IRELAND, 2, MOLDOVA, 2);
    add_historic_result(1, 27, 2, 1999, NORTHERN_IRELAND, 0, GERMANY, 3);
    add_historic_result(1, 27, 2, 1999, TURKEY, 2, MOLDOVA, 0);
    add_historic_result(1, 31, 2, 1999, MOLDOVA, 0, NORTHERN_IRELAND, 0);
    add_historic_result(1, 31, 2, 1999, GERMANY, 2, FINLAND, 0);
    add_historic_result(1, 4, 5, 1999, GERMANY, 6, MOLDOVA, 1);
    add_historic_result(1, 5, 5, 1999, FINLAND, 2, TURKEY, 4);
    add_historic_result(1, 9, 5, 1999, MOLDOVA, 0, FINLAND, 0);
    add_historic_result(1, 4, 8, 1999, NORTHERN_IRELAND, 0, TURKEY, 3);
    add_historic_result(1, 4, 8, 1999, FINLAND, 1, GERMANY, 2);
    add_historic_result(1, 8, 8, 1999, GERMANY, 4, NORTHERN_IRELAND, 0);
    add_historic_result(1, 8, 8, 1999, MOLDOVA, 1, TURKEY, 1);
    add_historic_result(1, 9, 9, 1999, FINLAND, 4, NORTHERN_IRELAND, 1);
    add_historic_result(1, 9, 9, 1999, GERMANY, 0, TURKEY, 0);
    add_historic_result(2, 5, 8, 1998, ARMENIA, 3, ANDORRA, 1);
    add_historic_result(2, 5, 8, 1998, ICELAND, 1, FRANCE, 1);
    add_historic_result(2, 5, 8, 1998, UKRAINE, 3, RUSSIA, 2);
    add_historic_result(2, 10, 9, 1998, ANDORRA, 0, UKRAINE, 2);
    add_historic_result(2, 10, 9, 1998, ARMENIA, 0, ICELAND, 0);
    add_historic_result(2, 10, 9, 1998, RUSSIA, 2, FRANCE, 3);
    add_historic_result(2, 14, 9, 1998, ICELAND, 1, RUSSIA, 0);
    add_historic_result(2, 14, 9, 1998, UKRAINE, 2, ARMENIA, 0);
    add_historic_result(2, 14, 9, 1998, FRANCE, 2, ANDORRA, 0);
    add_historic_result(2, 27, 2, 1999, ANDORRA, 0, ICELAND, 2);
    add_historic_result(2, 27, 2, 1999, ARMENIA, 0, RUSSIA, 3);
    add_historic_result(2, 27, 2, 1999, FRANCE, 0, UKRAINE, 0);
    add_historic_result(2, 31, 2, 1999, RUSSIA, 6, ANDORRA, 1);
    add_historic_result(2, 31, 2, 1999, UKRAINE, 1, ICELAND, 1);
    add_historic_result(2, 31, 2, 1999, FRANCE, 2, ARMENIA, 0);
    add_historic_result(2, 5, 5, 1999, ICELAND, 2, ARMENIA, 0);
    add_historic_result(2, 5, 5, 1999, UKRAINE, 4, ANDORRA, 0);
    add_historic_result(2, 5, 5, 1999, FRANCE, 2, RUSSIA, 3);
    add_historic_result(2, 9, 5, 1999, RUSSIA, 1, ICELAND, 0);
    add_historic_result(2, 9, 5, 1999, ARMENIA, 0, UKRAINE, 0);
    add_historic_result(2, 9, 5, 1999, ANDORRA, 0, FRANCE, 1);
    add_historic_result(2, 4, 8, 1999, UKRAINE, 0, FRANCE, 0);
    add_historic_result(2, 4, 8, 1999, RUSSIA, 2, ARMENIA, 0);
    add_historic_result(2, 4, 8, 1999, ICELAND, 3, ANDORRA, 0);
    add_historic_result(2, 8, 8, 1999, ARMENIA, 2, FRANCE, 3);
    add_historic_result(2, 8, 8, 1999, ICELAND, 0, UKRAINE, 1);
    add_historic_result(2, 8, 8, 1999, ANDORRA, 1, RUSSIA, 2);
    add_historic_result(2, 9, 9, 1999, FRANCE, 3, ICELAND, 2);
    add_historic_result(2, 9, 9, 1999, RUSSIA, 1, UKRAINE, 1);
    add_historic_result(2, 9, 9, 1999, ANDORRA, 0, ARMENIA, 3);
    add_historic_result(3, 5, 8, 1998, SWEDEN, 2, ENGLAND, 1);
    add_historic_result(3, 6, 8, 1998, BULGARIA, 0, POLAND, 3);
    add_historic_result(3, 10, 9, 1998, ENGLAND, 0, BULGARIA, 0);
    add_historic_result(3, 10, 9, 1998, POLAND, 3, LUXEMBOURG, 0);
    add_historic_result(3, 14, 9, 1998, BULGARIA, 0, SWEDEN, 1);
    add_historic_result(3, 14, 9, 1998, LUXEMBOURG, 0, ENGLAND, 3);
    add_historic_result(3, 27, 2, 1999, ENGLAND, 3, POLAND, 1);
    add_historic_result(3, 27, 2, 1999, SWEDEN, 2, LUXEMBOURG, 0);
    add_historic_result(3, 31, 2, 1999, LUXEMBOURG, 0, BULGARIA, 2);
    add_historic_result(3, 31, 2, 1999, POLAND, 0, SWEDEN, 1);
    add_historic_result(3, 4, 5, 1999, POLAND, 2, BULGARIA, 0);
    add_historic_result(3, 5, 5, 1999, ENGLAND, 0, SWEDEN, 0);
    add_historic_result(3, 9, 5, 1999, BULGARIA, 1, ENGLAND, 1);
    add_historic_result(3, 9, 5, 1999, LUXEMBOURG, 2, POLAND, 3);
    add_historic_result(3, 4, 8, 1999, SWEDEN, 1, BULGARIA, 0);
    add_historic_result(3, 4, 8, 1999, ENGLAND, 6, LUXEMBOURG, 0);
    add_historic_result(3, 8, 8, 1999, POLAND, 0, ENGLAND, 0);
    add_historic_result(3, 8, 8, 1999, LUXEMBOURG, 0, SWEDEN, 1);
    add_historic_result(3, 9, 9, 1999, SWEDEN, 2, POLAND, 0);
    add_historic_result(3, 10, 9, 1999, BULGARIA, 3, LUXEMBOURG, 0);
    add_historic_result(4, 5, 8, 1998, AUSTRIA, 1, ISRAEL, 1);
    add_historic_result(4, 5, 8, 1998, CYPRUS, 3, SPAIN, 2);
    add_historic_result(4, 10, 9, 1998, CYPRUS, 0, AUSTRIA, 3);
    add_historic_result(4, 10, 9, 1998, SAN_MARINO, 0, ISRAEL, 5);
    add_historic_result(4, 14, 9, 1998, SAN_MARINO, 1, AUSTRIA, 4);
    add_historic_result(4, 14, 9, 1998, ISRAEL, 1, SPAIN, 2);
    add_historic_result(4, 18, 10, 1998, SAN_MARINO, 0, CYPRUS, 1);
    add_historic_result(4, 10, 1, 1999, CYPRUS, 4, SAN_MARINO, 0);
    add_historic_result(4, 27, 2, 1999, SPAIN, 9, AUSTRIA, 0);
    add_historic_result(4, 28, 2, 1999, ISRAEL, 3, CYPRUS, 0);
    add_historic_result(4, 31, 2, 1999, SAN_MARINO, 0, SPAIN, 6);
    add_historic_result(4, 28, 3, 1999, AUSTRIA, 7, SAN_MARINO, 0);
    add_historic_result(4, 5, 5, 1999, SPAIN, 9, SAN_MARINO, 0);
    add_historic_result(4, 6, 5, 1999, ISRAEL, 5, AUSTRIA, 0);
    add_historic_result(4, 4, 8, 1999, AUSTRIA, 1, SPAIN, 3);
    add_historic_result(4, 5, 8, 1999, CYPRUS, 3, ISRAEL, 2);
    add_historic_result(4, 8, 8, 1999, SPAIN, 8, CYPRUS, 0);
    add_historic_result(4, 8, 8, 1999, ISRAEL, 8, SAN_MARINO, 0);
    add_historic_result(4, 9, 9, 1999, SPAIN, 3, ISRAEL, 0);
    add_historic_result(4, 10, 9, 1999, AUSTRIA, 3, CYPRUS, 1);
    add_historic_result(5, 2, 8, 1998, ROMANIA, 7, LIECHTENSTEIN, 0);
    add_historic_result(5, 5, 8, 1998, SLOVAKIA, 3, AZERBAIJAN, 0);
    add_historic_result(5, 6, 8, 1998, HUNGARY, 1, PORTUGAL, 3);
    add_historic_result(5, 10, 9, 1998, LIECHTENSTEIN, 0, SLOVAKIA, 4);
    add_historic_result(5, 10, 9, 1998, AZERBAIJAN, 0, HUNGARY, 4);
    add_historic_result(5, 10, 9, 1998, PORTUGAL, 0, ROMANIA, 1);
    add_historic_result(5, 14, 9, 1998, LIECHTENSTEIN, 2, AZERBAIJAN, 1);
    add_historic_result(5, 14, 9, 1998, HUNGARY, 1, ROMANIA, 1);
    add_historic_result(5, 14, 9, 1998, SLOVAKIA, 0, PORTUGAL, 3);
    add_historic_result(5, 26, 2, 1999, PORTUGAL, 7, AZERBAIJAN, 0);
    add_historic_result(5, 27, 2, 1999, HUNGARY, 5, LIECHTENSTEIN, 0);
    add_historic_result(5, 27, 2, 1999, ROMANIA, 0, SLOVAKIA, 0);
    add_historic_result(5, 31, 2, 1999, SLOVAKIA, 0, HUNGARY, 0);
    add_historic_result(5, 31, 2, 1999, AZERBAIJAN, 0, ROMANIA, 1);
    add_historic_result(5, 31, 2, 1999, LIECHTENSTEIN, 0, PORTUGAL, 5);
    add_historic_result(5, 5, 5, 1999, AZERBAIJAN, 4, LIECHTENSTEIN, 0);
    add_historic_result(5, 5, 5, 1999, PORTUGAL, 1, SLOVAKIA, 0);
    add_historic_result(5, 5, 5, 1999, ROMANIA, 2, HUNGARY, 0);
    add_historic_result(5, 9, 5, 1999, HUNGARY, 0, SLOVAKIA, 1);
    add_historic_result(5, 9, 5, 1999, PORTUGAL, 8, LIECHTENSTEIN, 0);
    add_historic_result(5, 9, 5, 1999, ROMANIA, 4, AZERBAIJAN, 0);
    add_historic_result(5, 3, 8, 1999, AZERBAIJAN, 1, PORTUGAL, 1);
    add_historic_result(5, 4, 8, 1999, LIECHTENSTEIN, 0, HUNGARY, 0);
    add_historic_result(5, 4, 8, 1999, SLOVAKIA, 1, ROMANIA, 5);
    add_historic_result(5, 8, 8, 1999, SLOVAKIA, 2, LIECHTENSTEIN, 0);
    add_historic_result(5, 8, 8, 1999, ROMANIA, 1, PORTUGAL, 1);
    add_historic_result(5, 8, 8, 1999, HUNGARY, 3, AZERBAIJAN, 0);
    add_historic_result(5, 9, 9, 1999, LIECHTENSTEIN, 0, ROMANIA, 3);
    add_historic_result(5, 9, 9, 1999, AZERBAIJAN, 0, SLOVAKIA, 1);
    add_historic_result(5, 10, 9, 1999, PORTUGAL, 3, HUNGARY, 0);
    add_historic_result(6, 5, 8, 1998, REPUBLIC_OF_IRELAND, 2, CROATIA, 0);
    add_historic_result(6, 6, 8, 1998, FYR_OF_MACEDONIA, 4, MALTA, 0);
    add_historic_result(6, 10, 9, 1998, MALTA, 1, CROATIA, 4);
    add_historic_result(6, 14, 9, 1998, CROATIA, 3, FYR_OF_MACEDONIA, 2);
    add_historic_result(6, 14, 9, 1998, REPUBLIC_OF_IRELAND, 5, MALTA, 0);
    add_historic_result(6, 18, 10, 1998, YUGOSLAVIA, 1, REPUBLIC_OF_IRELAND, 0);
    add_historic_result(6, 18, 10, 1998, MALTA, 1, FYR_OF_MACEDONIA, 2);
    add_historic_result(6, 10, 1, 1999, MALTA, 0, YUGOSLAVIA, 3);
    add_historic_result(6, 5, 5, 1999, FYR_OF_MACEDONIA, 1, CROATIA, 1);
    add_historic_result(6, 8, 5, 1999, YUGOSLAVIA, 4, MALTA, 1);
    add_historic_result(6, 9, 5, 1999, REPUBLIC_OF_IRELAND, 1, FYR_OF_MACEDONIA, 0);
    add_historic_result(6, 18, 7, 1999, YUGOSLAVIA, 0, CROATIA, 0);
    add_historic_result(6, 21, 7, 1999, CROATIA, 2, MALTA, 1);
    add_historic_result(6, 1, 8, 1999, REPUBLIC_OF_IRELAND, 2, YUGOSLAVIA, 1);
    add_historic_result(6, 4, 8, 1999, CROATIA, 1, REPUBLIC_OF_IRELAND, 0);
    add_historic_result(6, 4, 8, 1999, YUGOSLAVIA, 3, FYR_OF_MACEDONIA, 1);
    add_historic_result(6, 8, 8, 1999, MALTA, 2, REPUBLIC_OF_IRELAND, 3);
    add_historic_result(6, 8, 8, 1999, FYR_OF_MACEDONIA, 2, YUGOSLAVIA, 4);
    add_historic_result(6, 10, 9, 1999, CROATIA, 2, YUGOSLAVIA, 2);
    add_historic_result(6, 10, 9, 1999, FYR_OF_MACEDONIA, 1, REPUBLIC_OF_IRELAND, 1);
    add_historic_result(7, 4, 5, 1998, ESTONIA, 5, FAROE_ISLANDS, 0);
    add_historic_result(7, 19, 7, 1998, BOSNIA_HERZEGOVINA, 1, FAROE_ISLANDS, 0);
    add_historic_result(7, 5, 8, 1998, LITHUANIA, 0, SCOTLAND, 0);
    add_historic_result(7, 5, 8, 1998, BOSNIA_HERZEGOVINA, 1, ESTONIA, 1);
    add_historic_result(7, 6, 8, 1998, FAROE_ISLANDS, 0, CZECH_REPUBLIC, 1);
    add_historic_result(7, 10, 9, 1998, SCOTLAND, 3, ESTONIA, 2);
    add_historic_result(7, 10, 9, 1998, BOSNIA_HERZEGOVINA, 1, CZECH_REPUBLIC, 3);
    add_historic_result(7, 10, 9, 1998, LITHUANIA, 0, FAROE_ISLANDS, 0);
    add_historic_result(7, 14, 9, 1998, CZECH_REPUBLIC, 4, ESTONIA, 1);
    add_historic_result(7, 14, 9, 1998, SCOTLAND, 2, FAROE_ISLANDS, 1);
    add_historic_result(7, 14, 9, 1998, LITHUANIA, 4, BOSNIA_HERZEGOVINA, 2);
    add_historic_result(7, 27, 2, 1999, CZECH_REPUBLIC, 2, LITHUANIA, 0);
    add_historic_result(7, 31, 2, 1999, LITHUANIA, 1, ESTONIA, 2);
    add_historic_result(7, 31, 2, 1999, SCOTLAND, 1, CZECH_REPUBLIC, 2);
    add_historic_result(7, 5, 5, 1999, FAROE_ISLANDS, 1, SCOTLAND, 1);
    add_historic_result(7, 5, 5, 1999, ESTONIA, 0, CZECH_REPUBLIC, 2);
    add_historic_result(7, 5, 5, 1999, BOSNIA_HERZEGOVINA, 2, LITHUANIA, 0);
    add_historic_result(7, 9, 5, 1999, FAROE_ISLANDS, 2, BOSNIA_HERZEGOVINA, 2);
    add_historic_result(7, 9, 5, 1999, ESTONIA, 1, LITHUANIA, 2);
    add_historic_result(7, 9, 5, 1999, CZECH_REPUBLIC, 3, SCOTLAND, 2);
    add_historic_result(7, 4, 8, 1999, BOSNIA_HERZEGOVINA, 1, SCOTLAND, 2);
    add_historic_result(7, 4, 8, 1999, FAROE_ISLANDS, 0, ESTONIA, 2);
    add_historic_result(7, 4, 8, 1999, LITHUANIA, 0, CZECH_REPUBLIC, 4);
    add_historic_result(7, 8, 8, 1999, ESTONIA, 0, SCOTLAND, 0);
    add_historic_result(7, 8, 8, 1999, FAROE_ISLANDS, 0, LITHUANIA, 1);
    add_historic_result(7, 8, 8, 1999, CZECH_REPUBLIC, 3, BOSNIA_HERZEGOVINA, 0);
    add_historic_result(7, 5, 9, 1999, SCOTLAND, 1, BOSNIA_HERZEGOVINA, 0);
    add_historic_result(7, 9, 9, 1999, CZECH_REPUBLIC, 2, FAROE_ISLANDS, 0);
    add_historic_result(7, 9, 9, 1999, SCOTLAND, 3, LITHUANIA, 0);
    add_historic_result(7, 9, 9, 1999, ESTONIA, 1, BOSNIA_HERZEGOVINA, 4);
}
