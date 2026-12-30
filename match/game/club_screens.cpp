// club_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00453b90 exact
void init_club_screen_data()
{
    club_screens.construct_pages();
    at_exit((u32)free_club_screen_data);
}

// fn_00453bb0 exact
void free_club_screen_data()
{
    club_screens.destroy_pages();
}

// fn_00453bc0 exact
struct T {
    u32 destroy_pages();  // fn_00453bc0
};
extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void fn_00453c10();

u32 T::destroy_pages()
{
    ClubScreens *self = (ClubScreens *)this;
    return fn_009462bb((u32)self + 0x11fu, 0x625, 2, (u32)fn_00453c10);
}

// fn_00453be0 exact
struct T {
    u32 construct_pages();  // fn_00453be0
};
extern "C" u32 __stdcall fn_009463af(u32, u32, u32, u32, u32);
void fn_00453c10();
namespace here {
    void fn_00453c30();
}

u32 T::construct_pages()
{
    ClubScreens *self = (ClubScreens *)this;
    fn_009463af((u32)self + 0x11fu, 0x625, 2, (u32)here::fn_00453c30, (u32)fn_00453c10);
    return (u32)self;
}

// fn_00453c10 exact
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void ClubScreens::destroy_rows()
{
    fn_009462bb((s32)this + 113, 73, 20, (u32)do_nothing);
}

// fn_00453c30 exact
struct T {
    u32 construct_rows();  // fn_00453c30
};
extern "C" u32 __stdcall fn_009463af(u32, u32, u32, u32, u32);
void fn_00453c50();

u32 T::construct_rows()
{
    ClubScreens *self = (ClubScreens *)this;
    fn_009463af((u32)self + 0x71u, 0x49, 0x14, (u32)fn_00453c50, (u32)do_nothing);
    return (u32)self;
}

// fn_00453c50 exact
ClubScreens *ClubScreens::construct_dated_row()
{
    ClubScreens *self = this;
    ((Date *)((u32)self + 0x14u))->init_default_date_2();
    return self;
}

// fn_00453c60 exact
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void fn_00453c90();

void init_club_table_data()
{
    fn_009463af((u32)club_table_records, 42, 16, (u32)fn_00453c90, (u32)destroy);
    at_exit((u32)free_club_table_data);
}

// fn_00453c90 exact
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct fn_00453c90 { Date m_0; fn_00453c90(); };
#pragma pack(pop)

fn_00453c90::fn_00453c90()
{
    s32 self = (s32)this;
    char frame[12];
    ((LinkedList *)(self + 24))->init_list();
    memset((s32 *)self, 0, 42);
}

// fn_00453cf0 exact
struct V0_0 {  virtual void call(s32); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_00453cf0 { Blank m_0; u8 gap_1[0x17]; List m_18; ~fn_00453cf0(); };
#pragma pack(pop)

fn_00453cf0::~fn_00453cf0()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 call_object = *(s32 *)(self + 38);
    if (call_object != 0) {
        ((V0_0 *)call_object)->call(1);
    }
}

// fn_00453d40 exact
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void destroy();  // fn_00453cf0

void free_club_table_data()
{
    fn_009462bb((u32)club_table_records, 42, 16, (u32)destroy);
}

// fn_00453d60 plays
struct T {

};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

void open_club_screen(Club *club, s32 reserves, s32 keep_state, s32 alternate_view, s32 extra_flag)
{
    char page_values[240];
    u8 frame[16];
    s32 value;
    s32 squad_head;
    s32 *squad;
    s32 value_3;
    s32 value_4;
    s8 count;
    s32 left;
    s16 best_rating;
    s16 score;
    s32 value_7;
    s16 value_8;
    s16 value_9;
    s16 value_10;
    s32 value_11;
    s32 is_human_club_2;
    ClubScreens2 *settings;
    s32 left_2;
    s32 *page_value_slot;
    s32 count_2;
    *(s32 *)frame = 65;
    *(s32 *)&frame[4] = 8;
    *(s8 *)&frame[12] = 6;
    *(s32 *)&frame[8] = 0x154a21;
    *(s8 *)&frame[13] = -1;
    *(s8 *)&frame[14] = -1;
    count_2 = 0;
    if (club != 0 && has_internal_reserves(club) == 0) {
        reserves = 0;
    }
    if (keep_state != 0) {
        page_value_slot = (s32 *)page_values;
        for (left_2 = 60; left_2 != 0; left_2--) {
            *page_value_slot = (&screens)->get_page_value(count_2);
            count_2++;
            page_value_slot++;
        }
    }
    if (club != 0 && is_managed_by_current_human(club, 0, 1) != 0) {
        settings = human_managers->get_screen_settings(0);
    } else {
        settings = (ClubScreens2 *)frame;
    }
    if ((&screens)->open_page((u32)draw_club_screen, (char *)(u32)on_club_screen_input, 0, (char *)(u32)free_club_page_data, 0) != 0) {
        (&screens)->set_page_value(0, (s32)club, 0);
        (&screens)->set_page_value(1, reserves, 0);
        (&screens)->set_page_value(2, 0, 0);
        (&screens)->set_page_value(3, 0, 0);
        if (alternate_view != 0) {
            (&screens)->set_page_value(4, 5, 0);
        } else {
            (&screens)->set_page_value(4, 1, 0);
        }
        (&screens)->set_page_value(5, 0, 0);
        (&screens)->set_page_value(6, 0, 0);
        (&screens)->set_page_value(7, settings->field_0, 0);
        (&screens)->set_page_value(8, settings->field_4, 0);
        (&screens)->set_page_value(9, settings->field_c, 0);
        (&screens)->set_page_value(10, 0, 0);
        (&screens)->set_page_value(11, 0, 0);
        (&screens)->set_page_value(12, (u16)game_year, 0);
        (&screens)->set_page_value(13, 0, 0);
        (&screens)->set_page_value(14, 0, 0);
        (&screens)->set_page_value(15, 1, 0);
        (&screens)->set_page_value(16, 0, 0);
        (&screens)->set_page_value(17, 0, 0);
        (&screens)->set_page_value(18, 1, 0);
        (&screens)->set_page_value(19, 0, 0);
        (&screens)->set_page_value(20, 0, 0);
        (&screens)->set_page_value(21, 0, 0);
        (&screens)->set_page_value(22, 0, 0);
        (&screens)->set_page_value(23, (u16)game_year, 0);
        (&screens)->set_page_value(24, settings->field_8, 0);
        (&screens)->set_page_value(25, settings->field_d, 0);
        (&screens)->set_page_value(26, settings->field_e, 0);
        if (alternate_view != 0) {
            (&screens)->set_page_value(27, 2, 0);
        } else {
            (&screens)->set_page_value(27, 1, 0);
        }
        (&screens)->set_page_value(28, 0, 0);
        (&screens)->set_page_value(29, 0, 0);
        (&screens)->set_page_value(30, 0, 0);
        (&screens)->set_page_value(31, 0, 0);
        if (keep_state != 0) {
            (&screens)->set_page_value(4, *(s32 *)((u8 *)&page_values + 16), 0);
            (&screens)->set_page_value(7, *(s32 *)((u8 *)&page_values + 28), 0);
            (&screens)->set_page_value(8, *(s32 *)((u8 *)&page_values + 32), 0);
            (&screens)->set_page_value(9, *(s32 *)((u8 *)&page_values + 36), 0);
            (&screens)->set_page_value(16, *(s32 *)((u8 *)&page_values + 64), 0);
            (&screens)->set_page_value(17, *(s32 *)((u8 *)&page_values + 68), 0);
            (&screens)->set_page_value(18, *(s32 *)((u8 *)&page_values + 72), 0);
            (&screens)->set_page_value(24, *(s32 *)((u8 *)&page_values + 96), 0);
            (&screens)->set_page_value(25, *(s32 *)((u8 *)&page_values + 100), 0);
            (&screens)->set_page_value(26, *(s32 *)((u8 *)&page_values + 104), 0);
            (&screens)->set_page_value(27, *(s32 *)((u8 *)&page_values + 108), 0);
        }
        if (extra_flag != 0) {
            (&screens)->set_page_value(7, settings->field_0 | 2048, 0);
        }
        best_rating = -0x2710;
        value_3 = 0;
        count = 0;
        value_11 = 0xd8f0;
        value_9 = -0x2710;
        value = 0;
        count = 0;
        if (club != 0) {
            squad = (s32 *)club->squad;
            value = 0;
            value_4 = 0;
            for (left = 50; left != 0; left--) {
                squad_head = *squad;
                if (squad_head != 0 && *(s32 *)(squad_head + 97) != 0) {
                    is_human_club_2 = is_human_club(club);
                    value_7 = squad_head + 97;
                    if (is_human_club_2 != 0) {
                        value_8 = *(s16 *)(*(s32 *)value_7 + 13);
                    } else {
                        value_8 = *(s16 *)(*(s32 *)value_7 + 11);
                    }
                    score = value_8 + *(s16 *)(*(s32 *)value_7 + 5) * 10;
                    if (count < 3) {
                        count++;
                    }
                    value_10 = value_11;
                    if (score > value_10) {
                        value_11 = (u16)score;
                        value = value_3;
                        value_3 = value_4;
                        best_rating = value_9;
                        value_9 = value_10;
                        value_4 = squad_head;
                    } else if (score > value_9) {
                        best_rating = value_9;
                        value = value_3;
                        value_9 = score;
                        value_3 = squad_head;
                    } else if (score > best_rating) {
                        best_rating = score;
                        value = squad_head;
                    }
                }
                squad++;
            }
        } else {
            value_3 = 0;
        }
        if (count > 0) {
            (&screens)->set_page_value(32, *(s32 *)value_4, 0);
        } else {
            (&screens)->set_page_value(32, -1, 0);
        }
        if (count > 1) {
            (&screens)->set_page_value(33, *(s32 *)value_3, 0);
        } else {
            (&screens)->set_page_value(33, -1, 0);
        }
        if (count > 2) {
            (&screens)->set_page_value(34, *(s32 *)value, 0);
        } else {
            (&screens)->set_page_value(34, -1, 0);
        }
    }
}

// fn_004542f0 plays
struct T {

};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

void open_club_screen_for_person(Person *person, s32 reserves, Club *keep_state, Club *alternate_view, Club *extra_flag)
{
    char text[256];
    u8 frame[16];
    Club *club;
    s32 squad_club;
    s32 *squad;
    Club *club_2;
    Menubar *menubar;
    Club *club_3;
    Club *club_4;
    s8 count;
    s32 left;
    s32 value_2;
    s16 value_3;
    u16 value_4;
    s16 value_5;
    s32 value_6;
    ClubScreens2 *settings;
    s32 left_2;
    s32 *count_2;
    s32 count_3;
    *(s32 *)frame = 65;
    *(s32 *)&frame[4] = 8;
    *(s8 *)&frame[12] = 6;
    *(s32 *)&frame[8] = 0x154a21;
    *(s8 *)&frame[13] = -1;
    *(s8 *)&frame[14] = -1;
    club_3 = 0;
    if (person == 0) {
        REPORT_ERROR(club_screens_source, 811);
    } else {
        menubar = get_menubar(person);
        if (menubar != 0 && menubar->match_day != 0) {
            club_2 = menubar->club;
        } else {
            club_2 = person->club;
            if (club_2 == 0) {
                club_2 = (Club *)person->national_job_nation;
            }
        }
        if (keep_state != 0) {
            count_3 = 0;
            count_2 = (s32 *)text;
            for (left_2 = 60; left_2 != 0; left_2--) {
                *count_2 = (&screens)->get_page_value(count_3);
                count_3++;
                count_2++;
            }
            club_3 = 0;
        }
        if (club_2 != club_3 && is_managed_by_current_human(club_2, club_3, 1) != 0) {
            settings = human_managers->get_screen_settings(club_3);
        } else {
            settings = (ClubScreens2 *)frame;
        }
        if ((&screens)->open_page_on_seats(person, (u32)draw_club_screen, (char *)(u32)on_club_screen_input, (s32)club_3, (char *)(u32)free_club_page_data, club_3) != 0) {
            (&screens)->set_value_on_pages(person, (s32)club_3, (s32)club_2, (s32)club_3);
            (&screens)->set_value_on_pages(person, 1, reserves, (s32)club_3);
            (&screens)->set_value_on_pages(person, 2, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 3, (s32)club_3, (s32)club_3);
            if (alternate_view != club_3) {
                (&screens)->set_value_on_pages(person, 4, 5, (s32)club_3);
            } else {
                (&screens)->set_value_on_pages(person, 4, 1, (s32)club_3);
            }
            (&screens)->set_value_on_pages(person, 5, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 6, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 7, settings->field_0, (s32)club_3);
            (&screens)->set_value_on_pages(person, 8, settings->field_4, (s32)club_3);
            (&screens)->set_value_on_pages(person, 9, settings->field_c, (s32)club_3);
            (&screens)->set_value_on_pages(person, 10, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 11, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 12, (u16)game_year, (s32)club_3);
            (&screens)->set_value_on_pages(person, 13, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 14, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 15, 1, (s32)club_3);
            (&screens)->set_value_on_pages(person, 16, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 17, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 18, 1, (s32)club_3);
            (&screens)->set_value_on_pages(person, 19, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 20, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 21, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 22, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 23, (u16)game_year, (s32)club_3);
            (&screens)->set_value_on_pages(person, 24, settings->field_8, (s32)club_3);
            (&screens)->set_value_on_pages(person, 25, settings->field_d, (s32)club_3);
            (&screens)->set_value_on_pages(person, 26, settings->field_e, (s32)club_3);
            if (alternate_view != club_3) {
                (&screens)->set_value_on_pages(person, 27, 2, (s32)club_3);
            } else {
                (&screens)->set_value_on_pages(person, 27, 1, (s32)club_3);
            }
            (&screens)->set_value_on_pages(person, 28, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 29, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 30, (s32)club_3, (s32)club_3);
            (&screens)->set_value_on_pages(person, 31, (s32)club_3, (s32)club_3);
            if (keep_state != club_3) {
                (&screens)->set_value_on_pages(person, 4, *(s32 *)((u8 *)&text + 16), (s32)club_3);
                (&screens)->set_value_on_pages(person, 7, *(s32 *)((u8 *)&text + 28), (s32)club_3);
                (&screens)->set_value_on_pages(person, 8, *(s32 *)((u8 *)&text + 32), (s32)club_3);
                (&screens)->set_value_on_pages(person, 9, *(s32 *)((u8 *)&text + 36), (s32)club_3);
                (&screens)->set_value_on_pages(person, 16, *(s32 *)((u8 *)&text + 64), (s32)club_3);
                (&screens)->set_value_on_pages(person, 17, *(s32 *)((u8 *)&text + 68), (s32)club_3);
                (&screens)->set_value_on_pages(person, 18, *(s32 *)((u8 *)&text + 72), (s32)club_3);
                (&screens)->set_value_on_pages(person, 24, *(s32 *)((u8 *)&text + 96), (s32)club_3);
                (&screens)->set_value_on_pages(person, 25, *(s32 *)((u8 *)&text + 100), (s32)club_3);
                (&screens)->set_value_on_pages(person, 26, *(s32 *)((u8 *)&text + 104), (s32)club_3);
                (&screens)->set_value_on_pages(person, 27, *(s32 *)((u8 *)&text + 108), (s32)club_3);
            }
            if (extra_flag != club_3) {
                (&screens)->set_page_value(7, settings->field_0 | 2048, (s32)club_3);
            }
            value_4 = -0x2710;
            count = 0;
            value_6 = 0xd8f0;
            value_2 = 0xd8f0;
            club = 0;
            count = 0;
            club = 0;
            if (club_2 != 0) {
                squad = (s32 *)club_2->squad;
                club_4 = club_3;
                for (left = 50; left != 0; left--) {
                    squad_club = *squad;
                    if (squad_club != 0 && *(s32 *)(squad_club + 97) != 0) {
                        if (is_human_club(club_2) != 0) {
                            value_3 = *(s16 *)(*(s32 *)(squad_club + 97) + 13);
                        } else {
                            value_3 = *(s16 *)(*(s32 *)(squad_club + 97) + 11);
                        }
                        if (count < 3) {
                            count++;
                        }
                        value_5 = value_6;
                        if (value_3 > value_5) {
                            value_2 = value_4;
                            value_6 = (u16)value_3;
                            club = club_3;
                            club_3 = club_4;
                            value_4 = value_5;
                            club_4 = (Club *)squad_club;
                        } else if (value_3 > (s16)value_4) {
                            value_2 = value_4;
                            club = club_3;
                            value_4 = value_3;
                            club_3 = (Club *)squad_club;
                        } else if (value_3 > (s16)value_2) {
                            value_2 = (u16)value_3;
                            club = (Club *)squad_club;
                        }
                    }
                    squad++;
                }
            }
            if (count > 0) {
                (&screens)->set_value_on_pages(person, 32, club_4->id, 0);
            } else {
                (&screens)->set_value_on_pages(person, 32, -1, 0);
            }
            if (count > 1) {
                (&screens)->set_value_on_pages(person, 33, club_3->id, 0);
            } else {
                (&screens)->set_value_on_pages(person, 33, -1, 0);
            }
            if (count > 2) {
                (&screens)->set_value_on_pages(person, 34, club->id, 0);
            } else {
                (&screens)->set_value_on_pages(person, 34, -1, 0);
            }
        }
    }
}

// fn_00454900 plays
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    s32 month_index();  // fn_0054cfb0
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void draw_club_screen()
{
    struct Frame {
        s32 part_0;
        u8 unused_4[24];
        s32 part_1c;
        s32 part_20;
        s32 part_24;
        u8 unused_28[8];
        s32 part_30;
        s32 part_34;
        s32 part_38;
        u8 unused_3c[4];
        s32 part_40;
        u8 unused_44[32];
        s32 part_64;
        u8 unused_68[4];
        s32 part_6c;
        char text_70[24];
        char text_88[256];
        char text_188[100];
        char text_1ec[256];
        u8 unused_2ec[5812];
        char text_19a0[300];
        u8 unused_1acc[12];
    } frame;
    s8 o_frame_1c__own;
    s32 local_1000cc;
    s32 local_1000c4;
    s32 local_1000bc;
    u8 local_100098[8];
    s32 local_100090;
    s16 local_100078[4];
    s32 local_100070;
    s32 local_100068;
    s32 local_100060;
    s32 v1;
    s32 v2;
    s16 v3;
    Club *v4;
    Person *v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    char *v10;
    s32 v11;
    RecordHolder2 *v12;
    s32 *v13;
    s32 v14;
    s8 v15;
    s32 v16;
    Club *v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    ClubScreens *v26;
    Club *v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    ClubRecords2 *v37;
    s32 v38;
    s32 v40;
    s32 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s8 v49;
    s32 v50;
    s8 v51;
    s32 v52;
    Date *v53;
    s32 v54;
    s32 v55;
    u8 v56;
    s16 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s8 v61;
    u32 v62;
    s8 v63;
    s32 v64;
    Competition *v65;
    s32 v66;
    s32 v67;
    s8 v68;
    s16 v69;
    s16 v70;
    s32 v71;
    s32 v72;
    char *v73;
    s32 v74;
    s16 v75;
    s32 v76;
    s32 v77;
    char *v78;
    s32 v79;
    s16 v80;
    s16 v82;
    s32 v84;
    List o_frame_60;
    v2 = 0;
    {
        fn_004568f0_005a53c0 o_frame_2fc[25];
        frame.part_64 = 0;
        g_0098ded8 = 1;
        v4 = (Club *)(&screens)->get_page_value(0);
        v8 = (&screens)->get_page_value(1);
        v84 = (&screens)->get_page_value(2);
        v77 = (&screens)->get_page_value(3);
        v63 = (&screens)->get_page_value(4);
        v64 = (u8)v63;
        frame.part_24 = (&screens)->get_page_value(5);
        frame.part_0 = (&screens)->get_page_value(6);
        frame.part_38 = (&screens)->get_page_value(7);
        if (v4 == 0) {
            v5 = (Person *)page_managers[current_page].field_0;
            if (v5 != 0) {
                v4 = v5->club;
                if (v4 == 0) {
                    v4 = (Club *)v5->national_job_nation;
                }
                (&screens)->set_page_value(0, (s32)v4, 0);
                if (v4 != 0) {
                    goto go_on;
                }
            }
            REPORT_ERROR(club_screens_source, 1046);
            goto done;
        }
    go_on:;
        if (v8 != 0 && is_managed_by_current_human(v4, 0, 1) == 0 && is_human_club(v4) == 0) {
            v8 = 0;
            (&screens)->set_page_value(1, 0, 0);
        }
        v72 = v8;
        if (v84 == 0) {
            if (is_human_club(v4) != 0) {
                local_100078[0] = game_year;
                v82 = (&((T *)&game_date)->fn_0054cab0(24))->year;
                ;
                ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(24).day, v82, *(s16 *)&game_date, local_100078[0], v4->id, (u32)&o_frame_60, -1, -2, (s8)(v8 == 0));
            } else {
                local_100078[0] = game_year;
                v80 = (&((T *)&game_date)->fn_0054cab0(8))->year;
                ;
                ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, v80, *(s16 *)&game_date, local_100078[0], v4->id, (u32)&o_frame_60, -1, -2, (s8)(v8 == 0));
            }
            v72 = v8;
            if (*(s16 *)&o_frame_60 != 0) {
                *(s32 *)((u8 *)&o_frame_60 + 10) = *(s32 *)((u8 *)&o_frame_60 + 6);
                v79 = (s32)((LinkedList *)&o_frame_60)->previous_item();
                v72 = v8;
                if (v79 != 0) {
                    do {
                        if (*(s8 *)(v79 + 67) > -1) {
                            v78 = allocate_object(79);
                            memcpy((s32 *)v78, (s32 *)v79, 79);
                            (&screens)->set_page_value(2, (s32)v78, 0);
                            v72 = v8;
                            goto go_on_2;
                        }
                        v79 = (s32)((LinkedList *)&o_frame_60)->previous_item();
                    } while (v79 != 0);
                    v72 = v8;
                }
            }
        }
    go_on_2:;
        if (v77 == 0) {
            if (is_human_club(v4) != 0) {
                v75 = (&((T *)&game_date)->fn_0054c770(24))->year;
                ;
                v76 = (u32)&((T *)&game_date)->fn_0054c770(24);
            } else {
                v75 = (&((T *)&game_date)->fn_0054c770(8))->year;
                ;
                v76 = (u32)&((T *)&game_date)->fn_0054c770(8);
            }
            ((T *)fixture_manager)->collect_club_fixtures(*(s16 *)&game_date, game_year, *(s16 *)v76, v75, v4->id, (u32)&o_frame_60, -1, -2, (s8)(v72 == 0));
            if (*(s16 *)&o_frame_60 != 0) {
                *(s32 *)((u8 *)&o_frame_60 + 10) = *(s32 *)((u8 *)&o_frame_60 + 2);
                v74 = ((LinkedList *)&o_frame_60)->next_item();
                if (v74 != 0) {
                    do {
                        if (*(s8 *)(v74 + 67) == -1) {
                            v73 = allocate_object(79);
                            memcpy((s32 *)v73, (s32 *)v74, 79);
                            (&screens)->set_page_value(3, (s32)v73, 0);
                            v72 = v8;
                            break;
                        }
                        v74 = ((LinkedList *)&o_frame_60)->next_item();
                    } while (v74 != 0);
                }
            }
        }
        if (*(s16 *)&frame.part_24 == 0 && *(s16 *)&frame.part_0 == 0) {
            get_club_colours(v4, 1, (u32)&frame.part_24, (u32)&frame.part_0);
            (&screens)->set_page_value(5, (u16)frame.part_24, 0);
            (&screens)->set_page_value(6, (u16)frame.part_0, 0);
        }
        set_club_background(v4, 0, 0);
        v71 = frame.part_38;
        if ((v71 & 2048) != 0 && is_managed_by_current_human(v4, 0, 1) == 0) {
            v71 -= 2048;
            (&screens)->set_page_value(7, v71, 0);
        }
        format_team_name(v4, v72, frame.text_19a0, 300, 3, 1);
        format_team_name(v4, v72, frame.text_188, 300, 1, 1);
        if ((v71 & 2048) != 0 && v63 == 1 && is_managed_by_current_human(v4, 0, 1) != 0) {
            format_text((char *)&text_buffer, (char *)&g_0098e894, v4->short_name_gender, v4->short_name_gender, frame.text_188);
        } else {
            strcpy((char *)&text_buffer, frame.text_19a0);
        }
        (&screens)->draw_title_bar(frame.part_0, frame.part_24, (char *)&text_buffer);
        draw_menubar(4, 0);
        format_text((char *)((u8 *)&o_frame_2fc + 4), (char *)&g_0098e88c);
        *(s32 *)((u8 *)&o_frame_2fc + 208) = 1;
        *(s32 *)((u8 *)&o_frame_2fc + 204) = 2;
        format_text((char *)((u8 *)&o_frame_2fc + 216), (char *)&transfers_label);
        if (is_human_club(v4) == 0) {
            *(s32 *)((u8 *)&o_frame_2fc + 416) = 2;
            *(s32 *)((u8 *)&o_frame_2fc + 420) = 2;
        } else {
            if (v63 == 2) {
                v64 = 1;
                (&screens)->set_page_value(4, 1, 0);
            }
            v63 = v64;
            v70 = grey_colour;
            *(s32 *)((u8 *)&o_frame_2fc + 416) = 0;
            *(s16 *)((u8 *)&o_frame_2fc + 214) = v70;
            *(s32 *)((u8 *)&o_frame_2fc + 420) = 0;
        }
        format_text((char *)((u8 *)&o_frame_2fc + 428), (char *)&g_0098e874);
        *(s32 *)((u8 *)&o_frame_2fc + 628) = 2;
        *(s32 *)((u8 *)&o_frame_2fc + 632) = 3;
        format_text((char *)((u8 *)&o_frame_2fc + 640), (char *)&fixtures_label);
        *(s32 *)((u8 *)&o_frame_2fc + 840) = 2;
        *(s32 *)((u8 *)&o_frame_2fc + 844) = 4;
        if (is_managed_by_current_human(v4, 0, 1) != 0 && is_human_club(v4) == 0) {
            format_text((char *)((u8 *)&o_frame_2fc + 852), (char *)&g_0098e858);
        } else {
            format_text((char *)((u8 *)&o_frame_2fc + 852), (char *)&g_0098e848);
        }
        *(s32 *)((u8 *)&o_frame_2fc + 1052) = 2;
        *(s32 *)((u8 *)&o_frame_2fc + 1056) = 5;
        format_text((char *)((u8 *)&o_frame_2fc + 1064), (char *)&tactics_label);
        *(s32 *)((u8 *)&o_frame_2fc + 1264) = 3;
        *(s32 *)((u8 *)&o_frame_2fc + 1268) = 0;
        format_text((char *)((u8 *)&o_frame_2fc + 1276), (char *)&training_label);
        if (is_managed_by_current_human(v4, 0, 1) != 0 && is_human_club(v4) == 0) {
            *(s32 *)((u8 *)&o_frame_2fc + 1476) = 4;
        } else {
            v69 = grey_colour;
            *(s32 *)((u8 *)&o_frame_2fc + 1476) = 0;
            *(s16 *)((u8 *)&o_frame_2fc + 1274) = v69;
        }
        *(s32 *)((u8 *)&o_frame_2fc + 1480) = 0;
        format_text((char *)((u8 *)&o_frame_2fc + 1488), (char *)&g_0098e828);
        *(s32 *)((u8 *)&o_frame_2fc + 1688) = 5;
        *(s32 *)((u8 *)&o_frame_2fc + 1692) = 0;
        if (find_club_table_row(v4, (u32)frame.text_70, (u32)&frame.part_6c, (u32)&frame.part_64, 1) != 0) {
            v65 = &competitions[*(s32 *)frame.text_70];
            if (frame.text_70[11] > 0) {
                v68 = v65->short_name_gender;
                v67 = (s32)v65->code;
                format_text((char *)((u8 *)&o_frame_2fc + 1700), (char *)&g_0098e800, v68, v68, format_ordinal(frame.text_70[6] + 1, -1), v67);
            } else {
                strcpy((char *)((u8 *)&o_frame_2fc + 1700), v65->short_name);
                if (strlen((char *)((u8 *)&o_frame_2fc + 1700)) > 20) {
                    strcpy((char *)((u8 *)&o_frame_2fc + 1700), v65->code);
                }
            }
            v66 = frame.part_64;
            if (v66 != 0) {
                *(s32 *)((u8 *)&o_frame_2fc + 1900) = 2021;
                *(s32 *)((u8 *)&o_frame_2fc + 1904) = ((u16)(*(s16 *)(v66 + 58) & 2047) | v65->id * 2048) * 2048;
                v2 = 0;
            } else {
                *(s32 *)((u8 *)&o_frame_2fc + 1904) = (s32)v65;
                *(s32 *)((u8 *)&o_frame_2fc + 1900) = 2000;
                v2 = 0;
            }
        } else {
            format_text((char *)((u8 *)&o_frame_2fc + 1700), (char *)&g_0098e7f4);
            *(s16 *)((u8 *)&o_frame_2fc + 1698) = grey_colour;
            *(s32 *)((u8 *)&o_frame_2fc + 1900) = 0;
            *(s32 *)((u8 *)&o_frame_2fc + 1904) = 0;
        }
        format_text((char *)((u8 *)&o_frame_2fc + 1912), (char *)&g_0098e7c8, (u8 *)&empty_text);
        *(s32 *)((u8 *)&o_frame_2fc + 2112) = 6;
        *(s32 *)((u8 *)&o_frame_2fc + 2116) = v2;
        frame.part_1c = 80;
        frame.part_20 = 545;
        here::fn_005ed780((u32)&o_frame_2fc, 10, v63, (u32)&frame.part_1c, (u32)&frame.part_20, 1);
        v62 = v63 - 1;
        switch ((s32)v62) {
        case 0:
            draw_squad_list(frame.part_1c, frame.part_20);
            break;
        case 1:
            v30 = frame.part_20;
            v32 = frame.part_1c;
            *(s8 *)&frame.part_34 = 5;
            *(s8 *)((u8 *)&frame.part_34 + 1) = 13;
            *(s8 *)((u8 *)&frame.part_34 + 2) = 10;
            *(s8 *)((u8 *)&frame.part_34 + 3) = 5;
            {
                Date o_frame_24;
                {
                    Date o_frame_54;
                    frame.part_40 = v2;
                    v27 = (Club *)(&screens)->get_page_value(v2);
                    v21 = (&screens)->get_page_value(18);
                    frame.part_38 = (&screens)->get_page_value(21);
                    frame.part_30 = (&screens)->get_page_value(22);
                    local_1000cc = (&screens)->get_page_value(23);
                    v61 = get_club_nation_slot(v27);
                    v51 = v21 & 243;
                    v60 = (u32)&nation_season_table + v61 * 72;
                    local_100070 = v60;
                    if (v51 != 0) {
                        v57 = ((T *)page_displays[current_page].display)->draw_text(110, v32, 360, v32 + 20, 2, v2, 1, v2, 1, v2, -1);
                        *(s16 *)local_100098 = game_year;
                        if (*(s32 *)(v60 + 23) != v2 && *(s16 *)&game_date < *(u16 *)(v60 + 21)) {
                            v59 = *(s32 *)local_100098 + 0xffff;
                            local_1000cc += 0xffff;
                            *(s32 *)local_100098 = v59;
                        }
                        format_text((char *)&text_buffer, (char *)&g_0098e7ac, (u8 *)&previous_button_text);
                        v58 = local_1000cc;
                        if ((u16)v58 > (u16)game_start_year) {
                            ((SearchEditSession *)&screens)->add_button(v57, v2, v2, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer, 27, v2);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(v57, v2, v2, 48, grey_colour, 44, 1, light_grey_colour, (char *)&text_buffer);
                        }
                        format_text((char *)&text_buffer, (char *)&g_0098e790, (u8 *)&next_button_text);
                        if ((u16)v58 < *(u16 *)local_100098) {
                            ((SearchEditSession *)&screens)->add_button(v57, 1, v2, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer, 28, v2);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(v57, 1, v2, 48, grey_colour, 44, 1, light_grey_colour, (char *)&text_buffer);
                        }
                    }
                    format_text((char *)&text_buffer, (char *)&view_label_2);
                    v55 = ((ClubScreens *)&screens)->add_menu_anchor((&screens)->draw_button(655, v32, 780, v32 + 20, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer, 0, 0));
                    *(s8 *)(u8 (*)[256])(s32)frame.text_88 = 0;
                    format_text((char *)&text_buffer, (char *)&g_0098e784);
                    if ((s8)(v21 & 1) != 0) {
                        ((ClubScreens *)&screens)->add_menu_item(v55, (char *)&text_buffer, 26, 1);
                        strcpy(frame.text_88, (char *)&text_buffer);
                    } else {
                        ((AwardScreens *)&screens)->add_tab(v55, (char *)&text_buffer, 26, 1);
                    }
                    format_text((char *)&text_buffer, (char *)&g_0098e774);
                    if ((s8)(v21 & 2) != 0) {
                        ((ClubScreens *)&screens)->add_menu_item(v55, (char *)&text_buffer, 26, 2);
                        strcpy(frame.text_88, (char *)&text_buffer);
                    } else {
                        ((AwardScreens *)&screens)->add_tab(v55, (char *)&text_buffer, 26, 2);
                    }
                    format_text((char *)&text_buffer, (char *)&g_0098e760);
                    v56 = v21 & 4;
                    {
                        Money o_frame_0(v56);
                        if (v56 != 0) {
                            ((ClubScreens *)&screens)->add_menu_item(v55, (char *)&text_buffer, 26, 4);
                            strcpy(frame.text_88, (char *)&text_buffer);
                        } else {
                            ((AwardScreens *)&screens)->add_tab(v55, (char *)&text_buffer, 26, 4);
                        }
                        format_text((char *)&text_buffer, (char *)&g_0098e754);
                        if ((s8)(v21 & 16) != 0) {
                            ((ClubScreens *)&screens)->add_menu_item(v55, (char *)&text_buffer, 26, 16);
                            strcpy(frame.text_88, (char *)&text_buffer);
                        } else {
                            ((AwardScreens *)&screens)->add_tab(v55, (char *)&text_buffer, 26, 16);
                        }
                        format_text((char *)&text_buffer, (char *)&g_0098e748);
                        if ((s8)(v21 & 32) != 0) {
                            ((ClubScreens *)&screens)->add_menu_item(v55, (char *)&text_buffer, 26, 32);
                            strcpy(frame.text_88, (char *)&text_buffer);
                        } else {
                            ((AwardScreens *)&screens)->add_tab(v55, (char *)&text_buffer, 26, 32);
                        }
                        format_text((char *)&text_buffer, (char *)&g_0098e73c);
                        if ((s8)(v21 & 64) != 0) {
                            ((ClubScreens *)&screens)->add_menu_item(v55, (char *)&text_buffer, 26, 64);
                            strcpy(frame.text_88, (char *)&text_buffer);
                        } else {
                            ((AwardScreens *)&screens)->add_tab(v55, (char *)&text_buffer, 26, 64);
                        }
                        format_text((char *)&text_buffer, (char *)&g_0098e730);
                        if ((s8)(v21 & 128) != 0) {
                            ((ClubScreens *)&screens)->add_menu_item(v55, (char *)&text_buffer, 26, 128);
                            strcpy(frame.text_88, (char *)&text_buffer);
                        } else {
                            ((AwardScreens *)&screens)->add_tab(v55, (char *)&text_buffer, 26, 128);
                        }
                        v54 = local_100070;
                        v52 = local_1000cc;
                        v32 += 25;
                        if (*(s32 *)(v54 + 23) != 0) {
                            ((ClubRecords2 *)&o_frame_24)->copy_date((Date *)(u32)&Date(*(s16 *)(v54 + 21), v52));
                        } else {
                            ((ClubRecords2 *)&o_frame_24)->copy_date((Date *)(u32)&Date(0, v52));
                        }
                        {
                            Date o_frame_1814(*(s32 *)&o_frame_24, (s16)(*(s32 *)&o_frame_24.year + 1));
                            v53 = &o_frame_1814;
                            ((ClubRecords2 *)&o_frame_54)->copy_date(&((T *)v53)->fn_0054c8e0(1));
                            if ((s16)v52 == 2001) {
                                ((ClubRecords2 *)&o_frame_24)->copy_date((Date *)(u32)&Date(1, 2001));
                            }
                            format_club_season(v52, v27, frame.text_1ec, 200);
                            if (v51 != 0) {
                                format_text((char *)&text_buffer, (char *)&g_0098e6f0, frame.text_88, frame.text_1ec);
                            } else {
                                strcpy((char *)&text_buffer, frame.text_88);
                            }
                            (&screens)->draw_label(110, v32, 780, v32 + 35, 2, 0, 12, 3, yellow_colour, (char *)&text_buffer, 1);
                            v31 = v32 + 40;
                            o_frame_1c__own = (v30 - v31 - 16) / here::fn_005e5cd0(3);
                            if (*(s32 *)&o_frame_0 != 0) {
                                v40 = all_transfers->list_club_future_transfers(v27, (u32)&frame.part_40);
                                v9 = ((T *)&screens)->draw_page_text(110, v31, 780, v30, 4, (u32)&frame.part_34, o_frame_1c__own, 0, 2, 0, -1);
                                v36 = 0;
                                v41 = 0;
                                local_1000c4 = 0;
                                v36 = 0;
                                if (v40 > 0) {
                                    do {
                                        v38 = frame.part_40;
                                        v37 = (ClubRecords2 *)(v36 * 27 + v38);
                                        if (*(s8 *)(v36 * 27 + v38 + 26) == 0 && v37->field_19 != 6 && is_managed_by_current_human(v27, 0, 1) == 0) {
                                            v50 = (s32)v37->field_c;
                                            if (v50 == -1 || is_managed_by_current_human(&clubs[v50], 0, 1) == 0) {
                                                goto go_on_4;
                                            }
                                        }
                                        v49 = v37->field_19;
                                        if (v49 == 0) {
                                            format_text((char *)&text_buffer, (char *)&offer_label);
                                        } else if (v49 == 1) {
                                            format_text((char *)&text_buffer, (char *)&g_0098e6dc);
                                        } else if (v49 == 2) {
                                            format_text((char *)&text_buffer, (char *)&g_0098e6d0);
                                        } else if (v49 == 3) {
                                            format_text((char *)&text_buffer, (char *)&g_0098e6c4);
                                        } else if (v49 == 4) {
                                            format_text((char *)&text_buffer, (char *)&g_0098e6b4);
                                        } else if (v49 == 5) {
                                            format_text((char *)&text_buffer, (char *)&g_0098e6ac);
                                        } else {
                                            ((Date *)v37)->format_short_numeric_date((char *)&text_buffer, 2000, 255);
                                        }
                                        ((SearchEditSession *)&screens)->add_label(v9, 0, v36, 48, navy_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
                                        format_person_name(&persons[(s32)v37->person_id], frame.text_88, 200, 1);
                                        print_to_text((char *)&text_buffer, (char *)&text_format, frame.text_88);
                                        ((SearchEditSession *)&screens)->add_button(v9, 1, v36, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer, 2011, (s32)&persons[(s32)v37->person_id]);
                                        v45 = (s32)&v37->field_c;
                                        if (v37->field_10 != 0) {
                                            format_text((char *)&text_buffer, (char *)&g_0098e684, clubs[*(s32 *)v45].short_name_gender, clubs[*(s32 *)v45].short_name_gender, (s32)clubs[*(s32 *)v45].short_name);
                                            v47 = 0;
                                            v46 = 0;
                                            if (v36 * 27 > 0) {
                                                v48 = frame.part_40 + 8;
                                                do {
                                                    if (v46 != 0) {
                                                        goto go_on_3;
                                                    }
                                                    if (*(s32 *)v48 == (s32)v37->person_id) {
                                                        v46 = 1;
                                                    }
                                                    v41 = local_1000c4;
                                                    v47++;
                                                    v48 += 27;
                                                } while (v47 < v41);
                                                if (v46 != 0) {
                                                    goto go_on_3;
                                                }
                                            }
                                            v2 += (s32)v37->field_14;
                                        } else {
                                            if (*(s32 *)v45 == -1) {
                                                format_text((char *)&text_buffer, (char *)&g_0098e670);
                                            } else {
                                                format_text((char *)&text_buffer, (char *)&g_0098e644, clubs[*(s32 *)v45].short_name_gender, clubs[*(s32 *)v45].short_name_gender, (s32)clubs[*(s32 *)v45].short_name);
                                            }
                                            v2 -= (s32)v37->field_14;
                                        }
                                    go_on_3:;
                                        v44 = (s32)v37->field_c;
                                        if (v44 == -1) {
                                            ((SearchEditSession *)&screens)->add_label(v9, 2, v36, 1, 0, 1, 2, yellow_colour, (char *)&text_buffer);
                                        } else {
                                            ((SearchEditSession *)&screens)->add_button(v9, 2, v36, 1, 0, 1, 2, yellow_colour, (char *)&text_buffer, 2005, (s32)&clubs[v44]);
                                        }
                                        v43 = (s32)v37->field_14;
                                        if (v43 != 0 && v37->matches == 1) {
                                            Money o_frame_17c8(v43);
                                            format_money_amount(frame.text_88, 200, ((Cash *)(u8 *)&o_frame_17c8)->get_converted_amount(5), 5);
                                            format_text((char *)&text_buffer, (char *)&cash_amount_format, frame.text_88);
                                        } else {
                                            if (v43 != 0) {
                                                Money o_frame_17c4(v43);
                                                ((Cash *)(u8 *)&o_frame_17c4)->format_amount((char *)&text_buffer, 2000, 5);
                                            } else {
                                                v42 = v37->matches;
                                                if (v42 == 1) {
                                                    format_text((char *)&text_buffer, (char *)&exchange_short_label);
                                                } else if (v42 == 4) {
                                                    format_text((char *)&text_buffer, (char *)&bosman_label);
                                                } else {
                                                    format_text((char *)&text_buffer, (char *)&free_label);
                                                }
                                            }
                                        }
                                        ((SearchEditSession *)&screens)->add_label(v9, 3, v36, 48, dark_purple_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
                                        v36++;
                                    go_on_4:;
                                        v41++;
                                        local_1000c4 = v41;
                                    } while (v41 < v40);
                                    if (v2 < 0) {
                                        print_to_text((char *)&text_buffer, (char *)&dash_text);
                                        Money o_frame_17c0(-v2);
                                        ((Cash *)&o_frame_17c0)->format_amount((char *)&scratch_text_buffer, 2000, 5);
                                        goto go_on_5;
                                    }
                                }
                                ((Cash *)(u32)&Money(v2))->format_amount((char *)&text_buffer, 2000, 5);
                            go_on_5:;
                                ((SearchEditSession *)&screens)->add_label(v9, 3, v36, 48, dark_purple_colour, 12, 1, cyan_colour, (char *)&text_buffer);
                                v10 = (char *)frame.part_40;
                                if (v10 != 0) {
                                } else {
                                    goto go_on_6;
                                }
                            } else {
                                v33 = *(s32 *)&o_frame_54.year;
                                v35 = *(s32 *)&o_frame_24.year;
                                v34 = ((T *)&o_frame_54)->month_index();
                                all_transfers->get_past_transfers(((T *)&o_frame_24)->month_index(), v35, v34, v33, (u32)&frame.part_38, (u32)&frame.part_30);
                                (&screens)->set_page_value(21, frame.part_38, 0);
                                (&screens)->set_page_value(22, frame.part_30, 0);
                                local_100090 = ((T *)&screens)->draw_page_text(110, v31, 780, v30, 4, (u32)&frame.part_34, o_frame_1c__own, 0, 2, 0, -1);
                                v29 = frame.part_30;
                                v11 = 0;
                                v10 = (char *)v2;
                                if (v29 != 0) {
                                    v10 = (char *)allocate(v29 * 4);
                                }
                                v22 = 0;
                                local_100060 = 0;
                                local_1000bc = 0;
                                v22 = 0;
                                if (frame.part_30 > 0) {
                                    local_100068 = (s32)v10;
                                    v28 = v21 & 81;
                                    v25 = frame.part_38 + 28;
                                    do {
                                        if ((v28 == 0 || *(s32 *)(v25 - 12) == v27->id) && ((s8)(v21 & 162) == 0 || *(s32 *)(v25 - 8) == v27->id) && ((s8)(v21 & 51) == 0 || *(s8 *)v25 != 5) && ((s8)(v21 & 192) == 0 || *(s8 *)v25 == 5) && ((s8)(v21 & 48) == 0 || *(s8 *)v25 == 2) && ((s8)(v21 & 3) == 0 || *(s8 *)v25 != 2)) {
                                            v26 = (ClubScreens *)(v25 + 1);
                                            if (((T *)v26)->fn_00456770(*(s32 *)&o_frame_24, o_frame_24.leap) == 0 && ((T *)v26)->fn_00456740(*(s32 *)&o_frame_54, o_frame_54.leap) == 0) {
                                                v24 = local_100068;
                                                v22++;
                                                *(s32 *)v24 = v25 - 28;
                                                local_100068 = v24 + 4;
                                            }
                                        }
                                        v23 = local_1000bc + 1;
                                        v25 += 37;
                                        local_1000bc = v23;
                                    } while (v23 < frame.part_30);
                                    local_100060 = v22;
                                }
                                here::fn_00945333((s32)v10, v22, 4, (u32)compare_entries_by_date);
                                if (v22 > 0) {
                                    v20 = v21 & 81;
                                    v13 = (s32 *)v10;
                                    do {
                                        v12 = (RecordHolder2 *)*v13;
                                        ((Date *)(v12 + 1))->format_short_numeric_date((char *)&text_buffer, 2000, 255);
                                        v14 = local_100090;
                                        ((SearchEditSession *)&screens)->add_label(v14, 0, v11, 48, navy_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
                                        format_name_by_indexes(v12->first_name_index, v12->second_name_index, (char *)v12->common_name_index, frame.text_88, 200, 1, v12->person_id);
                                        print_to_text((char *)&text_buffer, (char *)&text_format, frame.text_88);
                                        if (matches_person_identity(&persons[v12->person_id], v12->first_name_index, v12->second_name_index, (char *)v12->common_name_index, 0) != 0) {
                                            ((SearchEditSession *)&screens)->add_button(v14, 1, v11, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer, 2007, (s32)&persons[v12->person_id]);
                                        } else {
                                            ((SearchEditSession *)&screens)->add_label(v14, 1, v11, 1, 0, 1, 3, light_grey_colour, (char *)&text_buffer);
                                        }
                                        if (v20 != 0) {
                                            v18 = v12->field_14;
                                        } else {
                                            v18 = v12->field_10;
                                        }
                                        v2 += v12->field_18;
                                        if (v18 > -1) {
                                            v17 = &clubs[v18];
                                            v19 = local_100090;
                                            strcpy((char *)&text_buffer, v17->short_name);
                                            ((SearchEditSession *)&screens)->add_button(v19, 2, v11, 1, 0, 1, 2, yellow_colour, (char *)&text_buffer, 2005, (s32)v17);
                                            v14 = local_100090;
                                        } else {
                                            format_text((char *)&text_buffer, (char *)&free_transfer_label);
                                            ((SearchEditSession *)&screens)->add_label(v14, 2, v11, 1, 0, 1, 2, yellow_colour, (char *)&text_buffer);
                                        }
                                        v16 = v12->field_18;
                                        if (v16 != 0 && v12->field_1c == 1) {
                                            Money o_frame_17b8(v16);
                                            ((Cash *)(u8 *)&o_frame_17b8)->format_amount(frame.text_88, 200, 5);
                                            format_text((char *)&text_buffer, (char *)&cash_amount_format, frame.text_88);
                                        } else {
                                            if (v16 != 0) {
                                                Money o_frame_17b4(v16);
                                                ((Cash *)(u8 *)&o_frame_17b4)->format_amount((char *)&text_buffer, 2000, 5);
                                            } else {
                                                v15 = v12->field_1c;
                                                if (v15 == 1) {
                                                    format_text((char *)&text_buffer, (char *)&exchange_short_label);
                                                } else if (v15 == 2) {
                                                    format_text((char *)&text_buffer, (char *)&loan_label);
                                                } else if (v15 == 4) {
                                                    format_text((char *)&text_buffer, (char *)&bosman_label);
                                                } else {
                                                    format_text((char *)&text_buffer, (char *)&free_label);
                                                }
                                            }
                                        }
                                        ((SearchEditSession *)&screens)->add_label(v14, 3, v11, 48, dark_purple_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
                                        v11++;
                                        v13++;
                                    } while (v11 < local_100060);
                                }
                                Money o_frame_17b0(v2);
                                ((Cash *)(u8 *)&o_frame_17b0)->format_amount((char *)&text_buffer, 2000, 5);
                                v9 = local_100090;
                                ((SearchEditSession *)&screens)->add_label(v9, 3, v11, 48, dark_purple_colour, 12, 1, cyan_colour, (char *)&text_buffer);
                                if (v10 == 0) {
                                    goto go_on_6;
                                }
                            }
                            free_memory((s32)v10);
                        go_on_6:;
                            ((ClubScreens *)&screens)->scroll_page_list(v9, (&screens)->get_page_value(19));
                            (&screens)->set_page_value(20, (s16)v9, 0);
                            v2 = 0;
                            break;
                        }
                    }
                }
            }
        case 2:
            draw_forthcoming_matches(frame.part_1c, frame.part_20);
            break;
        case 3:
            draw_club_schedule(frame.part_1c, frame.part_20);
            break;
        case 4:
            draw_club_info(frame.part_1c, frame.part_20);
            break;
        default:
            REPORT_ERROR(club_screens_source, 1285);
            break;
        }
        draw_squad_menu(v4, frame.part_0, frame.part_24, 1, 33, 31, 1, v8);
        if (draw_club_action_button(v4, frame.part_0, frame.part_24) == v2) {
            format_text((char *)&text_buffer, (char *)&g_0098e5f4);
            v7 = frame.part_0;
            v6 = black_colour;
            if ((s16)v7 == v6) {
                v6 = light_grey_colour;
            }
            v3 = ((T *)page_displays[current_page].display)->draw_text(v2, v2, v2, v2, v2, v2, v2, v2, 304, dark_green_colour, (&screens)->draw_button(710, 15, 785, 35, 48, v7, 12, 1, v6, (char *)&text_buffer, v2, v2));
            format_text((char *)&text_buffer, (char *)&g_0098e88c);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, v2, 34, 1, v3);
            format_text((char *)&text_buffer, (char *)&g_0098e5ec);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, v2, 34, 2, v3);
            format_text((char *)&text_buffer, (char *)&transfers_label);
            if (is_human_club(v4) == 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, v2, 34, 4, v3);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (char *)&text_buffer, v2, v2, v2, v3);
            }
            format_text((char *)&text_buffer, (char *)&fixtures_label);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, v2, 34, 8, v3);
            format_text((char *)&text_buffer, (char *)&g_0098e5c8, (u8 *)&empty_text);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, v2, 34, 15, v3);
        }
        v1 = (&screens)->is_newest_page();
        add_back_next_buttons((&screens)->is_first_page(v2) == 0, v1 == 0);
    }
done:;
}

// fn_00456740 exact alone
#include "match.h"

struct D { s16 day; u16 year; };
struct T {
    s16 day; u16 year;
    u32 fn_00456740(D, u32);
};

u32 T::fn_00456740(D other, u32 value)
{
    s32 self = (s32)this;
    if (other.year < *(u16 *)(self + 2)) return 1;
    if (other.year > *(u16 *)(self + 2)) return 0;
    return other.day < *(s16 *)self;
}

// fn_00456770 exact alone
#include "match.h"

struct D { s16 day; u16 year; };
struct T {
    s16 day; u16 year;
    u32 fn_00456770(D, u32);
};

u32 T::fn_00456770(D other, u32 value)
{
    s32 self = (s32)this;
    if (other.year > *(u16 *)(self + 2)) return 1;
    if (other.year < *(u16 *)(self + 2)) return 0;
    return other.day > *(s16 *)self;
}

// fn_004567a0 exact
struct T {
    void scroll_page_list(s16, s32);  // fn_004567a0
};

void T::scroll_page_list(s16 list, s32 row)
{
    if (list != -1) {
        ((Area *)(*(s32 *)(((ClubScreens *)this)->current_seat * 768 + (s32)this + 2044) + list * 3057 + 4))->set_scroll_line(row);
    }
}

// fn_004567f0 exact
void ClubScreens::draw_page_text(s32 left, s32 top, s32 right, s32 bottom, s32 rows, char *row_data, s32 columns, char *column_data, s32 flags, s32 colour, s32 font)
{
    void *self = (void *)this;
    void *inner;
    s32 idx = *(s16 *)((u8 *)self + 0x382a);
    u32 off = (u32)idx * 768u;
    inner = (void *)*(u32 *)((u8 *)self + off + 0x7fc);
    ((Display *)inner)->draw_text(left, top, right, bottom, rows, row_data, columns, column_data, flags, colour, font);
}

// fn_00456850 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_0055fba0
};

s32 ClubScreens::add_menu_anchor(s32 widget)
{
    return ((T *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, widget);
}

// fn_00456890 exact
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
};

u32 ClubScreens::add_menu_item(s32 area, char *text, s32 param_b, s32 param_c)
{
    return ((T *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (s32)text, 0, param_b, param_c, area);
}

// fn_004568f0 exact
ClubScreens *ClubScreens::clear_date()
{
    s16 *self = (s16 *)this;
    *self = -1;
    self[1] = 0;
    return (ClubScreens *)self;
}

// fn_00456900 plays alone
#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 view_label_2[];  // g_00988004
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 dash_text[];  // g_0098ba0c
extern "C" u8 g_0098de84[];
extern "C" u8 g_0098de90[];
extern "C" u8 g_0098de9c[];
extern "C" u8 g_0098dea8[];
extern "C" u8 g_0098deb4[];
extern "C" u8 g_0098dec0[];
extern "C" u8 g_0098decc[];
extern "C" u8 free_label[];  // g_0098e614
extern "C" u8 indented_dash_text[];  // g_0098e8c8
extern "C" u8 no_label[];  // g_0098e8cc
extern "C" u8 yes_label[];  // g_0098e8d0
extern "C" u8 percent_format[];  // g_0098e8d4
extern "C" u8 g_0098e8dc[];
extern "C" u8 future_transfer_tag[];  // g_0098e8e0
extern "C" u8 unhappy_tag[];  // g_0098e8e8
extern "C" u8 bosman_tag[];  // g_0098e8f0
extern "C" u8 retiring_tag[];  // g_0098e8f8
extern "C" u8 contract_tag[];  // g_0098e900
extern "C" u8 loan_tag[];  // g_0098e904
extern "C" u8 transfer_listed_tag[];  // g_0098e908
extern "C" u8 transfer_requested_tag[];  // g_0098e934
extern "C" u8 scouted_column_label[];  // g_0098e938
extern "C" u8 wanted_tag[];  // g_0098e96c
extern "C" u8 transfer_agreed_tag[];  // g_0098e970
extern "C" u8 bid_tag[];  // g_0098e974
extern "C" u8 yellow_card_tag[];  // g_0098e978
extern "C" u8 shots_column_label[];  // g_0098e97c
extern "C" u8 foreign_tag[];  // g_0098e984
extern "C" u8 g_0098e988[];
extern "C" u8 injured_tag[];  // g_0098e98c
extern "C" u8 suspended_tag[];  // g_0098e990
extern "C" u8 ineligible_tag[];  // g_0098e994
extern "C" u8 cup_tied_tag[];  // g_0098e998
extern "C" u8 work_permit_tag[];  // g_0098e9c8
extern "C" u8 goals_label[];  // g_0098e9cc
extern "C" u8 caps_column_label[];  // g_0098e9d4
extern "C" u8 age_label_2[];  // g_0098e9dc
extern "C" u8 nation_column_label[];  // g_0098e9e0
extern "C" u8 condition_label_2[];  // g_0098e9e8
extern "C" u8 morale_label_2[];  // g_0098e9f0
extern "C" u8 form_label_2[];  // g_0098e9f8
extern "C" u8 position_column_label[];  // g_0098ea00
extern "C" u8 value_label[];  // g_0098ea0c
extern "C" u8 releases_column_label[];  // g_0098ea14
extern "C" u8 contract_expiry_column_label[];  // g_0098ea20
extern "C" u8 basic_wage_column_label[];  // g_0098ea34
extern "C" u8 club_column_label[];  // g_0098ea44
extern "C" u8 squad_status_column_label[];  // g_0098ea4c
extern "C" u8 indented_name_label[];  // g_0098ea5c
extern "C" u8 info_label[];  // g_0098ea64
extern "C" u8 g_0098ea68[];
extern "C" u8 shirt_number_format[];  // g_0098ea6c
extern "C" u8 g_0098ea88[];
extern "C" u8 g_0098ead4[];
extern "C" u8 g_0098eb08[];
extern "C" u8 g_0098eb1c[];
extern "C" u8 g_0098eb30[];
extern "C" u8 g_0098eb40[];
extern "C" u8 g_0098eb6c[];
extern "C" u8 right_sided_label[];  // g_0098eb7c
extern "C" u8 central_label[];  // g_0098eb8c
extern "C" u8 left_sided_label[];  // g_0098eb98
extern "C" u8 all_sides_label[];  // g_0098eba4
extern "C" u8 attackers_label[];  // g_0098ebb0
extern "C" u8 midfielders_label[];  // g_0098ebbc
extern "C" u8 defenders_label[];  // g_0098ebcc
extern "C" u8 goalkeepers_label[];  // g_0098ebd8
extern "C" u8 all_positions_label[];  // g_0098ebe8
extern "C" u8 filter_label[];  // g_0098ebf8
extern "C" u8 g_0098ec00[];
extern "C" u8 g_0098ec0c[];
extern "C" u8 attacking_attributes_title[];  // g_0098ec40
extern "C" u8 attacking_label[];  // g_0098ec58
extern "C" u8 defensive_attributes_title[];  // g_0098ec64
extern "C" u8 defensive_label[];  // g_0098ec7c
extern "C" u8 goalkeeping_attributes_title[];  // g_0098ec88
extern "C" u8 goalkeeping_label[];  // g_0098eca0
extern "C" u8 mental_attributes_title[];  // g_0098ecac
extern "C" u8 mental_label[];  // g_0098ecc0
extern "C" u8 physical_attributes_title[];  // g_0098ecc8
extern "C" u8 physical_label[];  // g_0098ecdc
extern "C" u8 attributes_label_2[];  // g_0098ece8
extern "C" u8 stats_title_format[];  // g_0098ecf4
extern "C" u8 leading_space_format[];  // g_0098ed14
extern "C" u8 competitions_label[];  // g_0098ed18
extern "C" u8 average_rating_column_label[];  // g_0098ed28
extern "C" u8 assists_column_label[];  // g_0098ed34
extern "C" u8 conceded_column_label[];  // g_0098ed40
extern "C" u8 goals_column_label[];  // g_0098ed4c
extern "C" u8 value_column_label[];  // g_0098ed54
extern "C" u8 contract_protected_column_label[];  // g_0098ed5c
extern "C" u8 contract_expiry_label[];  // g_0098ed70
extern "C" u8 basic_wage_label[];  // g_0098ed84
extern "C" u8 international_goals_label[];  // g_0098ed90
extern "C" u8 international_caps_label[];  // g_0098ed9c
extern "C" u8 age_label[];  // g_0098eda8
extern "C" u8 g_0098edb0[];
extern "C" u8 nationality_label[];  // g_0098edb8
extern "C" u8 condition_label[];  // g_0098edc8
extern "C" u8 morale_label[];  // g_0098edd4
extern "C" u8 form_label[];  // g_0098eddc
extern "C" u8 squad_number_label[];  // g_0098ede4
extern "C" u8 positions_label[];  // g_0098edf4
extern "C" u8 spaced_name_label[];  // g_0098ee04
extern "C" u8 sort_by_label[];  // g_0098ee0c
extern "C" u8 g_0098ee14[];
extern "C" u8 other_info_title[];  // g_0098ee24
extern "C" u8 other_tab_label[];  // g_0098ee30
extern "C" u8 attributes_label[];  // g_0098ee58
extern "C" u8 more_stats_label[];  // g_0098ee64
extern "C" u8 stats_label[];  // g_0098ee70
extern "C" u8 selection_info_title[];  // g_0098ee78
extern "C" u8 selection_tab_label[];  // g_0098ee88
extern "C" u8 contract_info_title[];  // g_0098eeb4
extern "C" u8 contract_label[];  // g_0098eec4
extern "C" u8 positions_title[];  // g_0098eed0
extern "C" u8 traditional_label[];  // g_0098eedc
extern "C" s32 EUROPE;  // g_009cfa10
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 club_screens[];  // g_00ad9db8
extern "C" u8 g_00ad9f0c[];
extern "C" u8 g_00ad9f48[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" s8 fifa_transfer_rules_mode;  // g_00ae233c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 very_dark_green_colour;  // g_00ae3150
extern "C" s16 cyan_colour;  // g_00ae3152
extern "C" s16 dark_grey_colour;  // g_00ae317c
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 brown_colour;  // g_00ae3190
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 default_text_colour;  // g_00ae31a2
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 dark_red_colour;  // g_00aebdcc
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 light_blue_colour;  // g_00aebdde
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" s32 human_managers;  // g_00b63c98
extern "C" s32 injury_manager;  // g_00b63d28
extern "C" s32 match_stats;  // g_00b6b7c0
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 player_stats;  // g_00b74350
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 squad_numbers;  // g_00dd7ef0
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 training_manager;  // g_00de1f44
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" u8 scratch_text_buffer[];  // g_00de1f65
extern "C" s32 abs(s32);
s32 is_player_available(s32, s32, s32, s32);  // fn_0045cbe0
void build_player_list(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004841d0
s8 get_player_status(s32, s32, s32);  // fn_004849f0
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s8 count_club_squad(s32, s32, s32);  // fn_0053c590
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void format_player_position(s32, s32, s32, s32);  // fn_0053ee50
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
s32 has_internal_reserves(s32);  // fn_00542740
void get_attribute_name(s32, s32, s32, s32);  // fn_005428a0
s8 get_player_attribute(s32, s32);  // fn_005431e0
s8 is_attribute_known(s32, s32, s32);  // fn_00543280
void format_short_position(s32, s32, s32, s32);  // fn_005b7810
s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
s32 get_font_height(s32);  // fn_005e5cd0
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 is_managed_by_current_human(s32, s32, s32);  // fn_00600c90
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void compare_nation_names();  // fn_00487720
struct T {
    s32 set_amount(s32);  // fn_00450a90
    void format_amount(s32, s32, s32);  // fn_00450aa0
    void scroll_page_list(s32, s32);  // fn_004567a0
    void draw_page_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0045cb60
    void fn_004cc2e0(s32, s32, s32);
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 find_second_contract(s32);  // fn_004cf6d0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void do_nothing();  // fn_005a53c0
    s32 get_slot_player(s32, s32);  // fn_005b2ae0
    void assign_slots_by_position(s32, s32);  // fn_005b31b0
    s32 get_current_tactics(s32);  // fn_005fbd00
    void choose_active_profile(s32, s32, s32);  // fn_005fbe20
    s32 get_screen_settings(s32);  // fn_005fe950
    void prune_squad_order();  // fn_00600ee0
    s32 get_squad_order_entry(s32, s32);  // fn_00601070
    s8 find_squad_order_slot(s32, s32);  // fn_00601880
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s32 next_item();  // fn_0068d1b0
    s32 get_current_item();  // fn_0068d2e0
    s32 read_match_record_2(s32, s32);  // fn_00729600
    s8 get_max_squad_size(s32, s32);  // fn_007754c0
    s32 fn_00775790(s32);
    s32 get_international_duty_team(s32, s32, s32, s32, s32);  // fn_007757d0
    void get_stats_area_name(s32, s32, s32);  // fn_007c14b0
    void format_recent_ratings(s32, s32, s32);  // fn_007c1660
    void get_stat_column_name(s32, s32, s32);  // fn_007c1b20
    void format_player_stat(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_007c25b0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    s32 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
    s8 fn_0085a760(s32, s32);
    s32 has_numbered_squad(s32, s32);  // fn_0085add0
    void format_wage(s32, s32, s32);  // fn_0085e750
    void format_expiry(s32);  // fn_0085e8f0
    void fn_00867ef0(s32, s32);  // format_squad_status
    s8 format_release_clauses(s32, s32);  // fn_00868020
    s32 is_recently_joined(s32, s32, s32);  // fn_00868210
    s32 get_selected_player(s32, s32, s32);  // fn_008968f0
    s32 has_selection_backup(s32, s32);  // fn_00897250
    s8 find_shirt_of_player(s32, s32, s32);  // fn_008972c0
    void update_player_training(s32, s32);  // fn_008b1750
};

#pragma optimize("p", on)
void fn_00456900(s32 top, s32 bottom)
{
    u8 whole_frame[872];



    u8 frame__2c[4];







    s32 table;
    s32 row;
    s32 row_2;
    s32 colour_a;
    s32 param_c;
    s32 club;
    s32 value;
    s32 value_2;
    s8 injury_state;
    s32 nation;
    s32 page_value;
    s32 value_3;
    s8 count;
    s32 viewer;
    s16 value_4;
    s32 value_5;
    s8 count_2;
    s16 text_colour;
    s32 value_6;
    s8 page_value_2;
    s32 value_7;
    s8 count_3;
    s16 text_colour_2;
    s32 value_8;
    s8 result;
    s32 contract;
    s32 club_2;
    s32 contract_2;
    s32 value_9;
    s32 ignore_absence;
    s32 page_value_3;
    s32 club_3;
    s32 value_10;
    s32 value_11;
    s32 arguments;
    s32 value_12;
    s32 nation_2;
    s32 value_13;
    s16 text_colour_3;
    s32 align;
    s16 text_colour_4;
    s16 text_colour_5;
    s32 value_14;
    s32 club_4;
    s32 club_5;
    s32 value_15;
    s32 page_value_4;
    s32 page_value_5;
    s32 page_value_6;
    s8 player_status;
    s16 pixel_colour;
    s16 colour_e;
    s16 pixel_colour_2;
    s32 international_duty_team;
    s32 page_value_7;
    s8 value_16;
    s8 count_4;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s8 shirt;
    s8 squad_order_slot;
    s32 page_value_8;
    u8 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s16 table_2;
    s16 table_3;
    s8 attribute;
    s32 value_24;
    s8 count_5;
    s32 value_25;
    s16 table_4;
    s8 column;
    s32 value_26;
    s32 value_27;
    s8 count_6;
    s8 column_2;
    s32 value_28;
    s32 value_29;
    s8 count_7;
    s16 table_5;
    s16 table_6;
    s32 page_value_9;
    s8 count_8;
    s8 param_c_2;
    s32 colour_a_2;
    s32 value_30;
    s8 param_c_3;
    s16 colour_e_2;
    s32 selected_player;
    s8 shirt_2;
    s32 current_tactics;
    s32 page_value_10;
    s8 page_value_11;
    s8 page_value_12;
    s8 slot;
    s32 colour_a_3;
    s8 slot_2;
    s16 result_2;
    s32 colour_a_4;
    s8 max_squad_size;
    s8 club_squad_count;
    s16 area;
    s32 linked_club;
    s32 value_31;
    s32 value_32;
    s16 area_2;
    s16 table_7;
    s8 area_3;
    s16 result_3;
    s32 param_c_4;
    s32 value_33;
    s32 value_34;
    s16 area_4;
    s16 colour_e_3;
    s16 font;
    s16 colour_d;
    s32 value_35;
    s16 area_5;
    s16 value_36;
    s32 screen_settings;
    List list;
    *(s8 *)(*(u8 (*)[8])(whole_frame + 92)) = 6;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 1) = 5;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 2) = 30;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 3) = 16;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 4) = 6;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 5) = 5;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 6) = 30;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 7) = 16;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 0)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 4) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 5) = 15;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 6) = 11;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 7) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 8) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 24)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 3) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 10) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 11) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 44)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 3) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 10) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 11) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 76)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 3) = 8;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 7) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 8) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 60)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 4) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 5) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 11) = 0;
    value_4 = current_page;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 12) = 10;
    viewer = *(s32 *)((u32)page_managers + value_4 * 768);
    club_2 = ((T *)(u32)screens)->get_page_value(0);
    page_value_8 = ((T *)(u32)screens)->get_page_value(1);
    page_value_9 = ((T *)(u32)screens)->get_page_value(2);
    page_value_7 = ((T *)(u32)screens)->get_page_value(3);
    page_value = ((T *)(u32)screens)->get_page_value(7);
    page_value_3 = ((T *)(u32)screens)->get_page_value(8);
    page_value_2 = ((T *)(u32)screens)->get_page_value(9);
    page_value_10 = ((T *)(u32)screens)->get_page_value(24);
    page_value_12 = ((T *)(u32)screens)->get_page_value(25);
    page_value_11 = ((T *)(u32)screens)->get_page_value(26);
    page_value_6 = ((T *)(u32)screens)->get_page_value(32);
    page_value_5 = ((T *)(u32)screens)->get_page_value(33);
    page_value_4 = ((T *)(u32)screens)->get_page_value(34);
    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
        screen_settings = ((T *)human_managers)->get_screen_settings(0);
        *(s32 *)screen_settings = page_value;
        *(s32 *)(screen_settings + 4) = page_value_3;
        *(s8 *)(screen_settings + 12) = page_value_2;
        *(s32 *)(screen_settings + 8) = page_value_10;
        *(s8 *)(screen_settings + 13) = page_value_12;
        *(s8 *)(screen_settings + 14) = page_value_11;
        ((T *)human_managers)->choose_active_profile(page_value_8, club_2, 0);
    }
    value_36 = current_page;
    *(s8 *)&(*(u8 (*)[200])(whole_frame + 160)) = 0;
    table_7 = ((T *)*(s32 *)((u32)page_displays + value_36 * 768))->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text((u32)text_buffer, (u32)view_label_2);
    area_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table_7, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)traditional_label);
    value_35 = page_value & 1;
    if (value_35 != 0) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)positions_title);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 1, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 1, area_5);
    }
    format_text((u32)text_buffer, (u32)contract_label);
    if ((s8)(page_value & 2) != 0) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)contract_info_title);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 2, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 2, area_5);
    }
    format_text((u32)text_buffer, (u32)selection_tab_label, (u32)empty_text);
    if ((page_value & 0x1000) != 0) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)selection_info_title);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 0x1000, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 0x1000, area_5);
    }
    format_text((u32)text_buffer, (u32)stats_label);
    value_34 = page_value & 4;
    if (value_34 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 4, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 4, area_5);
    }
    format_text((u32)text_buffer, (u32)more_stats_label);
    value_33 = page_value & 8;
    if (value_33 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 8, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 8, area_5);
    }
    format_text((u32)text_buffer, (u32)attributes_label);
    value_3 = page_value & 16;
    if (value_3 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 16, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 16, area_5);
    }
    format_text((u32)text_buffer, (u32)other_tab_label, (u32)empty_text);
    if ((s8)(page_value & 32) != 0) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)other_info_title);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 32, area_5);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 32, area_5);
    }
    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_5);
        format_text((u32)text_buffer, (u32)g_0098ee14);
        if ((page_value & 2048) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 2048, area_5);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 2048, area_5);
        }
    }
    if (value_35 != 0) {
        format_text((u32)text_buffer, (u32)sort_by_label);
        area_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)spaced_name_label);
        colour_e_3 = black_colour;
        font = yellow_colour;
        colour_d = dark_green_colour;
        if ((s8)(page_value_3 & 4) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, colour_d, font, 1, 1, colour_e_3, (u32)text_buffer, 0, 12, 4, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, colour_d, font, 1, 1, colour_e_3, (u32)text_buffer, 0, 12, 4, area_4);
        }
        format_text((u32)text_buffer, (u32)positions_label);
        if ((s8)(page_value_3 & 8) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 8, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 8, area_4);
        }
        format_text((u32)text_buffer, (u32)squad_number_label);
        if ((s8)(page_value_3 & 32) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 32, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 32, area_4);
        }
        format_text((u32)text_buffer, (u32)form_label);
        if ((s8)(page_value_3 & 128) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 128, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 128, area_4);
        }
        format_text((u32)text_buffer, (u32)morale_label);
        if ((page_value_3 & 256) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 256, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 256, area_4);
        }
        format_text((u32)text_buffer, (u32)condition_label);
        if ((page_value_3 & 512) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 512, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 512, area_4);
        }
        if (((T *)competition_manager)->fn_00775790(club_2) == 0) {
            format_text((u32)text_buffer, (u32)nationality_label);
        } else {
            format_text((u32)text_buffer, (u32)g_0098edb0);
        }
        if ((page_value_3 & 0x2000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x2000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x2000, area_4);
        }
        format_text((u32)text_buffer, (u32)age_label);
        if ((page_value_3 & 0x4000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x4000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x4000, area_4);
        }
        format_text((u32)text_buffer, (u32)international_caps_label);
        if ((page_value_3 & 0x8000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x8000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x8000, area_4);
        }
        format_text((u32)text_buffer, (u32)international_goals_label);
        if ((page_value_3 & 0x10000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x10000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x10000, area_4);
        }
        format_text((u32)text_buffer, (u32)basic_wage_label);
        if ((page_value_3 & 0x20000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x20000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x20000, area_4);
        }
        format_text((u32)text_buffer, (u32)contract_expiry_label);
        if ((page_value_3 & 0x40000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x40000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x40000, area_4);
        }
        if (fifa_transfer_rules_mode == 1) {
            format_text((u32)text_buffer, (u32)contract_protected_column_label);
            if ((page_value_3 & 0x20000000) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x20000000, area_4);
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x20000000, area_4);
            }
        }
        format_text((u32)text_buffer, (u32)value_column_label);
        if ((page_value_3 & 0x80000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x80000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x80000, area_4);
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
        format_text((u32)text_buffer, (u32)goals_column_label);
        if ((page_value_3 & 0x100000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x100000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x100000, area_4);
        }
        format_text((u32)text_buffer, (u32)conceded_column_label);
        if ((page_value_3 & 0x200000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x200000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x200000, area_4);
        }
        format_text((u32)text_buffer, (u32)assists_column_label);
        if ((page_value_3 & 0x400000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x400000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x400000, area_4);
        }
        format_text((u32)text_buffer, (u32)average_rating_column_label);
        if ((page_value_3 & 0x800000) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x800000, area_4);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)scratch_text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 12, 0x800000, area_4);
        }
    }
    if (value_34 != 0 || value_33 != 0) {
        format_text((u32)text_buffer, (u32)competitions_label);
        result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        area_3 = 1;
        param_c_4 = 1;
        do {
            ((T *)player_stats)->get_stats_area_name(area_3, (u32)(*(u8 (*)[200])(whole_frame + 360)), 200);
            print_to_text((u32)text_buffer, (u32)leading_space_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
            if (area_3 == page_value_2) {
                format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)stats_title_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 9, param_c_4, result_3);
            } else {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 9, param_c_4, result_3);
            }
            area_3++;
            param_c_4++;
        } while (area_3 <= 6);
    }
    if (value_3 != 0) {
        format_text((u32)text_buffer, (u32)attributes_label_2);
        area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table_7, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)physical_label);
        if ((s8)(page_value & 64) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)physical_attributes_title);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 64, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 64, area_2);
        }
        format_text((u32)text_buffer, (u32)mental_label);
        if ((s8)(page_value & 128) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)mental_attributes_title);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 128, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 128, area_2);
        }
        format_text((u32)text_buffer, (u32)goalkeeping_label);
        if ((page_value & 256) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)goalkeeping_attributes_title);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 256, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 256, area_2);
        }
        format_text((u32)text_buffer, (u32)defensive_label);
        if ((page_value & 512) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)defensive_attributes_title);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 512, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 512, area_2);
        }
        format_text((u32)text_buffer, (u32)attacking_label);
        if ((page_value & 1024) != 0) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)attacking_attributes_title);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 1024, area_2);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, 1024, area_2);
        }
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, top, 780, top + 20, 2, 0, 1, 0, 1, 0, -1);
    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
        if ((page_value & 2048) == 0 && ((T *)tactics_manager)->has_selection_backup(club_2, page_value_8) != 0) {
            format_text((u32)text_buffer, (u32)g_0098ec0c, (u32)empty_text);
            ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 37, 1);
        } else {
            format_text((u32)text_buffer, (u32)g_0098ec00);
            ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 37, 0);
        }
    }
    format_text((u32)text_buffer, (u32)filter_label);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(table, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)all_positions_label);
    if ((s8)(page_value_10 & 1) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 1, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 1, area);
    }
    format_text((u32)text_buffer, (u32)goalkeepers_label);
    if ((s8)(page_value_10 & 2) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 2, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 2, area);
    }
    format_text((u32)text_buffer, (u32)defenders_label);
    if ((s8)(page_value_10 & 4) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 4, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 4, area);
    }
    format_text((u32)text_buffer, (u32)midfielders_label);
    if ((s8)(page_value_10 & 8) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 8, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 8, area);
    }
    format_text((u32)text_buffer, (u32)attackers_label);
    if ((s8)(page_value_10 & 16) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 16, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 16, area);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    format_text((u32)text_buffer, (u32)all_sides_label);
    if ((s8)(page_value_10 & 32) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 32, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 32, area);
    }
    format_text((u32)text_buffer, (u32)left_sided_label);
    if ((s8)(page_value_10 & 64) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 64, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 64, area);
    }
    format_text((u32)text_buffer, (u32)central_label);
    if ((s8)(page_value_10 & 128) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 128, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 128, area);
    }
    format_text((u32)text_buffer, (u32)right_sided_label);
    if ((page_value_10 & 256) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 256, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 256, area);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    format_text((u32)text_buffer, (u32)g_0098eb6c);
    if ((page_value_10 & 0x1000) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 2048, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 0x1000, area);
    }
    format_text((u32)text_buffer, (u32)g_0098eb40, (u32)empty_text);
    if ((page_value_10 & 0x2000) != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 2048, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 0x2000, area);
    }
    if (is_human_club(club_2) == 0) {
        value_32 = *(s32 *)(club_2 + 83);
        if (value_32 != 0) {
            value_31 = *(s32 *)(value_32 + 113);
            if (value_31 != 0 && *(s32 *)value_31 == EUROPE) {
                if (*(s32 *)(club_2 + 475) == -1) {
                    linked_club = get_linked_club(club_2, 0, 1);
                    if (linked_club == 0 || *(s32 *)(linked_club + 475) == -1) {
                        goto go_on;
                    }
                }
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
                format_text((u32)text_buffer, (u32)g_0098eb30);
                if ((page_value_10 & 0x8000) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 0x4000, area);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 0x8000, area);
                }
            }
        }
    }
go_on:;
    if (has_internal_reserves(club_2) != 0) {
        if (is_human_club(club_2) != 0) {
            if ((page_value_10 & 1024) != 0) {
            } else {
                goto go_on_2;
            }
        } else {
            if (is_managed_by_current_human(club_2, 0, 1) != 0) {
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
                if (page_value_8 != 0) {
                    format_text((u32)text_buffer, (u32)g_0098eb1c);
                } else {
                    format_text((u32)text_buffer, (u32)g_0098eb08);
                }
                if ((page_value_10 & 1024) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 512, area);
                    goto go_on_2;
                }
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, 1024, area);
                goto go_on_2;
            }
            if ((page_value_10 & 1024) == 0) {
                goto go_on_2;
            }
        }
        page_value_10 -= 1024;
    }
go_on_2:;
    top += 25;
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)(*(u8 (*)[200])(whole_frame + 160)), 1);
    top += 40;
    if (is_managed_by_current_human(club_2, 0, 1) != 0 && is_human_club(club_2) != 0) {
        if (page_value_8 == 0) {
            club_squad_count = count_club_squad(club_2, 4, 0);
        } else {
            club_squad_count = count_club_squad(club_2, 8, 0);
        }
        max_squad_size = ((T *)competition_manager)->get_max_squad_size(club_2, page_value_8);
        if (club_squad_count == 1) {
            format_text((u32)text_buffer, (u32)g_0098ead4, max_squad_size);
        } else {
            format_text((u32)text_buffer, (u32)g_0098ea88, club_squad_count, max_squad_size);
        }
        ((T *)(u32)screens)->draw_label(110, bottom - 20, 780, bottom, 2, 0, 12, 2, yellow_colour, (u32)text_buffer, 1);
        bottom -= 25;
    }
    value_19 = 0;
    if (is_managed_by_current_human(club_2, 0, 1) != 0) {
        ((T *)human_managers)->prune_squad_order();
        if ((page_value & 2048) != 0) {
            result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, top + 20, 25, 0, 1, 0, 1, 0, -1);
            slot_2 = 0;
            colour_a_4 = 0;
            do {
                print_to_text((u32)text_buffer, (u32)number_format, colour_a_4 + 1);
                if (((T *)human_managers)->get_squad_order_entry(slot_2, 0) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_4, 0, 112, dark_purple_colour, dark_purple_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 35, colour_a_4, result_2);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_4, 0, 48, dark_purple_colour, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 35, colour_a_4, result_2);
                }
                slot_2++;
                colour_a_4++;
            } while (slot_2 < 25);
            top += 25;
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, bottom - 20, 780, bottom, 25, 0, 1, 0, 1, 0, -1);
            slot = 25;
            colour_a_3 = 0;
            do {
                print_to_text((u32)text_buffer, (u32)number_format, colour_a_3 + 26);
                if (((T *)human_managers)->get_squad_order_entry(slot, 0) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_3, 0, 112, dark_purple_colour, dark_purple_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 35, colour_a_3 + 25, table);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_3, 0, 48, dark_purple_colour, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 35, colour_a_3 + 25, table);
                }
                slot++;
                colour_a_3++;
            } while (slot < 50);
            bottom -= 25;
        } else {
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, top + 20, 20, 0, 1, 0, 1, 0, -1);
            current_tactics = ((T *)human_managers)->get_current_tactics(0);
            ((T *)current_tactics)->assign_slots_by_position((u32)(*(u8 (*)[12])(whole_frame + 148)), 11);
            if (page_value_7 != 0) {
                value_30 = (u8)(((Bits0_4 *)(page_value_7 + 77))->field + 11);
            } else {
                value_30 = 20;
            }
            count_8 = 0;
            colour_a_2 = 0;
            do {
                if (count_8 < 11) {
                    format_short_position(((T *)current_tactics)->get_slot_player(*(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + colour_a_2), 0), (u32)text_buffer, 2000, 0);
                } else {
                    format_text((u32)text_buffer, (u32)shirt_number_format, colour_a_2 - 10);
                }
                if (count_8 < 11) {
                    shirt_2 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + colour_a_2);
                } else {
                    shirt_2 = count_8;
                }
                selected_player = ((T *)tactics_manager)->get_selected_player(club_2, shirt_2, page_value_8);
                if (selected_player != 0) {
                    if (is_player_available(selected_player, page_value_7, club_2, (u32)game_date) != 0) {
                        colour_e_2 = yellow_colour;
                    } else {
                        colour_e_2 = red_colour;
                    }
                    if (count_8 < 11) {
                        param_c_3 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + colour_a_2);
                    } else {
                        param_c_3 = count_8;
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_2, 0, 112, very_dark_green_colour, very_dark_green_colour, count_8 < (s8)value_30 ? 12 : 44, 1, colour_e_2, (u32)text_buffer, 0, 10, param_c_3, table);
                } else {
                    if (count_8 < 11) {
                        param_c_2 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + colour_a_2);
                    } else {
                        param_c_2 = count_8;
                    }
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a_2, 0, 48, very_dark_green_colour, very_dark_green_colour, count_8 < (s8)value_30 ? 12 : 44, 1, light_grey_colour, (u32)text_buffer, 0, 10, param_c_2, table);
                }
                count_8++;
                colour_a_2++;
            } while (count_8 < 20);
            top += 25;
        }
    } else {
        if ((page_value & 2048) != 0) {
            page_value -= 2048;
        }
        if (page_value_9 != 0 && ((T *)match_stats)->read_match_record_2(*(s32 *)(page_value_9 + 8), (u32)club_screens) != 0) {
            value_19 = 1;
            build_player_list(club_2, page_value_8, page_value_3, 3, page_value_2, page_value_12, page_value_11, page_value_10, (u32)(u8 *)&list, (u32)club_screens, page_value_7, 0, 0, page_value & 2048);
            goto go_on_3;
        }
    }
    build_player_list(club_2, page_value_8, page_value_3, 3, page_value_2, page_value_12, page_value_11, page_value_10, (u32)(u8 *)&list, 0, page_value_7, 0, 0, page_value & 2048);
go_on_3:;
    if ((s8)(page_value & 1) != 0) {
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 8, (u32)(*(u8 (*)[8])(whole_frame + 92)), (s8)((bottom - top - 16) / get_font_height(3)), 0, 2, 0, -1);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 1, 0, 1, 0, 2, 0, -1);
        value_21 = bottom - top - 16;
        value_20 = value_21 / get_font_height(2);
        value_23 = value_20;
        value_22 = (s32)((double)value_21 / (double)value_23 + 0.5);
        if ((s8)(page_value & 2) != 0) {
            if (is_human_club(club_2) != 0) {
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 3) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 4) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 5) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 6) = 0;
            }
            if (*(s16 *)&list > value_23 - 1) {
                table_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), 1, 0, 1, 0, -1);
            } else {
                table_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), 1, 0, 1, 0, -1);
            }
            format_text((u32)text_buffer, (u32)g_0098ea68);
            ((T *)(u32)screens)->add_button(table_6, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
            format_text((u32)text_buffer, (u32)info_label);
            ((T *)(u32)screens)->add_button(table_6, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
            format_text((u32)text_buffer, (u32)indented_name_label);
            ((T *)(u32)screens)->add_button(table_6, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
            if (((T *)competition_manager)->fn_00775790(club_2) == 0) {
                format_text((u32)text_buffer, (u32)squad_status_column_label);
            } else {
                format_text((u32)text_buffer, (u32)club_column_label);
            }
            ((T *)(u32)screens)->add_button(table_6, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 16);
            format_text((u32)text_buffer, (u32)basic_wage_column_label);
            ((T *)(u32)screens)->add_button(table_6, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 0x20000);
            format_text((u32)text_buffer, (u32)contract_expiry_column_label);
            ((T *)(u32)screens)->add_button(table_6, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 0x40000);
            if (is_human_club(club_2) == 0) {
                format_text((u32)text_buffer, (u32)releases_column_label);
                ((T *)(u32)screens)->add_button(table_6, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 0x2000000);
            }
            format_text((u32)text_buffer, (u32)value_label);
            ((T *)(u32)screens)->add_button(table_6, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), (s8)(value_20 - 1), 0, 1, 0, -1);
        } else if ((page_value & 0x1000) != 0) {
            if (*(s16 *)&list > value_23 - 1) {
                table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), 1, 0, 1, 0, -1);
            } else {
                table_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), 1, 0, 1, 0, -1);
            }
            format_text((u32)text_buffer, (u32)g_0098ea68);
            ((T *)(u32)screens)->add_button(table_5, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
            format_text((u32)text_buffer, (u32)info_label);
            ((T *)(u32)screens)->add_button(table_5, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
            format_text((u32)text_buffer, (u32)indented_name_label);
            ((T *)(u32)screens)->add_button(table_5, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
            format_text((u32)text_buffer, (u32)position_column_label);
            ((T *)(u32)screens)->add_button(table_5, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 8);
            format_text((u32)text_buffer, (u32)form_label_2);
            ((T *)(u32)screens)->add_button(table_5, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 128);
            format_text((u32)text_buffer, (u32)morale_label_2);
            ((T *)(u32)screens)->add_button(table_5, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 256);
            format_text((u32)text_buffer, (u32)condition_label_2);
            ((T *)(u32)screens)->add_button(table_5, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 512);
            ((T *)player_stats)->get_stat_column_name(1, (u32)text_buffer, 2000);
            ((T *)(u32)screens)->add_button(table_5, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x10000000);
            ((T *)player_stats)->get_stat_column_name(17, (u32)text_buffer, 2000);
            ((T *)(u32)screens)->add_button(table_5, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x800000);
            format_text((u32)text_buffer, (u32)value_label);
            ((T *)(u32)screens)->add_button(table_5, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), (s8)(value_20 - 1), 0, 1, 0, -1);
        } else {
            if ((s8)(page_value & 4) != 0) {
                if (*(s16 *)&list > value_23 - 1) {
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                } else {
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                }
                format_text((u32)text_buffer, (u32)g_0098ea68);
                ((T *)(u32)screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
                format_text((u32)text_buffer, (u32)info_label);
                ((T *)(u32)screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
                format_text((u32)text_buffer, (u32)indented_name_label);
                ((T *)(u32)screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
                column_2 = *(s8 *)g_0098de84;
                count_7 = 0;
                if (column_2 != -1) {
                    value_28 = (u32)g_0098de84;
                    value_29 = 0;
                    do {
                        ((T *)player_stats)->get_stat_column_name(column_2, (u32)text_buffer, 2000);
                        ((T *)(u32)screens)->add_button(table_4, value_29 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 13, *(s8 *)value_28);
                        count_7++;
                        value_29 = count_7;
                        value_28 = (u32)g_0098de84 + value_29;
                        column_2 = *(s8 *)value_28;
                    } while (column_2 != -1);
                }
            } else if ((s8)(page_value & 8) != 0) {
                if (*(s16 *)&list > value_23 - 1) {
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                } else {
                    table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                }
                format_text((u32)text_buffer, (u32)g_0098ea68);
                ((T *)(u32)screens)->add_button(table_4, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
                format_text((u32)text_buffer, (u32)info_label);
                ((T *)(u32)screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
                format_text((u32)text_buffer, (u32)indented_name_label);
                ((T *)(u32)screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
                column = *(s8 *)g_0098de90;
                count_6 = 0;
                if (column != -1) {
                    value_26 = (u32)g_0098de90;
                    value_27 = 0;
                    do {
                        ((T *)player_stats)->get_stat_column_name(column, (u32)text_buffer, 2000);
                        ((T *)(u32)screens)->add_button(table_4, value_27 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 13, *(s8 *)value_26);
                        count_6++;
                        value_27 = count_6;
                        value_26 = (u32)g_0098de90 + value_27;
                        column = *(s8 *)value_26;
                    } while (column != -1);
                }
            } else {
                if ((s8)(page_value & 16) != 0) {
                    if (*(s16 *)&list > value_23 - 1) {
                        table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
                    } else {
                        table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
                    }
                    format_text((u32)text_buffer, (u32)g_0098ea68);
                    ((T *)(u32)screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
                    format_text((u32)text_buffer, (u32)info_label);
                    ((T *)(u32)screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
                    format_text((u32)text_buffer, (u32)indented_name_label);
                    ((T *)(u32)screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
                    if ((s8)(page_value & 64) == 0) {
                        if ((s8)(page_value & 128) != 0) {
                            value_3 = (u32)g_0098dea8;
                            goto go_on_4;
                        }
                        if ((page_value & 256) != 0) {
                            value_3 = (u32)g_0098deb4;
                            goto go_on_4;
                        }
                        if ((page_value & 512) != 0) {
                            value_3 = (u32)g_0098dec0;
                            goto go_on_4;
                        }
                        if ((page_value & 1024) != 0) {
                            value_3 = (u32)g_0098decc;
                            goto go_on_4;
                        }
                        page_value = page_value | 64;
                    }
                    value_3 = (u32)g_0098de9c;
                go_on_4:;
                    fn_00945333(value_3, 9, 1, (u32)compare_nation_names);
                    count_5 = 0;
                    attribute = *(s8 *)value_3;
                    if (attribute != -1) {
                        value_24 = 0;
                        value_25 = value_3;
                        do {
                            get_attribute_name(attribute, (u32)text_buffer, 2000, 1);
                            ((T *)(u32)screens)->add_button(table_3, value_24 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 14, *(s8 *)value_25);
                            count_5++;
                            value_24 = count_5;
                            attribute = *(s8 *)(value_3 + value_24);
                            value_25 = value_3 + value_24;
                        } while (attribute != -1);
                    }
                    format_text((u32)text_buffer, (u32)value_label);
                    ((T *)(u32)screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
                    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), (s8)(value_20 - 1), 0, 1, 0, -1);
                    goto go_on_5;
                }
                if ((s8)(page_value & 32) != 0) {
                    if (*(s16 *)&list > value_23 - 1) {
                        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 758, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), 1, 0, 1, 0, -1);
                    } else {
                        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top + 8, 780, value_22 + top + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), 1, 0, 1, 0, -1);
                    }
                    format_text((u32)text_buffer, (u32)g_0098ea68);
                    ((T *)(u32)screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 1);
                    format_text((u32)text_buffer, (u32)info_label);
                    ((T *)(u32)screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 2);
                    format_text((u32)text_buffer, (u32)indented_name_label);
                    ((T *)(u32)screens)->add_button(table_2, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 12, 4);
                    format_text((u32)text_buffer, (u32)nation_column_label);
                    ((T *)(u32)screens)->add_button(table_2, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x1000);
                    format_text((u32)text_buffer, (u32)age_label_2);
                    ((T *)(u32)screens)->add_button(table_2, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x4000);
                    format_text((u32)text_buffer, (u32)caps_column_label);
                    ((T *)(u32)screens)->add_button(table_2, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x8000);
                    format_text((u32)text_buffer, (u32)goals_label);
                    ((T *)(u32)screens)->add_button(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x10000);
                    format_text((u32)text_buffer, (u32)form_label_2);
                    ((T *)(u32)screens)->add_button(table_2, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 128);
                    format_text((u32)text_buffer, (u32)morale_label_2);
                    ((T *)(u32)screens)->add_button(table_2, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 256);
                    format_text((u32)text_buffer, (u32)condition_label_2);
                    ((T *)(u32)screens)->add_button(table_2, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 512);
                    format_text((u32)text_buffer, (u32)value_label);
                    ((T *)(u32)screens)->add_button(table_2, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
                    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), (s8)(value_20 - 1), 0, 1, 0, -1);
                    goto go_on_5;
                }
                goto go_on_6;
            }
            format_text((u32)text_buffer, (u32)value_label);
            ((T *)(u32)screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 12, 0x80000);
            table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_22 + top + 8, 780, bottom - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), (s8)(value_20 - 1), 0, 1, 0, -1);
        }
    }
go_on_5:;
go_on_6:;
    row = 0;
    colour_a = 0;
    row_2 = 0;
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    if (((T *)(u32)(u8 *)&list)->get_current_item() != 0) {
        do {
            param_c = *(s32 *)((T *)(u32)(u8 *)&list)->next_item();
            if (*(s32 *)(param_c + 97) != 0) {
                ((T *)training_manager)->update_player_training(param_c, 0);
                if (is_managed_by_current_human(club_2, 0, 1) != 0) {
                    if ((page_value & 2048) != 0) {
                        squad_order_slot = ((T *)human_managers)->find_squad_order_slot(param_c, 0);
                        if (squad_order_slot > -1) {
                            print_to_text((u32)text_buffer, (u32)number_format, squad_order_slot + 1);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 35, squad_order_slot, table);
                        } else {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, colour_a, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)empty_text, 0, 36, param_c, table);
                        }
                    } else {
                        shirt = ((T *)tactics_manager)->find_shirt_of_player(club_2, param_c, page_value_8);
                        if (shirt > -1) {
                            if (shirt < 11) {
                                format_short_position(((T *)((T *)human_managers)->get_current_tactics(0))->get_slot_player(shirt, 0), (u32)text_buffer, 2000, 0);
                            } else {
                                format_text((u32)text_buffer, (u32)shirt_number_format, shirt - 10);
                            }
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(70, 0, 0, 0, 0, colour_a, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 10, shirt, table);
                        } else {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 0, 0, 0, 0, colour_a, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)empty_text, 0, 11, param_c, table);
                        }
                    }
                } else if (value_19 != 0) {
                    count_4 = 0;
                    value_16 = -1;
                    value_17 = *(s32 *)club_2 != *(s32 *)club_screens ? 1573 : 0;
                    value_18 = (u32)g_00ad9f48 + value_17;
                    do {
                        if (*(s32 *)value_18 == *(s32 *)param_c) {
                            value_16 = count_4;
                        }
                        count_4++;
                        value_18 += 73;
                    } while (count_4 < 20);
                    if (value_16 > -1) {
                        if (value_16 < 11) {
                            format_short_position(*(s16 *)((u32)g_00ad9f0c + (value_17 + value_16 * 2)), (u32)text_buffer, 2000, 0);
                        } else {
                            format_text((u32)text_buffer, (u32)shirt_number_format, value_16 - 10);
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    } else {
                        ((T *)(u32)screens)->add_label(table, colour_a, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)empty_text);
                    }
                } else {
                    ((T *)(u32)screens)->add_label(table, colour_a, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)empty_text);
                }
                player_status = get_player_status(param_c, club_2, page_value_7);
                if (player_status == 1) {
                    format_text((u32)text_buffer, (u32)work_permit_tag);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                    }
                } else if (player_status == 2) {
                    format_text((u32)text_buffer, (u32)cup_tied_tag, (u32)empty_text);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                    }
                } else if (player_status == 3) {
                    format_text((u32)text_buffer, (u32)ineligible_tag);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2016, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                    }
                } else if (player_status == 4) {
                    international_duty_team = ((T *)competition_manager)->get_international_duty_team(param_c, (u32)game_date, club_2, 0, 0);
                    if (international_duty_team != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2005, international_duty_team, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(513, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0, 0, table);
                    }
                } else if (player_status == 5) {
                    format_text((u32)text_buffer, (u32)suspended_tag);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2014, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2009, param_c, table);
                    }
                } else if (player_status == 6) {
                    format_text((u32)text_buffer, (u32)injured_tag);
                    if (is_human_club(club_2) != 0) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2013, param_c, table);
                    } else {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2008, param_c, table);
                    }
                } else if (player_status == 21) {
                    format_text((u32)text_buffer, (u32)g_0098e988);
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                } else {
                    if (player_status == 7) {
                        format_text((u32)text_buffer, (u32)foreign_tag);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                        goto go_on_8;
                    }
                    if (player_status == 8) {
                        format_text((u32)text_buffer, (u32)injured_tag);
                        if (is_human_club(club_2) != 0) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2013, param_c, table);
                        } else {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2008, param_c, table);
                        }
                    } else if (player_status == 22) {
                        format_text((u32)text_buffer, (u32)shots_column_label);
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2008, param_c, table);
                    } else {
                        if (player_status == 9) {
                            format_text((u32)text_buffer, (u32)foreign_tag);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 2011, param_c, table);
                            goto go_on_8;
                        }
                        if (player_status == 10) {
                            format_text((u32)text_buffer, (u32)yellow_card_tag);
                            if (is_human_club(club_2) != 0) {
                                colour_e = black_colour;
                                pixel_colour_2 = make_pixel_colour(-76, -76, 0, 0);
                                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, make_pixel_colour(-76, -76, 0, 0), pixel_colour_2, 12, 1, colour_e, (u32)text_buffer, 0, 2014, param_c, table);
                                goto go_on_8;
                            }
                            *(s16 *)&frame__2c = black_colour;
                            pixel_colour = make_pixel_colour(-76, -76, 0, 0);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, make_pixel_colour(-76, -76, 0, 0), pixel_colour, 12, 1, *(s16 *)&frame__2c, (u32)text_buffer, 0, 2009, param_c, table);
                            goto go_on_8;
                        }
                        if (player_status == 11) {
                            format_text((u32)text_buffer, (u32)bid_tag);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                        } else {
                            if (player_status == 24) {
                                format_text((u32)text_buffer, (u32)transfer_agreed_tag);
                            } else {
                                if (player_status == 12) {
                                    format_text((u32)text_buffer, (u32)wanted_tag);
                                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                    goto go_on_7;
                                }
                                if (player_status == 23) {
                                    format_text((u32)text_buffer, (u32)scouted_column_label, (u32)empty_text);
                                    if (is_human_club(club_2) != 0) {
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2016, param_c, table);
                                        goto go_on_7;
                                    }
                                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                    goto go_on_8;
                                }
                                if (player_status == 13) {
                                    format_text((u32)text_buffer, (u32)transfer_requested_tag);
                                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                    goto go_on_7;
                                }
                                if (player_status == 14) {
                                    format_text((u32)text_buffer, (u32)transfer_listed_tag, (u32)empty_text);
                                } else {
                                    if (player_status == 15) {
                                        format_text((u32)text_buffer, (u32)loan_tag);
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                        goto go_on_7;
                                    }
                                    if (player_status == 16) {
                                        format_text((u32)text_buffer, (u32)contract_tag);
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2010, param_c, table);
                                        goto go_on_8;
                                    }
                                    if (player_status == 17) {
                                        format_text((u32)text_buffer, (u32)retiring_tag);
                                        if (is_human_club(club_2) != 0) {
                                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2016, param_c, table);
                                            goto go_on_7;
                                        }
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                        goto go_on_8;
                                    }
                                    if (player_status == 18) {
                                        format_text((u32)text_buffer, (u32)bosman_tag);
                                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                        goto go_on_7;
                                    }
                                    if (player_status == 19) {
                                        format_text((u32)text_buffer, (u32)unhappy_tag);
                                    } else {
                                        if (player_status == 20) {
                                            format_text((u32)text_buffer, (u32)future_transfer_tag);
                                            ((T *)(u32)screens)->draw_page_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                                        }
                                        goto go_on_9;
                                    }
                                }
                            }
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, colour_a + 1, row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, (u32)text_buffer, 0, 2011, param_c, table);
                        }
                    }
                }
            go_on_7:;
            go_on_8:;
            go_on_9:;
                if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                    contract_2 = 0;
                } else {
                    contract_2 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(param_c, club_2);
                }
                contract = ((T *)*(s32 *)contract_manager_2)->find_contract(param_c);
                value_13 = page_value & 1;
                align = value_13 != 0 ? 3 : 2;
                value_14 = 0;
                if (is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                    value_15 = *(s32 *)param_c;
                    if (page_value_6 == value_15 || page_value_5 == value_15 || page_value_4 == value_15) {
                        value_14 = 1;
                        if (value_13 != 0) {
                            format_person_name(param_c, (u32)(*(u8 (*)[300])(whole_frame + 560)), 2000, 4);
                        } else {
                            format_person_name(param_c, (u32)(*(u8 (*)[300])(whole_frame + 560)), 2000, 1);
                        }
                        print_to_text((u32)text_buffer, (u32)g_0098e8dc, (u32)(*(u8 (*)[300])(whole_frame + 560)));
                        goto go_on_10;
                    }
                }
                if (value_13 != 0) {
                    format_person_name(param_c, (u32)text_buffer, 2000, 4);
                } else {
                    format_person_name(param_c, (u32)text_buffer, 2000, 1);
                }
            go_on_10:;
                if (is_human_club(club_2) != 0) {
                    club_5 = *(s32 *)(param_c + 57);
                    if (club_5 != 0 && is_managed_by_current_human(club_5, 0, 1) != 0) {
                        ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, yellow_colour, (u32)text_buffer, 2012, param_c);
                        goto go_on_11;
                    }
                }
                if (is_human_club(club_2) == 0) {
                    club_4 = *(s32 *)(param_c + 36);
                    if (club_4 != 0 && is_managed_by_current_human(club_4, 0, 1) != 0) {
                        ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, yellow_colour, (u32)text_buffer, 2007, param_c);
                        goto go_on_11;
                    }
                }
                if (is_human_club(club_2) != 0 && param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, grey_colour, (u32)text_buffer, 2012, param_c);
                } else if (is_human_club(club_2) == 0 && param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, grey_colour, (u32)text_buffer, 2007, param_c);
                } else if (is_human_club(club_2) != 0) {
                    text_colour_5 = default_text_colour;
                    if ((s8)value_14 == 0) {
                        text_colour_5 = light_grey_colour;
                    }
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, text_colour_5, (u32)text_buffer, 2012, param_c);
                } else if ((contract_2 == 0 || ((Bits0_6 *)(contract_2 + 53))->field != 5) && ((T *)*(s32 *)contract_manager_2)->find_second_contract(param_c) == 0) {
                    text_colour_3 = default_text_colour;
                    if ((s8)value_14 == 0) {
                        text_colour_3 = light_grey_colour;
                    }
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, text_colour_3, (u32)text_buffer, 2007, param_c);
                } else {
                    if (*(s32 *)(param_c + 57) == club_2) {
                        text_colour_4 = cyan_colour;
                    } else {
                        text_colour_4 = light_blue_colour;
                    }
                    ((T *)(u32)screens)->add_button(table, colour_a + 2, row, 1, 0, 1, align, text_colour_4, (u32)text_buffer, 2007, param_c);
                }
            go_on_11:;
                injury_state = ((T *)injury_manager)->get_injury_state(param_c);
                if (value_13 != 0) {
                    if ((s8)(page_value_3 & 32) != 0) {
                        if (((T *)squad_numbers)->has_numbered_squad(club_2, 0) != 0 && ((T *)squad_numbers)->fn_0085a760(param_c, club_2) != 0) {
                            print_to_text((u32)text_buffer, (u32)number_format, abs(((T *)squad_numbers)->fn_0085a760(param_c, club_2)));
                        } else {
                            print_to_text((u32)text_buffer, (u32)dash_text);
                        }
                    } else {
                        if ((s8)(page_value_3 & 128) != 0) {
                            if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                                strcpy((s8 *)text_buffer, (s8 *)dash_text);
                                ((T *)(u32)screens)->add_label(table, colour_a + 3, row_2, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                                row = row_2;
                                goto go_on_16;
                            }
                            ((T *)player_stats)->format_recent_ratings(*(s32 *)(param_c + 97), (u32)text_buffer, 2000);
                            ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                            goto go_on_16;
                        }
                        if ((page_value_3 & 256) != 0) {
                            ((T *)*(s32 *)contract_manager_2)->fn_004cc2e0(param_c, (u32)text_buffer, 2000);
                        } else if ((page_value_3 & 512) != 0) {
                            if (injury_state == 2) {
                                format_text((u32)text_buffer, (u32)injured_tag);
                            } else {
                                print_to_text((u32)text_buffer, (u32)percent_format, ((T *)injury_manager)->get_match_fitness(param_c, 1));
                            }
                        } else {
                            if ((page_value_3 & 0x2000) != 0) {
                                if (((T *)competition_manager)->fn_00775790(club_2) == 0) {
                                    nation_2 = *(s32 *)(param_c + 26);
                                    if (nation_2 != 0) {
                                        ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 12, 2, yellow_colour, *(s32 *)(param_c + 26) + 83, 2005, get_national_team(nation_2));
                                    }
                                    goto go_on_16;
                                }
                                value_12 = *(s32 *)(param_c + 57);
                                if (value_12 != 0) {
                                    ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 1, 2, yellow_colour, value_12 + 56, 2005, value_12);
                                }
                                goto go_on_16;
                            }
                            if ((page_value_3 & 0x4000) != 0) {
                                arguments = *(s8 *)(param_c + 24);
                            } else if ((page_value_3 & 0x8000) != 0) {
                                arguments = *(u8 *)(param_c + 34);
                            } else if ((page_value_3 & 0x10000) != 0) {
                                arguments = *(u8 *)(param_c + 35);
                            } else {
                                if ((page_value_3 & 0x20000) != 0) {
                                    if (contract_2 == 0) {
                                        if (contract == 0) {
                                            *(s8 *)text_buffer = 0;
                                            goto go_on_14;
                                        }
                                        ((T *)contract)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                                        if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                            ((T *)contract)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                                        }
                                    } else {
                                        ((T *)contract_2)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                                        if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                            ((T *)contract_2)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                                        }
                                    }
                                    print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                } else {
                                    if ((page_value_3 & 0x40000) != 0) {
                                        if (contract_2 == 0) {
                                            if (contract == 0) {
                                                *(s8 *)text_buffer = 0;
                                                goto go_on_12;
                                            }
                                            ((T *)contract)->format_expiry((u32)(*(u8 (*)[200])(whole_frame + 360)));
                                        } else {
                                            ((T *)contract_2)->format_expiry((u32)(*(u8 (*)[200])(whole_frame + 360)));
                                        }
                                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                    go_on_12:;
                                        ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                                        goto go_on_16;
                                    }
                                    if ((page_value_3 & 0x20000000) != 0) {
                                        if (contract != 0 && ((T *)contract)->is_recently_joined(0, 0, 0) != 0) {
                                            format_text((u32)text_buffer, (u32)yes_label);
                                        } else {
                                            format_text((u32)text_buffer, (u32)no_label);
                                        }
                                        ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                                        goto go_on_16;
                                    }
                                    if ((page_value_3 & 0x80000) != 0) {
                                        if (*(s32 *)(param_c + 57) != 0) {
                                            value_11 = *(s32 *)(param_c + 82);
                                            if (value_11 != 0) {
                                                {
                                                    Money money;
                                                    ((T *)(u32)(u8 *)&money)->set_amount(value_11);
                                                    value_10 = (u32)&money;
                                                    ((T *)value_10)->format_amount((u32)text_buffer, 2000, 5);
                                                    ((T *)(u32)(u8 *)&money)->do_nothing();
                                                }
                                                goto go_on_13;
                                            }
                                        }
                                        format_text((u32)text_buffer, (u32)free_label);
                                    go_on_13:;
                                        if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                                            goto go_on_15;
                                        }
                                        club_3 = *(s32 *)(param_c + 57);
                                        if (club_3 != 0 && is_managed_by_current_human(club_3, 0, 1) != 0) {
                                            ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 12, 2, yellow_colour, (u32)text_buffer, 15, param_c);
                                            goto go_on_16;
                                        }
                                        goto go_on_15;
                                    }
                                    if ((page_value_3 & 0x100000) != 0) {
                                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 2, (u32)text_buffer, 2000, 1, 0, 1);
                                        goto go_on_15;
                                    }
                                    if ((page_value_3 & 0x200000) != 0) {
                                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 3, (u32)text_buffer, 2000, 1, 0, 1);
                                        goto go_on_15;
                                    }
                                    if ((page_value_3 & 0x400000) != 0) {
                                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 5, (u32)text_buffer, 2000, 1, 0, 1);
                                        goto go_on_15;
                                    }
                                    if ((page_value_3 & 0x800000) != 0) {
                                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 17, (u32)text_buffer, 2000, 1, 0, 1);
                                        goto go_on_15;
                                    }
                                    format_player_position(*(s32 *)(param_c + 97), (u32)text_buffer, 2000, 1);
                                }
                            go_on_14:;
                                ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                                goto go_on_16;
                            }
                            print_to_text((u32)text_buffer, (u32)number_format, arguments);
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 12, 2, yellow_colour, (u32)text_buffer);
                        goto go_on_16;
                    }
                go_on_15:;
                    ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 12, 2, yellow_colour, (u32)text_buffer);
                go_on_16:;
                    colour_a += 4;
                    if (colour_a > 4) {
                        row++;
                        colour_a = 0;
                        row_2 = row;
                    }
                } else {
                    if ((s8)(page_value & 2) != 0) {
                        ignore_absence = ((T *)competition_manager)->fn_00775790(club_2);
                        if (ignore_absence == 0) {
                            if (is_managed_by_current_human(club_2, ignore_absence, 1) != 0 && contract_2 != 0) {
                                ((T *)contract_2)->fn_00867ef0((u32)(*(u8 (*)[200])(whole_frame + 360)), 2000);
                                print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 15, param_c);
                            } else {
                                ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, pale_cyan_colour, (u32)indented_dash_text);
                            }
                        } else {
                            value_9 = *(s32 *)(param_c + 57);
                            if (value_9 != 0) {
                                print_to_text((u32)text_buffer, (u32)text_format, value_9 + 56);
                                ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 1, 2, pale_cyan_colour, (u32)text_buffer, 2005, *(s32 *)(param_c + 57));
                            }
                        }
                        if (contract_2 == 0) {
                            if (contract == 0) {
                                print_to_text((u32)text_buffer, (u32)indented_dash_text);
                                goto go_on_17;
                            }
                            ((T *)contract)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                            if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                ((T *)contract)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                            }
                        } else {
                            ((T *)contract_2)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                            if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                ((T *)contract_2)->format_wage((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                            }
                        }
                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                    go_on_17:;
                        ((T *)(u32)screens)->add_label(table, colour_a + 4, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                        if (contract_2 == 0) {
                            if (contract == 0) {
                                print_to_text((u32)text_buffer, (u32)indented_dash_text);
                                goto go_on_18;
                            }
                            ((T *)contract)->format_expiry((u32)(*(u8 (*)[200])(whole_frame + 360)));
                        } else {
                            ((T *)contract_2)->format_expiry((u32)(*(u8 (*)[200])(whole_frame + 360)));
                        }
                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                    go_on_18:;
                        ((T *)(u32)screens)->add_label(table, colour_a + 5, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                        if (is_human_club(club_2) == 0) {
                            if (contract != 0) {
                                result = ((T *)contract)->format_release_clauses((u32)(*(u8 (*)[200])(whole_frame + 360)), 2000);
                                print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                if (result == 2) {
                                    ((T *)(u32)screens)->add_button(table, colour_a + 6, row, 1, 0, 1, 2, red_colour, (u32)text_buffer, 2010, param_c);
                                } else if (result == 1) {
                                    ((T *)(u32)screens)->add_button(table, colour_a + 6, row, 1, 0, 1, 2, orange_colour, (u32)text_buffer, 2010, param_c);
                                } else {
                                    ((T *)(u32)screens)->add_label(table, colour_a + 6, row, 1, 0, 1, 2, orange_colour, (u32)text_buffer);
                                }
                            } else {
                                ((T *)(u32)screens)->add_label(table, colour_a + 6, row, 1, 0, 1, 2, orange_colour, (u32)indented_dash_text);
                            }
                        }
                    } else if ((page_value & 0x1000) != 0) {
                        format_player_position(*(s32 *)(param_c + 97), (u32)(*(u8 (*)[200])(whole_frame + 360)), 200, 1);
                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                        ((T *)(u32)screens)->add_label(table, colour_a + 3, row, 1, 0, 1, 2, pale_cyan_colour, (u32)text_buffer);
                        if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                            strcpy((s8 *)text_buffer, (s8 *)dash_text);
                        } else {
                            ((T *)player_stats)->format_recent_ratings(*(s32 *)(param_c + 97), (u32)text_buffer, 2000);
                            row_2 = row;
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 4, row_2, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                        ((T *)*(s32 *)contract_manager_2)->fn_004cc2e0(param_c, (u32)text_buffer, 2000);
                        ((T *)(u32)screens)->add_label(table, colour_a + 5, row_2, 1, 0, 12, 2, yellow_colour, (u32)text_buffer);
                        if (injury_state == 2) {
                            format_text((u32)text_buffer, (u32)injured_tag);
                        } else {
                            print_to_text((u32)text_buffer, (u32)percent_format, ((T *)injury_manager)->get_match_fitness(param_c, 1));
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 6, row_2, 1, 0, 12, 2, orange_colour, (u32)text_buffer);
                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 1, (u32)text_buffer, 2000, 1, 0, 1);
                        ((T *)(u32)screens)->add_label(table, colour_a + 7, row_2, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), 6, 17, (u32)text_buffer, 2000, 1, 0, 1);
                        ((T *)(u32)screens)->add_label(table, colour_a + 8, row_2, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        row = row_2;
                    } else if ((s8)(page_value & 4) != 0) {
                        count_3 = 0;
                        if (*(s8 *)g_0098de84 != -1) {
                            value_7 = 0;
                            value_8 = (u32)g_0098de84;
                            do {
                                ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), page_value_2, *(s8 *)value_8, (u32)text_buffer, 2000, 1, 0, 1);
                                if (*(s8 *)value_8 == 17) {
                                    text_colour_2 = yellow_colour;
                                } else {
                                    text_colour_2 = pale_cyan_colour;
                                }
                                ((T *)(u32)screens)->add_label(table, value_7 + colour_a + 3, row, 1, 0, 12, 2, text_colour_2, (u32)text_buffer);
                                count_3++;
                                value_7 = count_3;
                                value_8 = (u32)g_0098de84 + value_7;
                            } while (*(s8 *)((u32)g_0098de84 + value_7) != -1);
                        }
                    } else if ((s8)(page_value & 8) != 0) {
                        count_2 = 0;
                        if (*(s8 *)g_0098de90 != -1) {
                            value_5 = 0;
                            value_6 = (u32)g_0098de90;
                            do {
                                ((T *)player_stats)->format_player_stat(*(s32 *)(param_c + 97), page_value_2, *(s8 *)value_6, (u32)text_buffer, 2000, 1, 0, 1);
                                if (*(s8 *)value_6 == 17) {
                                    text_colour = yellow_colour;
                                } else {
                                    text_colour = pale_cyan_colour;
                                }
                                ((T *)(u32)screens)->add_label(table, value_5 + colour_a + 3, row, 1, 0, 12, 2, text_colour, (u32)text_buffer);
                                count_2++;
                                value_5 = count_2;
                                value_6 = (u32)g_0098de90 + value_5;
                            } while (*(s8 *)((u32)g_0098de90 + value_5) != -1);
                        }
                    } else if ((s8)(page_value & 16) != 0) {
                        count = 0;
                        if (*(s8 *)value_3 != -1) {
                            do {
                                if (viewer != 0 && is_attribute_known(viewer, param_c, *(s8 *)(count + value_3)) != 0) {
                                    print_to_text((u32)text_buffer, (u32)number_format, get_player_attribute(param_c, *(s8 *)(count + value_3)));
                                    ((T *)(u32)screens)->add_label(table, count + colour_a + 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                                } else {
                                    ((T *)(u32)screens)->add_label(table, count + colour_a + 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)dash_text);
                                }
                                count++;
                            } while (*(s8 *)(count + value_3) != -1);
                        }
                    } else if ((s8)(page_value & 32) != 0) {
                        nation = *(s32 *)(param_c + 26);
                        if (nation != 0) {
                            ((T *)(u32)screens)->add_button(table, colour_a + 3, row, 1, 0, 12, 2, pale_cyan_colour, *(s32 *)(param_c + 26) + 83, 2005, get_national_team(nation));
                        }
                        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(param_c + 24));
                        ((T *)(u32)screens)->add_label(table, colour_a + 4, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        print_to_text((u32)text_buffer, (u32)number_format, *(u8 *)(param_c + 34));
                        ((T *)(u32)screens)->add_label(table, colour_a + 5, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        print_to_text((u32)text_buffer, (u32)number_format, *(u8 *)(param_c + 35));
                        ((T *)(u32)screens)->add_label(table, colour_a + 6, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        if (param_c != 0 && *(s32 *)param_c >= *(s32 *)person_count) {
                            strcpy((s8 *)text_buffer, (s8 *)dash_text);
                        } else {
                            ((T *)player_stats)->format_recent_ratings(*(s32 *)(param_c + 97), (u32)text_buffer, 2000);
                            row_2 = row;
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 7, row_2, 1, 0, 12, 1, yellow_colour, (u32)text_buffer);
                        ((T *)*(s32 *)contract_manager_2)->fn_004cc2e0(param_c, (u32)text_buffer, 2000);
                        ((T *)(u32)screens)->add_label(table, colour_a + 8, row_2, 1, 0, 12, 2, yellow_colour, (u32)text_buffer);
                        if (injury_state == 2) {
                            format_text((u32)text_buffer, (u32)injured_tag);
                        } else {
                            print_to_text((u32)text_buffer, (u32)percent_format, ((T *)injury_manager)->get_match_fitness(param_c, 1));
                        }
                        ((T *)(u32)screens)->add_label(table, colour_a + 9, row_2, 1, 0, 12, 2, orange_colour, (u32)text_buffer);
                        row = row_2;
                    }
                    if (*(s32 *)(param_c + 57) != 0) {
                        value_2 = *(s32 *)(param_c + 82);
                        if (value_2 != 0) {
                            {
                                Money money_2;
                                ((T *)(u32)(u8 *)&money_2)->set_amount(value_2);
                                value = (u32)&money_2;
                                ((T *)value)->format_amount((u32)text_buffer, 2000, 5);
                                ((T *)(u32)(u8 *)&money_2)->do_nothing();
                            }
                            goto go_on_19;
                        }
                    }
                    format_text((u32)text_buffer, (u32)free_label);
                go_on_19:;
                    if (param_c == 0 || *(s32 *)param_c < *(s32 *)person_count) {
                        club = *(s32 *)(param_c + 57);
                        if (club != 0 && is_managed_by_current_human(club, 0, 1) != 0) {
                            ((T *)(u32)screens)->add_button(table, colour_a + 12, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer, 15, param_c);
                            goto go_on_20;
                        }
                    }
                    ((T *)(u32)screens)->add_label(table, colour_a + 12, row, 48, dark_purple_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                go_on_20:;
                    row++;
                    row_2 = row;
                }
            }
        } while (((T *)(u32)(u8 *)&list)->get_current_item() != 0);
    }
    ((T *)(u32)screens)->scroll_page_list(table, ((T *)(u32)screens)->get_page_value(10));
    ((T *)(u32)screens)->set_page_value(11, (s16)table, 0);
}

// fn_0045cb60 exact
u16 ClubScreens::draw_page_text_box(s32 left, s32 top, s32 right, s32 bottom, s32 style, s32 colour_a, s32 colour_b, s32 colour_c, s32 colour_d, s32 font, s32 align, s32 flags, s32 colour_e, char *text, s32 param_a, s32 param_b, s32 param_c, s32 area)
{
    return ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text_box(left, top, right, bottom, style, colour_a, colour_b, colour_c, colour_d, font, align, flags, colour_e, text, param_a, param_b, param_c, area);
}

// fn_0045cbe0 exact
u32 is_player_available(Person *person, Fixture *match, Club *club, Date *date)
{
    if (person == 0) {
        return 0;
    }
    if (match == 0) {
        return 1;
    }
    if (club == 0) {
        return 0;
    }
    if (date == 0) {
        return 0;
    }
    if (injury_manager->get_injury_state(person) == 2) {
        return 0;
    }
    if (contract_manager_2->find_second_contract(person) != 0 && contract_manager_2->find_contract(person) != 0 && (s32)contract_manager_2->find_contract(person)->club_index == club->id) {
        return 0;
    }
    if (all_transfers->check_signing_rules(person, (Preferences *)match) != 0) {
        return 0;
    }
    if (competition_manager->get_international_duty_team(person, date, club, 0, 0) != 0) {
        return 0;
    }
    if (discipline_manager->check_player_suspended(person, (Competition *)((Preferences *)match)->disliked_clubs[1], 1, 0) != 0) {
        return 0;
    }
    return all_transfers->is_work_permit_needed(person, club, 0) == 0;
}

// fn_0045ccf0 plays
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acee0
    s32 fn_007e6f20(s32);
    s8 get_pitch_condition(s32, s32);  // fn_00923970
    void format_pitch_condition(s32, s32);  // fn_00923b60
};
struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void draw_forthcoming_matches(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        u8 row[7];
        u8 unused_2[21];
        char row_data[12];
        u8 unused_3[27];
        s8 value;
        u8 unused_4[20];
        char rule[12];
        u8 unused_5[10];
        s16 value_2;
        char out_weather[8];
        u8 unused_6[76];
        s32 game_date_2;
        char text_cc[12];
        char text[8];
        s32 value_3;
        s32 value_4;
        s32 value_5;
        char text_ec[52];
        u8 unused_7[40];
        char arguments[120];
        char text_2[20];
        char out[200];
        char out_2[120];
        char out_3[200];
        u8 unused_8[12];
    } frame;
    char text_3[16];
    char frame__1b8[8];
    char frame__198[8];
    s8 count;
    s32 i;
    s32 j;
    s32 count_2;
    s32 right;
    s32 value_6;
    u8 columns;
    s32 top_2;
    s32 value_7;
    s32 value_8;
    s32 table;
    Person *player;
    Person **squad;
    Club *club;
    MatchFixture *match;
    Club *international_duty_team;
    char *short_name;
    s32 value_9;
    s8 value_10;
    Club *contract;
    char *short_name_2;
    s16 value_11;
    s16 days_since;
    char *short_name_3;
    s16 days_since_2;
    Competition *competition;
    s32 value_12;
    s32 is_human_club_2;
    Club *club_2;
    StaffContracts *second_contract;
    s32 reserves;
    s32 text_colour;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 *pointer;
    s32 value_16;
    s32 value_17;
    s32 arguments_2;
    s8 value_18;
    s32 value_19;
    s32 *pointer_2;
    Club *game_date_3;
    Person *person;
    s32 value_20;
    s32 *pointer_3;
    Club *game_date_4;
    Person *person_2;
    s32 value_21;
    MatchFixture *item;
    Competition *competition_2;
    s8 arguments_3;
    s16 game_year_2;
    Club *value_22;
    s32 arguments_4;
    s32 count_3;
    Club *value_23;
    s32 arguments_5;
    s16 value_24;
    s16 value_25;
    s32 value_26;
    s32 row_2;
    s32 row_3;
    s8 arguments_6;
    s8 value_27;
    s8 value_28;
    Stadium *value_29;
    City *value_30;
    Person *person_3;
    Club *club_3;
    s32 colour_b;
    s32 bottom_2;
    s32 top_3;
    Competition *competition_3;
    Club *club_4;
    s8 home_side_choice;
    s16 table_2;
    s16 result;
    Person *person_4;
    s32 value_31;
    Club *club_5;
    Club *club_6;
    s16 result_2;
    s32 national_job_nation;
    s32 national_job_nation_2;
    s32 count_4;
    s32 count_5;
    s32 item_2;
    s32 value_32;
    char *text_4;
    s8 value_33;
    s32 value_34;
    s8 venue;
    s16 table_3;
    s16 year;
    s16 day;
    s16 year_2;
    s16 year_3;
    s16 day_2;
    s16 year_4;
    s32 result_3;
    s8 venue_2;
    s16 year_5;
    s16 day_3;
    s16 year_6;
    s16 day_4;
    FixMan *fixture_manager_2;
    s32 club_7;
    s16 year_7;
    s16 day_5;
    s16 day_6;
    s32 value_35;
    s32 value_36;
    *(s16 *)&frame.row_data[8] = yellow_colour;
    frame.row_data[0] = 3;
    frame.row_data[1] = 5;
    List list;
    List o_frame_3c;
    Text text_5(0);
    club_2 = (Club *)screens.get_page_value(0);
    reserves = screens.get_page_value(1);
    match = (MatchFixture *)screens.get_page_value(3);
    value_31 = current_page * 768;
    person_4 = (Person *)*(s32 *)((u32)page_managers + value_31);
    value_35 = (u32)&screens + value_31;
    if (match == 0) {
        value_36 = (bottom - top - 16) / here::fn_005e5cd0(3);
        if (reserves != 0) {
            if (is_human_club(club_2) != 0) {
                format_text(text_buffer, g_0098f7f0);
            } else {
                format_text(text_buffer, g_0098f7b8);
            }
        } else {
            format_text(text_buffer, g_0098f788);
        }
        here::fn_005ed070(110, top, 780, bottom, 2, 0, (u8)value_36, 3, light_grey_colour, (u32)text_buffer, 0);
    } else {
        table_3 = ((T *)*(s32 *)(value_35 + 2044))->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
        Date o_frame_1c(match->match_day, match->match_year);
        if (is_human_club(club_2) != 0) {
            year_7 = (&((T *)&o_frame_1c)->fn_0054c8e0(1))->year;
            day_5 = ((T *)&o_frame_1c)->fn_0054c8e0(1).day;
            *(s16 *)&frame.rule[8] = (&((T *)&o_frame_1c)->fn_0054cab0(24))->year;
            day_6 = ((T *)&o_frame_1c)->fn_0054cab0(24).day;
            venue = reserves == 0;
            club_7 = club_2->id;
            fixture_manager_2 = fixture_manager;
            frame.out_weather[4] = reserves == 0;
            ((T *)fixture_manager_2)->collect_club_fixtures(day_6, *(s32 *)&frame.rule[8], day_5, year_7, club_7, (u32)&o_frame_3c, -1, -2, venue);
        } else {
            year_5 = (&((T *)&o_frame_1c)->fn_0054c8e0(1))->year;
            day_3 = ((T *)&o_frame_1c)->fn_0054c8e0(1).day;
            year_6 = (&((T *)&o_frame_1c)->fn_0054cab0(8))->year;
            day_4 = ((T *)&o_frame_1c)->fn_0054cab0(8).day;
            venue_2 = reserves == 0;
            frame.out_weather[4] = venue_2;
            ((T *)fixture_manager)->collect_club_fixtures(day_4, year_6, day_3, year_5, club_2->id, (u32)&o_frame_3c, -1, -2, venue_2);
            venue = *(s32 *)&frame.out_weather[4];
        }
        format_text(frame.out, date_label);
        print_to_text(text_buffer, back_link_format, frame.out);
        *(s32 *)((u8 *)&o_frame_3c + 10) = *(s32 *)((u8 *)&o_frame_3c + 6);
        if (*(s16 *)&o_frame_3c != 0) {
            result_3 = (s32)((LinkedList *)&o_frame_3c)->previous_item();
            if (result_3 != 0 && *(s8 *)(result_3 + 67) == -1) {
                ((SearchEditSession *)&screens)->add_button(table_3, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 38, 0);
                goto go_on;
            }
        }
        ((SearchEditSession *)&screens)->add_label(table_3, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
    go_on:;
        ((LinkedList *)&o_frame_3c)->clear_list();
        if (is_human_club(club_2) != 0) {
            year_3 = (&((T *)&o_frame_1c)->fn_0054c770(24))->year;
            day_2 = ((T *)&o_frame_1c)->fn_0054c770(24).day;
            year_4 = (&((T *)&o_frame_1c)->add_days_to_date(1))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&o_frame_1c)->add_days_to_date(1).day, year_4, day_2, year_3, club_2->id, (u32)&o_frame_3c, -1, -2, venue);
        } else {
            year = (&((T *)&o_frame_1c)->fn_0054c770(8))->year;
            day = ((T *)&o_frame_1c)->fn_0054c770(8).day;
            year_2 = (&((T *)&o_frame_1c)->add_days_to_date(1))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&o_frame_1c)->add_days_to_date(1).day, year_2, day, year, club_2->id, (u32)&o_frame_3c, -1, -2, venue);
        }
        format_text(frame.out, date_label);
        print_to_text(text_buffer, forward_link_format, frame.out);
        if (*(s16 *)&o_frame_3c != 0) {
            ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 39, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(table_3, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        }
        ((LinkedList *)&o_frame_3c)->clear_list();
        ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, *(s32 *)&o_frame_1c, *(s32 *)&o_frame_1c.year, club_2->id, (u32)&o_frame_3c, -1, -2, venue);
        count_5 = 0;
        count_4 = 0;
        *(s32 *)((u8 *)&o_frame_3c + 10) = *(s32 *)((u8 *)&o_frame_3c + 2);
        *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_3[8] + 4) = 0;
        *(s32 *)&frame.rule[8] = 0;
        item_2 = ((LinkedList *)&o_frame_3c)->next_item();
        if (item_2 != 0) {
            do {
                if (*(s8 *)(item_2 + 67) == -1) {
                    value_34 = *(s32 *)item_2;
                    count_4++;
                    if (value_34 >= 0) {
                        value_32 = match->fixture_type;
                        if (value_32 >= 0) {
                            text_4 = (char *)competition_objects;
                            value_33 = *(s8 *)(((s32 *)text_4)[value_34] + 80);
                            if (value_33 != -1 && value_33 == *(s8 *)(((s32 *)text_4)[value_32] + 80)) {
                                count_5++;
                            }
                        }
                    }
                }
                item_2 = ((LinkedList *)&o_frame_3c)->next_item();
            } while (item_2 != 0);
            *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_3[8] + 4) = count_5;
            *(s32 *)&frame.rule[8] = count_4;
        }
        ((LinkedList *)&o_frame_3c)->clear_list();
        table_2 = ((T *)page_displays[current_page].display)->draw_text(530, top, 780, top + 20, 2, 0, 1, 0, 1, 0, -1);
        if (find_match_table_entries(match, (u32)&frame.value_5, (u32)&frame.value_4, (u32)&frame.value_3) != 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)match->competition) == 0) {
            format_text(text_buffer, g_0098f77c);
            ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 29, 0);
        }
        format_text(text_buffer, g_0098f76c);
        club_4 = match->home_club;
        if (club_2 == club_4) {
            club_4 = match->away_club;
        }
        *(s32 *)(u8 (*)[8])(s32)&text_3[8] = (s32)club_4;
        if (is_human_club(club_2) != 0 && is_youth_national_team(club_2) == 0) {
            if (person_4 != 0) {
                national_job_nation_2 = (s32)person_4->national_job_nation;
                if (national_job_nation_2 != 0 && *(s32 *)(national_job_nation_2 + 83) != (s32)club_2->nation) {
                    result_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                    format_text(text_buffer, against_club_format, club_4->short_name_gender, club_4->short_name_gender, club_4->short_name);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 30, 0, result_2);
                    national_job_nation = (s32)person_4->national_job_nation;
                    if (national_job_nation != (s32)club_4) {
                        format_text(text_buffer, against_club_format, *(s8 *)(national_job_nation + 82), *(s8 *)(national_job_nation + 82), national_job_nation + 56);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 30, (s32)person_4->national_job_nation, result_2);
                    }
                    goto go_on_2;
                }
            }
        }
        if (is_human_club(club_2) == 0 && person_4 != 0) {
            club_6 = person_4->club;
            if (club_6 != 0 && club_6 != club_2 && person_4->club != get_linked_club(club_2, 0, 1)) {
                result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                format_text(text_buffer, against_club_format, club_4->short_name_gender, club_4->short_name_gender, club_4->short_name);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 30, 0, result);
                club_5 = person_4->club;
                if (club_5 != club_4) {
                    format_text(text_buffer, against_club_format, club_5->short_name_gender, club_5->short_name_gender, club_5->short_name);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 30, (s32)person_4->club, result);
                }
                goto go_on_2;
            }
        }
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 30, 0);
    go_on_2:;
        top += 25;
        Date o_frame_2c(match->match_day, match->match_year);
        home_side_choice = get_home_side_choice(club_2, (Preferences *)match);
        if (home_side_choice == 1) {
            format_text(text_buffer, g_0098f734, club_4->short_name_gender, club_4->short_name_gender, club_4->short_name);
        } else if (home_side_choice == 2) {
            format_text(text_buffer, g_0098f71c, club_4->short_name_gender, club_4->short_name_gender, club_4->short_name);
        } else {
            strcpy(text_buffer, club_4->short_name);
        }
        screens.draw_button(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 2005, (s32)club_4);
        top_2 = top + 40;
        columns = (bottom - top_2 - 16) / here::fn_005e5cd0(3);
        table = ((T *)page_displays[current_page].display)->draw_text(110, top_2, 780, bottom, 2, (u32)frame.row_data, columns, 0, 2, 0, -1);
        text_colour = *(s32 *)&frame.row_data[8];
        value_7 = 0;
        value_6 = columns;
        count = 0;
        while (1) {
            *(s32 *)frame.row = 0;
            right = value_7 > value_6 ? 758 : 778;
            if (count != 0) {
                format_match_title(match, 2, text_buffer, 2000);
                top_3 = 115;
                bottom_2 = get_text_width(3, text_buffer) + 115;
                competition_3 = match->competition;
                if (competition_3 != 0 && *(s32 *)((s32)competition_objects + match->fixture_type * 4) != 0 && competition_3->id != RESERVE && friendly_manager->is_friendly_competition(competition_3) == 0) {
                    if (((Friendly2 *)friendly_manager)->is_club_free_on_date((s32)match->competition, (u32)&Date(match->match_day, match->match_year)) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 115, 0, bottom_2, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, orange_colour, text_buffer, 0, 2021, ((u16)(match->field_32 & 2047) | match->fixture_type * 2048) * 2048 | (u16)(match->field_30 & 2047), table);
                        goto skip;
                    }
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, bottom_2, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, orange_colour, text_buffer, 0, 0, 0, table);
            skip:;
            }
            colour_b = *(s32 *)frame.row += 1;
            if (count != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(1, top_3, 0, bottom_2, 0, 0, colour_b, 0xc400, orange_colour, 0, 0, 0, 0, 0, 0, 0, 0, table);
            }
            *(s32 *)frame.row += 1;
            if (count != 0) {
                format_text(text_buffer, g_0098f714);
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                o_frame_2c.format_long_day_month(frame.out, 200, 255);
                *(Words2 *)(s32)frame.text = *(Words2 *)&game_date;
                person_3 = (Person *)*(s32 *)&frame.text[4];
                club_3 = (Club *)*(s32 *)frame.text;
                if (*(s16 *)&frame.text[2] == o_frame_2c.year && (s16)(s32)club_3 == o_frame_2c.day) {
                    format_text(text_buffer, g_0098f6fc, 100, frame.out);
                } else if (((DbFiles *)&o_frame_2c)->get_days_since(club_3, person_3) == 1) {
                    format_text(text_buffer, g_0098f6e0, 100, frame.out);
                } else {
                    format_text(text_buffer, g_0098f6bc, 100, frame.out, ((DbFiles *)&o_frame_2c)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word));
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
            }
            *(s32 *)frame.row += 1;
            if (count != 0) {
                format_text(text_buffer, g_0098f6b4);
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                value_29 = match->stadium;
                if (value_29 != 0) {
                    value_30 = value_29->city;
                    if (value_30 != 0) {
                        print_to_text(text_buffer, paired_text_format, (s32)value_29->name, (s32)value_30->name);
                    } else {
                        strcpy(text_buffer, value_29->name);
                        text_colour = *(s32 *)&frame.row_data[8];
                    }
                } else {
                    format_text(text_buffer, g_0098f68c, empty_text);
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
            }
            *(s32 *)frame.row += 1;
            if ((s8)(*(s8 *)((s32)match + 56) & 16) != 0) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f680);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    value_28 = match->field_3d;
                    if (value_28 == 1 && match->field_3e == value_28) {
                        format_text(text_buffer, g_0098f664);
                    } else {
                        if (value_28 == 1 && match->field_3e == 0) {
                            format_text(text_buffer, g_0098f634, match->home_club->short_name_gender, match->home_club->short_name_gender, (s32)match->home_club->short_name);
                        } else {
                            if (value_28 == 0 && match->field_3e == 1) {
                                format_text(text_buffer, g_0098f634, match->away_club->short_name_gender, match->away_club->short_name_gender, (s32)match->away_club->short_name);
                            } else {
                                format_text(text_buffer, g_0098f610);
                            }
                        }
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
            } else if (match->home_first_leg_goals > -1) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f680);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    arguments_6 = match->home_first_leg_goals;
                    value_27 = match->away_first_leg_goals;
                    if (arguments_6 == value_27) {
                        format_text(text_buffer, g_0098f5dc, arguments_6, value_27);
                    } else if (arguments_6 > value_27) {
                        format_text(text_buffer, g_0098f594, match->home_club->short_name_gender, match->home_club->short_name_gender, (s32)match->home_club->short_name, arguments_6, value_27);
                    } else {
                        format_text(text_buffer, g_0098f594, match->away_club->short_name_gender, match->away_club->short_name_gender, (s32)match->away_club->short_name, value_27, arguments_6);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
            } else {
                goto go_on_3;
            }
            *(s32 *)frame.row += 1;
        go_on_3:;
            if (count != 0) {
                format_text(text_buffer, g_0098f584);
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                all_transfers->get_player_limit_rule(match, (PlayerLimitRule *)(u32)frame.rule);
            }
            value_26 = *(s32 *)frame.row;
            if (frame.rule[0] == 2) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f550, frame.rule[5]);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            row_3 = *(s32 *)frame.row;
            if (frame.rule[0] == 1) {
                if (count != 0) {
                    if (row_3 > value_26) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_3, 1, 0, 1, 3, light_grey_colour, 0);
                    }
                    format_text(text_buffer, g_0098f51c, frame.rule[5]);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            row_2 = *(s32 *)frame.row;
            if (frame.rule[0] == 3) {
                if (count != 0) {
                    if (row_2 > value_26) {
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 1, 0, 1, 3, light_grey_colour, 0);
                    }
                    format_text(text_buffer, g_0098f4dc, frame.rule[5], frame.rule[1]);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            if (*(s32 *)frame.row == value_26) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f4c4);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            count_3 = 0;
            if (get_stage_code_digit(match->field_30) == 4 && (s16)(match->match_rule_flags & 0x4004) == 0) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f488);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            value_25 = match->match_rule_flags;
            if ((s8)(value_25 & 2) != 0) {
                if (count != 0) {
                    if ((s8)(value_25 & 128) != 0) {
                        format_text(text_buffer, g_0098f440);
                    } else {
                        format_text(text_buffer, g_0098f404);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3 = 1;
                *(s32 *)frame.row += 1;
            }
            if (get_stage_code_digit(match->field_30) == 4) {
                value_24 = match->match_rule_flags;
                if ((s16)(value_24 & 0x4000) != 0 && (s8)(value_24 & 2) != 0) {
                    if (count != 0) {
                        format_text(text_buffer, g_0098f3cc);
                        ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                    }
                    *(s32 *)frame.row += 1;
                }
            }
            if (((Bits0_1 *)&match->match_rule_flags)->field != 0) {
                if (count != 0) {
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f3a0);
                    } else {
                        format_text(text_buffer, g_0098f364);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3++;
                *(s32 *)frame.row += 1;
            }
            if ((s8)(*(s8 *)((s32)match + 56) & 32) != 0) {
                if (count != 0) {
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f334);
                    } else {
                        format_text(text_buffer, g_0098f2f8);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3++;
                *(s32 *)frame.row += 1;
            }
            if ((s8)(*(s8 *)((s32)match + 78) & 4) != 0) {
                if (count != 0) {
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f2cc);
                    } else {
                        format_text(text_buffer, g_0098f294);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3++;
                *(s32 *)frame.row += 1;
            }
            if ((s16)(match->match_rule_flags & 2048) != 0) {
                if (count != 0) {
                    value_23 = match->home_club;
                    arguments_5 = value_23->short_name_gender;
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f24c, arguments_5, arguments_5, (s32)value_23->short_name);
                    } else {
                        format_text(text_buffer, g_0098f1f8, arguments_5, arguments_5, (s32)value_23->short_name);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                count_3++;
                *(s32 *)frame.row += 1;
            }
            if ((s16)(match->match_rule_flags & 0x1000) != 0) {
                if (count != 0) {
                    value_22 = match->away_club;
                    arguments_4 = value_22->short_name_gender;
                    if (count_3 != 0) {
                        format_text(text_buffer, g_0098f24c, arguments_4, arguments_4, (s32)value_22->short_name);
                    } else {
                        format_text(text_buffer, g_0098f1f8, arguments_4, arguments_4, (s32)value_22->short_name);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            if (count != 0) {
                format_text(text_buffer, g_0098f1bc, (u16)match->field_4d & 15, (u8)((u16)match->field_4d >> 4 & 15));
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
            }
            *(s32 *)frame.row += 1;
            if (count != 0) {
                format_text(text_buffer, g_0098f1ac);
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                game_year_2 = game_year;
                frame.game_date_2 = *(s32 *)&game_date;
                frame.value_2 = game_year_2;
                frame.value = 2;
                ((T *)fixture_manager)->collect_fixtures_in_window((u32)&frame.value_2, (u32)&frame.game_date_2, (u32)&frame.value, 0, -1, -1, -1, club_2->id, *(s32 *)*(s32 *)(u8 (*)[8])(s32)&text_3[8], -1, -1, -1, 1, (u32)&list, 1, -2, frame.out_weather[4], 1);
                if (*(s16 *)&list != 0) {
                    ((CompUtil *)&text_5)->clear_comp_text();
                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                    while (1) {
                        item = (MatchFixture *)((LinkedList *)&list)->next_item();
                        if (item != 0) {
                            if (item->home_goals != -2) {
                                if (item != 0) {
                                    arguments_3 = item->field_47;
                                    if (arguments_3 > -1) {
                                        print_to_text(frame.text_cc, hyphenated_numbers_format, arguments_3, item->field_48);
                                    } else {
                                        print_to_text(frame.text_cc, hyphenated_numbers_format, item->home_goals, item->away_goals);
                                    }
                                    format_match_title(item, 3, frame.out_3, 200);
                                    ;
                                    ;
                                    ((Date *)(u32)&Date(item->match_day, item->match_year))->format_short_numeric_date(frame.text_2, 20, 255);
                                    format_text(text_buffer, g_0098f154, item->home_club->short_name_gender, item->home_club->short_name_gender, item->away_club->short_name_gender, item->away_club->short_name_gender, 100, (s32)item->home_club->short_name, frame.text_cc, (s32)item->away_club->short_name, frame.out_3, frame.text_2);
                                    ((CompText *)&text_5)->set_text(text_buffer);
                                    ((CompText *)&text_5)->add_replacement(item->home_club->short_name, 2005, (s32)item->home_club);
                                    if (match_stats->matches_index_entry((s32)item->field_8, item->field_c, item->field_10, item->match_day, item->match_year) != 0) {
                                        ((CompText *)&text_5)->add_replacement(frame.text_cc, 2003, (s32)item->field_8);
                                    }
                                    ((CompText *)&text_5)->add_replacement(item->away_club->short_name, 2005, (s32)item->away_club);
                                    competition_2 = item->competition;
                                    if (competition_2 != 0 && *(s32 *)((s32)competition_objects + item->fixture_type * 4) != 0 && competition_2->id != RESERVE && friendly_manager->is_friendly_competition(competition_2) == 0) {
                                        if (((Friendly2 *)friendly_manager)->is_club_free_on_date((s32)item->competition, (u32)&Date(item->match_day, item->match_year)) != 0) {
                                            ((CompText *)&text_5)->add_replacement(frame.out_3, 2000, (s32)item->competition);
                                        }
                                    }
                                    text_colour = *(s32 *)&frame.row_data[8];
                                    value_21 = (right * 3 - 336) / 8;
                                    ((T *)&text_5)->draw_wrapped_text(table, value_21 + 113, right, (u32)frame.row, 2, text_colour, 2, 0);
                                    goto go_on_4;
                                }
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, dash_text);
            }
        go_on_4:;
            *(s32 *)frame.row += 1;
            if (count != 0) {
                game_date_4 = (Club *)*(s32 *)&game_date;
                person_2 = game_date_second_word;
                Date o_frame_6c = *&game_date;
                if (o_frame_6c.year == o_frame_2c.year && (s16)(s32)game_date_4 == o_frame_2c.day) {
                    format_text(text_buffer, g_0098f148);
                } else {
                    format_text(text_buffer, g_0098f134);
                }
                ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                Date date = ((T *)&game_date)->fn_0054c770(2);
                pointer_3 = (s32 *)&date;
                value_20 = pointer_3[1];
                *(s32 *)&frame__198 = *pointer_3;
                *(s32 *)((u8 *)&frame__198 + 4) = value_20;
                if (date_later((u32)&frame__198, (u32)&o_frame_2c) != 0) {
                    match_weather->get_match_weather((MatchWeather *)(u32)frame.out_weather, match);
                    match_weather->format_weather(text_buffer, (u32)frame.out_weather);
                } else {
                    format_text(text_buffer, g_0098f110, empty_text);
                }
                ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
            }
            game_date_3 = (Club *)*(s32 *)&game_date;
            person = game_date_second_word;
            *(s32 *)frame.row += 1;
            Date &date_2 = *(new (text_3) Date(*&game_date));
            if (*(s16 *)((u8 *)&date_2 + 2) == o_frame_2c.year && (s16)(s32)game_date_3 == o_frame_2c.day) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f0fc);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    Date date_3 = ((T *)&game_date)->fn_0054c770(6);
                    pointer_2 = (s32 *)&date_3;
                    value_19 = pointer_2[1];
                    *(s32 *)&frame__1b8 = *pointer_2;
                    *(s32 *)((u8 *)&frame__1b8 + 4) = value_19;
                    if (date_later((u32)&frame__1b8, (u32)&o_frame_2c) != 0) {
                        match_weather->get_match_weather((MatchWeather *)(u32)frame.out_weather, match);
                        ((T *)match_weather)->format_pitch_condition((u32)text_buffer, ((T *)match_weather)->get_pitch_condition((u32)frame.out_weather, (s32)match));
                    } else {
                        format_text(text_buffer, g_0098f110, empty_text);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            if (match->official_id != -1) {
                if (count != 0) {
                    format_text(text_buffer, g_0098f0f0);
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
                    value_13 = match->official_id;
                    value_14 = value_13 * 8;
                    if (current_language == 0) {
                        value_17 = (s32)officials + value_13;
                        value_16 = (value_14 - value_13) * 6 + value_17;
                        value_18 = *(s8 *)(value_16 + 37);
                        pointer = (s32 *)value_16;
                        if (value_18 == 20) {
                            print_to_text(text_buffer, g_0098f0e0, pointer[1], pointer[2]);
                        } else if (value_18 > 14) {
                            print_to_text(text_buffer, g_0098f0d0, pointer[1], pointer[2]);
                        } else {
                            arguments_2 = pointer[1];
                            value_15 = (s32)(pointer + 2);
                            if (value_18 < 6) {
                                print_to_text(text_buffer, g_0098f0c0, arguments_2, *(s32 *)value_15);
                            } else {
                                print_to_text(text_buffer, two_text_format_2, arguments_2, *(s32 *)value_15);
                            }
                        }
                    } else {
                        print_to_text(text_buffer, two_text_format_2, *(s32 *)((s32)officials + value_14 * 6 - value_13 * 5 + 4), *(s32 *)((s32)officials + value_14 * 6 - value_13 * 5 + 8));
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 1, 0, 1, 2, text_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            if (reserves == 0) {
                for (i = 0; i < 2; i++) {
                    value_9 = 0;
                    if (i != 0) {
                        club = match->away_club;
                    } else {
                        club = match->home_club;
                    }
                    memset((s32 *)frame.text_ec, 0, 50);
                    for (j = 0; j < 6; j++) {
                        squad = club->squad;
                        count_2 = 0;
                        while (count_2 < 50) {
                            player = *squad;
                            if (player != 0 && *(s8 *)((u32)frame.text_ec + count_2) == 0) {
                                second_contract = contract_manager_2->find_second_contract(player);
                                if (second_contract == 0 && all_transfers->is_work_permit_needed(player, club, (s32)second_contract) == 0) {
                                    is_human_club_2 = is_human_club(club_2);
                                    value_12 = (s32)&player->playing_squad;
                                    if (is_human_club_2 != 0) {
                                        if ((s8)(*(s8 *)value_12 & 8) == 0) {
                                        } else {
                                            goto next_round;
                                        }
                                    } else if ((s8)(*(s8 *)value_12 & 2) != 0) {
                                        goto next_round;
                                    }
                                    compose_person_name(player->first_name, player->second_name, player->common_name, frame.arguments, 120, 1, player->id);
                                    switch (j) {
                                    case 0:
                                        if ((s32)club != (s32)player->national_job_nation) {
                                            international_duty_team = competition_manager->get_international_duty_team(player, &o_frame_2c, club, 0, 0);
                                            if (international_duty_team != 0) {
                                                if (count != 0) {
                                                    if ((s8)value_9 == 0) {
                                                        format_text(text_buffer, club_news_title_format, club->short_name_gender, club->short_name_gender, club->short_name);
                                                        ((CompUtil *)&text_5)->clear_comp_text();
                                                        ((CompText *)&text_5)->set_text(text_buffer);
                                                        ((CompText *)&text_5)->add_replacement(club->short_name, 2005, (s32)club);
                                                        ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                        value_9 = 1;
                                                    }
                                                    if (is_human_club(international_duty_team) == 0 && (get_current_language() == 0 || get_current_language() == 1)) {
                                                        print_to_text(text_buffer, g_0098f078, frame.arguments, international_duty_team->short_name);
                                                    } else {
                                                        format_text(text_buffer, g_0098f014, international_duty_team->short_name_gender, international_duty_team->short_name_gender, frame.arguments, international_duty_team->short_name);
                                                    }
                                                    short_name = international_duty_team->short_name;
                                                    ((CompUtil *)&text_5)->clear_comp_text();
                                                    ((CompText *)&text_5)->set_text(text_buffer);
                                                    ((CompText *)&text_5)->add_replacement(frame.arguments, 2007, (s32)player);
                                                    ((CompText *)&text_5)->add_replacement(short_name, 2005, (s32)international_duty_team);
                                                    goto go_on_5;
                                                }
                                                goto go_on_6;
                                            }
                                        }
                                        goto next_round;
                                    case 1:
                                        if (all_transfers->check_signing_rules(player, (Preferences *)match) != 0) {
                                            if (count != 0) {
                                                if ((s8)value_9 == 0) {
                                                    format_text(text_buffer, club_news_title_format, club->short_name_gender, club->short_name_gender, club->short_name);
                                                    ((CompUtil *)&text_5)->clear_comp_text();
                                                    ((CompText *)&text_5)->set_text(text_buffer);
                                                    ((CompText *)&text_5)->add_replacement(club->short_name, 2005, (s32)club);
                                                    ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                    value_9 = 1;
                                                }
                                                format_text(text_buffer, g_0098efe4, frame.arguments);
                                            } else {
                                                goto go_on_6;
                                            }
                                        } else {
                                            goto next_round;
                                        }
                                        break;
                                    case 2:
                                        competition = match->competition;
                                        if (competition != 0 && discipline_manager->check_player_suspended(player, competition, *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_3[8] + 4), match) != 0) {
                                            if (count != 0) {
                                                if ((s8)value_9 == 0) {
                                                    format_text(text_buffer, club_news_title_format, club->short_name_gender, club->short_name_gender, club->short_name);
                                                    ((CompUtil *)&text_5)->clear_comp_text();
                                                    ((CompText *)&text_5)->set_text(text_buffer);
                                                    ((CompText *)&text_5)->add_replacement(club->short_name, 2005, (s32)club);
                                                    ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                    value_9 = 1;
                                                }
                                                format_text(text_buffer, g_0098efb8, frame.arguments);
                                            } else {
                                                goto go_on_6;
                                            }
                                        } else {
                                            goto next_round;
                                        }
                                        break;
                                    case 3:
                                        if (injury_manager->get_current_injury(player) != 0 && injury_manager->get_injury_state(player) == 2) {
                                            days_since_2 = injury_manager->get_current_injury(player)->field_2a;
                                            if (days_since_2 > ((DbFiles *)&o_frame_2c)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word)) {
                                                if (count != 0) {
                                                    if ((s8)value_9 == 0) {
                                                        short_name_3 = club->short_name;
                                                        format_text(text_buffer, club_news_title_format, club->short_name_gender, club->short_name_gender, short_name_3);
                                                        ((CompUtil *)&text_5)->clear_comp_text();
                                                        ((CompText *)&text_5)->set_text(text_buffer);
                                                        ((CompText *)&text_5)->add_replacement(short_name_3, 2005, (s32)club);
                                                        ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                        value_9 = 1;
                                                    }
                                                    injury_manager->describe_current_injury(player, frame.out_2, 120, 0);
                                                    format_text(text_buffer, g_0098ef6c, frame.arguments, frame.out_2);
                                                    break;
                                                }
                                                goto go_on_6;
                                            }
                                        }
                                        goto next_round;
                                    case 4:
                                        if (injury_manager->get_current_injury(player) != 0) {
                                            days_since = injury_manager->get_current_injury(player)->field_2e;
                                            if (days_since <= ((DbFiles *)&o_frame_2c)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word)) {
                                                value_11 = injury_manager->get_current_injury(player)->field_2c;
                                                if (value_11 > ((DbFiles *)&o_frame_2c)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) + 3) {
                                                    if (count != 0) {
                                                        if ((s8)value_9 == 0) {
                                                            short_name_2 = club->short_name;
                                                            format_text(text_buffer, club_news_title_format, club->short_name_gender, club->short_name_gender, short_name_2);
                                                            ((CompUtil *)&text_5)->clear_comp_text();
                                                            ((CompText *)&text_5)->set_text(text_buffer);
                                                            ((CompText *)&text_5)->add_replacement(short_name_2, 2005, (s32)club);
                                                            ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                            value_9 = 1;
                                                        }
                                                        injury_manager->describe_current_injury(player, frame.out_2, 120, 0);
                                                        format_text(text_buffer, g_0098ef1c, frame.arguments, frame.out_2);
                                                        break;
                                                    }
                                                    goto go_on_6;
                                                }
                                            }
                                        }
                                        goto next_round;
                                    default:
                                        if (is_human_club(club) == 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap) < 100 && ((PlayerStats *)player_stats)->count_club_appearances(player, club) == 0 && friendly_manager->is_friendly_club_valid(match->competition) == 0 && *(s16 *)&frame.rule[8] == 1) {
                                            contract = (Club *)contract_manager_2->find_contract_with_club(player, club);
                                            if (contract != 0) {
                                                value_10 = contract->short_name[23] & 240;
                                                if (value_10 != 16 && value_10 != 32 && value_10 != 48) {
                                                    goto next_round;
                                                }
                                                if (count != 0) {
                                                    if ((s8)value_9 == 0) {
                                                        format_text(text_buffer, club_news_title_format, club->short_name_gender, club->short_name_gender, club->short_name);
                                                        ((CompUtil *)&text_5)->clear_comp_text();
                                                        ((CompText *)&text_5)->set_text(text_buffer);
                                                        ((CompText *)&text_5)->add_replacement(club->short_name, 2005, (s32)club);
                                                        ((T *)&text_5)->draw_wrapped_text(table, 113, right, (u32)frame.row, 3, light_grey_colour, 2, 0);
                                                        value_9 = 1;
                                                    }
                                                    format_text(text_buffer, g_0098eeec, frame.arguments);
                                                } else {
                                                    goto go_on_6;
                                                }
                                            } else {
                                                goto next_round;
                                            }
                                        } else {
                                            goto next_round;
                                        }
                                        break;
                                    }
                                    ((CompUtil *)&text_5)->clear_comp_text();
                                    ((CompText *)&text_5)->set_text(text_buffer);
                                    ((CompText *)&text_5)->add_replacement(frame.arguments, 2007, (s32)player);
                                go_on_5:;
                                    value_8 = (value_7 > value_6 ? 646 : 666) * (u8)*(s32 *)frame.row_data / ((u8)*(s32 *)&frame.row_data[1] + (u8)*(s32 *)frame.row_data);
                                    ((T *)&text_5)->draw_wrapped_text(table, value_8 + 113, right, (u32)frame.row, 2, *(s16 *)&frame.row_data[8], 2, 0);
                                go_on_6:;
                                    *(s32 *)frame.row += 1;
                                    *(s8 *)((u32)frame.text_ec + count_2) = 1;
                                }
                            }
                        next_round:;
                            count_2++;
                            squad++;
                        }
                    }
                }
                text_colour = *(s32 *)&frame.row_data[8];
            }
            count++;
            if (count >= 2) {
                break;
            }
            value_7 = *(s32 *)frame.row;
        }
    }
}

// fn_0045f380 plays alone
#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 cancel_label[];  // g_0098a1a0
extern "C" u8 g_0098e790[];
extern "C" u8 next_button_text[];  // g_0098e7a8
extern "C" u8 g_0098e7ac[];
extern "C" u8 previous_button_text[];  // g_0098e7c4
extern "C" u8 g_0098f834[];
extern "C" u8 tba_label[];  // g_0098f850
extern "C" u8 triple_dash_text[];  // g_0098f858
extern "C" u8 g_0098f85c[];
extern "C" u8 away_letter[];  // g_0098f868
extern "C" u8 home_letter[];  // g_0098f880
extern "C" u8 g_0098f898[];
extern "C" u8 g_0098f8a0[];
extern "C" u8 g_0098f8c4[];
extern "C" u8 g_0098f8d0[];
extern "C" u8 g_0098f8d8[];
extern "C" u8 g_0098f8e8[];
extern "C" u8 g_0098f8f8[];
extern "C" u8 g_0098f900[];
extern "C" u8 g_0098f914[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 friendly_manager;  // g_00ae2c74
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" s32 game_date_second_word;  // g_00ae2c94
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 light_blue_colour;  // g_00aebdde
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" u8 nation_season_table[];  // g_00b63d60
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s32 draw_fixture_row(s32, s32, s32, s32, s32);  // fn_00483a90
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s32 get_font_height(s32);  // fn_005e5cd0
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 is_managed_by_current_human(s32, s32, s32);  // fn_00600c90
s8 get_club_nation_slot(s32);  // fn_00669360
void format_club_season(s32, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    void set_scroll_line(s32);  // fn_00403320
    Date copy_date(s32);  // fn_00417c10
    void format_short_day_month(s32, s32, s32);  // fn_0054b550
    Date fn_0054c5b0(s32);  // add_days_to_date
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    u16 fn_005aee40(s32);
    s32 get_club_fixture_year(s32);  // fn_005aee60
    s32 is_friendly_competition(s32);  // fn_005c2990
    s8 check_friendly_clash(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005c75a0
    s32 next_item();  // fn_0068d1b0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    void draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    s32 add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

inline void *operator new(unsigned int, void *place) { return place; }

void fn_0045f380(s32 a1, s32 a2)
{
    u8 whole_frame[320];
    u8 record_74[16];

    u8 frame__40[8];





    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u16 v23;
    u16 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s16 v30;
    s16 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s16 v35;
    s16 v36;
    s32 v38;
    s32 v39;
    u16 v40;
    s32 v41;
    s8 v42;
    s16 v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s16 v47;
    u16 v48;
    Date o_frame_0;
    Date o_frame_48;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 24)) = 5;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 1) = 10;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 2) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 3) = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 4) = 12;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 24)) + 5) = 3;
    v12 = ((T *)(u32)screens)->get_page_value(0);
    v19 = ((T *)(u32)screens)->get_page_value(1);
    v40 = ((T *)(u32)screens)->get_page_value(12);
    v20 = ((T *)(u32)screens)->get_page_value(13);
    v1 = ((T *)(u32)screens)->get_page_value(14);
    v6 = ((T *)(u32)screens)->get_page_value(15);
    v45 = a1 + 20;
    v47 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, a1, 360, v45, 2, 0, 1, 0, 1, 0, -1);
    v42 = get_club_nation_slot(v12);
    v41 = (u32)nation_season_table + v42 * 72;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = ((T *)fixture_manager)->get_club_fixture_year(v12);
    v48 = *(u16 *)game_year;
    if (*(u16 *)(*(u8 (*)[8])(whole_frame + 4)) < v48) {
        *(s16 *)(*(u8 (*)[8])(whole_frame + 4)) = v48;
    }
    if (is_human_club(v12) == 0 && *(s32 *)(v41 + 23) != 0) {
        if (*(s16 *)game_date < *(u16 *)(v41 + 21) && v40 != 2001) {
            v40--;
        } else if (*(s16 *)(*(u8 (*)[8])(whole_frame + 4)) == *(s16 *)game_year) {
            *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 1;
        }
        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 0xffff;
    }
    if (is_human_club(v12) != 0) {
        format_text((u32)text_buffer, (u32)g_0098f914, (u32)previous_button_text);
    } else {
        format_text((u32)text_buffer, (u32)g_0098e7ac, (u32)previous_button_text);
    }
    if (v40 <= ((T *)fixture_manager)->fn_005aee40(v12) && v40 <= *(u16 *)game_year) {
        ((T *)(u32)screens)->add_label(v47, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer);
    } else {
        ((T *)(u32)screens)->add_button(v47, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 16, 0);
    }
    if (is_human_club(v12) != 0) {
        format_text((u32)text_buffer, (u32)g_0098f900, (u32)next_button_text);
    } else {
        format_text((u32)text_buffer, (u32)g_0098e790, (u32)next_button_text);
    }
    if (v40 < *(u16 *)(*(u8 (*)[8])(whole_frame + 4))) {
        ((T *)(u32)screens)->add_button(v47, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 17, 0);
    } else {
        ((T *)(u32)screens)->add_label(v47, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer);
    }
    v46 = is_human_club(v12);
    if (v46 == 0 && is_managed_by_current_human(v12, v46, 1) != 0 && v19 == 0) {
        v44 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(530, a1, 780, v45, 2, 0, 1, 0, 1, 0, -1);
        format_text((u32)text_buffer, (u32)cancel_label);
        if (v1 != 0) {
            ((T *)(u32)screens)->add_button(v44, 0, 0, 112, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 18, 0);
        } else {
            ((T *)(u32)screens)->add_button(v44, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 18, 0);
        }
        format_text((u32)text_buffer, (u32)g_0098f8f8);
        v43 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->add_button(v44, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        format_text((u32)text_buffer, (u32)g_0098f8e8);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 3, v43);
        format_text((u32)text_buffer, (u32)g_0098f8d8);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 4, v43);
        format_text((u32)text_buffer, (u32)g_0098f8d0);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 11, v43);
        format_text((u32)text_buffer, (u32)g_0098f8c4);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 19, 10, v43);
    }
    a1 += 25;
    if (is_human_club(v12) == 0 && *(s32 *)(v41 + 23) != 0) {
        ((T *)(u32)(u8 *)&o_frame_0)->copy_date((u32)&(Date(*(s16 *)(v41 + 21), v40)));
    } else {
        ((T *)(u32)(u8 *)&o_frame_0)->copy_date((u32)&(Date(0, v40)));
    }
    ((T *)(u32)(u8 *)&o_frame_48)->copy_date((u32)&(Date(*(s32 *)&o_frame_0, (s16)(*(s32 *)((u8 *)&o_frame_0 + 2) + 1))));
    if (v40 == 2001) {
        ((T *)(u32)(u8 *)&o_frame_0)->copy_date((u32)&(Date(0, 2001)));
    }
    format_club_season(v40, v12, (u32)(*(u8 (*)[200])(whole_frame + 108)), 200);
    if (is_human_club(v12) == 0) {
        format_text((u32)text_buffer, (u32)g_0098f8a0, (u32)(*(u8 (*)[200])(whole_frame + 108)));
    } else {
        strcpy((s8 *)text_buffer, (s8 *)(u32)(*(u8 (*)[200])(whole_frame + 108)));
    }
    ((T *)(u32)screens)->draw_label(110, a1, 780, a1 + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    v39 = a1 + 40;
    v38 = (a2 - v39 - 16) / get_font_height(3);
    v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v39, 780, a2, 6, (u32)(*(u8 (*)[6])(whole_frame + 24)), (s8)v38, 0, 2, 0, -1);
    v5 = 0;
    if (v20 == 0) {
        v20 = (u32)new fn_0068d020();
        ((T *)(u32)screens)->set_page_value(13, v20, 0);
        ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)&o_frame_48, *(s32 *)((u8 *)&o_frame_48 + 2), *(s32 *)v12, v20, -1, -2, (s8)(v19 == 0));
    }
    v4 = -1;
    *(s32 *)(v20 + 10) = *(s32 *)(v20 + 2);
    v26 = ((T *)v20)->next_item();
    v27 = v26;
    while (1) {
        if (date_later((u32)(u8 *)&o_frame_48, (u32)(u8 *)&o_frame_0) != 0) {
            if (v26 != 0) {
                v35 = *(s16 *)(v26 + 40);
                v36 = *(s16 *)(v26 + 42);
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)&o_frame_0;
                v34 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
                Date &o_frame_74 = *new (record_74) Date(v36, v35);
                v33 = (u32)&o_frame_74;
                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(v33 + 2) && (s16)v34 == *(s16 *)v33) {
                    v29 = draw_fixture_row(v12, v26, v2, v5, 20);
                    if (((T *)friendly_manager)->is_friendly_competition(*(s32 *)(v26 + 20)) != 0) {
                        if (v29 == 0) {
                            v30 = *(s16 *)(v26 + 40);
                            v31 = *(s16 *)(v26 + 42);
                            v32 = *(s32 *)game_date;
                            *(s32 *)((u8 *)&(*(u8 (*)[8])(record_74 + 8)) + 4) = game_date_second_word;
                            *(s32 *)&(*(u8 (*)[8])(record_74 + 8)) = v32;
                            if (date_earlier((u32)(u8 *)&(*(u8 (*)[8])(record_74 + 8)), (u32)&(Date(v31, v30))) != 0 && v1 != 0) {
                                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 758, 0, 0, v5, 1, 0, 0, 12, 1, light_grey_colour, 0, 0, 21, v26, v2);
                            }
                        } else {
                            v4 = v5;
                        }
                    } else if (v29 != 0) {
                        v4 = v5;
                    }
                    v5++;
                    v26 = ((T *)v20)->next_item();
                    v27 = v26;
                    goto go_on_2;
                }
                v25 = *(s16 *)(v26 + 40);
                v28 = *(s16 *)(v26 + 42);
                v22 = *(s32 *)&o_frame_0;
                *(s32 *)((u8 *)&frame__40 + 4) = *(s32 *)((u8 *)&o_frame_0 + 4);
                *(s32 *)&frame__40 = v22;
                Date o_frame_54(v28, v25);
                v21 = (u32)&o_frame_54;
                v23 = *(u16 *)(v21 + 2);
                v24 = *(u16 *)((u8 *)&frame__40 + 2);
                if (v24 > v23 || v24 >= v23 && (s16)v22 > *(s16 *)v21) {
                    v27 = ((T *)v20)->next_item();
                    v26 = v27;
                }
            }
            if (v19 == 0) {
                v13 = ((T *)friendly_manager)->check_friendly_clash(v12, (u32)(u8 *)&o_frame_0, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 20)), 0, 0, 4, 1);
                if (v13 == 5) {
                    ((T *)(u32)(u8 *)&o_frame_0)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(v2, 0, v5, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    v17 = *&(*(s32 *)(whole_frame + 36));
                    v16 = *(s32 *)(v17 + 16);
                    if (v12 == v16) {
                        v16 = *(s32 *)(v17 + 20);
                    }
                    print_to_text((u32)text_buffer, (u32)g_0098f898, v16 + 56);
                    if (is_managed_by_human(v16, 0, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->add_button(v2, 1, v5, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, v16);
                    } else {
                        ((T *)(u32)screens)->add_button(v2, 1, v5, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, v16);
                    }
                    if (is_human_club(v16) == 0) {
                        v18 = *(s32 *)(v16 + 83);
                        if (v18 != *(s32 *)(v12 + 83)) {
                            ((T *)(u32)screens)->add_button(v2, 2, v5, 1, 0, 1, 2, yellow_colour, *(s32 *)(v16 + 83) + 83, 2005, get_national_team(v18));
                        }
                    }
                    if (v12 == *(s32 *)(*&(*(s32 *)(whole_frame + 36)) + 16)) {
                        format_text((u32)text_buffer, (u32)home_letter, (u32)empty_text);
                    } else {
                        format_text((u32)text_buffer, (u32)away_letter, (u32)empty_text);
                    }
                    ((T *)(u32)screens)->add_label(v2, 3, v5, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f85c);
                    ((T *)(u32)screens)->add_label(v2, 4, v5, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                    v15 = light_grey_colour;
                    strcpy((s8 *)text_buffer, (s8 *)triple_dash_text);
                    ((T *)(u32)screens)->add_label(v2, 5, v5, 48, dark_purple_colour, 12, 1, v15, (u32)text_buffer);
                    if (v1 != 0) {
                        v9 = *&(*(s32 *)(whole_frame + 36));
                        if (*(s32 *)(v9 + 8) == 0) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 758, 0, 0, v5, 1, 0, 0, 12, 1, light_grey_colour, 0, 0, 22, v9, v2);
                        }
                    }
                } else if (v13 == 6) {
                    ((T *)(u32)(u8 *)&o_frame_0)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(v2, 0, v5, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)tba_label);
                    ((T *)(u32)screens)->add_label(v2, 1, v5, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
                    ((T *)(u32)screens)->add_button(v2, 2, v5, 1, 0, 1, 2, yellow_colour, *(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4) + 83, 2005, get_national_team(*(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4)));
                    format_text((u32)text_buffer, (u32)away_letter, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(v2, 3, v5, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f834, *(s8 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4) + 82), *(s8 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4) + 82), *(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 4) + 56);
                    ((T *)(u32)screens)->add_label(v2, 4, v5, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                    v14 = dark_purple_colour;
                    strcpy((s8 *)text_buffer, (s8 *)triple_dash_text);
                    ((T *)(u32)screens)->add_label(v2, 5, v5, 48, v14, 12, 1, light_grey_colour, (u32)text_buffer);
                    if (is_managed_by_current_human(v12, 0, 1) != 0) {
                        v8 = *&(*(s32 *)(whole_frame + 20));
                        if (v12 == *(s32 *)v8 && (v1 == 0 || *(s32 *)(v8 + 259) == 0)) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 758, 0, 0, v5, 1, 0, 0, 12, 1, light_grey_colour, 0, 0, 23, v8, v2);
                        }
                    }
                } else if (v13 == 3) {
                    ((T *)(u32)(u8 *)&o_frame_0)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(v2, 0, v5, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)tba_label);
                    ((T *)(u32)screens)->add_label(v2, 1, v5, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
                    if (v12 == *(s32 *)*&(*(s32 *)(whole_frame + 16))) {
                        format_text((u32)text_buffer, (u32)home_letter, (u32)empty_text);
                    } else {
                        format_text((u32)text_buffer, (u32)away_letter, (u32)empty_text);
                    }
                    ((T *)(u32)screens)->add_label(v2, 3, v5, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    print_to_text((u32)text_buffer, (u32)text_format, *&(*(s32 *)(whole_frame + 16)) + 49);
                    v11 = *(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 101);
                    if (v11 != 0) {
                        ((T *)(u32)screens)->add_button(v2, 4, v5, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer, 2000, *(s32 *)(v11 + 4));
                    } else {
                        ((T *)(u32)screens)->add_label(v2, 4, v5, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                    }
                    v10 = dark_purple_colour;
                    strcpy((s8 *)text_buffer, (s8 *)triple_dash_text);
                    ((T *)(u32)screens)->add_label(v2, 5, v5, 48, v10, 12, 1, light_grey_colour, (u32)text_buffer);
                    v7 = *&(*(s32 *)(whole_frame + 16));
                    if (*(s32 *)(v7 + 101) == 0 && (v1 == 0 || *(s32 *)(v7 + 41) == 0)) {
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 110, 0, 758, 0, 0, v5, 1, 0, 0, 12, 1, light_grey_colour, 0, 0, 24, v7, v2);
                    }
                }
                if (v13 == 5 || v13 == 6 || v13 == 3) {
                    v5++;
                    v26 = v27;
                }
            }
        go_on_2:;
            ((T *)(u32)(u8 *)&o_frame_0)->copy_date((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
        } else {
            break;
        }
    }
    if (v6 != 0) {
        if ((s16)v2 != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)v2 * 3057 + 4))->set_scroll_line(v4 - 7 > 0 ? v4 - 7 : 0);
        }
        ((T *)(u32)screens)->set_page_value(17, (s16)v2, 0);
        ((T *)(u32)screens)->set_page_value(15, 0, 0);
    } else {
        v3 = ((T *)(u32)screens)->get_page_value(16);
        if ((s16)v2 != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)v2 * 3057 + 4))->set_scroll_line(v3);
        }
        ((T *)(u32)screens)->set_page_value(17, (s16)v2, 0);
    }
    if (v1 != 0) {
        ((T *)(u32)screens)->draw_button(0, 0, 799, 599, 1, 0, 12, 1, light_grey_colour, 0, 25, 0);
    }
}

// fn_00460450 plays
u32 find_club_picture_club_screens(u32 club, u32 value)
{
    char *file;
    char *path;
    s32 name_offset;
    char *club_name;
    s32 name_address;
    Club *linked_club;
    Club *club_2;
    Nation *nation;
    club_2 = (Club *)club;
    if (club_2 != 0) {
        nation = club_2->nation;
        if (nation != 0 && nation->id == SPAIN) {
            linked_club = get_linked_club(club_2, (Person *)&club, 1);
            if (club != 0) {
                linked_club = club_2;
            }
            club_name = get_club_name(linked_club);
            if (club_name != 0) {
                s16 count = 0;
                switch (strlen((char *)*(s32 *)g_0098dedc) + 1) {
                default:
                    name_offset = 0;
                    name_address = (u32)g_0098dedc;
                    while (1) {
                        if (strcmp((char *)*(s32 *)name_address, club_name) == 0) {
                            path = build_file_path(pictures_folder, (char *)*(s32 *)((u32)g_0098dee0 + name_offset));
                            if (path != 0) {
                                file = open_file(path, binary_read_mode);
                                if (file != 0) {
                                    strcpy((char *)*(s32 *)(&club + 1), path);
                                    close_file((s32)file);
                                    return 1;
                                }
                                break;
                            }
                        }
                        count++;
                        name_offset = count * 8;
                        name_address = (u32)g_0098dedc + name_offset;
                        switch (strlen((char *)*(s32 *)((u32)g_0098dedc + name_offset)) + 1) {
                        default:
                            break;
                        case 1:
                            return 0;
                        }
                    }
                    break;
                case 1:
                    break;
                }
            }
        }
    }
    return 0;
}

// fn_00460590 plays alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 view_label_2[];  // g_00988004
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 dash_text[];  // g_0098ba0c
extern "C" u8 stats_label[];  // g_0098ee70
extern "C" u8 g_0098f92c[];
extern "C" u8 g_0098f950[];
extern "C" u8 g_0098f974[];
extern "C" u8 g_0098f984[];
extern "C" u8 g_0098f99c[];
extern "C" u8 g_0098f9b0[];
extern "C" u8 g_0098f9bc[];
extern "C" u8 g_0098f9d0[];
extern "C" u8 g_0098f9dc[];
extern "C" u8 g_0098f9e4[];
extern "C" u8 g_0098fa04[];
extern "C" u8 g_0098fa24[];
extern "C" u8 g_0098fa44[];
extern "C" u8 g_0098fa54[];
extern "C" u8 g_0098fa64[];
extern "C" u8 g_0098fa74[];
extern "C" u8 g_0098fa84[];
extern "C" u8 g_0098fa94[];
extern "C" u8 g_0098faa8[];
extern "C" u8 g_0098fab8[];
extern "C" u8 g_0098fac8[];
extern "C" u8 g_0098fadc[];
extern "C" u8 text_format_2[];  // g_0098fb04
extern "C" u8 g_0098fb0c[];
extern "C" u8 g_0098fb1c[];
extern "C" u8 g_0098fb2c[];
extern "C" u8 g_0098fb38[];
extern "C" u8 g_0098fb44[];
extern "C" u8 g_0098fb50[];
extern "C" u8 g_0098fb5c[];
extern "C" u8 g_0098fb68[];
extern "C" u8 g_0098fb70[];
extern "C" u8 g_0098fb8c[];
extern "C" u8 g_0098fba8[];
extern "C" u8 g_0098fbd0[];
extern "C" u8 g_0098fbf4[];
extern "C" u8 g_0098fc20[];
extern "C" u8 g_0098fc48[];
extern "C" u8 g_0098fc60[];
extern "C" u8 g_0098fc78[];
extern "C" u8 g_0098fc90[];
extern "C" u8 g_0098fca8[];
extern "C" u8 number_format_2[];  // g_0098fcbc
extern "C" u8 g_0098fcc4[];
extern "C" u8 g_0098fcd4[];
extern "C" u8 g_0098fce8[];
extern "C" u8 g_0098fcfc[];
extern "C" u8 highest_wage_label[];  // g_0098fd10
extern "C" u8 g_0098fd14[];
extern "C" u8 g_0098fd2c[];
extern "C" u8 g_0098fd44[];
extern "C" u8 g_0098fd5c[];
extern "C" u8 g_0098fd74[];
extern "C" u8 g_0098fd8c[];
extern "C" u8 g_0098fda4[];
extern "C" u8 g_0098fdc4[];
extern "C" u8 g_0098fde4[];
extern "C" u8 g_0098fe04[];
extern "C" u8 g_0098fe2c[];
extern "C" u8 g_0098fe54[];
extern "C" u8 g_0098fe7c[];
extern "C" u8 decimal_format[];  // g_0098fe94
extern "C" u8 g_0098fe9c[];
extern "C" u8 g_0098feb8[];
extern "C" u8 g_0098fed4[];
extern "C" u8 g_0098fee8[];
extern "C" u8 g_0098ff14[];
extern "C" u8 g_0098ff28[];
extern "C" u8 g_0098ff3c[];
extern "C" u8 g_0098ff54[];
extern "C" u8 g_0098ff6c[];
extern "C" u8 g_0098ff80[];
extern "C" u8 g_0098ff90[];
extern "C" u8 g_0098ffb4[];
extern "C" u8 g_0098ffc8[];
extern "C" u8 g_0098ffdc[];
extern "C" u8 g_00990008[];
extern "C" u8 g_00990030[];
extern "C" u8 g_00990070[];
extern "C" u8 g_009900a4[];
extern "C" u8 g_009900f0[];
extern "C" u8 g_00990138[];
extern "C" u8 g_00990198[];
extern "C" u8 g_009901b8[];
extern "C" u8 g_009901ec[];
extern "C" u8 g_00990220[];
extern "C" u8 g_0099026c[];
extern "C" u8 g_0099027c[];
extern "C" u8 g_0099029c[];
extern "C" u8 venue_name_format[];  // g_009902a4
extern "C" u8 g_009902c8[];
extern "C" u8 g_009902ec[];
extern "C" u8 g_00990348[];
extern "C" u8 g_009903b4[];
extern "C" u8 g_009903ec[];
extern "C" u8 g_009903f8[];
extern "C" u8 g_0099041c[];
extern "C" u8 g_00990428[];
extern "C" u8 g_00990444[];
extern "C" u8 g_0099044c[];
extern "C" u8 g_00990454[];
extern "C" u8 g_00990460[];
extern "C" u8 g_00990494[];
extern "C" u8 g_0099049c[];
extern "C" u8 g_009904b0[];
extern "C" u8 g_009904c0[];
extern "C" u8 g_009904f4[];
extern "C" u8 g_00990518[];
extern "C" u8 g_00990538[];
extern "C" u8 g_00990544[];
extern "C" u8 g_00990568[];
extern "C" u8 g_00990574[];
extern "C" u8 g_00990584[];
extern "C" u8 g_0099058c[];
extern "C" u8 g_00990598[];
extern "C" s32 current_language;  // g_009b5984
extern "C" s32 SWANSEA_CITY;  // g_009d0430
extern "C" s32 CARDIFF_CITY;  // g_009d0434
extern "C" s32 WREXHAM;  // g_009d043c
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s8 g_00adab32;
extern "C" s8 name_style;  // g_00adab33
extern "C" s16 green_colour;  // g_00adab48
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 finance_manager;  // g_00ae2a38
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 game_settings;  // g_00ae3138
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_green_colour;  // g_00ae31aa
extern "C" s16 orange_colour;  // g_00aebdd4
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s32 competition_manager;  // g_00b74318
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
void format_money_amount(s32, s32, s64, s32);  // fn_00441c10
s32 find_club_picture_club_screens(s32, s32);  // fn_00460450
void get_squad_statistics(s32, s32, s32);  // fn_00487840
s32 format_job_title(s32, s32, s32, s32);  // fn_0053ad00
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_human_club(s32);  // fn_0053b900
s32 is_eu_club(s32);  // fn_0053d7d0
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
s8 get_club_staff_list(s32, s32, s32);  // fn_00544c70
s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
s32 get_text_width(s32, s32);  // fn_005e5ad0
s32 get_font_height(s32);  // fn_005e5cd0
s32 is_managed_by_current_human(s32, s32, s32);  // fn_00600c90
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void compare_by_status_byte();  // fn_004875a0
void compare_by_status_byte_club_screens();  // fn_00487660
struct T {
    void set_scroll_line(s32);  // fn_00403320
    s32 get_symbol_length();  // fn_0043f440
    s64 get_converted_amount(s32);  // fn_0043f460
    void set_from_converted(s32, s32);  // fn_0043f4c0
    void set_from_converted(s64);  // fn_0043f4c0
    void format_amount(s32, s32, s32);  // fn_00450aa0
    void set_first_field(s32);  // fn_004671a0
    s32 get_settings_one();  // fn_004671b0
    s32 get_settings_two();  // fn_004671c0
    s32 get_settings_three();  // fn_004671d0
    s32 get_settings_four();  // fn_004671e0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055f990
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s8 get_wealth_rating();  // fn_005986b0
    s64 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    void do_nothing();  // fn_005a53c0
    s32 fn_00775790(s32);
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

#pragma optimize("p", on)
void fn_00460590(s32 top, s32 bottom)
{
    u8 whole_frame[640];
    u32 o_frame_5c_plain[1];
    u32 o_frame_58_plain[1];
    u32 o_frame_54_plain[1];
    u32 o_frame_50_plain[1];


    u8 frame__28[40];
    u8 frame__20[4];
    u8 frame__4[24];





    s32 font;
    s32 symbol_length;
    s16 table;
    s32 row;
    s32 row_2;
    s16 table_2;
    s64 value;
    s64 converted_amount;
    s64 converted_amount_2;
    s64 converted_amount_3;
    s64 converted_amount_4;
    s64 converted_amount_5;
    s64 converted_amount_6;
    s64 converted_amount_7;
    s64 converted_amount_8;
    s64 value_2;
    s64 converted_amount_9;
    s64 converted_amount_10;
    s64 converted_amount_11;
    s64 converted_amount_12;
    s64 converted_amount_13;
    s64 converted_amount_14;
    s64 converted_amount_15;
    s64 converted_amount_16;
    s64 value_3;
    s64 converted_amount_17;
    s64 converted_amount_18;
    s64 converted_amount_19;
    s64 converted_amount_20;
    s64 converted_amount_21;
    s64 converted_amount_22;
    s64 converted_amount_23;
    s64 converted_amount_24;
    s32 value_4;
    u32 frame__4_2;
    u32 frame__4_3;
    s64 converted_amount_25;
    s32 value_5;
    u32 frame__4_4;
    u32 frame__4_5;
    s64 converted_amount_26;
    s32 value_6;
    u32 frame__4_6;
    u32 frame__4_7;
    s64 converted_amount_27;
    s32 value_7;
    u32 frame__4_8;
    u32 frame__4_9;
    s64 converted_amount_28;
    s32 value_8;
    u32 frame__4_10;
    u32 frame__4_11;
    s64 converted_amount_29;
    s32 value_9;
    u32 frame__4_12;
    u32 frame__4_13;
    s64 converted_amount_30;
    s32 value_10;
    u32 frame__4_14;
    u32 frame__4_15;
    s64 converted_amount_31;
    s32 value_11;
    u32 frame__4_16;
    u32 frame__4_17;
    s64 converted_amount_32;
    s64 converted_amount_33;
    s32 balance;
    s16 text_colour;
    s16 colour;
    s16 text_colour_2;
    s16 colour_2;
    s16 text_colour_3;
    s16 colour_3;
    s16 text_colour_4;
    s16 colour_4;
    s16 text_colour_5;
    s16 colour_5;
    s16 text_colour_6;
    s16 colour_6;
    s16 text_colour_7;
    s16 colour_7;
    s16 text_colour_8;
    s16 colour_8;
    s16 text_colour_9;
    s64 value_12;
    s64 converted_amount_34;
    s64 converted_amount_35;
    s64 converted_amount_36;
    s64 converted_amount_37;
    s64 converted_amount_38;
    s64 converted_amount_39;
    s64 converted_amount_40;
    s64 converted_amount_41;
    s64 value_13;
    s64 converted_amount_42;
    s64 converted_amount_43;
    s64 converted_amount_44;
    s64 converted_amount_45;
    s64 converted_amount_46;
    s64 converted_amount_47;
    s64 converted_amount_48;
    s64 converted_amount_49;
    s64 value_14;
    s64 converted_amount_50;
    s64 converted_amount_51;
    s64 converted_amount_52;
    s64 converted_amount_53;
    s64 converted_amount_54;
    s64 converted_amount_55;
    s64 converted_amount_56;
    s64 converted_amount_57;
    s32 value_15;
    u32 frame__20_2;
    u32 value_16;
    s64 converted_amount_58;
    s32 value_17;
    u32 value_18;
    u32 frame__20_3;
    s64 converted_amount_59;
    s32 value_19;
    u32 value_20;
    u32 value_21;
    s64 converted_amount_60;
    s32 value_22;
    u32 value_23;
    u32 value_24;
    s64 converted_amount_61;
    s32 value_25;
    u32 value_26;
    u32 value_27;
    s64 converted_amount_62;
    s32 value_28;
    u32 value_29;
    u32 value_30;
    s64 converted_amount_63;
    s32 value_31;
    u32 value_32;
    u32 value_33;
    s64 converted_amount_64;
    s32 value_34;
    u32 value_35;
    u32 value_36;
    s64 converted_amount_65;
    s64 converted_amount_66;
    s16 text_colour_10;
    s16 colour_9;
    s16 text_colour_11;
    s16 colour_10;
    s16 text_colour_12;
    s16 colour_11;
    s16 text_colour_13;
    s16 colour_12;
    s16 text_colour_14;
    s16 colour_13;
    s16 text_colour_15;
    s16 colour_14;
    s16 text_colour_16;
    s16 colour_15;
    s16 text_colour_17;
    s16 colour_16;
    s16 colour_17;
    s8 frame__4_18;
    s32 value_37;
    s64 converted_amount_67;
    s64 converted_amount_68;
    s64 value_38;
    s64 converted_amount_69;
    s64 converted_amount_70;
    s64 value_39;
    s64 converted_amount_71;
    s64 converted_amount_72;
    s64 value_40;
    u32 value_41;
    u32 frame__4_19;
    u32 value_42;
    s32 value_43;
    s64 converted_amount_73;
    s64 converted_amount_74;
    s16 text_colour_18;
    s16 colour_18;
    s16 text_colour_19;
    s8 columns;
    s32 club;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 flags;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 frame__4_20;
    s32 value_52;
    s32 frame__4_21;
    s32 value_53;
    s32 columns_2;
    s32 value_54;
    s16 table_3;
    s32 page_value;
    s32 count;
    s8 club_staff_list;
    s32 row_3;
    s32 result;
    s32 person;
    s32 value_55;
    s32 value_56;
    s32 bottom_2;
    s32 columns_3;
    s32 top_2;
    s16 table_4;
    s32 value_57;
    s8 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 arguments;
    s32 value_63;
    s8 value_64;
    s32 value_65;
    s8 value_66;
    s8 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 i;
    s8 value_74;
    s32 value_75;
    s32 nation;
    s32 value_76;
    s32 bottom_3;
    s32 value_77;
    s16 area;
    s8 value_78;
    s32 page_value_2;
    s32 page_value_3;
    s8 value_79;
    value_79 = g_00adab32;
    if ((s8)(value_79 & 1) == 0) {
        g_00adab32 = value_79 | 1;
        green_colour = make_pixel_colour(0, -64, 0, 0);
    }
    *(s8 *)&(*(s16 *)(whole_frame + 2)) = 2;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 2)) + 1) = 5;
    *(s8 *)&(*(s16 *)(whole_frame + 0)) = 2;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 0)) + 1) = 3;
    *(s8 *)(*(u8 (*)[5])(whole_frame + 4)) = 2;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 4)) + 1) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 4)) + 2) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 4)) + 3) = 1;
    *(s8 *)((*(u8 (*)[5])(whole_frame + 4)) + 4) = 1;
    Money money(0);
    Money o_frame_1c(0);
    page_value_2 = ((T *)(u32)screens)->get_page_value(27);
    *(s32 *)&frame__4 = page_value_2;
    club = ((T *)(u32)screens)->get_page_value(0);
    page_value_3 = ((T *)(u32)screens)->get_page_value(1);
    value_78 = page_value_2 & 17;
    *(s32 *)&frame__28 = page_value_3;
    if (value_78 == 0) {
        if (is_human_club(club) != 0) {
            *(s32 *)&frame__4 = 1;
        }
        if (is_managed_by_current_human(club, 0, 1) == 0) {
            *(s32 *)&frame__4 = 1;
        }
    }
    balance = ((T *)finance_manager)->get_club_finances(club);
    format_text((u32)text_buffer, (u32)view_label_2);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)(u32)screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text((u32)text_buffer, (u32)g_00990598);
    value_77 = *(s32 *)&frame__4 & 1;
    if (value_77 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 1, area);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 1, area);
    }
    format_text((u32)text_buffer, (u32)stats_label);
    value_54 = *(s32 *)&frame__4 & 16;
    if (value_54 != 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 16, area);
        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 16, area);
    }
    if (is_managed_by_current_human(club, 0, 1) != 0 && is_human_club(club) == 0) {
        format_text((u32)text_buffer, (u32)g_0099058c);
        if ((s8)(*(s8 *)&frame__4 & 2) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 2, area);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 2, area);
        }
        format_text((u32)text_buffer, (u32)g_00990584);
        if ((s8)(*(s8 *)&frame__4 & 4) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 4, area);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 4, area);
        }
        format_text((u32)text_buffer, (u32)g_00990574);
        if ((s8)(*(s8 *)&frame__4 & 8) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 8, area);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 84)), (s8 *)text_buffer);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 32, 8, area);
        }
    }
    top += 25;
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)(*(u8 (*)[200])(whole_frame + 84)), 1);
    top += 40;
    if (value_77 != 0) {
        bottom_3 = top + 142;
        table_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom_3, 2, (u32)&(*(s16 *)(whole_frame + 2)), 6, 0, 2, 0, -1);
        if (find_club_picture_club_screens(club, (u32)(*(u8 (*)[260])(whole_frame + 368))) != 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1024, 0, 0, 0, 0, 0, 0, 1, 0, 0, 12, 1, 0, (u32)(*(u8 (*)[260])(whole_frame + 368)), 0, 0, 0, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(638, top, 780, bottom_3, 1, 0, 1, 0, 1, 0, -1));
        }
        if (is_human_club(club) != 0) {
            format_text((u32)text_buffer, (u32)g_00990568);
            ((T *)(u32)screens)->add_label(table_4, 0, 0, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_75 = *(s32 *)(*(s32 *)(club + 83) + 113);
            if (value_75 != 0) {
                ((T *)(u32)screens)->add_label(table_4, 1, 0, 1, black_colour, 1, 2, yellow_colour, value_75 + 4);
                goto go_on;
            }
            format_text((u32)text_buffer, (u32)g_00990544, (u32)empty_text);
        } else {
            format_text((u32)text_buffer, (u32)g_00990538);
            ((T *)(u32)screens)->add_label(table_4, 0, 0, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_76 = *(s32 *)club;
            if (value_76 != SWANSEA_CITY && value_76 != CARDIFF_CITY && value_76 != WREXHAM) {
                nation = *(s32 *)(club + 83);
                if (nation != 0) {
                    ((T *)(u32)screens)->add_button(table_4, 1, 0, 1, black_colour, 1, 2, yellow_colour, *(s32 *)(club + 83) + 4, 2005, get_national_team(nation));
                    goto go_on;
                }
                format_text((u32)text_buffer, (u32)g_00990518, (u32)empty_text);
                ((T *)(u32)screens)->add_label(table_4, 1, 0, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
                goto go_on;
            }
            format_text((u32)text_buffer, (u32)g_009904f4, (u32)empty_text);
        }
        ((T *)(u32)screens)->add_label(table_4, 1, 0, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
    go_on:;
        format_text((u32)text_buffer, (u32)g_009904c0, (u32)empty_text);
        ((T *)(u32)screens)->add_label(table_4, 0, 1, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        if (((T *)competition_manager)->fn_00775790(club) != 0) {
            strcpy((s8 *)text_buffer, (s8 *)dash_text);
        } else {
            value_74 = *(s8 *)(club + 100);
            if (value_74 == 1) {
                format_text((u32)text_buffer, (u32)g_009904b0);
            } else if (value_74 == 2) {
                format_text((u32)text_buffer, (u32)g_0099049c);
            } else if (value_74 == 3) {
                format_text((u32)text_buffer, (u32)g_00990494);
            } else {
                format_text((u32)text_buffer, (u32)g_00990460, (u32)empty_text);
            }
        }
        ((T *)(u32)screens)->add_label(table_4, 1, 1, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_00990454);
        ((T *)(u32)screens)->add_label(table_4, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        if (((T *)competition_manager)->fn_00775790(club) != 0) {
            strcpy((s8 *)text_buffer, (s8 *)dash_text);
        } else if (((T *)balance)->get_wealth_rating() == 2) {
            format_text((u32)text_buffer, (u32)g_0099044c);
        } else if (((T *)balance)->get_wealth_rating() == 1) {
            format_text((u32)text_buffer, (u32)g_00990444);
        } else if (((T *)balance)->get_wealth_rating() == 0) {
            format_text((u32)text_buffer, (u32)g_00990428, (u32)empty_text);
        } else {
            if (((T *)balance)->get_wealth_rating() != -1 && *(s8 *)(balance + 357) == 1) {
                if (((T *)balance)->get_wealth_rating() == -2) {
                    format_text((u32)text_buffer, (u32)g_0099041c);
                }
            } else {
                format_text((u32)text_buffer, (u32)g_009903f8, (u32)empty_text);
            }
        }
        ((T *)(u32)screens)->add_label(table_4, 1, 2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_009903ec);
        ((T *)(u32)screens)->add_label(table_4, 0, 3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        value_63 = *(s32 *)(club + 105);
        if (*(s8 *)(club + 109) == 0) {
            value_73 = *(s32 *)club_count;
            value_69 = *(s32 *)clubs;
            for (i = 0; i < value_73; i = i + 1, value_69 = value_69 + 581) {
                if (value_69 != club && *(s32 *)(value_69 + 105) == value_63 && *(s8 *)(value_69 + 109) != 0) {
                    if (value_63 != 0) {
                        value_71 = *(s32 *)(value_63 + 56);
                        value_70 = *(s8 *)(value_69 + 82);
                        if (value_71 != 0) {
                            format_text((u32)text_buffer, (u32)g_00990348, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), *(s8 *)(value_71 + 30), *(s8 *)(value_71 + 30), value_70, value_70, value_63 + 4, value_71 + 4, value_69 + 56);
                            goto go_on_3;
                        }
                        format_text((u32)text_buffer, (u32)g_009902ec, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), value_70, value_70, value_63 + 4, value_69 + 56);
                        goto go_on_3;
                    }
                    goto go_on_2;
                }
            }
            if (value_63 != 0) {
                value_72 = *(s32 *)(value_63 + 56);
                if (value_72 != 0) {
                    format_text((u32)text_buffer, (u32)g_009903b4, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), *(s8 *)(value_72 + 30), *(s8 *)(value_72 + 30), value_63 + 4, value_72 + 4);
                    goto go_on_3;
                }
                format_text((u32)text_buffer, (u32)g_009902c8, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), value_63 + 4);
                goto go_on_3;
            }
        go_on_2:;
            if (is_human_club(club) != 0) {
            } else {
                goto otherwise;
            }
        } else {
            if (value_63 != 0) {
                value_68 = *(s32 *)(value_63 + 56);
                if (value_68 != 0) {
                    format_text((u32)text_buffer, (u32)venue_name_format, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), *(s8 *)(value_68 + 30), *(s8 *)(value_68 + 30), value_63 + 4, value_68 + 4);
                    goto go_on_3;
                }
                strcpy((s8 *)text_buffer, (s8 *)(value_63 + 4));
                goto go_on_3;
            }
            if (is_human_club(club) == 0) {
                goto otherwise;
            }
        }
        format_text((u32)text_buffer, (u32)g_0099029c);
        goto go_on_3;
    otherwise:;
        format_text((u32)text_buffer, (u32)g_0099027c, (u32)empty_text);
    go_on_3:;
        ((T *)(u32)screens)->add_label(table_4, 1, 3, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0099026c);
        ((T *)(u32)screens)->add_label(table_4, 0, 4, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        if (value_63 != 0) {
            arguments = *(s32 *)(value_63 + 60);
            if (arguments != 0 && *(s32 *)(value_63 + 64) >= arguments) {
                value_67 = *(s8 *)(value_63 + 76);
                if (value_67 != 0 && *(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_00990220, arguments);
                    goto go_on_4;
                }
                if (value_67 != 0) {
                    format_text((u32)text_buffer, (u32)g_009901ec, arguments);
                    goto go_on_4;
                }
                if (*(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_009901b8, arguments);
                    goto go_on_4;
                }
                format_text((u32)text_buffer, (u32)g_00990198, arguments);
                goto go_on_4;
            }
            if (arguments != 0 && ((((((((((((((((((((value_65 = *(s32 *)(value_63 + 64)))))))))))))))))))), value_65 != 0)) {
                value_66 = *(s8 *)(value_63 + 76);
                if (value_66 != 0 && *(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_00990138, arguments, value_65);
                    goto go_on_4;
                }
                if (value_66 != 0) {
                    format_text((u32)text_buffer, (u32)g_009900f0, arguments, value_65);
                    goto go_on_4;
                }
                if (*(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_009900a4, arguments, value_65);
                    goto go_on_4;
                }
                format_text((u32)text_buffer, (u32)g_00990070, arguments, value_65);
                goto go_on_4;
            }
            if (arguments != 0) {
                value_64 = *(s8 *)(value_63 + 76);
                if (value_64 != 0 && *(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_00990030, arguments);
                    goto go_on_4;
                }
                if (value_64 != 0) {
                    format_text((u32)text_buffer, (u32)g_00990008, arguments);
                    goto go_on_4;
                }
                if (*(s8 *)(value_63 + 77) != 0) {
                    format_text((u32)text_buffer, (u32)g_0098ffdc, arguments);
                    goto go_on_4;
                }
                format_text((u32)text_buffer, (u32)g_0098ffc8, arguments);
                goto go_on_4;
            }
        }
        strcpy((s8 *)text_buffer, (s8 *)dash_text);
    go_on_4:;
        ((T *)(u32)screens)->add_label(table_4, 1, 4, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        if (is_human_club(club) == 0) {
            format_text((u32)text_buffer, (u32)g_0098ffb4);
            ((T *)(u32)screens)->add_label(table_4, 0, 5, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_58 = *(s8 *)(club + 127);
            if (value_58 > 15) {
                format_text((u32)text_buffer, (u32)g_0098ff90);
            } else {
                value_62 = value_58;
                if (value_58 <= 1) {
                    value_62 = 1;
                }
                value_59 = *(s16 *)(club + 128);
                if (value_59 / value_62 <= 400) {
                    format_text((u32)text_buffer, (u32)g_0098ff80);
                } else {
                    value_61 = value_58;
                    if (value_58 <= 1) {
                        value_61 = 1;
                    }
                    if (value_59 / value_61 <= 600) {
                        format_text((u32)text_buffer, (u32)g_0098ff6c);
                    } else {
                        value_60 = value_58;
                        if (value_58 <= 1) {
                            value_60 = 1;
                        }
                        if (value_59 / value_60 <= 800) {
                            format_text((u32)text_buffer, (u32)g_0098ff54);
                        } else {
                            value_57 = value_58;
                            if (value_58 <= 1) {
                                value_57 = 1;
                            }
                            if (value_59 / value_57 <= 1000) {
                                format_text((u32)text_buffer, (u32)g_0098ff3c);
                            } else {
                                format_text((u32)text_buffer, (u32)g_0098ff28);
                            }
                        }
                    }
                }
            }
            ((T *)(u32)screens)->add_label(table_4, 1, 5, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        }
        top_2 = top + 147;
        columns_3 = (bottom - top_2 - 16) / get_font_height(3);
        table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 2, (u32)&(*(s16 *)(whole_frame + 0)), (s8)columns_3, 0, 2, 0, -1);
        format_text((u32)text_buffer, (u32)g_0098ff14);
        bottom_2 = get_text_width(3, (u32)text_buffer) + 115;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, 0, 1, 0, 0, 1, 3, orange_colour, (u32)text_buffer, 0, 0, 0, table_3);
        row_3 = 1;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, 1, 0xc400, orange_colour, 0, 0, 0, 0, 0, 0, 0, 0, table_3);
        club_staff_list = get_club_staff_list(club, (u32)(*(u8 (*)[84])(whole_frame + 284)), 21);
        count = club_staff_list;
        if (club_staff_list != 0) {
            name_style = 1;
            if (is_human_club(club) != 0) {
                fn_00945333((u32)(*(u8 (*)[84])(whole_frame + 284)), count, 4, (u32)compare_by_status_byte_club_screens);
            } else {
                fn_00945333((u32)(*(u8 (*)[84])(whole_frame + 284)), count, 4, (u32)compare_by_status_byte);
            }
            value_56 = 0;
            if (count > 0) {
                value_55 = (u32)(*(u8 (*)[84])(whole_frame + 284));
                do {
                    person = *(s32 *)value_55;
                    if (person != value_56) {
                        row_3++;
                        format_person_name(person, (u32)(*(u8 (*)[260])(whole_frame + 368)), 200, 1);
                        print_to_text((u32)text_buffer, (u32)text_format, (u32)(*(u8 (*)[260])(whole_frame + 368)));
                        if (*(s8 *)(person + 61) == 1 && (s8)(*(s8 *)(*(s32 *)person * 79 + person_contract_index + 11) & 64) == 0) {
                            if (is_human_club(club) != 0) {
                                ((T *)(u32)screens)->add_label(table_3, 0, row_3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
                                ((T *)(u32)screens)->add_label(table_3, 1, row_3, 1, black_colour, 1, 2, yellow_colour, format_job_title(*(s8 *)(person + 40), 0, 1, 0));
                                value_56 = person;
                                goto next_round;
                            }
                            ((T *)(u32)screens)->add_label(table_3, 0, row_3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
                            result = format_job_title(*(s8 *)(person + 61), 0, 1, 0);
                        } else if (is_human_club(club) != 0) {
                            ((T *)(u32)screens)->add_button(table_3, 0, row_3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer, 2012, person);
                            result = format_job_title(*(s8 *)(person + 40), 0, 1, 0);
                        } else {
                            ((T *)(u32)screens)->add_button(table_3, 0, row_3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer, 2007, person);
                            ((T *)(u32)screens)->add_label(table_3, 1, row_3, 1, black_colour, 1, 2, yellow_colour, format_job_title(*(s8 *)(person + 61), 0, 1, 0));
                            value_56 = person;
                            goto next_round;
                        }
                        ((T *)(u32)screens)->add_label(table_3, 1, row_3, 1, black_colour, 1, 2, yellow_colour, result);
                        value_56 = person;
                    }
                next_round:;
                    value_55 += 4;
                    count--;
                } while (count != 0);
            }
        } else {
            format_text((u32)text_buffer, (u32)g_0098fee8, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table_3, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
        }
        page_value = ((T *)(u32)screens)->get_page_value(28);
        if (table_3 != -1) {
            ((T *)(*(s32 *)((u32)page_displays + current_page * 768) + table_3 * 3057 + 4))->set_scroll_line(page_value);
        }
        ((T *)(u32)screens)->set_page_value(29, table_3, 0);
    } else if (value_54 != 0) {
        columns_2 = (bottom - top) / get_font_height(2);
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 2, 0, (s8)columns_2, 0, 2, 0, -1);
        get_squad_statistics(club, *(s32 *)&frame__28, (u32)(*(u8 (*)[72])(whole_frame + 12)));
        format_text((u32)text_buffer, (u32)g_0098fed4);
        ((T *)(u32)screens)->add_label(table_2, 0, 0, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(*(u8 (*)[72])(whole_frame + 12)));
        ((T *)(u32)screens)->add_label(table_2, 1, 0, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098feb8);
        ((T *)(u32)screens)->add_label(table_2, 0, 1, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 1));
        ((T *)(u32)screens)->add_label(table_2, 1, 1, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fe9c);
        ((T *)(u32)screens)->add_label(table_2, 0, 2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        if (*(float *)((*(u8 (*)[72])(whole_frame + 12)) + 2) != 0.0) {
            print_to_text((u32)text_buffer, (u32)decimal_format, *(float *)((*(u8 (*)[72])(whole_frame + 12)) + 2));
        } else {
            print_to_text((u32)text_buffer, (u32)dash_text);
        }
        ((T *)(u32)screens)->add_label(table_2, 1, 2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fe7c);
        ((T *)(u32)screens)->add_label(table_2, 0, 3, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        if (*(float *)((*(u8 (*)[72])(whole_frame + 12)) + 6) != 0.0) {
            print_to_text((u32)text_buffer, (u32)decimal_format, *(float *)((*(u8 (*)[72])(whole_frame + 12)) + 6));
        } else {
            print_to_text((u32)text_buffer, (u32)dash_text);
        }
        ((T *)(u32)screens)->add_label(table_2, 1, 3, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
        row_2 = 4;
        if (is_human_club(club) == 0) {
            value_53 = *(s32 *)(game_settings + 4);
            if ((value_53 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fe54);
                *(s32 *)&o_frame_5c_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 14);
                *(s8 *)&frame__4 = 8;
            } else if ((value_53 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fe2c);
                *(s8 *)&frame__4 = 8;
                *(s32 *)&o_frame_5c_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 14) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fe04);
                *(s8 *)&frame__4 = 4;
                *(s32 *)&o_frame_5c_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 14) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 4, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            frame__4_21 = *(s32 *)&frame__4;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_5c_plain)->get_converted_amount(frame__4_21), frame__4_21);
            ((T *)(u32)screens)->add_label(table_2, 1, 4, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            value_52 = *(s32 *)(game_settings + 4);
            if ((value_52 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fde4);
                *(s32 *)&o_frame_58_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 10);
                *(s8 *)&frame__4 = 8;
            } else if ((value_52 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fdc4);
                *(s8 *)&frame__4 = 8;
                *(s32 *)&o_frame_58_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 10) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fda4);
                *(s8 *)&frame__4 = 4;
                *(s32 *)&o_frame_58_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 10) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 5, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            frame__4_20 = *(s32 *)&frame__4;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_58_plain)->get_converted_amount(frame__4_20), frame__4_20);
            ((T *)(u32)screens)->add_label(table_2, 1, 5, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            value_51 = *(s32 *)(game_settings + 4);
            if ((value_51 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fd8c);
                *(s32 *)&o_frame_54_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 18);
                *(s8 *)&frame__4 = 8;
            } else if ((value_51 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fd74);
                *(s8 *)&frame__4 = 8;
                *(s32 *)&o_frame_54_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 18) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fd5c);
                *(s8 *)&frame__4 = 4;
                *(s32 *)&o_frame_54_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 18) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 6, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            flags = *(s32 *)&frame__4;
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_54_plain)->get_converted_amount(flags), flags);
            ((T *)(u32)screens)->add_label(table_2, 1, 6, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            value_50 = *(s32 *)(game_settings + 4);
            if ((value_50 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fd44);
                *(s32 *)&o_frame_50_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 42);
            } else if ((value_50 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fd2c);
                *(s32 *)&o_frame_50_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 42) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fd14);
                *(s32 *)&o_frame_50_plain = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 42) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 7, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            if (*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 34) != 0) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_50_plain)->get_converted_amount(flags), flags);
                format_text((u32)text_buffer + strlen((s8 *)text_buffer), (u32)highest_wage_label);
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 34), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, 7, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 34));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, 7, 1, black_colour, 1, 2, yellow_colour, (u32)dash_text);
            }
            value_49 = *(s32 *)(game_settings + 4);
            if ((value_49 & 0x200000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fcfc);
                *(s32 *)&o_frame_1c = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 46);
            } else if ((value_49 & 0x400000) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fce8);
                *(s32 *)&o_frame_1c = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 46) * 4;
            } else {
                format_text((u32)text_buffer, (u32)g_0098fcd4);
                *(s32 *)&o_frame_1c = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 46) * 52;
            }
            ((T *)(u32)screens)->add_label(table_2, 0, 8, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            if (*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 38) != 0) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_1c)->get_converted_amount(flags), flags);
                format_text((u32)text_buffer + strlen((s8 *)text_buffer), (u32)highest_wage_label);
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 38), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, 8, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 38));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, 8, 1, black_colour, 1, 2, yellow_colour, (u32)dash_text);
            }
            row_2 = 9;
        }
        format_text((u32)text_buffer, (u32)g_0098fcc4);
        ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        value_48 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 26);
        if (value_48 != 0) {
            print_to_text((u32)text_buffer, (u32)number_format_2, *(s8 *)(value_48 + 24));
            format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 26), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
            ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 26));
        } else {
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)dash_text);
        }
        row_2++;
        format_text((u32)text_buffer, (u32)g_0098fca8);
        ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
        value_47 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 30);
        if (value_47 != 0) {
            print_to_text((u32)text_buffer, (u32)number_format_2, *(s8 *)(value_47 + 24));
            format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 30), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
            ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 30));
        } else {
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)dash_text);
        }
        row_2++;
        if (is_human_club(club) != 0) {
            format_text((u32)text_buffer, (u32)g_0098fc90);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)((*(u8 (*)[72])(whole_frame + 12)) + 50));
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            row_2++;
            format_text((u32)text_buffer, (u32)g_0098fc78);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            value_46 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 52);
            if (value_46 != 0) {
                print_to_text((u32)text_buffer, (u32)number_format_2, *(u8 *)(value_46 + 34));
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 52), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 52));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)dash_text);
            }
            row_2++;
            format_text((u32)text_buffer, (u32)g_0098fc60);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            value_45 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 56);
            if (value_45 != 0) {
                print_to_text((u32)text_buffer, (u32)number_format_2, *(u8 *)(value_45 + 34));
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 56), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 56));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)dash_text);
            }
            row_2++;
        }
        if (is_human_club(club) == 0) {
            format_text((u32)text_buffer, (u32)g_0098fc48);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            value_44 = *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 60);
            if (value_44 != 0) {
                *(s32 *)&o_frame_1c = *(s32 *)(value_44 + 82);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&o_frame_1c)->get_converted_amount(6), 6);
                print_to_text((u32)text_buffer + strlen((s8 *)text_buffer), (u32)highest_wage_label, *(s32 *)(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 60) + 82));
                format_person_name(*(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 60), (u32)text_buffer + strlen((s8 *)text_buffer), 2000, 1);
                ((T *)(u32)screens)->add_button(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer, 2007, *(s32 *)((*(u8 (*)[72])(whole_frame + 12)) + 60));
            } else {
                ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)dash_text);
            }
            row_2++;
            if (current_language == 0) {
                strcpy((s8 *)text_buffer, (s8 *)g_0098fc20);
            } else {
                format_text((u32)text_buffer, (u32)g_0098fbf4);
            }
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 64));
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            row_2++;
            if (current_language == 0) {
                strcpy((s8 *)text_buffer, (s8 *)g_0098fbd0);
            } else {
                format_text((u32)text_buffer, (u32)g_0098fba8);
            }
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 65));
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            row_2++;
            format_text((u32)text_buffer, (u32)g_0098fb8c);
            ((T *)(u32)screens)->add_label(table_2, 0, row_2, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 66));
            ((T *)(u32)screens)->add_label(table_2, 1, row_2, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            row = row_2 + 1;
            if (is_eu_club(club) != 0) {
                format_text((u32)text_buffer, (u32)g_0098fb70);
                ((T *)(u32)screens)->add_label(table_2, 0, row, 1, black_colour, 1, 2, light_grey_colour, (u32)text_buffer);
                print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)((*(u8 (*)[72])(whole_frame + 12)) + 67));
                ((T *)(u32)screens)->add_label(table_2, 1, row, 1, black_colour, 1, 2, yellow_colour, (u32)text_buffer);
            }
        }
    } else {
        Money money_2(0);
        symbol_length = ((T *)(u32)(u8 *)&money_2)->get_symbol_length();
        columns = (bottom - top - 16) / get_font_height(3);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 5, (u32)(*(u8 (*)[5])(whole_frame + 4)), columns, 0, 2, 0, -1);
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 770, bottom, 5, (u32)(*(u8 (*)[5])(whole_frame + 4)), columns, 0, 1, 0, -1);
        format_text((u32)text_buffer, (u32)g_0098fb68);
        ((T *)(u32)screens)->add_label(table, 0, 0, 1, black_colour, 1, 3, orange_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fb5c);
        font = (s16)(symbol_length != 0 ? 1 : 64);
        ((T *)(u32)screens)->add_label(table, 1, 0, 1, black_colour, font, 2, orange_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fb50);
        ((T *)(u32)screens)->add_label(table, 2, 0, 1, black_colour, font, 2, orange_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fb44);
        ((T *)(u32)screens)->add_label(table, 3, 0, 1, black_colour, font, 2, orange_colour, (u32)text_buffer);
        format_text((u32)text_buffer, (u32)g_0098fb38);
        ((T *)(u32)screens)->add_label(table, 4, 0, 1, black_colour, font, 2, orange_colour, (u32)text_buffer);
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 125, 0, 765, 0, 0, 1, 0xc400, orange_colour, 0, 0, 0, 0, 0, 0, 0, 0, table);
        frame__4_18 = *(s8 *)&frame__4;
        if ((s8)(frame__4_18 & 2) != 0) {
            format_text((u32)text_buffer, (u32)g_0098fb2c);
            ((T *)(u32)screens)->add_label(table, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 188) + *(s32 *)(balance + 184) + *(s32 *)(balance + 180) + *(s32 *)(balance + 176) + *(s32 *)(balance + 172) + *(s32 *)(balance + 168) + *(s32 *)(balance + 164) + *(s32 *)(balance + 160) + *(s32 *)(balance + 120);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_74 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            text_colour_19 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 4) = (s32)converted_amount_74;
            ((T *)(u32)screens)->add_label(table, 1, 2, 1, black_colour, font, 2, text_colour_19, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 108) + *(s32 *)(balance + 104) + *(s32 *)(balance + 100) + *(s32 *)(balance + 96) + *(s32 *)(balance + 92) + *(s32 *)(balance + 88) + *(s32 *)(balance + 84) + *(s32 *)(balance + 80) + *(s32 *)(balance + 40);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_72 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 348) + *(s32 *)(balance + 344) + *(s32 *)(balance + 340) + *(s32 *)(balance + 336) + *(s32 *)(balance + 332) + *(s32 *)(balance + 328) + *(s32 *)(balance + 324) + *(s32 *)(balance + 320) + *(s32 *)(balance + 280);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_70 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 268) + *(s32 *)(balance + 264) + *(s32 *)(balance + 260) + *(s32 *)(balance + 256) + *(s32 *)(balance + 252) + *(s32 *)(balance + 248) + *(s32 *)(balance + 244) + *(s32 *)(balance + 240) + *(s32 *)(balance + 200);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_68 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fb1c);
            ((T *)(u32)screens)->add_label(table, 0, 3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 156) + *(s32 *)(balance + 152) + *(s32 *)(balance + 148) + *(s32 *)(balance + 144) + *(s32 *)(balance + 140) + *(s32 *)(balance + 136) + *(s32 *)(balance + 132) + *(s32 *)(balance + 128) + *(s32 *)(balance + 112);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_73 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            text_colour_18 = yellow_colour;
            colour_18 = black_colour;
            *(s32 *)&frame__4 = (s32)converted_amount_73;
            ((T *)(u32)screens)->add_label(table, 1, 3, 1, colour_18, font, 2, text_colour_18, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 76) + *(s32 *)(balance + 72) + *(s32 *)(balance + 68) + *(s32 *)(balance + 64) + *(s32 *)(balance + 60) + *(s32 *)(balance + 56) + *(s32 *)(balance + 52) + *(s32 *)(balance + 48) + *(s32 *)(balance + 32);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_71 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 316) + *(s32 *)(balance + 312) + *(s32 *)(balance + 308) + *(s32 *)(balance + 304) + *(s32 *)(balance + 300) + *(s32 *)(balance + 296) + *(s32 *)(balance + 292) + *(s32 *)(balance + 288) + *(s32 *)(balance + 272);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_69 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 236) + *(s32 *)(balance + 232) + *(s32 *)(balance + 228) + *(s32 *)(balance + 224) + *(s32 *)(balance + 220) + *(s32 *)(balance + 216) + *(s32 *)(balance + 212) + *(s32 *)(balance + 208) + *(s32 *)(balance + 192);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_67 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fb0c);
            ((T *)(u32)screens)->add_label(table, 0, 5, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_42 = *(u32 *)((u8 *)&frame__28 + 4);
            frame__4_19 = *(u32 *)&frame__4;
            value_41 = value_42 - frame__4_19;
            value_43 = (s32)(converted_amount_74 >> 32) - (s32)(converted_amount_73 >> 32) - (value_42 < frame__4_19);
            if (value_43 >= 0 && (value_43 > 0 || value_41 >= 0)) {
                ((T *)(u32)(u8 *)&money)->set_from_converted(value_41, value_43);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 1, 5, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)(u8 *)&money)->set_from_converted(-value_41, -value_43 - (value_41 != 0));
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 1, 5, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            value_40 = converted_amount_72 - converted_amount_71;
            if (value_40 >= 0) {
                ((T *)(u32)(u8 *)&money)->set_from_converted(value_40);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 2, 5, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)(u8 *)&money)->set_from_converted(-(converted_amount_72 - converted_amount_71));
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 2, 5, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            value_39 = converted_amount_70 - converted_amount_69;
            if (value_39 >= 0) {
                ((T *)(u32)(u8 *)&money)->set_from_converted(value_39);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 3, 5, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)(u8 *)&money)->set_from_converted(-(converted_amount_70 - converted_amount_69));
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 3, 5, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            value_38 = converted_amount_68 - converted_amount_67;
            if (value_38 >= 0) {
                ((T *)(u32)(u8 *)&money)->set_from_converted(value_38);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 4, 5, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                ((T *)(u32)(u8 *)&money)->set_from_converted(-(converted_amount_68 - converted_amount_67));
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 4, 5, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            format_text((u32)text_buffer, (u32)g_0098fadc, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 7, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            value_37 = *(s32 *)balance;
            if (*(s64 *)balance >= 0) {
                *(s32 *)&money = value_37;
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 1, 7, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                *(s32 *)&money = -value_37;
                format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 200, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
                if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 84))) > 12) {
                    format_money_amount((u32)(*(u8 (*)[200])(whole_frame + 84)), 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                print_to_text((u32)text_buffer, (u32)text_format_2, (u32)(*(u8 (*)[200])(whole_frame + 84)));
                ((T *)(u32)screens)->add_label(table, 1, 7, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
            format_text((u32)text_buffer, (u32)g_0098fac8);
            ((T *)(u32)screens)->add_label(table, 0, 8, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            if (((T *)balance)->get_transfer_funds(0, 0, 0, 1, 0) >= 0) {
                *(s32 *)&money = ((T *)balance)->get_transfer_funds(0, 0, 0, 1, 0);
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(6), 6);
                if (strlen((s8 *)text_buffer) > 13) {
                    format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
                }
                ((T *)(u32)screens)->add_label(table, 1, 8, 1, black_colour, font, 2, green_colour, (u32)text_buffer);
            } else {
                format_text((u32)text_buffer, (u32)g_0098fab8);
                ((T *)(u32)screens)->add_label(table, 1, 8, 1, black_colour, font, 2, red_colour, (u32)text_buffer);
            }
        } else if ((s8)(frame__4_18 & 4) != 0) {
            format_text((u32)text_buffer, (u32)g_0098faa8);
            ((T *)(u32)screens)->add_label(table, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 160);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_66 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            colour_17 = black_colour;
            *(s32 *)((u8 *)&frame__28 + 12) = (s32)converted_amount_66;
            ((T *)(u32)screens)->add_label(table, 1, 2, 1, colour_17, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 80);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_57 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 320);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_49 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 240);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_41 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa94);
            ((T *)(u32)screens)->add_label(table, 0, 3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 172);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_65 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_35 = *(u32 *)((u8 *)&frame__28 + 12);
            value_36 = value_35 + (s32)converted_amount_65;
            colour_16 = black_colour;
            value_34 = (s32)(converted_amount_66 >> 32) + (s32)(converted_amount_65 >> 32) + (value_36 < value_35);
            text_colour_17 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 16) = value_36;
            ((T *)(u32)screens)->add_label(table, 1, 3, 1, colour_16, font, 2, text_colour_17, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 92);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_56 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 332);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_48 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 252);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_40 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa84);
            ((T *)(u32)screens)->add_label(table, 0, 4, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 184);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_64 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_32 = *(u32 *)((u8 *)&frame__28 + 16);
            value_33 = value_32 + (s32)converted_amount_64;
            value_31 = value_34 + (s32)(converted_amount_64 >> 32) + (value_33 < value_32);
            colour_15 = black_colour;
            text_colour_16 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 20) = value_33;
            ((T *)(u32)screens)->add_label(table, 1, 4, 1, colour_15, font, 2, text_colour_16, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 104);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_55 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 344);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_47 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 264);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_39 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa74);
            ((T *)(u32)screens)->add_label(table, 0, 5, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 188);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_63 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_29 = *(u32 *)((u8 *)&frame__28 + 20);
            value_30 = value_29 + (s32)converted_amount_63;
            text_colour_15 = yellow_colour;
            value_28 = value_31 + (s32)(converted_amount_63 >> 32) + (value_30 < value_29);
            colour_14 = black_colour;
            *(s32 *)((u8 *)&frame__28 + 24) = value_30;
            ((T *)(u32)screens)->add_label(table, 1, 5, 1, colour_14, font, 2, text_colour_15, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 108);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_54 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 348);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_46 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 268);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_38 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa64);
            ((T *)(u32)screens)->add_label(table, 0, 6, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 120);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_62 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_26 = *(u32 *)((u8 *)&frame__28 + 24);
            value_27 = value_26 + (s32)converted_amount_62;
            colour_13 = black_colour;
            value_25 = value_28 + (s32)(converted_amount_62 >> 32) + (value_27 < value_26);
            text_colour_14 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 28) = value_27;
            ((T *)(u32)screens)->add_label(table, 1, 6, 1, colour_13, font, 2, text_colour_14, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 40);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_53 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 280);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_45 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 200);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_37 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa54);
            ((T *)(u32)screens)->add_label(table, 0, 7, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 168);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_61 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_23 = *(u32 *)((u8 *)&frame__28 + 28);
            value_24 = value_23 + (s32)converted_amount_61;
            value_22 = value_25 + (s32)(converted_amount_61 >> 32) + (value_24 < value_23);
            colour_12 = black_colour;
            text_colour_13 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 32) = value_24;
            ((T *)(u32)screens)->add_label(table, 1, 7, 1, colour_12, font, 2, text_colour_13, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 88);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_52 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 328);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_44 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 248);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_36 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa44);
            ((T *)(u32)screens)->add_label(table, 0, 8, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 180);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_60 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_20 = *(u32 *)((u8 *)&frame__28 + 32);
            value_21 = value_20 + (s32)converted_amount_60;
            text_colour_12 = yellow_colour;
            value_19 = value_22 + (s32)(converted_amount_60 >> 32) + (value_21 < value_20);
            colour_11 = black_colour;
            *(s32 *)((u8 *)&frame__28 + 36) = value_21;
            ((T *)(u32)screens)->add_label(table, 1, 8, 1, colour_11, font, 2, text_colour_12, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 100);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_51 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 340);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_43 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 260);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_35 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa24, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 9, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 176);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_59 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            value_18 = *(u32 *)((u8 *)&frame__28 + 36);
            frame__20_3 = value_18 + (s32)converted_amount_59;
            colour_10 = black_colour;
            value_17 = value_19 + (s32)(converted_amount_59 >> 32) + (frame__20_3 < value_18);
            text_colour_11 = yellow_colour;
            *(s32 *)&frame__20 = frame__20_3;
            ((T *)(u32)screens)->add_label(table, 1, 9, 1, colour_10, font, 2, text_colour_11, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 96);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_50 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 336);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_42 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 256);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_34 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa04, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 10, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 164);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_58 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__20_2 = *(u32 *)&frame__20;
            value_16 = frame__20_2 + (s32)converted_amount_58;
            value_15 = value_17 + (s32)(converted_amount_58 >> 32) + (value_16 < frame__20_2);
            colour_9 = black_colour;
            text_colour_10 = yellow_colour;
            *(s32 *)((u8 *)&frame__28 + 8) = value_16;
            ((T *)(u32)screens)->add_label(table, 1, 10, 1, colour_9, font, 2, text_colour_10, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 84);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            value_14 = converted_amount_57 + converted_amount_56 + converted_amount_55 + converted_amount_54 + converted_amount_53 + converted_amount_52 + converted_amount_51 + converted_amount_50 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 324);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            value_13 = converted_amount_49 + converted_amount_48 + converted_amount_47 + converted_amount_46 + converted_amount_45 + converted_amount_44 + converted_amount_43 + converted_amount_42 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 244);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            value_12 = converted_amount_41 + converted_amount_40 + converted_amount_39 + converted_amount_38 + converted_amount_37 + converted_amount_36 + converted_amount_35 + converted_amount_34 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f9e4, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 12, 1, black_colour, 1, 3, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(*(s32 *)((u8 *)&frame__28 + 8), value_15);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            ((T *)(u32)screens)->add_label(table, 1, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_14);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            ((T *)(u32)screens)->add_label(table, 2, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_13);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            ((T *)(u32)screens)->add_label(table, 3, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_12);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            ((T *)(u32)screens)->add_label(table, 4, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
        } else {
            format_text((u32)text_buffer, (u32)g_0098f9dc);
            ((T *)(u32)screens)->add_label(table, 0, 2, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 144);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_33 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            text_colour_9 = yellow_colour;
            *(s32 *)&frame__4 = (s32)converted_amount_33;
            ((T *)(u32)screens)->add_label(table, 1, 2, 1, black_colour, font, 2, text_colour_9, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 64);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_24 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 304);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(33), 33);
            }
            converted_amount_16 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            *(s32 *)&money = *(s32 *)(balance + 224);
            format_money_amount((u32)text_buffer, 2000, ((T *)(u32)(u8 *)&money)->get_converted_amount(34), 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_8 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 2, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f9d0);
            ((T *)(u32)screens)->add_label(table, 0, 3, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 40));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_32 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_16 = *(u32 *)&frame__4;
            frame__4_17 = frame__4_16 + (s32)converted_amount_32;
            value_11 = (s32)(converted_amount_33 >> 32) + (s32)(converted_amount_32 >> 32) + (frame__4_17 < frame__4_16);
            colour_8 = black_colour;
            text_colour_8 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_17;
            ((T *)(u32)screens)->add_label(table, 1, 3, 1, colour_8, font, 2, text_colour_8, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 40));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_23 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 40));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_15 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 40));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_7 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 3, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f9bc);
            ((T *)(u32)screens)->add_label(table, 0, 4, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 44));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_31 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_14 = *(u32 *)&frame__4;
            frame__4_15 = frame__4_14 + (s32)converted_amount_31;
            text_colour_7 = yellow_colour;
            value_10 = value_11 + (s32)(converted_amount_31 >> 32) + (frame__4_15 < frame__4_14);
            colour_7 = black_colour;
            *(s32 *)&frame__4 = frame__4_15;
            ((T *)(u32)screens)->add_label(table, 1, 4, 1, colour_7, font, 2, text_colour_7, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 44));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_22 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 44));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_14 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 44));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_6 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 4, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f9b0);
            ((T *)(u32)screens)->add_label(table, 0, 5, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 36));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_30 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_12 = *(u32 *)&frame__4;
            frame__4_13 = frame__4_12 + (s32)converted_amount_30;
            colour_6 = black_colour;
            value_9 = value_10 + (s32)(converted_amount_30 >> 32) + (frame__4_13 < frame__4_12);
            text_colour_6 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_13;
            ((T *)(u32)screens)->add_label(table, 1, 5, 1, colour_6, font, 2, text_colour_6, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 36));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_21 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 36));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_13 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 36));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_5 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 5, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f99c);
            ((T *)(u32)screens)->add_label(table, 0, 6, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)((T *)balance)->get_settings_two());
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_29 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_10 = *(u32 *)&frame__4;
            frame__4_11 = frame__4_10 + (s32)converted_amount_29;
            value_8 = value_9 + (s32)(converted_amount_29 >> 32) + (frame__4_11 < frame__4_10);
            colour_5 = black_colour;
            text_colour_5 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_11;
            ((T *)(u32)screens)->add_label(table, 1, 6, 1, colour_5, font, 2, text_colour_5, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)((T *)balance)->get_settings_one());
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_20 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)((T *)balance)->get_settings_four());
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_12 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)((T *)balance)->get_settings_three());
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_4 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 6, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f984);
            ((T *)(u32)screens)->add_label(table, 0, 7, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 28));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_28 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_8 = *(u32 *)&frame__4;
            frame__4_9 = frame__4_8 + (s32)converted_amount_28;
            text_colour_4 = yellow_colour;
            value_7 = value_8 + (s32)(converted_amount_28 >> 32) + (frame__4_9 < frame__4_8);
            colour_4 = black_colour;
            *(s32 *)&frame__4 = frame__4_9;
            ((T *)(u32)screens)->add_label(table, 1, 7, 1, colour_4, font, 2, text_colour_4, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 28));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_19 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 28));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_11 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 28));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_3 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 7, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f974);
            ((T *)(u32)screens)->add_label(table, 0, 8, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 24));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_27 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_6 = *(u32 *)&frame__4;
            frame__4_7 = frame__4_6 + (s32)converted_amount_27;
            colour_3 = black_colour;
            value_6 = value_7 + (s32)(converted_amount_27 >> 32) + (frame__4_7 < frame__4_6);
            text_colour_3 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_7;
            ((T *)(u32)screens)->add_label(table, 1, 8, 1, colour_3, font, 2, text_colour_3, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 24));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_18 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 24));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_10 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 24));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_2 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 8, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098fa24, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 9, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 20));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_26 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_4 = *(u32 *)&frame__4;
            frame__4_5 = frame__4_4 + (s32)converted_amount_26;
            value_5 = value_6 + (s32)(converted_amount_26 >> 32) + (frame__4_5 < frame__4_4);
            colour_2 = black_colour;
            text_colour_2 = yellow_colour;
            *(s32 *)&frame__4 = frame__4_5;
            ((T *)(u32)screens)->add_label(table, 1, 9, 1, colour_2, font, 2, text_colour_2, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 20));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_17 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 20));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_9 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 20));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 9, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f950, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 10, 1, black_colour, 1, 3, light_grey_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_two() + 16));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            converted_amount_25 = ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            frame__4_2 = *(u32 *)&frame__4;
            frame__4_3 = frame__4_2 + (s32)converted_amount_25;
            text_colour = yellow_colour;
            value_4 = value_5 + (s32)(converted_amount_25 >> 32) + (frame__4_3 < frame__4_2);
            colour = black_colour;
            *(s32 *)&frame__4 = frame__4_3;
            ((T *)(u32)screens)->add_label(table, 1, 10, 1, colour, font, 2, text_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_one() + 16));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            value_3 = converted_amount_24 + converted_amount_23 + converted_amount_22 + converted_amount_21 + converted_amount_20 + converted_amount_19 + converted_amount_18 + converted_amount_17 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 2, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_four() + 16));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            value_2 = converted_amount_16 + converted_amount_15 + converted_amount_14 + converted_amount_13 + converted_amount_12 + converted_amount_11 + converted_amount_10 + converted_amount_9 + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 3, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_first_field(*(s32 *)(((T *)balance)->get_settings_three() + 16));
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            value = converted_amount_8 + converted_amount_7 + converted_amount_6 + converted_amount_5 + converted_amount_4 + converted_amount_3 + converted_amount_2 + converted_amount + ((T *)(u32)(u8 *)&money)->get_converted_amount(32);
            ((T *)(u32)screens)->add_label(table, 4, 10, 1, black_colour, font, 2, yellow_colour, (u32)text_buffer);
            format_text((u32)text_buffer, (u32)g_0098f92c, (u32)empty_text);
            ((T *)(u32)screens)->add_label(table, 0, 12, 1, black_colour, 1, 3, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(*(s32 *)&frame__4, value_4);
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            ((T *)(u32)screens)->add_label(table, 1, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_3);
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            ((T *)(u32)screens)->add_label(table, 2, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value_2);
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            ((T *)(u32)screens)->add_label(table, 3, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
            ((T *)(u32)(u8 *)&money)->set_from_converted(value);
            ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 34);
            if (strlen((s8 *)text_buffer) > 13) {
                ((T *)(u32)(u8 *)&money)->format_amount((u32)text_buffer, 2000, 33);
            }
            ((T *)(u32)screens)->add_label(table, 4, 12, 1, black_colour, font, 2, pale_cyan_colour, (u32)text_buffer);
        }
    }
    ((T *)(u32)(u8 *)&o_frame_1c)->do_nothing();
    ((T *)(u32)(u8 *)&money)->do_nothing();
}

// fn_004671a0 exact
void ClubScreens2::set_first_field(u32 value)
{
    void *self = (void *)this;
    *(u32 *)self = value;
}

// fn_004671b0 exact
void *ClubScreens::get_settings_one()
{
    void *self = (void *)this;
    return (void *)((u32)self + 0x20u);
}

// fn_004671c0 exact
void *ClubScreens::get_settings_two()
{
    void *self = (void *)this;
    return (void *)((u32)self + 0x70u);
}

// fn_004671d0 exact
Preferences *ClubScreens::get_settings_three()
{
    ClubScreens *self = this;
    return (Preferences *)((u32)self + 0xc0u);
}

// fn_004671e0 exact
Preferences *ClubScreens::get_settings_four()
{
    ClubScreens *self = this;
    return (Preferences *)((u32)self + 0x110u);
}

// fn_004671f0 plays alone
#include "game.h"
struct T {
    s32 get_squad_order_entry(s32, s32);  // fn_00601070
    void set_squad_order_entry(s32, s32, s32);  // fn_00601200
    void clear_squad_order_slot(s32, s32);  // fn_00601560
    void swap_squad_order_entries(s32, s32, s32);  // fn_006016e0
    void set_selected_player(s32, s32, s32, s32);  // fn_00896a90
    void clear_selected_player(s32, s32, s32);  // fn_00896e90
    void swap_selected_players(s32, s32, s32, s32);  // fn_008973e0
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
#pragma pack(1)
void before() {}

s32 on_club_screen_input(s32 row)
{
    struct Frame {
        u8 unused[4];
        char club[12];
        char out[200];
        char out_2[200];
        u8 unused_2[3976];
    } frame;
    s32 result;
    s32 page_value;
    s32 row_data;
    u32 value;
    Club *page_value_2;
    u16 page_value_3;
    s32 page_value_4;
    s32 row_data_2;
    u32 value_2;
    Person *row_data_3;
    s8 slot;
    s32 reserve;
    Person *row_data_4;
    s8 shirt;
    Club *club_2;
    s8 shirt_2;
    Formation *current_tactics;
    Person *row_data_5;
    s8 row_data_6;
    s32 row_short_value;
    Person *row_data_7;
    s8 row_data_8;
    s32 row_2;
    s8 row_data_9;
    s8 slot_2;
    s32 row_short_value_2;
    s8 row_data_10;
    s8 shirt_3;
    s32 row_short_value_3;
    s32 value_3;
    s32 page_value_5;
    s8 page_value_6;
    s32 value_4;
    s8 page_value_7;
    s32 value_5;
    s8 i;
    s32 page_value_8;
    s8 page_value_9;
    s32 page_value_10;
    u32 row_data_11;
    u32 value_6;
    u32 row_data_12;
    u32 value_7;
    s16 row_value;
    u32 value_8;
    s8 page_value_11;
    Club *club_3;
    s16 value_9;
    s32 value_10;
    s32 opponent;
    s16 param_b;
    s16 param_a;
    char *result_2;
    char *result_3;
    char *result_4;
    char *result_5;
    char *result_6;
    char *result_7;
    char *result_8;
    char *result_9;
    char *result_10;
    char *result_11;
    char *result_12;
    char *result_13;
    char *result_14;
    char *result_15;
    char *result_16;
    s32 short_name_gender;
    s32 is_human_club_2;
    s32 reserves;
    Block50 *page_value_12;
    s16 value_11;
    s32 value_12;
    s32 short_name_gender_2;
    s32 is_human_club_3;
    s32 short_name_gender_3;
    s32 is_human_club_4;
    s16 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 page_value_13;
    s32 value_17;
    char *manager_folder;
    char *result_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    Club *club_4;
    s32 value_21;
    Club *club_5;
    s32 value_22;
    char *command_argument_2;
    s32 result_18;
    char *result_19;
    char *result_20;
    {
        fn_00453c30_00453c10 o_local_c69[2];
        club_3 = (Club *)(&screens)->get_page_value(0);
        reserves = (&screens)->get_page_value(1);
        page_value_12 = (Block50 *)(&screens)->get_page_value(2);
        page_value_11 = (&screens)->get_page_value(4);
        param_a = (&screens)->get_page_value(5);
        param_b = (&screens)->get_page_value(6);
        if (is_resuming_page != 0 && pending_command == 56) {
            command_argument_2 = (char *)command_argument;
            pending_command = 0;
            if (command_argument_2 != 0) {
                command_argument = 0;
                if ((game_settings->options & 0x4000000) != 0) {
                    result_18 = print_club_report(club_3, reserves, (&screens)->get_page_value(31), command_argument_2, 1);
                } else {
                    result_18 = print_club_report(club_3, reserves, (&screens)->get_page_value(31), command_argument_2, 0);
                }
                if (result_18 == 0) {
                    result_19 = format_text((char *)&text_buffer, (char *)&g_0099082c, command_argument_2);
                    result_20 = format_text(frame.out, (char *)&unable_to_save_title);
                    {
                        open_message_box(format_text(frame.out_2, (char *)&save_printout_title), result_20, result_19, result_18, param_a, param_b, result_18);
                    }
                    delete_object((s32)command_argument_2);
                    result = -4;
                    return result;
                }
                delete_object((s32)command_argument_2);
            }
        }
        value_22 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_22 == 1) {
            club_5 = (Club *)row_second((u32)&screens, (s16)row);
            open_club_screen(club_5, reserves, 1, 0, 0);
            result = -4;
            return result;
        }
        value_21 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_21 == 31) {
            if ((s16)row != -1) {
                club_4 = (Club *)*(s32 *)(page_displays[current_page].display + (s16)row * 396 + 0xba9a6);
                if ((s32)club_4 < 2000 && (s32)club_4 > -2000) {
                    if (club_4 != 0) {
                        goto skip;
                    }
                } else if (club_4 != 0) {
                    open_club_screen(club_4, 1, 1, 0, 0);
                    result = -4;
                    return result;
                }
            }
            open_club_screen(club_3, reserves == 0, 1, 0, 0);
            result = -4;
            return result;
        }
        value_20 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_20 == 33) {
            open_history_page(get_club_name(club_3));
            result = -4;
            return result;
        }
        value_19 = row_first_or_usual((u32)&screens, (s16)row);
        if (value_19 == 34) {
            if ((game_settings->options & 0x1000000) != 0) {
                print_club_report(club_3, reserves, row_second((u32)&screens, (s16)row), 0, 1);
            } else {
                value_18 = row_second((u32)&screens, (s16)row);
                (&screens)->set_page_value(31, value_18, 0);
                manager_folder = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_manager_folder((char *)page_managers[current_page].field_0, 4);
                result_17 = format_text(frame.out, (char *)&enter_file_name_prompt);
                {
                    char out_3[200];
                    open_file_dialog(format_text(out_3, (char *)&save_printout_title), result_17, 1, manager_folder, (char *)&text_file_extension, (char *)&empty_text, 0, param_a, param_b, 56, 0, 0, 0, 0);
                }
                result = -4;
                return result;
            }
        } else {
            value_17 = row_first_or_usual((u32)&screens, (s16)row);
            if (value_17 == 2) {
                page_value_13 = row_second((u32)&screens, (s16)row);
                if (page_value_13 != (&screens)->get_page_value(4)) {
                    value_16 = row_second((u32)&screens, (s16)row);
                    (&screens)->set_page_value(4, value_16, 0);
                    result = -11;
                    return result;
                }
            }
            opponent = -1;
            if ((s16)row != -1) {
                opponent = -1;
            }
            value_15 = row_first_or_usual((u32)&screens, (s16)row);
            if (value_15 == 4) {
                open_training_screen(club_3);
                result = -4;
                return result;
            }
            if ((s16)row != (s16)opponent) {
                opponent = -1;
                value_14 = *(s32 *)(page_displays[current_page].display + (s16)row * 396 + 0xba966);
            } else {
                value_14 = 0;
            }
            value_13 = value_14;
            if ((s16)value_14 == 0) {
                value_13 = fallback_widget_id;
            }
            if (value_13 == 3) {
                if (is_managed_by_current_human(club_3, 0, 1) != 0) {
                    open_tactics_screen(club_3, reserves, 0, 1, opponent, 0);
                    result = -4;
                    return result;
                }
                if (page_value_12 != 0) {
                    if (match_stats->matches_index_entry((s32)page_value_12->field_8, page_value_12->field_c, page_value_12->field_10, page_value_12->field_2a, page_value_12->field_28) != 0) {
                        open_tactics_screen(club_3, reserves, 0, 0, (s32)page_value_12->field_8, 0);
                        result = -4;
                        return result;
                    }
                    if (reserves != 0) {
                        is_human_club_4 = is_human_club(club_3);
                        short_name_gender_3 = club_3->short_name_gender;
                        if (is_human_club_4 != 0) {
                            result_10 = format_text((char *)&text_buffer, (char *)&g_009907b8);
                            result_11 = format_text(frame.out, (char *)&no_tactics_text);
                            {
                                char out_4[200];
                                open_message_box(format_text(out_4, (char *)&b_squad_name_format, short_name_gender_3, short_name_gender_3, club_3->short_name), result_11, result_10, 0, param_a, param_b, 0);
                            }
                            result = -4;
                            return result;
                        }
                        result_8 = format_text((char *)&text_buffer, (char *)&g_00990748);
                        result_9 = format_text(frame.out, (char *)&no_tactics_text);
                        {
                            char out_5[200];
                            open_message_box(format_text(out_5, (char *)&reserves_squad_name_format, short_name_gender_3, short_name_gender_3, club_3->short_name), result_9, result_8, 0, param_a, param_b, 0);
                        }
                        result = -4;
                        return result;
                    }
                    result_7 = format_text((char *)&text_buffer, (char *)&g_009906f8);
                    open_message_box(club_3->name, format_text(frame.out, (char *)&no_tactics_text), result_7, 0, param_a, param_b, 0);
                    result = -4;
                    return result;
                }
            } else {
                if ((s16)row != (s16)opponent) {
                    opponent = -1;
                    value_12 = *(s32 *)(page_displays[current_page].display + (s16)row * 396 + 0xba966);
                } else {
                    value_12 = 0;
                }
                value_11 = value_12;
                if ((s16)value_12 == 0) {
                    value_11 = fallback_widget_id;
                }
                if (value_11 == 5) {
                    if (page_value_12 != 0) {
                        if (match_stats->matches_index_entry((s32)page_value_12->field_8, page_value_12->field_c, page_value_12->field_10, page_value_12->field_2a, page_value_12->field_28) != 0) {
                            open_past_match_screen(page_value_12->field_8);
                            result = -4;
                            return result;
                        }
                        if (reserves != 0) {
                            is_human_club_2 = is_human_club(club_3);
                            short_name_gender = club_3->short_name_gender;
                            if (is_human_club_2 != 0) {
                                result_15 = format_text((char *)&text_buffer, (char *)&g_00990640);
                                result_16 = format_text(frame.out, (char *)&no_stats_text);
                                {
                                    char out_6[200];
                                    open_message_box(format_text(out_6, (char *)&b_squad_name_format, short_name_gender, short_name_gender, club_3->short_name), result_16, result_15, 0, param_a, param_b, 0);
                                }
                            } else {
                                result_13 = format_text((char *)&text_buffer, (char *)&g_009905f8);
                                result_14 = format_text(frame.out, (char *)&no_stats_text);
                                {
                                    char out_7[200];
                                    open_message_box(format_text(out_7, (char *)&reserves_squad_name_format, short_name_gender, short_name_gender, club_3->short_name), result_14, result_13, 0, param_a, param_b, 0);
                                }
                            }
                        } else {
                            result_12 = format_text((char *)&text_buffer, (char *)&g_009905cc);
                            open_message_box(club_3->name, format_text(frame.out, (char *)&no_stats_text), result_12, 0, param_a, param_b, 0);
                        }
                        result = -4;
                        return result;
                    }
                } else {
                    if ((s16)row != (s16)opponent) {
                        value_10 = *(s32 *)(page_displays[current_page].display + (s16)row * 396 + 0xba966);
                    } else {
                        value_10 = 0;
                    }
                    value_9 = value_10;
                    if ((s16)value_10 == 0) {
                        value_9 = fallback_widget_id;
                    }
                    if (value_9 == 6) {
                        open_club_history(club_3, 0, 0);
                        result = -4;
                        return result;
                    }
                    value_8 = page_value_11 - 1;
                    switch ((s32)value_8) {
                    case 0:
                        club_2 = (Club *)(&screens)->get_page_value(0);
                        reserve = (&screens)->get_page_value(1);
                        page_value_8 = (&screens)->get_page_value(7);
                        page_value_5 = (&screens)->get_page_value(8);
                        page_value_9 = (&screens)->get_page_value(9);
                        page_value_10 = (&screens)->get_page_value(24);
                        page_value_7 = (&screens)->get_page_value(25);
                        page_value_6 = (&screens)->get_page_value(26);
                        if ((s16)row != -1) {
                            (&screens)->set_page_value(10, (&screens)->get_selected_row((&screens)->get_page_value(11)), 0);
                        }
                        row_value = ((ClubScreens *)page_displays[current_page].display)->get_row_value(row);
                        if (row_value == 0) {
                            row_value = fallback_widget_id;
                        }
                        if (row_value == 7) {
                            row_data_12 = ((ClubScreens *)&screens)->get_row_data(row);
                            if ((page_value_8 & row_data_12) == 0) {
                                if (row_data_12 <= 128) {
                                    if (row_data_12 != 128) {
                                        value_7 = row_data_12 - 1;
                                        switch ((s32)value_7) {
                                        case 63:
                                            break;
                                        case 0:
                                        case 1:
                                        case 3:
                                        case 7:
                                        case 15:
                                        case 31:
                                            goto otherwise;
                                        default:
                                            goto go_on_4;
                                        }
                                    }
                                } else if (row_data_12 <= 1024) {
                                    if (row_data_12 != 1024 && row_data_12 != 256 && row_data_12 != 512) {
                                        break;
                                    }
                                } else {
                                    if (row_data_12 != 2048) {
                                        if (row_data_12 == 0x1000) {
                                            (&screens)->set_page_value(7, row_data_12 | page_value_8 & 0xffffefc0u, 0);
                                            result = -11;
                                            return result;
                                        }
                                        break;
                                    }
                                    (&screens)->set_page_value(7, page_value_8 | 2048, 0);
                                    result = -11;
                                    return result;
                                }
                                (&screens)->set_page_value(7, row_data_12 | page_value_8 & 0xfffff83fu, 0);
                                result = -11;
                                return result;
                            otherwise:;
                                (&screens)->set_page_value(7, row_data_12 | page_value_8 & 0xffffefc0u, 0);
                                result = -11;
                                return result;
                            }
                            if (row_data_12 == 2048) {
                                (&screens)->set_page_value(7, page_value_8 - 2048, 0);
                                result = -11;
                                return result;
                            }
                        } else {
                            if (((ClubScreens *)&screens)->get_row_action(row) == 8) {
                                row_data_11 = ((ClubScreens *)&screens)->get_row_data(row);
                                if ((page_value_10 & row_data_11) == 0) {
                                    if (row_data_11 <= 2048) {
                                        if (row_data_11 != 2048) {
                                            if (row_data_11 <= 64) {
                                                if (row_data_11 != 64) {
                                                    value_6 = row_data_11 - 1;
                                                    switch ((s32)value_6) {
                                                    case 0:
                                                    case 1:
                                                    case 3:
                                                    case 7:
                                                    case 15:
                                                        (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffffffe0u, 0);
                                                        result = -11;
                                                        return result;
                                                    case 31:
                                                        break;
                                                    default:
                                                        goto go_on_4;
                                                    }
                                                }
                                            } else {
                                                if (row_data_11 <= 512) {
                                                    if (row_data_11 != 512) {
                                                        if (row_data_11 != 128 && row_data_11 != 256) {
                                                            break;
                                                        }
                                                        (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfffffe1fu, 0);
                                                        result = -11;
                                                        return result;
                                                    }
                                                } else if (row_data_11 != 1024) {
                                                    break;
                                                }
                                                (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfffff9ffu, 0);
                                                result = -11;
                                                return result;
                                            }
                                            ;
                                            (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfffffe1fu, 0);
                                            result = -11;
                                            return result;
                                        }
                                    } else {
                                        if (row_data_11 <= 0x20000) {
                                            if (row_data_11 != 0x20000) {
                                                if (row_data_11 <= 0x4000) {
                                                    if (row_data_11 != 0x4000) {
                                                        if (row_data_11 != 0x1000 && row_data_11 != 0x2000) {
                                                            break;
                                                        }
                                                        (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffffc7ffu, 0);
                                                        result = -11;
                                                        return result;
                                                    }
                                                } else if (row_data_11 != 0x8000) {
                                                    if (row_data_11 != 0x10000) {
                                                        result = -11;
                                                        return result;
                                                    }
                                                    (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfffcffffu, 0);
                                                    result = -11;
                                                    return result;
                                                }
                                                (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffff3fffu, 0);
                                                result = -11;
                                                return result;
                                            }
                                            (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfffcffffu, 0);
                                            result = -11;
                                            return result;
                                        }
                                        if (row_data_11 <= 0x100000) {
                                            if (row_data_11 != 0x100000) {
                                                if (row_data_11 != 0x40000 && row_data_11 != 0x80000) {
                                                    break;
                                                }
                                                (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfff3ffffu, 0);
                                                result = -11;
                                                return result;
                                            }
                                        } else if (row_data_11 != 0x200000) {
                                            break;
                                        }
                                        (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffcfffffu, 0);
                                        result = -11;
                                        return result;
                                    }
                                    (&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffffc7ffu, 0);
                                    result = -11;
                                    return result;
                                }
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 9 && (u8)((ClubScreens *)&screens)->get_row_data(row) != (u8)page_value_9) {
                                (&screens)->set_page_value(9, ((ClubScreens *)&screens)->get_row_data(row), 0);
                                result = -11;
                                return result;
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 37) {
                                if ((page_value_8 & 2048) != 0) {
                                    for (i = 0; i < 50; i++) {
                                        ((T *)*(s32 *)&human_managers)->clear_squad_order_slot(i, 0);
                                    }
                                    result = -11;
                                    return result;
                                }
                                tactics_manager->clear_or_restore_selection(club_2, reserve, 1, (Person *)((ClubScreens *)&screens)->get_row_data(row));
                                result = -11;
                                return result;
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 12) {
                                if ((page_value_5 & ((ClubScreens *)&screens)->get_row_data(row)) != 0 && (page_value_5 & 0x1000000) == 0) {
                                    value_5 = page_value_5 | 0x1000000;
                                } else {
                                    value_5 = page_value_5 & 0xfeffffffu;
                                }
                                (&screens)->set_page_value(8, ((ClubScreens *)&screens)->get_row_data(row) | value_5 & 0xc1000000u, 0);
                                result = -11;
                                return result;
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 13) {
                                if ((page_value_5 & 1024) != 0 && (u8)((ClubScreens *)&screens)->get_row_data(row) == (u8)page_value_7 && (page_value_5 & 0x1000000) == 0) {
                                    value_4 = page_value_5 | 0x1000000;
                                } else {
                                    value_4 = page_value_5 & 0xfeffffffu;
                                }
                                (&screens)->set_page_value(8, value_4 & 0xc1000000u | 1024, 0);
                                (&screens)->set_page_value(25, ((ClubScreens *)&screens)->get_row_data(row), 0);
                                result = -11;
                                return result;
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 14) {
                                if ((page_value_5 & 2048) != 0 && (u8)((ClubScreens *)&screens)->get_row_data(row) == (u8)page_value_6 && (page_value_5 & 0x1000000) == 0) {
                                    value_3 = page_value_5 | 0x1000000;
                                } else {
                                    value_3 = page_value_5 & 0xfeffffffu;
                                }
                                (&screens)->set_page_value(8, value_3 & 0xc1000000u | 2048, 0);
                                (&screens)->set_page_value(26, ((ClubScreens *)&screens)->get_row_data(row), 0);
                                result = -11;
                                return result;
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 10) {
                                row_short_value_3 = ((ClubScreens *)&screens)->get_row_short_value(row);
                                if ((s16)row_short_value_3 != -1 && ((ClubScreens *)&screens)->get_row_action(row_short_value_3) == 10) {
                                    shirt_3 = ((ClubScreens *)&screens)->get_row_data(row);
                                    row_data_10 = ((ClubScreens *)&screens)->get_row_data(row_short_value_3);
                                    if (shirt_3 == row_data_10) {
                                        if (tactics_manager->get_selected_player(club_2, shirt_3, reserve) != 0) {
                                            ((T *)tactics_manager)->clear_selected_player((s32)club_2, shirt_3, reserve);
                                            result = -11;
                                            return result;
                                        }
                                    } else if (tactics_manager->get_selected_player(club_2, shirt_3, reserve) != 0 || tactics_manager->get_selected_player(club_2, row_data_10, reserve) != 0) {
                                        ((T *)tactics_manager)->swap_selected_players((s32)club_2, shirt_3, row_data_10, reserve);
                                        result = -11;
                                        return result;
                                    }
                                }
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 35) {
                                row_short_value_2 = ((ClubScreens *)&screens)->get_row_short_value(row);
                                if ((s16)row_short_value_2 != -1 && ((ClubScreens *)&screens)->get_row_action(row_short_value_2) == 35) {
                                    slot_2 = ((ClubScreens *)&screens)->get_row_data(row);
                                    row_data_9 = ((ClubScreens *)&screens)->get_row_data(row_short_value_2);
                                    if (slot_2 == row_data_9) {
                                        if (((T *)*(s32 *)&human_managers)->get_squad_order_entry(slot_2, 0) != 0) {
                                            ((T *)*(s32 *)&human_managers)->clear_squad_order_slot(slot_2, 0);
                                            result = -11;
                                            return result;
                                        }
                                    } else if (((T *)*(s32 *)&human_managers)->get_squad_order_entry(slot_2, 0) != 0 || ((T *)*(s32 *)&human_managers)->get_squad_order_entry(row_data_9, 0) != 0) {
                                        ((T *)*(s32 *)&human_managers)->swap_squad_order_entries(slot_2, row_data_9, 0);
                                        result = -11;
                                        return result;
                                    }
                                }
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 10) {
                                row_2 = ((ClubScreens *)&screens)->get_row_short_value(row);
                                if ((s16)row_2 != -1 && (((ClubScreens *)&screens)->get_row_action(row_2) == 2007 || ((ClubScreens *)&screens)->get_row_action(row_2) == 2012 || ((ClubScreens *)&screens)->get_row_action(row_2) == 11)) {
                                    row_data_8 = ((ClubScreens *)&screens)->get_row_data(row);
                                    row_data_7 = (Person *)((ClubScreens *)&screens)->get_row_data(row_2);
                                    if (row_data_7 != tactics_manager->get_selected_player(club_2, row_data_8, reserve)) {
                                        tactics_manager->remove_player_from_tactics(club_2, row_data_7, reserve, 0);
                                        ((T *)tactics_manager)->set_selected_player((s32)club_2, row_data_8, (s32)row_data_7, reserve);
                                        result = -11;
                                        return result;
                                    }
                                }
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 35) {
                                row_short_value = ((ClubScreens *)&screens)->get_row_short_value(row);
                                if ((s16)row_short_value != -1 && (((ClubScreens *)&screens)->get_row_action(row_short_value) == 2007 || ((ClubScreens *)&screens)->get_row_action(row_short_value) == 36)) {
                                    row_data_6 = ((ClubScreens *)&screens)->get_row_data(row);
                                    row_data_5 = (Person *)((ClubScreens *)&screens)->get_row_data(row_short_value);
                                    if ((s32)row_data_5 != ((T *)*(s32 *)&human_managers)->get_squad_order_entry(row_data_6, 0)) {
                                        ((HumanManager *)(T *)*(s32 *)&human_managers)->remove_from_squad_order(row_data_5, 0);
                                        ((T *)*(s32 *)&human_managers)->set_squad_order_entry(row_data_6, (s32)row_data_5, 0);
                                        result = -11;
                                        return result;
                                    }
                                }
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 11) {
                                row_data_4 = (Person *)((ClubScreens *)&screens)->get_row_data(row);
                                current_tactics = ((HumanManager *)(T *)*(s32 *)&human_managers)->get_current_tactics(0);
                                current_tactics->assign_slots_by_position((u32)frame.club, 11);
                                shirt = 0;
                                while (shirt < 20) {
                                    if (shirt < 11) {
                                        shirt_2 = *(s8 *)((u32)frame.club + shirt);
                                    } else {
                                        shirt_2 = shirt;
                                    }
                                    if (tactics_manager->get_selected_player(club_2, shirt_2, reserve) == 0) {
                                        tactics_manager->remove_player_from_tactics(club_2, row_data_4, reserve, 0);
                                        if (shirt < 11) {
                                            shirt = *(s8 *)((u32)frame.club + shirt);
                                        }
                                        ((T *)tactics_manager)->set_selected_player((s32)club_2, shirt, (s32)row_data_4, reserve);
                                        result = -11;
                                        return result;
                                    }
                                    shirt++;
                                }
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 36) {
                                row_data_3 = (Person *)((ClubScreens *)&screens)->get_row_data(row);
                                slot = 0;
                                while (slot < 50) {
                                    if (((T *)*(s32 *)&human_managers)->get_squad_order_entry(slot, 0) == 0) {
                                        ((T *)*(s32 *)&human_managers)->set_squad_order_entry(slot, (s32)row_data_3, 0);
                                        result = -11;
                                        return result;
                                    }
                                    slot++;
                                }
                            }
                            if (((ClubScreens *)&screens)->get_row_action(row) == 15) {
                                open_status_screen((Person *)((ClubScreens *)&screens)->get_row_data(row), 0, -1, 0);
                                result = -4;
                                return result;
                            }
                            goto otherwise_3;
                        }
                        break;
                    case 1:
                        page_value_4 = (&screens)->get_page_value(18);
                        page_value_3 = (&screens)->get_page_value(23);
                        if ((s16)row != -1) {
                            (&screens)->set_page_value(19, (&screens)->get_selected_row((&screens)->get_page_value(20)), 0);
                        }
                        if (((ClubScreens *)&screens)->get_row_action(row) == 26) {
                            row_data_2 = ((ClubScreens *)&screens)->get_row_data(row);
                            if ((page_value_4 & row_data_2) == 0) {
                                value_2 = row_data_2 - 1;
                                switch ((s32)value_2) {
                                case 0:
                                case 1:
                                case 3:
                                case 7:
                                case 15:
                                case 31:
                                case 63:
                                case 127:
                                    (&screens)->set_page_value(18, row_data_2 | 0, 0);
                                    result = -11;
                                    return result;
                                default:
                                    goto go_on_4;
                                }
                            }
                        }
                        if (((ClubScreens *)&screens)->get_row_action(row) == 27) {
                            (&screens)->set_page_value(23, page_value_3 - 1, 0);
                        } else if (((ClubScreens *)&screens)->get_row_action(row) == 28) {
                            (&screens)->set_page_value(23, page_value_3 + 1, 0);
                        } else {
                            goto otherwise_3;
                        }
                        break;
                    case 2:
                        result = on_match_list_input(row);
                        goto otherwise_2;
                    case 3:
                        result = on_schedule_input(row);
                        goto otherwise_2;
                    case 4:
                        page_value_2 = (Club *)(&screens)->get_page_value(0);
                        page_value = (&screens)->get_page_value(27);
                        if (((s8)(page_value & 1) != 0 || is_managed_by_current_human(page_value_2, 0, 1) == 0) && (s16)row != -1) {
                            (&screens)->set_page_value(28, (&screens)->get_selected_row((&screens)->get_page_value(29)), 0);
                        }
                        if (((ClubScreens *)&screens)->get_row_action(row) == 32) {
                            row_data = ((ClubScreens *)&screens)->get_row_data(row);
                            if ((page_value & row_data) == 0) {
                                value = row_data - 1;
                                switch ((s32)value) {
                                case 0:
                                case 1:
                                case 3:
                                case 7:
                                case 15:
                                    (&screens)->set_page_value(27, row_data | page_value & 0xffffffe0u, 0);
                                    break;
                                }
                                result = -11;
                                return result;
                            }
                        }
                        goto otherwise_3;
                    default:
                        REPORT_ERROR(club_screens_source, 0x1f75);
                        goto otherwise_3;
                    }
                go_on_4:;
                    result = -11;
                    return result;
                otherwise_2:;
                    if (result != 0) {
                        return result;
                    }
                otherwise_3:;
                    result = click_club_action(row);
                    if (result != 0) {
                        return result;
                    }
                    result = run_menubar_action(row);
                    if (result != 0) {
                        return result;
                    }
                    result = follow_screen_link(row);
                    if (result != 0) {
                        return result;
                    }
                    goto skip;
                }
            }
            if (reserves != 0) {
                is_human_club_3 = is_human_club(club_3);
                short_name_gender_2 = club_3->short_name_gender;
                if (is_human_club_3 != 0) {
                    result_5 = format_text((char *)&text_buffer, (char *)&g_009906c0);
                    result_6 = format_text(frame.out, (char *)&no_recent_matches_text);
                    {
                        char out_8[200];
                        open_message_box(format_text(out_8, (char *)&b_squad_name_format, short_name_gender_2, short_name_gender_2, club_3->short_name), result_6, result_5, 0, param_a, param_b, 0);
                    }
                } else {
                    result_3 = format_text((char *)&text_buffer, (char *)&g_00990680);
                    result_4 = format_text(frame.out, (char *)&no_recent_matches_text);
                    {
                        char out_9[200];
                        open_message_box(format_text(out_9, (char *)&reserves_squad_name_format, short_name_gender_2, short_name_gender_2, club_3->short_name), result_4, result_3, 0, param_a, param_b, 0);
                    }
                }
            } else {
                result_2 = format_text((char *)&text_buffer, (char *)&g_009905a8);
                open_message_box(club_3->name, format_text(frame.out, (char *)&no_recent_matches_text), result_2, 0, param_a, param_b, 0);
            }
            result = -4;
            return result;
            result = -4;
            return result;
        }
    skip:;
    }
    result = 0;
    return result;
    result = -4;
    return result;
    result = -4;
    return result;
}

// fn_00468b10 exact
struct T {
    u32 get_row_value(s16);  // fn_00468b10
};

u32 T::get_row_value(s16 index_arg)
{
    u32 self = (u32)this;
    if ((u16)index_arg != 0xffffu) {
        u32 index = (u32)(s32)index_arg;
        return *(u32 *)(self + index * 396u + 0xba966u);
    }
    return 0;
}

// fn_00468b40 exact
struct T {
    u32 get_row_action(s16);  // fn_00468b40
};

u32 T::get_row_action(s16 row)
{
    s32 result = row_first_or_usual((s32)this, row);
    return result;
}

// fn_00468b90 exact
struct T {
    u32 get_row_data(s16);  // fn_00468b90
};

u32 T::get_row_data(s16 row_2)
{
    u8 *self = (u8 *)this;
    if (row_2 != -1) {
        u32 row = (u32)(s32)*(s16 *)(self + 14378);
        u32 index = (u32)(s32)row_2;
        u32 table = *(u32 *)(self + ((row * 3u << 8) + 0x7fc));
        return *(u32 *)((u8 *)table + index * 0x18cu + 0xba9a6u);
    }
    return 0;
}

// fn_00468bd0 plays
u32 ClubScreens::get_row_short_value(s16 row)
{
    if (row != -1) {
        return (u16)*(s16 *)(*(s32 *)(this->current_seat * 768 + (s32)this + 2044) + row * 396 + 0xba9dc);
    }
    return -1;
}

// fn_00468c10 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

u32 on_match_list_input(s16 row)
{
    MatchFixture *fixture;
    char *object;
    s32 item;
    s32 reserves;
    Club *club;
    s16 year;
    s16 day;
    s16 year_2;
    s16 year_3;
    s16 day_2;
    s16 year_4;
    MatchFixture *match_key;
    s16 value_2;
    s32 value_3;
    char *object_2;
    Date *result;
    s16 year_5;
    s16 day_3;
    s16 year_6;
    s16 year_7;
    s16 day_4;
    s16 year_8;
    s16 value_4;
    s32 value_5;
    Club *club_2;
    s16 value_6;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    MatchFixture *page_value;
    club = (Club *)screens.get_page_value(0);
    reserves = screens.get_page_value(1);
    page_value = (MatchFixture *)screens.get_page_value(3);
    fixture = page_value;
    value_9 = row_first((u32)&screens, row);
    match_key = fixture;
    value_8 = value_9;
    if ((s16)value_9 == 0) {
        value_8 = fallback_widget_id;
    }
    if (value_8 == 29) {
        open_league_progress_screen(match_key);
        return -4;
    }
    if (row != -1) {
        match_key = fixture;
    }
    value_7 = row_first((u32)&screens, row);
    value_6 = value_7;
    if ((s16)value_7 == 0) {
        value_6 = fallback_widget_id;
    }
    if (value_6 == 30) {
        if (row == -1 || (club_2 = (Club *)*(s32 *)(page_displays[current_page].display + row * 396 + 0xba9a6)) == 0) {
            club_2 = match_key->home_club;
            if (club == club_2) {
                open_past_meetings(club, match_key->away_club, reserves);
                return -4;
            }
        }
        open_past_meetings(club, club_2, reserves);
        return -4;
    }
    if (row != -1) {
        match_key = fixture;
    }
    value_5 = row_first((u32)&screens, row);
    value_4 = value_5;
    if ((s16)value_5 == 0) {
        value_4 = fallback_widget_id;
    }
    if (value_4 == 38) {
        List list;
        Date date(match_key->match_day, match_key->match_year);
        if (is_human_club(club) != 0) {
            year_7 = (&((T *)&date)->fn_0054c8e0(1))->year;
            day_4 = ((T *)&date)->fn_0054c8e0(1).day;
            year_8 = (&((T *)&date)->fn_0054cab0(24))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&date)->fn_0054cab0(24).day, year_8, day_4, year_7, club->id, (u32)&list, -1, -2, (s8)(reserves == 0));
        } else {
            year_5 = (&((T *)&date)->fn_0054c8e0(1))->year;
            day_3 = ((T *)&date)->fn_0054c8e0(1).day;
            year_6 = (&((T *)&date)->fn_0054cab0(8))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&date)->fn_0054cab0(8).day, year_6, day_3, year_5, club->id, (u32)&list, -1, -2, (s8)(reserves == 0));
        }
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
        result = ((LinkedList *)&list)->previous_item();
        if (result != 0) {
            object_2 = allocate_object(79);
            memcpy((s32 *)object_2, (s32 *)result, 79);
            screens.set_page_value(3, (s32)object_2, 0);
            return -11;
        }
    } else {
        value_3 = row_first((u32)&screens, row);
        value_2 = value_3;
        if ((s16)value_3 == 0) {
            value_2 = fallback_widget_id;
        }
        if (value_2 != 39) {
            return 0;
        }
        List fixture_list;
        Date date_2(match_key->match_day, match_key->match_year);
        if (is_human_club(club) != 0) {
            year_3 = (&((T *)&date_2)->fn_0054c770(24))->year;
            day_2 = ((T *)&date_2)->fn_0054c770(24).day;
            year_4 = (&((T *)&date_2)->add_days_to_date(1))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&date_2)->add_days_to_date(1).day, year_4, day_2, year_3, club->id, (u32)&fixture_list, -1, -2, (s8)(reserves == 0));
        } else {
            year = (&((T *)&date_2)->fn_0054c770(8))->year;
            day = ((T *)&date_2)->fn_0054c770(8).day;
            year_2 = (&((T *)&date_2)->add_days_to_date(1))->year;
            ((T *)fixture_manager)->collect_club_fixtures(((T *)&date_2)->add_days_to_date(1).day, year_2, day, year, club->id, (u32)&fixture_list, -1, -2, (s8)(reserves == 0));
        }
        *(s32 *)((u8 *)&fixture_list + 10) = *(s32 *)((u8 *)&fixture_list + 2);
        item = ((LinkedList *)&fixture_list)->next_item();
        if (item != 0) {
            object = allocate_object(79);
            memcpy((s32 *)object, (s32 *)item, 79);
            screens.set_page_value(3, (s32)object, 0);
            return -11;
        }
    }
    return 0;
}

// fn_004691d0 plays alone
#include "game.h"
struct T {

};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    void fn_0048f8e0(s32, s32, s32, s32);
}
void before() {}

u32 on_schedule_input(s16 row)
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[12];
        char text[200];
        char text_dc[200];
        char out[200];
        u8 unused_2[524];
    } frame;
    char frame__8[8];
    s32 page_value;
    s32 result;
    s32 command_argument_2;
    s16 value_3;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    s32 value_7;
    MatchFixture *value_8;
    s16 value_9;
    s32 value_10;
    s32 friendly_type;
    Club *club;
    s16 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    s32 param_b;
    s32 param_a;
    char *result_2;
    s32 param_b_2;
    s32 param_a_2;
    char *result_3;
    s32 param_b_3;
    s32 param_a_3;
    char *result_4;
    char *result_5;
    s32 param_b_4;
    s32 param_a_4;
    char *result_6;
    s32 value_15;
    s16 value_16;
    s32 value_17;
    s32 value_18;
    Date *date;
    Person *person;
    s16 value_19;
    s32 value_20;
    Club *club_2;
    s32 *pointer;
    s16 value_21;
    s32 value_22;
    Club *club_3;
    MatchFixture *object;
    s32 short_name_gender;
    Date *date_2;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    s16 value_26;
    s32 value_27;
    CompScreens *page_value_2;
    u16 year;
    s32 value_28;
    s32 pending_command_2;
    FriendlyTournament *page_value_3;
    s32 page_value_4;
    Date *page_value_5;
    char *page_value_6;
    s32 pending_command_3;
    pending_command_2 = 0;
    club = (Club *)screens.get_page_value(0);
    year = screens.get_page_value(12);
    page_value_2 = (CompScreens *)screens.get_page_value(13);
    page_value = screens.get_page_value(14);
    if (is_resuming_page != 0) {
        pending_command_3 = pending_command;
        if (pending_command_3 != 17 && pending_command_3 != 16) {
            if (pending_command_3 == 18) {
                pending_command = 0;
                page_value_6 = (char *)screens.get_page_value(30);
                if (command_argument == 2) {
                    friendly_manager->handle_friendly_entry_change((MatchFixture *)page_value_6, club);
                }
                delete_object((s32)page_value_6);
                screens.set_page_value(30, 0, 0);
                command_argument = 0;
                pending_command_2 = 0;
            }
            if (pending_command == 19) {
                pending_command = pending_command_2;
                page_value_5 = (Date *)screens.get_page_value(30);
                if (command_argument == 2) {
                    friendly_manager->remove_friendly_record(page_value_5, 1);
                }
                screens.set_page_value(30, pending_command_2, pending_command_2);
                command_argument = pending_command_2;
            }
            if (pending_command == 20) {
                pending_command = pending_command_2;
                page_value_4 = screens.get_page_value(30);
                if (command_argument == 2) {
                    friendly_manager->free_friendly_day_list(page_value_4);
                }
                screens.set_page_value(30, pending_command_2, pending_command_2);
                command_argument = pending_command_2;
            }
            if (pending_command == 21) {
                pending_command = pending_command_2;
                page_value_3 = (FriendlyTournament *)screens.get_page_value(30);
                if (command_argument == 2) {
                    friendly_manager->cancel_friendly_match(page_value_3, 1);
                }
                screens.set_page_value(30, pending_command_2, pending_command_2);
                command_argument = pending_command_2;
            }
        } else {
            command_argument_2 = command_argument;
            pending_command = 0;
            command_argument = 0;
            open_tournament_entrants(command_argument_2, 1);
            result = -4;
            return result;
        }
    }
    if (row != -1) {
        screens.set_page_value(16, screens.get_selected_row(screens.get_page_value(17)), 0);
    }
    value_28 = row_first_or_usual((u32)&screens, row);
    if (value_28 == 16) {
        screens.set_page_value(12, year - 1, 0);
    } else {
        value_27 = row_first((u32)&screens, row);
        value_26 = value_27;
        if ((s16)value_27 == 0) {
            value_26 = fallback_widget_id;
        }
        if (value_26 == 17) {
            screens.set_page_value(12, year + 1, 0);
        } else {
            if (page_value != 0) {
                value_25 = row_first((u32)&screens, row);
                value_24 = value_25;
                if ((s16)value_25 == 0) {
                    value_24 = fallback_widget_id;
                }
                if (value_24 == 21) {
                    screens.set_page_value(14, 0, 0);
                    object = (MatchFixture *)allocate_object(79);
                    value_23 = row_second((u32)&screens, row);
                    memcpy((s32 *)object, (s32 *)value_23, 79);
                    screens.set_page_value(30, (s32)object, 0);
                    club_3 = object->home_club;
                    if (club == club_3) {
                        club_3 = object->away_club;
                    }
                    {
                        Date date_3(object->match_day, object->match_year);
                        date_2 = &date_3;
                        date_2->format_long_weekday_date(frame.text, 200, 255);
                    }
                    get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                    short_name_gender = club_3->short_name_gender;
                    if (object->field_42 == -1) {
                        format_text(text_buffer, g_00990a38, short_name_gender, short_name_gender, 100, club_3->short_name, frame.text);
                    } else {
                        format_text(text_buffer, g_009909c8, short_name_gender, short_name_gender, 100, club_3->short_name, frame.text);
                    }
                    param_b_4 = frame.value_2;
                    param_a_4 = frame.value;
                    result_6 = format_text(frame.out, please_confirm_title);
                    open_message_box(format_text(frame.text_dc, g_009909a8), result_6, text_buffer, 1, param_a_4, param_b_4, 18);
                } else {
                    value_22 = row_first((u32)&screens, row);
                    value_21 = value_22;
                    if ((s16)value_22 == 0) {
                        value_21 = fallback_widget_id;
                    }
                    if (value_21 == 22) {
                        screens.set_page_value(14, 0, 0);
                        pointer = (s32 *)row_second((u32)&screens, row);
                        screens.set_page_value(30, (s32)pointer, 0);
                        club_2 = (Club *)pointer[4];
                        if (club == club_2) {
                            club_2 = (Club *)pointer[5];
                        }
                        ((Date *)pointer)->format_long_weekday_date(frame.text, 200, 255);
                        get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                        param_b_3 = frame.value_2;
                        param_a_3 = frame.value;
                        result_4 = format_text(text_buffer, g_00990958, club_2->short_name_gender, club_2->short_name_gender, 100, club_2->short_name, frame.text);
                        result_5 = format_text(frame.out, please_confirm_title);
                        open_message_box(format_text(frame.text_dc, g_009909a8), result_5, result_4, 1, param_a_3, param_b_3, 19);
                    } else {
                        value_20 = row_first((u32)&screens, row);
                        value_19 = value_20;
                        if ((s16)value_20 == 0) {
                            value_19 = fallback_widget_id;
                        }
                        if (value_19 == 23) {
                            screens.set_page_value(14, 0, 0);
                            value_18 = row_second((u32)&screens, row);
                            screens.set_page_value(30, value_18, 0);
                            date = (Date *)(value_18 + 9);
                            date->format_long_weekday_date(frame.text, 200, 255);
                            get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                            person = game_date_second_word;
                            *(s32 *)&frame__8 = *(s32 *)&game_date;
                            *(s32 *)((u8 *)&frame__8 + 4) = (s32)person;
                            if (date_later((u32)&frame__8, (s32)date) != 0) {
                                format_text(text_buffer, g_00990910, *(s8 *)(*(s32 *)(value_18 + 4) + 82), *(s8 *)(*(s32 *)(value_18 + 4) + 82), 100, *(s32 *)(value_18 + 4) + 56, frame.text);
                            } else {
                                format_text(text_buffer, g_009908c8, *(s8 *)(*(s32 *)(value_18 + 4) + 82), *(s8 *)(*(s32 *)(value_18 + 4) + 82), 100, *(s32 *)(value_18 + 4) + 56, frame.text);
                            }
                            param_b_2 = frame.value_2;
                            param_a_2 = frame.value;
                            result_3 = format_text(frame.out, please_confirm_title);
                            open_message_box(format_text(frame.text_dc, g_009908bc), result_3, text_buffer, 1, param_a_2, param_b_2, 20);
                        } else {
                            value_17 = row_first((u32)&screens, row);
                            value_16 = value_17;
                            if ((s16)value_17 == 0) {
                                value_16 = fallback_widget_id;
                            }
                            if (value_16 == 24) {
                                screens.set_page_value(14, 0, 0);
                                value_15 = row_second((u32)&screens, row);
                                if (is_managed_by_current_human(club, 0, 1) != 0 && (s32)club == *(s32 *)value_15) {
                                    screens.set_page_value(30, value_15, 0);
                                    ((Date *)(value_15 + 4))->format_long_weekday_date(frame.text, 200, 255);
                                    get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                    format_text(text_buffer, g_00990870, 100, value_15 + 49, frame.text);
                                    param_b = frame.value_2;
                                    param_a = frame.value;
                                    result_2 = format_text(frame.out, please_confirm_title);
                                    open_message_box(format_text(frame.text_dc, g_0099085c), result_2, text_buffer, 1, param_a, param_b, 21);
                                } else {
                                    goto go_on;
                                }
                            } else {
                                if (row != -1) {
                                    screens.set_page_value(14, 0, 0);
                                    result = -11;
                                    return result;
                                }
                                goto go_on;
                            }
                        }
                    }
                }
                result = -4;
                return result;
            }
        go_on:;
            value_14 = row != -1 ? *(s32 *)(page_displays[current_page].display + row * 396 + 0xba966) : 0;
            value_13 = value_14;
            if ((s16)value_14 == 0) {
                value_13 = fallback_widget_id;
            }
            if (value_13 == 18) {
                screens.set_page_value(14, page_value == 0, 0);
                result = -11;
                return result;
            }
            value_12 = row_first((u32)&screens, row);
            value_11 = value_12;
            if ((s16)value_12 == 0) {
                value_11 = fallback_widget_id;
            }
            if (value_11 == 19) {
                if (row != -1) {
                    friendly_type = *(s32 *)(page_displays[current_page].display + row * 396 + 0xba9a6);
                    if ((s8)friendly_type == 11) {
                        open_tour_nations(club);
                        result = -4;
                        return result;
                    }
                } else {
                    friendly_type = 0;
                }
                open_friendly_dates(club, friendly_type, 0);
                result = -4;
                return result;
            }
            value_10 = row_first((u32)&screens, row);
            value_9 = value_10;
            if ((s16)value_10 == 0) {
                value_9 = fallback_widget_id;
            }
            if (value_9 == 20) {
                value_8 = (MatchFixture *)row_second((u32)&screens, row);
                if (value_8->home_goals != -1) {
                    here::fn_0048f8e0((s32)value_8->competition, value_8->match_day, value_8->match_year, 1);
                    result = -4;
                    return result;
                }
                here::fn_0048f8e0((s32)value_8->competition, value_8->match_day, value_8->match_year, 0);
                result = -4;
                return result;
            }
            value_7 = row_first((u32)&screens, row);
            value_6 = value_7;
            if ((s16)value_7 == 0) {
                value_6 = fallback_widget_id;
            }
            if (value_6 == 23) {
                if (row != -1) {
                    value_5 = *(s32 *)(page_displays[current_page].display + row * 396 + 0xba9a6);
                    if (value_5 != 0) {
                        if (screens.open_page((u32)draw_tour_clubs, (char *)(u32)click_tour_clubs, 1, 0, 0) != 0) {
                            screens.set_page_value(0, value_5, 0);
                            screens.set_page_value(1, 0, 0);
                            screens.set_page_value(2, 0, 0);
                            *(s32 *)(value_5 + 259) = 1;
                        }
                        result = -4;
                        return result;
                    }
                }
                REPORT_ERROR(club_screens_source, 0x33a3);
                result = -4;
                return result;
            }
            value_4 = row_first((u32)&screens, row);
            value_3 = value_4;
            if ((s16)value_4 == 0) {
                value_3 = fallback_widget_id;
            }
            if (value_3 == 24) {
                command_argument_2 = row_second((u32)&screens, row);
                open_tournament_entrants(command_argument_2, 1);
                result = -4;
                return result;
            }
            result = 0;
            return result;
        }
    }
    if (page_value_2 != 0) {
        page_value_2->delete_all_items();
        delete_object((s32)page_value_2);
        screens.set_page_value(13, 0, 0);
        result = -11;
        return result;
    }
    result = -11;
    return result;
}

// fn_00469da0 exact
void free_club_page_data()
{
    CompScreens *list;
    char *second_item;
    char *first_item;
    first_item = (char *)screens.get_page_value(2);
    second_item = (char *)screens.get_page_value(3);
    list = (CompScreens *)screens.get_page_value(13);
    s32 page_value = screens.get_page_value(21);
    if (first_item != 0) {
        delete_object((s32)first_item);
        screens.set_page_value(2, 0, 0);
    }
    if (second_item != 0) {
        delete_object((s32)second_item);
        screens.set_page_value(3, 0, 0);
    }
    if (list != 0) {
        list->delete_all_items();
        delete_object((s32)list);
        screens.set_page_value(13, 0, 0);
    }
    if (page_value != 0) {
        free_memory(page_value);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
    }
}

// fn_00469e70 exact
void open_club_history(Club *club, s32 keep_state, s32 alternate_view)
{
    s32 saved_values[60];
    s32 *count;
    if (keep_state != 0) {
        s32 count_2 = 0;
        count = saved_values;
        for (s32 left = 60; left != 0; left--) {
            *count = screens.get_page_value(count_2);
            count_2++;
            count++;
        }
    }
    if (screens.open_page((u32)draw_club_history, (char *)(u32)click_club_history, 0, (char *)(u32)free_club_history, 0) != 0) {
        screens.set_page_value(0, (s32)club, 0);
        if (alternate_view != 0) {
            screens.set_page_value(1, 8, 0);
        } else {
            screens.set_page_value(1, 3, 0);
        }
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        screens.set_page_value(27, 0, 0);
        screens.set_page_value(28, 0, 0);
        screens.set_page_value(29, -1, 0);
        screens.set_page_value(30, 0, 0);
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(2, 1, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 1, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 3, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, 7, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 12, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        if (alternate_view != 0) {
            screens.set_page_value(19, 32, 0);
        } else {
            screens.set_page_value(19, 16, 0);
        }
        screens.set_page_value(20, 0, 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 28, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(32, 1, 0);
        screens.set_page_value(33, 0, 0);
        screens.set_page_value(34, 0, 0);
        screens.set_page_value(35, 1, 0);
        if (keep_state != 0) {
            screens.set_page_value(1, saved_values[1], 0);
            screens.set_page_value(2, saved_values[2], 0);
            screens.set_page_value(7, saved_values[7], 0);
            screens.set_page_value(10, saved_values[10], 0);
            screens.set_page_value(13, saved_values[13], 0);
            screens.set_page_value(16, saved_values[16], 0);
            screens.set_page_value(19, saved_values[19], 0);
            screens.set_page_value(22, saved_values[22], 0);
        }
    }
}

// fn_0046a1e0 plays
struct T {
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_club_history()
{
    struct Frame {
        u8 unused[4];
        char row[8];
        s32 part_c;
        s32 top;
        u8 unused_2[4];
        s32 value;
        u8 unused_3[8];
        s32 colour;
        s32 paper;
        u8 unused_4[5832];
        char out[2000];
        u8 unused_5[12];
    } frame;
    u32 o_frame_0_plain[2];
    Club *club;
    s32 row_index;
    Club *page_value;
    s32 value_3;
    s32 top_2;
    s32 top_3;
    s32 bottom;
    s32 column_index;
    s32 right;
    Date *result;
    s32 remaining;
    StaffRecords *staff_records_2;
    Club *shown_club;
    fn_004568f0_005a53c0 values[25];
    s32 ignore_modal = 0;
    g_0098ded8 = 1;
    club = (Club *)screens.get_page_value(0);
    if (club == 0) {
        REPORT_ERROR(club_screens_source, 0x2436);
        return;
    }
    s8 tab = screens.get_page_value(1);
    set_section_background(8, 0);
    get_club_colours(club, 1, (u32)&frame.paper, (u32)&frame.colour);
    format_text(text_buffer, g_00990ac8, club->short_name_gender, club->short_name_gender, club->short_name);
    screens.draw_title_bar(frame.colour, frame.paper, text_buffer);
    draw_menubar(4, 0);
    draw_club_action_button(club, frame.colour, frame.paper);
    format_text((char *)((u8 *)&values + 4), competitions_label);
    *(s32 *)((u8 *)&values + 208) = 1;
    *(s32 *)((u8 *)&values + 204) = 2;
    format_text((char *)((u8 *)&values + 216), g_00990abc);
    *(s32 *)((u8 *)&values + 416) = 2;
    *(s32 *)((u8 *)&values + 420) = 2;
    format_text((char *)((u8 *)&values + 428), records_tab_label);
    *(s32 *)((u8 *)&values + 628) = 2;
    *(s32 *)((u8 *)&values + 632) = 3;
    format_text((char *)((u8 *)&values + 640), g_00990aa8);
    if (is_human_club(club) == 0) {
        *(s32 *)((u8 *)&values + 840) = 2;
        *(s32 *)((u8 *)&values + 844) = 4;
    } else {
        if (tab == 4) {
            tab = 1;
            screens.set_page_value(1, 1, 0);
        }
        s16 grey_colour_2 = grey_colour;
        *(s32 *)((u8 *)&values + 840) = 0;
        *(s16 *)((u8 *)&values + 638) = grey_colour_2;
        *(s32 *)((u8 *)&values + 844) = 0;
    }
    format_text((char *)((u8 *)&values + 852), g_00990a9c);
    *(s32 *)((u8 *)&values + 1052) = 2;
    *(s32 *)((u8 *)&values + 1056) = 5;
    format_text((char *)((u8 *)&values + 1064), results_tab_label);
    *(s32 *)((u8 *)&values + 1264) = 2;
    *(s32 *)((u8 *)&values + 1268) = 6;
    format_text((char *)((u8 *)&values + 1276), g_00990a88);
    *(s32 *)((u8 *)&values + 1476) = 2;
    *(s32 *)((u8 *)&values + 1480) = 7;
    format_text((char *)((u8 *)&values + 1488), players_tab_label);
    *(s32 *)((u8 *)&values + 1688) = 2;
    *(s32 *)((u8 *)&values + 1692) = 8;
    format_text((char *)((u8 *)&values + 1700), transfers_label);
    if (is_human_club(club) == 0) {
        *(s32 *)((u8 *)&values + 1900) = 2;
        *(s32 *)((u8 *)&values + 1904) = 9;
    } else {
        if (tab == 9) {
            tab = 1;
            screens.set_page_value(1, 1, 0);
        }
        s16 grey_colour_3 = grey_colour;
        *(s32 *)((u8 *)&values + 1900) = 0;
        *(s16 *)((u8 *)&values + 1698) = grey_colour_3;
        *(s32 *)((u8 *)&values + 1904) = 0;
    }
    frame.top = 80;
    frame.part_c = 545;
    here::fn_005ed780((u32)&values, 9, tab, (u32)&frame.top, (u32)&frame.part_c, 1);
    u32 tab_index = tab - 1;
    switch ((s32)tab_index) {
    case 0:
        draw_competition_history(frame.top, frame.part_c);
        break;
    case 1:
        bottom = frame.part_c;
        top_3 = frame.top;
        *(s8 *)&frame.value = 3;
        *(s8 *)((u8 *)&frame.value + 1) = 20;
        {
            Text o_frame_0(0);
            shown_club = (Club *)screens.get_page_value(0);
            s32 page_value_2 = screens.get_page_value(32);
            staff_records_2 = staff_records;
            *(s32 *)&frame.row[4] = page_value_2;
            s32 club_history_2 = (s32)staff_records_2->get_club_history(shown_club, 0);
            s32 line_height = here::fn_005e5cd0(2);
            s32 available_height = bottom - top_3 - 25;
            if (club_history_2 != 0) {
                s16 entry_count = *(s16 *)club_history_2;
                if (entry_count > 100) {
                    s32 page_count = (entry_count % (u8)(available_height / line_height) != 0) + entry_count / (u8)(available_height / line_height);
                    screens.set_page_value(35, (s16)page_count, 0);
                    add_page_buttons(780, top_3, *(s32 *)&frame.row[4], page_count, 0, 13, 14, 0);
                    top_3 = top_3 + 25;
                }
            }
            s32 columns = (u8)((bottom - top_3) / here::fn_005e5cd0(2));
            s32 table = ((T *)page_displays[current_page].display)->draw_text(110, top_3, 780, bottom, 2, (u32)&frame.value, columns, 0, 1, 0, -1);
            *(s32 *)frame.row = 0;
            if (club_history_2 != 0) {
                s16 value_10 = *(s16 *)club_history_2;
                if (value_10 > columns && value_10 <= 100) {
                    right = 758;
                } else {
                    right = 780;
                }
                s32 first_index = (*(s16 *)&frame.row[4] - 1) * columns;
                s32 column_width = (right * 3 - 330) / 23;
                *(s32 *)(club_history_2 + 10) = *(s32 *)(club_history_2 + 6);
                if (first_index > 0) {
                    *(s32 *)&frame.row[4] = first_index;
                    do {
                        ((LinkedList *)club_history_2)->previous_item();
                        remaining = *(s32 *)&frame.row[4] -= 1;
                    } while (remaining != 0);
                }
                *(s32 *)&frame.row[4] = first_index;
                while (1) {
                    if ((*(s32 *)frame.row < columns || *(s16 *)club_history_2 < 100) && *(s32 *)&frame.row[4] < *(s16 *)club_history_2) {
                        result = ((LinkedList *)club_history_2)->previous_item();
                        result->format_short_numeric_date(text_buffer, 2000, 255);
                        ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                        staff_records->describe_club_history(result, (CompText *)&o_frame_0);
                        ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 2, 0, 1, 2, yellow_colour, 0);
                        ((T *)&o_frame_0)->draw_wrapped_text(table, column_width + 110, right, (u32)frame.row, 2, yellow_colour, 2, 0);
                        s32 item_index = *(s32 *)&frame.row[4] + 1;
                        *(s32 *)frame.row += 1;
                        *(s32 *)&frame.row[4] = item_index;
                    } else {
                        break;
                    }
                }
                ((CompScreens *)club_history_2)->delete_all_items();
                delete_object(club_history_2);
            }
            if (*(s32 *)frame.row < columns) {
                do {
                    ((SearchEditSession *)&screens)->add_label(table, 0, *(s32 *)frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table, 1, *(s32 *)frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table, 2, *(s32 *)frame.row, 2, 0, 12, 2, light_grey_colour, 0);
                    column_index = *(s32 *)frame.row += 1;
                } while (column_index < columns);
            }
            ((ClubScreens *)&screens)->scroll_page_list(table, screens.get_page_value(33));
            screens.set_page_value(34, (s16)table, 0);
        }
        ignore_modal = 0;
        break;
    case 2:
        value_3 = frame.part_c;
        top_2 = frame.top;
        *(s8 *)&o_frame_0_plain = 1;
        *(s8 *)((u8 *)&o_frame_0_plain + 1) = 2;
        {
            Text o_frame_1c(0);
            page_value = (Club *)screens.get_page_value(0);
            frame.row[4] = screens.get_page_value(2);
            format_text(text_buffer, view_label_2);
            s32 result_2 = ((ClubScreens *)&screens)->add_menu_anchor(screens.draw_button(110, top_2, 235, top_2 + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            s32 period = 1;
            frame.value = frame.row[4];
            do {
                club_records->format_record_period(period, text_buffer, 2000);
                ((AwardScreens *)&screens)->add_tab(result_2, text_buffer, 4, period);
                if (period == frame.value) {
                    strcpy(frame.out, text_buffer);
                }
                period = period + 1;
            } while (period <= 2);
            top_2 = top_2 + 25;
            screens.draw_label(110, top_2, 780, top_2 + 35, 2, 0, 12, 3, yellow_colour, frame.out, 1);
            s32 value_14 = top_2 + 40;
            *(s8 *)&frame.value = (value_3 - value_14) / here::fn_005e5cd0(2);
            s32 table_2 = ((T *)&screens)->draw_page_text(110, value_14, 780, value_3, 2, (u32)&o_frame_0_plain, frame.value, 0, 1, 0, -1);
            s32 value_15 = (u8)*(s32 *)&o_frame_0_plain;
            s32 period_2 = *(s32 *)&frame.row[4];
            s32 value_16 = (u8)*(s32 *)((u8 *)&o_frame_0_plain + 1) + value_15;
            *(s32 *)frame.row = 0;
            s32 value_17 = value_15 * 648 / value_16 + 110;
            s32 record_type = 1;
            do {
                if (club_records->is_record_tracked(record_type, page_value, period_2) != 0) {
                    club_records->format_record_title(record_type, frame.out, 2000);
                    print_to_text(text_buffer, text_format, frame.out);
                    ((SearchEditSession *)&screens)->add_button(table_2, 0, *(s32 *)frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer, 5, record_type);
                    club_records->describe_club_record(page_value, period_2, record_type, (u32)&o_frame_1c);
                    ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)frame.row, 2, 0, 1, 1, 0, 0);
                    ((T *)&o_frame_1c)->draw_wrapped_text(table_2, value_17 + 8, 750, (u32)frame.row, 1, yellow_colour, 2, 0);
                    *(s32 *)frame.row += 1;
                }
                record_type = record_type + 1;
            } while (record_type <= 32);
            s32 value_18 = (u8)frame.value;
            if (*(s32 *)frame.row < value_18) {
                do {
                    ((SearchEditSession *)&screens)->add_label(table_2, 0, *(s32 *)frame.row, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(table_2, 1, *(s32 *)frame.row, 2, 0, 1, 1, light_grey_colour, 0);
                    row_index = *(s32 *)frame.row += 1;
                } while (row_index < value_18);
            }
            ((ClubScreens *)page_displays[current_page].display)->scroll_table(table_2, screens.get_page_value(3));
            screens.set_page_value(4, (s16)table_2, 0);
        }
        ignore_modal = 0;
        break;
    case 3:
        draw_position_records(frame.top, frame.part_c);
        break;
    case 4:
        draw_attendance_records(frame.top, frame.part_c);
        break;
    case 5:
        draw_attendance_records_club_screens(frame.top, frame.part_c);
        break;
    case 6:
        draw_sequence_records(frame.top, frame.part_c);
        break;
    case 7:
        draw_player_records(frame.top, frame.part_c);
        break;
    case 8:
        draw_transfer_records(frame.top, frame.part_c);
        break;
    default:
        ((T *)page_displays[current_page].display)->draw_text(110, frame.top, 780, frame.part_c, 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    draw_squad_menu(club, frame.colour, frame.paper, 1, 12, ignore_modal, ignore_modal, ignore_modal);
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(ignore_modal) == 0, is_newest_page_2 == 0);
}

// fn_0046ad90 exact
void ClubScreens::scroll_table(s16 table, s32 position)
{
    if (table != -1) {
        ((Area *)(table * 3057 + (s32)this + 4))->set_scroll_line(position);
    }
}

// fn_0046adc0 plays
struct T {
    s32 make_sorted_unique_list(s32);  // fn_00443770
    s32 make_sorted_unique_list_2(s32);  // fn_00443a20
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 next_item();  // fn_0068d1b0
    s32 get_current_item();  // fn_0068d2e0
};
SLOT(14, V38_0, void, (s32, s32, s16, s16, s8, s32));
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_00669630(s32, s32, s32, s32);
}
void before() {}

void draw_competition_history(s32 a1, s32 a2)
{
    struct Frame {
        u8 unused_0[2];
        s16 part_2;
        u8 part_4[3];
        u8 unused_7[1];
        char text_8[10];
        u8 unused_12[2];
        s32 part_14;
        u8 unused_18[12];
        char text_24[2000];
        u8 unused_7f4[12];
    } frame;
    s16 v1;
    s32 v2;
    s32 v3;
    u8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    LinkedList *v9;
    Competition *v10;
    s16 v11;
    char *v12;
    Club *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    Club *v25;
    s32 v26;
    Club *v27;
    Club *v28;
    Club *v29;
    Club *v30;
    Club *v31;
    Club *v32;
    Nation *v33;
    s32 v34;
    s32 v35;
    s32 v36;
    LinkedList *v37;
    char *v38;
    s16 v39;
    char *v40;
    s32 v41;
    LinkedList *v42;
    Competition *v43;
    s16 v44;
    s16 v45;
    s32 v46;
    LinkedList *v47;
    LinkedList *v48;
    Competition *v49;
    LinkedList *v50;
    frame.text_8[0] = 4;
    frame.text_8[1] = 2;
    frame.text_8[2] = 9;
    frame.text_8[3] = 3;
    frame.text_8[4] = 3;
    frame.text_8[5] = 3;
    frame.text_8[6] = 3;
    frame.text_8[7] = 3;
    frame.text_8[8] = 3;
    frame.text_8[9] = 3;
    *(s8 *)&frame.part_2 = 1;
    *(s8 *)((u8 *)&frame.part_2 + 1) = 8;
    *(s8 *)frame.part_4 = 4;
    *(s8 *)&frame.part_4[1] = 3;
    *(s8 *)&frame.part_4[2] = 8;
    v13 = (Club *)(&screens)->get_page_value(0);
    v9 = (LinkedList *)(&screens)->get_page_value(25);
    v47 = (LinkedList *)(&screens)->get_page_value(26);
    v37 = (LinkedList *)(&screens)->get_page_value(27);
    v42 = (LinkedList *)(&screens)->get_page_value(28);
    v14 = (&screens)->get_page_value(29);
    format_text((char *)&text_buffer, (char *)&view_label_2);
    v44 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, (&screens)->draw_button(110, a1, 235, a1 + 20, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer, 0, 0));
    format_text((char *)&text_buffer, (char *)&g_00990b90);
    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, 0, 3, -1, v44);
    if (v14 == -1) {
        strcpy(frame.text_24, (char *)&text_buffer);
    }
    if (v9 == 0) {
        v9 = club_history->get_league_history(v13);
        (&screens)->set_page_value(25, (s32)v9, 0);
    }
    if (v47 == 0) {
        v48 = (LinkedList *)((T *)club_history)->make_sorted_unique_list((s32)v9);
        (&screens)->set_page_value(26, (s32)v48, (s32)v47);
        if (v48 != 0) {
            v47 = v48;
        } else {
            goto go_on;
        }
    }
    format_text((char *)&text_buffer, (char *)&g_00990b7c);
    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, 0, 3, -2, v44);
    v50 = v47;
    if (v14 == -2) {
        strcpy(frame.text_24, (char *)&text_buffer);
        v50 = v47;
    }
    v50->current_node = v50->head_node;
    v46 = ((T *)v50)->next_item();
    if (v46 != 0) {
        do {
            v49 = &competitions[*(s32 *)v46];
            strcpy((char *)&text_buffer, v49->short_name);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)&text_buffer, 0, 3, v49->id, v44);
            if (v14 == v49->id) {
                strcpy(frame.text_24, (char *)&text_buffer);
            }
            v46 = ((T *)v47)->next_item();
        } while (v46 != 0);
    }
go_on:;
    if (v37 == 0) {
        v37 = club_history->get_cup_history(v13);
        (&screens)->set_page_value(27, (s32)v37, 0);
    }
    if (v42 == 0) {
        v42 = (LinkedList *)((T *)club_history)->make_sorted_unique_list_2((s32)v37);
        (&screens)->set_page_value(28, (s32)v42, 0);
    }
    if (v42 != 0) {
        v42->current_node = v42->head_node;
        v41 = ((T *)v42)->next_item();
        if (v41 != 0) {
            do {
                v45 = black_colour;
                v43 = &competitions[*(s32 *)v41];
                strcpy((char *)&text_buffer, v43->short_name);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, v45, (char *)&text_buffer, 0, 3, v43->id, v44);
                if (v14 == v43->id) {
                    strcpy(frame.text_24, (char *)&text_buffer);
                }
                v41 = ((T *)v42)->next_item();
            } while (v41 != 0);
        }
    }
    a1 += 25;
    v26 = 0;
    if (v14 > -1 && *(s32 *)((s32)competition_objects + v14 * 4) != 0) {
        (&screens)->draw_button(110, a1, 780, a1 + 35, 2, 0, 12, 3, yellow_colour, frame.text_24, 2000, (s32)&competitions[v14]);
    } else {
        (&screens)->draw_label(110, a1, 780, a1 + 35, 2, v26, 12, 3, yellow_colour, frame.text_24, 1);
    }
    v5 = a1 + 40;
    v4 = (a2 - v5) / here::fn_005e5cd0(2);
    if (v14 != -2) {
        if (v14 > -1) {
            if (has_club_league_table(v14) == 0) {
                v40 = (char *)has_club_league_table(v14);
                if (v40 == 0) {
                    v1 = ((T *)page_displays[current_page].display)->draw_text(110, v5, 780, a2, 2, (u32)&frame.part_2, v4, (s32)v40, 1, (s32)v40, -1);
                    v35 = 0;
                    v35 = 0;
                    if (v37 != 0) {
                        v37->current_node = v37->head_node;
                        v36 = ((T *)v37)->next_item();
                        if (v36 != 0) {
                            do {
                                if (*(s32 *)v36 == v14) {
                                    if (v14 != (s32)WORLD_CUP_OCEANIA_QUALIFYING_SECTION && v14 != (s32)WORLD_CUP_CONCACAF_QUALIFYING_SECTION && v14 != (s32)WORLD_CUP_ASIAN_QUALIFYING_SECTION && v14 != WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION && v14 != (s32)WORLD_CUP_AFRICAN_QUALIFYING_SECTION && v14 != (s32)WORLD_CUP_EUROPEAN_QUALIFYING_SECTION && v14 != EUROPEAN_CHAMPIONSHIP_QUALIFYING) {
                                        v39 = *(s16 *)(v36 + 4);
                                    } else {
                                        v39 = *(s16 *)(v36 + 4) + 2;
                                    }
                                    here::fn_00669630(v39, (s32)v13, (u32)&text_buffer, 2000);
                                    ((SearchEditSession *)&screens)->add_label(v1, 0, v35, 48, navy_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
                                    ((V38_0 *)*(s32 *)((s32)competition_objects + *(s32 *)v36 * 4))->call((u32)frame.text_24, 2000, *(s16 *)(v36 + 7), *(s16 *)(v36 + 9), *(s8 *)(v36 + 6), (s32)v13);
                                    v38 = frame.text_24;
                                    if (*(s8 *)(u8 (*)[2000])(s32)frame.text_24 == 0) {
                                        v38 = (char *)&dash_text;
                                    }
                                    print_to_text((char *)&text_buffer, (char *)&text_format, v38);
                                    ((SearchEditSession *)&screens)->add_label(v1, 1, v35, 2, 0, 1, 2, yellow_colour, (char *)&text_buffer);
                                    v35++;
                                }
                                v36 = ((T *)v37)->next_item();
                            } while (v36 != 0);
                        }
                    }
                    v34 = v4;
                    if (v35 < v34) {
                        do {
                            ((SearchEditSession *)&screens)->add_label(v1, 0, v35, 2, 0, 1, 2, light_grey_colour, 0);
                            ((SearchEditSession *)&screens)->add_label(v1, 1, v35, 2, 0, 1, 2, light_grey_colour, 0);
                            v35++;
                        } while (v35 < v34);
                    }
                    goto go_on_5;
                }
            } else {
                goto go_on_4;
            }
        }
        {
            Text o_frame(v26);
            v25 = (Club *)v26;
            if (is_human_club(v13) != 0) {
                v33 = v13->nation;
                v25 = (Club *)v26;
                if ((s32)v33 != v26) {
                    v25 = (Club *)v26;
                    if (v33->id == GERMANY) {
                        v25 = (Club *)v26;
                        if (is_youth_national_team(v13) == 0) {
                            v25 = get_national_team((Nation *)((s32)nations + WEST_GERMANY * 290));
                        }
                    }
                }
            }
            v18 = collect_history_without_clubs(v13, v25, (u32)&frame.part_14);
            v1 = ((T *)page_displays[current_page].display)->draw_text(110, v5, 780, a2, 3, (u32)frame.part_4, v4, 0, 1, 0, -1);
            v20 = frame.part_14;
            v19 = 0;
            if (v18 > 0) {
                v16 = 0;
                do {
                    ((CompUtil *)(u8 *)&o_frame)->clear_comp_text();
                    v24 = v20 + 4;
                    v32 = (Club *)*(s32 *)v24;
                    if (v26 != (s32)v32) {
                        print_to_text((char *)&text_buffer, (char *)&text_format, v32->short_name);
                        v31 = (Club *)*(s32 *)v24;
                        if (*(s32 *)((s32)competition_objects + v31->id * 4) != 0) {
                            ((SearchEditSession *)&screens)->add_button(v1, 0, v16, 2, 0, 1, 2, light_grey_colour, (char *)&text_buffer, 2000, (s32)v31);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(v1, 0, v16, 2, 0, 1, 2, light_grey_colour, (char *)&text_buffer);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(v1, 0, v16, 2, 0, 1, 2, light_grey_colour, 0);
                    }
                    v26 = *(s32 *)v24;
                    v30 = (Club *)*(s32 *)(v20 + 10);
                    if (v30 != v13 && (v25 == 0 || v30 != v25)) {
                        v29 = (Club *)*(s32 *)(v20 + 14);
                        if (v29 != v13 && (v25 == 0 || v29 != v25)) {
                            v22 = 2;
                            format_text((char *)&text_buffer, (char *)&g_00990b6c);
                        } else {
                            v22 = 1;
                            format_text((char *)&text_buffer, (char *)&g_00990b5c);
                        }
                    } else {
                        v22 = 0;
                        format_text((char *)&text_buffer, (char *)&g_00990b50);
                    }
                    ((SearchEditSession *)&screens)->add_label(v1, 1, v16, 2, 0, 1, 2, light_grey_colour, (char *)&text_buffer);
                    print_to_text((char *)&text_buffer, (char *)&padded_number_format, *(s16 *)(v20 + 8));
                    ((CompText *)(u8 *)&o_frame)->set_text((char *)&text_buffer);
                    v19++;
                    v20 += 26;
                    v21 = 1;
                    if (v19 < v18) {
                        do {
                            v28 = (Club *)*(s32 *)(v20 + 10);
                            if (v28 != v13 && (v25 == 0 || v28 != v25)) {
                                v27 = (Club *)*(s32 *)(v20 + 14);
                                if (v27 != v13 && (v25 == 0 || v27 != v25)) {
                                    v23 = 2;
                                } else {
                                    v23 = 1;
                                }
                            } else {
                                v23 = 0;
                            }
                            if (*(s32 *)(v20 + 4) != *(s32 *)v24 || v23 != (s8)v22) {
                                break;
                            }
                            if ((s16)v21 < 8) {
                                print_to_text(frame.text_24, (char *)&g_00990b40, *(s16 *)(v20 + 8));
                                strcat((char *)&text_buffer, frame.text_24);
                                v21++;
                            } else {
                                ((SearchEditSession *)&screens)->add_label(v1, 2, v16, 2, 0, 1, 2, yellow_colour, (char *)&text_buffer);
                                print_to_text((char *)&text_buffer, (char *)&padded_number_format, *(s16 *)(v20 + 8));
                                v16++;
                                v21 = 1;
                                ((SearchEditSession *)&screens)->add_label(v1, 0, v16, 2, 0, 1, 2, yellow_colour, 0);
                                ((SearchEditSession *)&screens)->add_label(v1, 1, v16, 2, 0, 1, 2, yellow_colour, 0);
                            }
                            v19++;
                            v20 += 26;
                        } while (v19 < v18);
                    }
                    ((SearchEditSession *)&screens)->add_label(v1, 2, v16++, 2, 0, 1, 2, yellow_colour, (char *)&text_buffer);
                } while (v19 < v18);
            } else {
                v16 = 0;
            }
            v17 = frame.part_14;
            if (v17 != 0) {
                free_memory(v17);
            }
            v15 = v4;
            if (v16 < v15) {
                do {
                    ((SearchEditSession *)&screens)->add_label(v1, 0, v16, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, v16, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(v1, 2, v16, 2, 0, 1, 2, light_grey_colour, 0);
                    v16++;
                } while (v16 < v15);
            }
        }
        goto go_on_5;
    }
go_on_4:;
    v1 = ((T *)page_displays[current_page].display)->draw_text(110, v5, 780, a2, 10, (u32)frame.text_8, v4, 0, 1, 0, -1);
    v6 = 0;
    if (v9 != 0) {
        ((SearchEditSession *)&screens)->add_label(v1, 0, 0, 2, 0, 1, 2, light_grey_colour, 0);
        ((SearchEditSession *)&screens)->add_label(v1, 1, 0, 2, 0, 1, 2, light_grey_colour, 0);
        ((SearchEditSession *)&screens)->add_label(v1, 2, 0, 2, 0, 1, 2, light_grey_colour, 0);
        format_text((char *)&text_buffer, (char *)&played_column_label);
        ((SearchEditSession *)&screens)->add_label(v1, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
        format_text((char *)&text_buffer, (char *)&games_won_label, (u8 *)&empty_text);
        ((SearchEditSession *)&screens)->add_label(v1, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
        v9->current_node = v9->head_node;
        if ((s8)(*(s8 *)(*(s32 *)((s32)competition_objects + *(s32 *)((T *)v9)->get_current_item() * 4) + 171) & 32) != 0) {
            format_text((char *)&text_buffer, (char *)&g_00990b18);
            ((SearchEditSession *)&screens)->add_label(v1, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
        } else {
            format_text((char *)&text_buffer, (char *)&drawn_column_label);
            ((SearchEditSession *)&screens)->add_label(v1, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
        }
        format_text((char *)&text_buffer, (char *)&lost_column_label, (u8 *)&empty_text);
        ((SearchEditSession *)&screens)->add_label(v1, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
        format_text((char *)&text_buffer, (char *)&goals_for_column_label);
        ((SearchEditSession *)&screens)->add_label(v1, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
        format_text((char *)&text_buffer, (char *)&goals_against_column_label);
        ((SearchEditSession *)&screens)->add_label(v1, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
        format_text((char *)&text_buffer, (char *)&points_column_label);
        ((SearchEditSession *)&screens)->add_label(v1, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
        v6 = 1;
        v9->current_node = v9->head_node;
        v8 = ((T *)v9)->next_item();
        v6 = 1;
        if (v8 != 0) {
            do {
                if (v14 == -2 || *(s32 *)v8 == v14) {
                    v10 = &competitions[*(s32 *)v8];
                    here::fn_00669630(*(s16 *)(v8 + 4), (s32)v13, (u32)&text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(v1, 0, v6, 48, navy_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
                    v12 = format_ordinal(*(s8 *)(v8 + 6) + 1, -1);
                    v11 = light_grey_colour;
                    strcpy((char *)&text_buffer, v12);
                    ((SearchEditSession *)&screens)->add_label(v1, 1, v6, 2, 0, 12, 2, v11, (char *)&text_buffer);
                    if (*(s32 *)((s32)competition_objects + v10->id * 4) != 0) {
                        print_to_text((char *)&text_buffer, (char *)&text_format, v10->short_name);
                        ((SearchEditSession *)&screens)->add_button(v1, 2, v6, 2, 0, 1, 2, yellow_colour, (char *)&text_buffer, 2000, (s32)v10);
                    } else {
                        print_to_text((char *)&text_buffer, (char *)&text_format, v10->short_name);
                        ((SearchEditSession *)&screens)->add_label(v1, 2, v6, 2, 0, 1, 2, yellow_colour, (char *)&text_buffer);
                    }
                    print_to_text((char *)&text_buffer, (char *)&number_format, *(s8 *)(v8 + 11));
                    ((SearchEditSession *)&screens)->add_label(v1, 3, v6, 2, 0, 12, 2, light_grey_colour, (char *)&text_buffer);
                    print_to_text((char *)&text_buffer, (char *)&number_format, *(s8 *)(v8 + 12));
                    ((SearchEditSession *)&screens)->add_label(v1, 4, v6, 2, 0, 12, 2, light_grey_colour, (char *)&text_buffer);
                    print_to_text((char *)&text_buffer, (char *)&number_format, *(s8 *)(v8 + 13));
                    ((SearchEditSession *)&screens)->add_label(v1, 5, v6, 2, 0, 12, 2, light_grey_colour, (char *)&text_buffer);
                    print_to_text((char *)&text_buffer, (char *)&number_format, *(s8 *)(v8 + 14));
                    ((SearchEditSession *)&screens)->add_label(v1, 6, v6, 2, 0, 12, 2, light_grey_colour, (char *)&text_buffer);
                    print_to_text((char *)&text_buffer, (char *)&number_format, *(s16 *)(v8 + 15));
                    ((SearchEditSession *)&screens)->add_label(v1, 7, v6, 2, 0, 12, 2, light_grey_colour, (char *)&text_buffer);
                    print_to_text((char *)&text_buffer, (char *)&number_format, *(s16 *)(v8 + 17));
                    ((SearchEditSession *)&screens)->add_label(v1, 8, v6, 2, 0, 12, 2, light_grey_colour, (char *)&text_buffer);
                    print_to_text((char *)&text_buffer, (char *)&number_format, *(s16 *)(v8 + 19));
                    ((SearchEditSession *)&screens)->add_label(v1, 9, v6, 48, dark_purple_colour, 12, 1, light_grey_colour, (char *)&text_buffer);
                    v6++;
                }
                v8 = ((T *)v9)->next_item();
            } while (v8 != 0);
        }
    }
    v3 = v4;
    if (v6 < v3) {
        do {
            for (v7 = 0; v7 < 10; v7++) {
                ((SearchEditSession *)&screens)->add_label(v1, v7, v6, 2, 0, 1, 2, light_grey_colour, 0);
            }
            v6++;
        } while (v6 < v3);
    }
go_on_5:;
    v2 = (&screens)->get_page_value(30);
    if (v1 != -1) {
        ((Area *)(page_displays[current_page].display + v1 * 3057 + 4))->set_scroll_line(v2);
    }
    (&screens)->set_page_value(31, v1, 0);
}

// fn_0046c030 exact
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_position_records(s32 top, s32 bottom)
{
    char text[2000];
    s32 record_kind;
    s16 style;
    s32 row_index;
    Club *club;
    *(s8 *)&style = 1;
    *(s8 *)((u8 *)&style + 1) = 8;
    Text text_2(0);
    club = (Club *)screens.get_page_value(0);
    Row909 *page_value = (Row909 *)screens.get_page_value(5);
    s32 page_value_2 = screens.get_page_value(6);
    s8 page_value_3 = screens.get_page_value(7);
    *(s8 *)&record_kind = screens.get_page_value(2);
    format_text(text_buffer, view_label_2);
    s32 view_menu = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    s32 area = view_menu;
    for (s32 record = 1; record <= 32; record++) {
        if (get_record_group(record, 0) == 4) {
            if (club_records->is_record_tracked(record, club, *(s8 *)&record_kind) != 0) {
                club_records->format_record_title(record, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 6, record, area);
                if ((s8)record == page_value_3) {
                    strcpy(text, text_buffer);
                    area = view_menu;
                }
            } else {
                club_records->format_record_title(record, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    s32 list_top = top + 40;
    u8 shown = (bottom - list_top) / here::fn_005e5cd0(2);
    s32 table = ((T *)page_displays[current_page].display)->draw_text(110, list_top, 780, bottom, 2, (u32)&style, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = club_records->collect_record_history(club, (u32)&page_value_2);
        screens.set_page_value(5, (s32)page_value, 0);
        screens.set_page_value(6, page_value_2, 0);
    }
    s32 count = 0;
    if (page_value_2 > 0) {
        Row909 *entry = page_value;
        s8 record_type = page_value_3;
        do {
            if (entry->field_0 > 0) {
                format_club_season(entry->field_0, club, text_buffer, 2000);
                ((T *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                club_records->format_record_text(club, (ClubRecordBook *)((s32)entry + 2), record_type, (u32)&text_2);
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(table, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            count++;
            entry++;
        } while (count < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            row_index = row;
            row = row_index + 1;
        } while (row_index + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(8);
    enable(page_displays[current_page].display, (s16)table, page_value_4);
    screens.set_page_value(9, (s16)table, 0);
}

// fn_0046c510 exact alone
#include "match.h"
struct Text {
    u32 text, parts;
    Text(u32 text);
    ~Text();
};
void before() {}

extern "C" u8 view_label_2[];  // g_00988004
extern "C" u8 club_records[];  // g_00ad9dac
extern "C" u8 grey_colour[];  // g_00ae317e
extern "C" u8 light_grey_colour[];  // g_00ae3184
extern "C" u8 dark_green_colour[];  // g_00ae31aa
extern "C" u8 black_colour[];  // g_00aebdea
extern "C" u8 yellow_colour[];  // g_00aebdec
extern "C" u8 navy_colour[];  // g_00aebe04
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s8 get_record_group(s32, s32);  // fn_00483920
s32 get_font_height(s16);  // fn_005e5cd0
void format_club_season(s16, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void format_record_title(s32, s32, s32);  // fn_004490b0
    s32 is_record_tracked(s32, s32, s8);  // fn_00449590
    void format_record_text(s32, s32, s8, s32);  // fn_00449810
    s32 fn_00450d50(s32, s32);  // collect_record_history
    void draw_wrapped_text(s32, s32, s32, s32, s32, s16, s32, s32);  // fn_004aeaf0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};

inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void fn_0046c510(s32 top, s32 bottom)
{
    u8 text_2[2000];
    s16 value;
    s32 value_2;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 8;
    Text text_3(0);
    s32 club = ((T *)(u32)screens)->get_page_value(0);
    s32 page_value = ((T *)(u32)screens)->get_page_value(5);
    s32 page_value_2 = ((T *)(u32)screens)->get_page_value(6);
    s8 page_value_3 = ((T *)(u32)screens)->get_page_value(10);
    format_text((u32)text_buffer, (u32)view_label_2);
    s32 view_menu = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)dark_green_colour, ((T *)(u32)screens)->draw_button(110, top, 235, top + 20, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 0, 0));
    if (((T *)*(s32 *)club_records)->is_record_tracked(*(s32 *)&page_value_3, club, 1) == 0) {
        page_value_3 = 3;
    }
    for (s32 record = 1; record <= 32; record++) {
        if (get_record_group(record, 0) == 5) {
            if (((T *)*(s32 *)club_records)->is_record_tracked(record, club, 1) != 0) {
                ((T *)*(u32 *)club_records)->format_record_title(record, (u32)text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)dark_green_colour, *(s16 *)yellow_colour, 1, 1, *(s16 *)black_colour, (u32)text_buffer, 0, 7, record, view_menu);
                if ((s8)record == page_value_3) {
                    strcpy((s8 *)text_2, (s8 *)text_buffer);
                }
            } else {
                ((T *)*(u32 *)club_records)->format_record_title(record, (u32)text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)dark_green_colour, *(s16 *)yellow_colour, 33, 1, *(s16 *)black_colour, (u32)text_buffer, 0, 0, 0, view_menu);
            }
        }
    }
    top += 25;
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, *(s16 *)yellow_colour, (u32)text_2, 1);
    top += 40;
    u8 shown = (bottom - top) / get_font_height(2);
    s32 table = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(110, top, 780, bottom, 2, (u32)&value, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = ((T *)*(s32 *)club_records)->fn_00450d50(club, (u32)(u8 *)&page_value_2);
        ((T *)(u32)screens)->set_page_value(5, page_value, 0);
        ((T *)(u32)screens)->set_page_value(6, page_value_2, 0);
    }
    s32 count = 0;
    if (page_value_2 > 0) {
        s32 entry = page_value;
        s8 record_type = page_value_3;
        do {
            if (*(u16 *)entry > 0) {
                format_club_season(*(u16 *)entry, club, (u32)text_buffer, 2000);
                ((T *)(u32)screens)->add_label(table, 0, row, 48, *(s16 *)navy_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer);
                ((T *)*(s32 *)club_records)->format_record_text(club, entry + 2, record_type, (u32)(u8 *)&text_3);
                ((T *)(u32)screens)->add_label(table, 1, row, 2, 0, 1, 2, 0, 0);
                ((T *)(u32)(u8 *)&text_3)->draw_wrapped_text(table, 190, 750, (u32)(u8 *)&row, 2, *(s16 *)yellow_colour, 2, 0);
                row++;
            }
            count++;
            entry += 909;
        } while (count < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)(u32)screens)->add_label(table, 0, row, 2, 0, 1, 2, *(s16 *)yellow_colour, 0);
            ((T *)(u32)screens)->add_label(table, 1, row, 2, 0, 1, 2, *(s16 *)yellow_colour, 0);
            value_2 = row;
            row = value_2 + 1;
        } while (value_2 + 1 < shown);
    }
    s32 page_value_4 = ((T *)(u32)screens)->get_page_value(11);
    enable(*(s32 *)((u32)page_displays + *(s16 *)current_page * 768), (s16)table, page_value_4);
    ((T *)(u32)screens)->set_page_value(12, (s16)table, 0);
}

// fn_0046c9e0 exact
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_attendance_records_club_screens(s32 top, s32 bottom)
{
    char text[2000];
    s16 text_style;
    s32 row_index;
    Club *club;
    *(s8 *)&text_style = 1;
    *(s8 *)((u8 *)&text_style + 1) = 8;
    Text text_2(0);
    club = (Club *)screens.get_page_value(0);
    Row909 *page_value = (Row909 *)screens.get_page_value(5);
    s32 page_value_2 = screens.get_page_value(6);
    s8 page_value_3 = screens.get_page_value(13);
    format_text(text_buffer, view_label_2);
    s32 view_menu = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    if (club_records->is_record_tracked(*(s32 *)&page_value_3, club, 1) == 0) {
        page_value_3 = 7;
    }
    for (s32 record = 1; record <= 32; record++) {
        if (get_record_group(record, 0) == 6) {
            if (club_records->is_record_tracked(record, club, 1) != 0) {
                club_records->format_record_title(record, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, record, view_menu);
                if ((s8)record == page_value_3) {
                    strcpy(text, text_buffer);
                }
            } else {
                club_records->format_record_title(record, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, view_menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::fn_005e5cd0(2);
    s32 table = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 2, (u32)&text_style, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = club_records->collect_record_history(club, (u32)&page_value_2);
        screens.set_page_value(5, (s32)page_value, 0);
        screens.set_page_value(6, page_value_2, 0);
    }
    s32 count = 0;
    if (page_value_2 > 0) {
        Row909 *entry = page_value;
        s8 record_type = page_value_3;
        do {
            if (entry->field_0 > 0) {
                format_club_season(entry->field_0, club, text_buffer, 2000);
                ((T *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                club_records->format_record_text(club, (ClubRecordBook *)((s32)entry + 2), record_type, (u32)&text_2);
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(table, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            count++;
            entry++;
        } while (count < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            row_index = row;
            row = row_index + 1;
        } while (row_index + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(14);
    enable(page_displays[current_page].display, (s16)table, page_value_4);
    screens.set_page_value(15, (s16)table, 0);
}

// fn_0046ceb0 exact alone
#include "match.h"
struct Text {
    u32 text, parts;
    Text(u32 text);
    ~Text();
};
void before() {}

extern "C" u8 view_label_2[];  // g_00988004
extern "C" u8 club_records[];  // g_00ad9dac
extern "C" u8 grey_colour[];  // g_00ae317e
extern "C" u8 light_grey_colour[];  // g_00ae3184
extern "C" u8 dark_green_colour[];  // g_00ae31aa
extern "C" u8 black_colour[];  // g_00aebdea
extern "C" u8 yellow_colour[];  // g_00aebdec
extern "C" u8 navy_colour[];  // g_00aebe04
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s8 get_record_group(s32, s32);  // fn_00483920
s32 get_font_height(s16);  // fn_005e5cd0
void format_club_season(s16, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void format_record_title(s32, s32, s32);  // fn_004490b0
    s32 is_record_tracked(s32, s32, u8);  // fn_00449590
    void format_record_text(s32, s32, s8, s32);  // fn_00449810
    s32 fn_00450d50(s32, s32);  // collect_record_history
    void draw_wrapped_text(s32, s32, s32, s32, s32, s16, s32, s32);  // fn_004aeaf0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};

inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void fn_0046ceb0(s32 top, s32 bottom)
{
    u8 text_2[2000];
    s16 value;
    s32 value_2;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 8;
    Text text_3(0);
    s32 club = ((T *)(u32)screens)->get_page_value(0);
    s32 page_value = ((T *)(u32)screens)->get_page_value(5);
    s32 page_value_2 = ((T *)(u32)screens)->get_page_value(6);
    s8 page_value_3 = ((T *)(u32)screens)->get_page_value(16);
    format_text((u32)text_buffer, (u32)view_label_2);
    s32 view_menu = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)dark_green_colour, ((T *)(u32)screens)->draw_button(110, top, 235, top + 20, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 0, 0));
    for (s32 record = 1; record <= 32; record++) {
        if (get_record_group(record, 0) == 7) {
            if (((T *)*(s32 *)club_records)->is_record_tracked(record, club, 1) != 0) {
                ((T *)*(u32 *)club_records)->format_record_title(record, (u32)text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)dark_green_colour, *(s16 *)yellow_colour, 1, 1, *(s16 *)black_colour, (u32)text_buffer, 0, 9, record, view_menu);
                if ((s8)record == page_value_3) {
                    strcpy((s8 *)text_2, (s8 *)text_buffer);
                    
                    
                }
            } else {
                ((T *)*(u32 *)club_records)->format_record_title(record, (u32)text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)dark_green_colour, *(s16 *)yellow_colour, 33, 1, *(s16 *)black_colour, (u32)text_buffer, 0, 0, 0, view_menu);
            }
        }
    }
    top += 25;
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, *(s16 *)yellow_colour, (u32)text_2, 1);
    s32 list_top = top + 40;
    u8 columns = (bottom - list_top) / get_font_height(2);
    s32 table = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(110, list_top, 780, bottom, 2, (u32)&value, columns, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = ((T *)*(s32 *)club_records)->fn_00450d50(club, (u32)(u8 *)&page_value_2);
        ((T *)(u32)screens)->set_page_value(5, page_value, 0);
        ((T *)(u32)screens)->set_page_value(6, page_value_2, 0);
    }
    s32 count = 0;
    if (page_value_2 > 0) {
        s32 entry = page_value;
        s8 record_type = page_value_3;
        do {
            if (*(u16 *)entry > 0) {
                format_club_season(*(u16 *)entry, club, (u32)text_buffer, 2000);
                ((T *)(u32)screens)->add_label(table, 0, row, 48, *(s16 *)navy_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer);
                ((T *)*(s32 *)club_records)->format_record_text(club, entry + 2, record_type, (u32)(u8 *)&text_3);
                ((T *)(u32)screens)->add_label(table, 1, row, 2, 0, 1, 2, 0, 0);
                ((T *)(u32)(u8 *)&text_3)->draw_wrapped_text(table, 190, 750, (u32)(u8 *)&row, 2, *(s16 *)yellow_colour, 2, 0);
                row++;
            }
            count++;
            entry += 909;
        } while (count < page_value_2);
    }
    if (row < columns) {
        do {
            ((T *)(u32)screens)->add_label(table, 0, row, 2, 0, 1, 2, *(s16 *)yellow_colour, 0);
            ((T *)(u32)screens)->add_label(table, 1, row, 2, 0, 1, 2, *(s16 *)yellow_colour, 0);
            value_2 = row;
            row = value_2 + 1;
        } while (value_2 + 1 < columns);
    }
    s32 page_value_4 = ((T *)(u32)screens)->get_page_value(17);
    enable(*(s32 *)((u32)page_displays + *(s16 *)current_page * 768), (s16)table, page_value_4);
    ((T *)(u32)screens)->set_page_value(18, (s16)table, 0);
}

// fn_0046d370 exact
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_player_records(s32 top, s32 bottom)
{
    char text[2000];
    s16 value;
    s32 value_2;
    Club *club;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 8;
    Text text_2(0);
    club = (Club *)screens.get_page_value(0);
    Row909 *page_value = (Row909 *)screens.get_page_value(5);
    s32 page_value_2 = screens.get_page_value(6);
    s8 page_value_3 = screens.get_page_value(19);
    format_text(text_buffer, view_label_2);
    s32 view_menu = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    if (club_records->is_record_tracked(*(s32 *)&page_value_3, club, 2) == 0) {
        page_value_3 = -1;
    }
    for (s32 record = 1; record <= 32; record++) {
        if (get_record_group(record, 0) == 8) {
            if (club_records->is_record_tracked(record, club, 2) != 0) {
                if (page_value_3 == -1) {
                    page_value_3 = record;
                }
                club_records->format_record_title(record, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 10, record, view_menu);
                if ((s8)record == page_value_3) {
                    strcpy(text, text_buffer);
                }
            } else {
                club_records->format_record_title(record, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, view_menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::fn_005e5cd0(2);
    s32 table = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, bottom, 2, (u32)&value, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = club_records->collect_record_history(club, (u32)&page_value_2);
        screens.set_page_value(5, (s32)page_value, 0);
        screens.set_page_value(6, page_value_2, 0);
    }
    s32 count = 0;
    if (page_value_2 > 0) {
        Row909 *entry = page_value;
        s8 record_type = page_value_3;
        do {
            if (entry->field_0 > 0) {
                format_club_season(entry->field_0, club, text_buffer, 2000);
                ((T *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                club_records->format_record_text(club, (ClubRecordBook *)((s32)entry + 2), record_type, (u32)&text_2);
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(table, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            count++;
            entry++;
        } while (count < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            value_2 = row;
            row = value_2 + 1;
        } while (value_2 + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(20);
    enable(page_displays[current_page].display, (s16)table, page_value_4);
    screens.set_page_value(21, (s16)table, 0);
}

// fn_0046d860 exact alone
#include "match.h"
struct Text {
    u32 text, parts;
    Text(u32 text);
    ~Text();
};
void before() {}

extern "C" u8 view_label_2[];  // g_00988004
extern "C" u8 club_records[];  // g_00ad9dac
extern "C" u8 grey_colour[];  // g_00ae317e
extern "C" u8 light_grey_colour[];  // g_00ae3184
extern "C" u8 dark_green_colour[];  // g_00ae31aa
extern "C" u8 black_colour[];  // g_00aebdea
extern "C" u8 yellow_colour[];  // g_00aebdec
extern "C" u8 navy_colour[];  // g_00aebe04
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s8 get_record_group(s32, s32);  // fn_00483920
s32 get_font_height(s16);  // fn_005e5cd0
void format_club_season(s16, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void format_record_title(s32, s32, s32);  // fn_004490b0
    s32 is_record_tracked(s32, s32, u8);  // fn_00449590
    void format_record_text(s32, s32, s8, s32);  // fn_00449810
    s32 fn_00450d50(s32, s32);  // collect_record_history
    void draw_wrapped_text(s32, s32, s32, s32, s32, s16, s32, s32);  // fn_004aeaf0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};

inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void fn_0046d860(s32 top, s32 bottom)
{
    u8 text_2[2000];
    s16 value;
    s32 value_2;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 8;
    Text text_3(0);
    s32 club = ((T *)(u32)screens)->get_page_value(0);
    s32 page_value = ((T *)(u32)screens)->get_page_value(5);
    s32 page_value_2 = ((T *)(u32)screens)->get_page_value(6);
    s8 page_value_3 = ((T *)(u32)screens)->get_page_value(22);
    format_text((u32)text_buffer, (u32)view_label_2);
    s32 view_menu = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)dark_green_colour, ((T *)(u32)screens)->draw_button(110, top, 235, top + 20, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 0, 0));
    for (s32 record = 1; record <= 32; record++) {
        if (get_record_group(record, 0) == 9) {
            if (((T *)*(s32 *)club_records)->is_record_tracked(record, club, 1) != 0) {
                ((T *)*(u32 *)club_records)->format_record_title(record, (u32)text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)dark_green_colour, *(s16 *)yellow_colour, 1, 1, *(s16 *)black_colour, (u32)text_buffer, 0, 11, record, view_menu);
                if ((s8)record == page_value_3) {
                    strcpy((s8 *)text_2, (s8 *)text_buffer);
                }
            } else {
                ((T *)*(u32 *)club_records)->format_record_title(record, (u32)text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)dark_green_colour, *(s16 *)yellow_colour, 33, 1, *(s16 *)black_colour, (u32)text_buffer, 0, 0, 0, view_menu);
            }
        }
    }
    top += 25;
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, *(s16 *)yellow_colour, (u32)text_2, 1);
    s32 list_top = top + 40;
    u8 shown = (bottom - list_top) / get_font_height(2);
    s32 table = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(110, list_top, 780, bottom, 2, (u32)&value, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = ((T *)*(s32 *)club_records)->fn_00450d50(club, (u32)(u8 *)&page_value_2);
        ((T *)(u32)screens)->set_page_value(5, page_value, 0);
        ((T *)(u32)screens)->set_page_value(6, page_value_2, 0);
    }
    s32 count = 0;
    if (page_value_2 > 0) {
        s32 entry = page_value;
        s8 record_type = page_value_3;
        do {
            if (*(u16 *)entry > 0) {
                format_club_season(*(u16 *)entry, club, (u32)text_buffer, 2000);
                ((T *)(u32)screens)->add_label(table, 0, row, 48, *(s16 *)navy_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer);
                ((T *)*(s32 *)club_records)->format_record_text(club, entry + 2, record_type, (u32)(u8 *)&text_3);
                ((T *)(u32)screens)->add_label(table, 1, row, 2, 0, 1, 2, 0, 0);
                ((T *)(u32)(u8 *)&text_3)->draw_wrapped_text(table, 190, 750, (u32)(u8 *)&row, 2, *(s16 *)yellow_colour, 2, 0);
                row++;
            }
            count++;
            entry += 909;
        } while (count < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)(u32)screens)->add_label(table, 0, row, 2, 0, 1, 2, *(s16 *)yellow_colour, 0);
            ((T *)(u32)screens)->add_label(table, 1, row, 2, 0, 1, 2, *(s16 *)yellow_colour, 0);
            value_2 = row;
            row = value_2 + 1;
        } while (value_2 + 1 < shown);
    }
    s32 page_value_4 = ((T *)(u32)screens)->get_page_value(23);
    enable(*(s32 *)((u32)page_displays + *(s16 *)current_page * 768), (s16)table, page_value_4);
    ((T *)(u32)screens)->set_page_value(24, (s16)table, 0);
}

// fn_0046dd20 exact
struct T {
    s16 get_row_value(s32);  // fn_00468b10
};
namespace here {
    s8 fn_00483920(s8, s32);
}
inline s16 kind_of(s32 v5)
{
    s16 t = ((T *)*(s32 *)((u32)page_displays + *(s16 *)&current_page * 768))->get_row_value(v5);
    return t ? t : *(s16 *)&fallback_widget_id;
}

s32 click_club_history(s32 item)
{
    s32 result;
    Club *club;
    s32 result_2;
    s32 result_3;
    s32 target_page;
    s16 last_page;
    s16 page;
    club = (Club *)screens.get_page_value(0);
    s8 tab = screens.get_page_value(1);
    s32 row = item;
    switch (tab) {
    case 1:
        if ((s16)row != -1) {
            screens.set_page_value(30, screens.get_selected_row(screens.get_page_value(31)), 0);
        }
        if (kind_of(row) == 3) {
            s32 row_data = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data != screens.get_page_value(29)) {
                screens.set_page_value(29, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 2:
        if ((s16)row != -1) {
            screens.set_page_value(34, screens.get_selected_row(screens.get_page_value(33)), 0);
        }
        page = screens.get_page_value(32);
        last_page = screens.get_page_value(35);
        if (((ClubScreens *)&screens)->get_row_action(row) == 13) {
            target_page = page - 1;
            if (target_page < 1) {
                target_page = 1;
            }
        } else {
            if (((ClubScreens *)&screens)->get_row_action(row) != 14) {
                break;
            }
            s32 page_limit = last_page;
            target_page = page + 1;
            if (page_limit < target_page) {
                target_page = page_limit;
            }
        }
        screens.set_page_value(32, target_page, 0);
        return -11;
    case 3:
        if ((s16)row != -1) {
            screens.set_page_value(3, screens.get_selected_row(screens.get_page_value(4)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 4) {
            s32 row_data_2 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_2 != screens.get_page_value(2)) {
                screens.set_page_value(2, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 5) {
            s8 row_data_3 = ((ClubScreens *)&screens)->get_row_data(row);
            s8 item_kind = here::fn_00483920(row_data_3, (u32)&item);
            screens.set_page_value(1, item_kind, 0);
            screens.set_page_value(item, row_data_3, 0);
            screens.set_page_value(item + 1, 0, 0);
            return -11;
        }
        break;
    case 4:
        if ((s16)row != -1) {
            screens.set_page_value(8, screens.get_selected_row(screens.get_page_value(9)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 6) {
            s32 row_data_4 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_4 != screens.get_page_value(7)) {
                screens.set_page_value(7, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 5:
        if ((s16)row != -1) {
            screens.set_page_value(11, screens.get_selected_row(screens.get_page_value(12)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 7) {
            s32 row_data_5 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_5 != screens.get_page_value(10)) {
                screens.set_page_value(10, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 6:
        if ((s16)row != -1) {
            screens.set_page_value(14, screens.get_selected_row(screens.get_page_value(15)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 8) {
            s32 row_data_6 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_6 != screens.get_page_value(13)) {
                screens.set_page_value(13, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 7:
        result_3 = select_record_type(row);
        if (result_3 != 0) {
            return result_3;
        }
        break;
    case 8:
        result_2 = select_record_type_club_screens(row);
        if (result_2 != 0) {
            return result_2;
        }
        break;
    case 9:
        result = select_record_type_2(row);
        if (result != 0) {
            return result;
        }
        break;
    }
    s32 row_action = ((ClubScreens *)&screens)->get_row_action(row);
    if (row_action == 1) {
        open_club_history((Club *)((ClubScreens *)&screens)->get_row_data(row), row_action, 0);
        return -4;
    }
    if (((ClubScreens *)&screens)->get_row_action(row) == 12) {
        open_history_page(get_club_name(club));
        return -4;
    }
    if (((ClubScreens *)&screens)->get_row_action(row) == 2) {
        s32 row_data_7 = ((ClubScreens *)&screens)->get_row_data(row);
        if (row_data_7 != screens.get_page_value(1)) {
            screens.set_page_value(1, ((ClubScreens *)&screens)->get_row_data(row), 0);
            return -11;
        }
    }
    s32 result_4 = click_club_action(row);
    if (result_4 == 0) {
        s32 result_5 = run_menubar_action(row);
        if (result_5 == 0) {
            s32 result_6 = follow_screen_link(row);
            return result_6;
        }
        return result_5;
    }
    return result_4;
}

// fn_0046e260 exact
u32 select_record_type(s16 item)
{
    if (item != -1) {
        screens.set_page_value(17, screens.get_selected_row(screens.get_page_value(18)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, item);
    if (action == 9) {
        s32 choice = row_second((u32)&screens, item);
        if (choice != screens.get_page_value(16)) {
            s32 record_type = row_second((u32)&screens, item);
            screens.set_page_value(16, record_type, 0);
            return -11;
        }
    }
    return 0;
}

// fn_0046e360 exact
u32 select_record_type_club_screens(s16 item)
{
    if (item != -1) {
        screens.set_page_value(20, screens.get_selected_row(screens.get_page_value(21)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, item);
    if (action == 10) {
        s32 choice = row_second((u32)&screens, item);
        if (choice != screens.get_page_value(19)) {
            s32 second_row = row_second((u32)&screens, item);
            screens.set_page_value(19, second_row, 0);
            return -11;
        }
    }
    return 0;
}

// fn_0046e460 exact
u32 select_record_type_2(s16 item)
{
    if (item != -1) {
        screens.set_page_value(23, screens.get_selected_row(screens.get_page_value(24)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, item);
    if (action == 11) {
        s32 choice = row_second((u32)&screens, item);
        if (choice != screens.get_page_value(22)) {
            s32 second_row = row_second((u32)&screens, item);
            screens.set_page_value(22, second_row, 0);
            return -11;
        }
    }
    return 0;
}

// fn_0046e560 exact
void free_club_history()
{
    CompScreens *fourth_list;
    CompScreens *third_list;
    CompScreens *second_list;
    CompScreens *first_list;
    if (screens.get_page_value(25) != 0) {
        first_list = (CompScreens *)screens.get_page_value(25);
        if (first_list != 0) {
            first_list->delete_all_items();
            delete_object((s32)first_list);
        }
        screens.set_page_value(25, 0, 0);
    }
    if (screens.get_page_value(26) != 0) {
        second_list = (CompScreens *)screens.get_page_value(26);
        if (second_list != 0) {
            second_list->delete_all_items();
            delete_object((s32)second_list);
        }
        screens.set_page_value(26, 0, 0);
    }
    if (screens.get_page_value(27) != 0) {
        third_list = (CompScreens *)screens.get_page_value(27);
        if (third_list != 0) {
            third_list->delete_all_items();
            delete_object((s32)third_list);
        }
        screens.set_page_value(27, 0, 0);
    }
    if (screens.get_page_value(28) != 0) {
        fourth_list = (CompScreens *)screens.get_page_value(28);
        if (fourth_list != 0) {
            fourth_list->delete_all_items();
            delete_object((s32)fourth_list);
        }
        screens.set_page_value(28, 0, 0);
    }
    if (screens.get_page_value(5) != 0) {
        free_memory(screens.get_page_value(5));
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
    }
}

// fn_0046e6b0 exact
void open_past_meetings(Club *club, Club *opponent, s32 source)
{
    char file_type[256];
    char file_name[256];
    char *preferences_2;
    if (club != 0 && opponent != 0) {
        if (screens.open_page((u32)draw_past_meetings, (char *)(u32)click_past_meetings, 0, 0, 0) != 0) {
            s32 manager_slot = page_managers[current_page].field_0;
            if (manager_slot != 0) {
                preferences_2 = (char *)((u32)&sort_viewer + (*(s32 *)manager_slot * 42 - person_count * 42));
            } else {
                preferences_2 = club_table_records;
            }
            screens.set_page_value(0, (s32)club, 0);
            screens.set_page_value(1, (s32)opponent, 0);
            screens.set_page_value(2, 545, 0);
            screens.set_page_value(3, (s32)preferences_2, 0);
            screens.set_page_value(4, 0, 0);
            screens.set_page_value(5, 0, 0);
            screens.set_page_value(6, source, 0);
            return;
        }
    } else {
        split_path(club_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2dd0);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_0046e820 plays
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s32 fn_007e6f20(s32);
};
struct fn_0088c6d0 { u8 body[0xee]; fn_0088c6d0(u16, s32, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32); };
struct V0_0 {  virtual void call(s32); };
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

u32 draw_past_meetings()
{
    struct Frame {
        s32 value;
        u8 row_data[7];
        u8 unused[1];
        char text_c[11];
        u8 unused_2[37];
        s32 value_2;
        u8 unused_3[8];
        s32 value_3;
        u8 unused_4[16];
        s32 values[2];
        u8 unused_5[8];
        char out[200];
        u8 unused_6[12];
    } frame;
    s32 value_4;
    s32 value_5;
    s32 is_newest_page_2;
    s16 table;
    s32 page_value;
    s32 value_6;
    u8 columns;
    s32 top;
    s32 bottom;
    s32 row_height;
    s32 row;
    MatchFixture *item;
    LinkedList *matches;
    ClubRecords2 *page_value_2;
    Competition *competition;
    s8 home_side_choice;
    Club *club;
    s8 arguments;
    Competition *competition_2;
    s8 i;
    s32 row_2;
    s16 table_2;
    TeamEntry *team_entry;
    s32 competition_3;
    WcAsiaLeague *competition_4;
    s32 competition_5;
    s32 opponent;
    Preferences *item_2;
    s32 value_8;
    s32 period_flags;
    s8 home_side_choice_2;
    s32 value_9;
    Club *page_value_3;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    LinkedList *matches_2;
    Club *game_date_2;
    Person *person;
    s16 area;
    s32 value_14;
    s32 value_15;
    s32 opponent_name;
    Stadium *stadium;
    Stadium *stadium_2;
    s16 view_menu;
    frame.text_c[0] = 4;
    frame.text_c[1] = 2;
    frame.text_c[2] = 16;
    frame.text_c[3] = 0;
    frame.text_c[4] = 4;
    frame.text_c[5] = 4;
    frame.text_c[6] = 4;
    frame.text_c[7] = 4;
    frame.text_c[8] = 4;
    frame.text_c[9] = 4;
    frame.text_c[10] = 4;
    *(s8 *)frame.row_data = 3;
    *(s8 *)&frame.row_data[1] = 7;
    *(s8 *)&frame.row_data[2] = 2;
    *(s8 *)&frame.row_data[3] = 7;
    *(s8 *)&frame.row_data[4] = 1;
    *(s8 *)&frame.row_data[5] = 10;
    *(s8 *)&frame.row_data[6] = 3;
    club = (Club *)screens.get_page_value(0);
    opponent = screens.get_page_value(1);
    period_flags = screens.get_page_value(2);
    page_value_2 = (ClubRecords2 *)screens.get_page_value(3);
    page_value_3 = (Club *)screens.get_page_value(6);
    set_club_background(club, 0, 0);
    format_team_name(club, (s32)page_value_3, text_buffer, 2000, 3, 1);
    get_club_colours(club, 1, (u32)&frame.value_2, (u32)&frame.value_3);
    screens.draw_title_bar(frame.value_3, frame.value_2, text_buffer);
    opponent_name = opponent + 56;
    format_text(text_buffer, g_00990c84, *(s8 *)(opponent + 82), *(s8 *)(opponent + 82), opponent_name);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    format_text(text_buffer, view_label_2);
    view_menu = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_00990c78);
    if ((s8)(period_flags & 1) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1, view_menu);
    }
    format_text(text_buffer, g_00990c68);
    value_13 = period_flags & 2;
    if (value_13 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 2, view_menu);
    }
    format_text(text_buffer, g_00990c58);
    value_12 = period_flags & 4;
    if (value_12 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 4, view_menu);
    }
    format_text(text_buffer, g_00990c48);
    value_11 = period_flags & 8;
    if (value_11 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 8, view_menu);
    }
    format_text(text_buffer, g_00990c38);
    value_10 = period_flags & 16;
    if (value_10 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, view_menu);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 16, view_menu);
    }
    format_text(text_buffer, filter_label);
    area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_00990c2c);
    if ((s8)(period_flags & 32) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 32, area);
    }
    stadium_2 = club->stadium;
    if (stadium_2 != 0) {
        format_text(text_buffer, g_00990c14, stadium_2->name_gender, stadium_2->name_gender, stadium_2->name);
    } else {
        format_text(text_buffer, g_00990c00, club->short_name_gender, club->short_name_gender, club->short_name);
    }
    value_9 = period_flags & 64;
    if (value_9 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 64, area);
    }
    stadium = (Stadium *)*(s32 *)(opponent + 105);
    if (stadium != 0) {
        format_text(text_buffer, g_00990c14, stadium->name_gender, stadium->name_gender, stadium->name);
    } else {
        format_text(text_buffer, g_00990c00, *(s8 *)(opponent + 82), *(s8 *)(opponent + 82), opponent_name);
    }
    value_15 = period_flags & 128;
    value_4 = value_15;
    if (value_15 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 128, area);
    }
    format_text(text_buffer, g_00990bec);
    value_14 = period_flags & 256;
    value_5 = value_14;
    if (value_14 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 256, area);
    }
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    format_text(text_buffer, g_00990bd8);
    value_8 = period_flags & 1024;
    if (value_8 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 512, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1024, area);
    }
    game_date_2 = (Club *)*(s32 *)&game_date;
    person = game_date_second_word;
    Date game_date_3 = *&game_date;
    if (!(game_date_3.year == *(s16 *)((s32)page_value_2 + 2) && (s16)(s32)game_date_2 == *(s16 *)page_value_2 && page_value_2->person_id == club && (s32)page_value_2->field_c == opponent && page_value_2->field_10 == page_value_3 && (s32)page_value_2->field_14 == period_flags)) {
        {
            {
                List list;
                page_value_2->copy_date(&game_date);
                matches_2 = (LinkedList *)&page_value_2->matches;
                page_value_2->person_id = club;
                page_value_2->field_c = (Club *)opponent;
                page_value_2->field_10 = page_value_3;
                page_value_2->field_14 = (Club *)period_flags;
                matches_2->clear_list();
                if (value_13 != 0) {
                    ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&game_date, (s16)(game_year - 3), (s16)*(s32 *)&game_date, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
                } else if (value_12 != 0) {
                    ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&game_date, (s16)(game_year - 5), (s16)*(s32 *)&game_date, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
                } else if (value_11 != 0) {
                    ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&game_date, (s16)(game_year - 10), (s16)*(s32 *)&game_date, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
                } else if (value_10 != 0) {
                    ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&game_date, (s16)(game_year - 25), (s16)*(s32 *)&game_date, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
                } else {
                    ((T *)fixture_manager)->collect_club_fixtures(*(s16 *)&game_start_date, game_start_year, game_date.day, game_year, club->id, (u32)&list, -1, -2, (s8)(page_value_3 == 0));
                }
                if (*(s16 *)&list != 0) {
                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                    item_2 = (Preferences *)((LinkedList *)&list)->next_item();
                    if (item_2 != 0) {
                        do {
                            if (*(s8 *)((s32)item_2 + 67) > -1 && ((s32)item_2->favourite_staff[0] == opponent || (s32)item_2->favourite_staff[1] == opponent)) {
                                home_side_choice_2 = get_home_side_choice(club, item_2);
                                if ((value_9 == 0 || home_side_choice_2 == 1) && (value_4 == 0 || home_side_choice_2 == 2) && (value_5 == 0 || home_side_choice_2 == 3) && (value_8 == 0 || friendly_manager->is_friendly_club_valid((Competition *)item_2->disliked_clubs[1]) == 0)) {
                                    ((LinkedList *)&page_value_2->matches)->append_item((s32)item_2, 79);
                                }
                            }
                            item_2 = (Preferences *)((LinkedList *)&list)->next_item();
                        } while (item_2 != 0);
                    }
                }
                frame.values[0] = club->id;
                frame.values[1] = *(s32 *)opponent;
                *(s8 *)&frame.value = 1;
                *(s8 *)((u8 *)&frame.value + 1) = 2;
                *(s8 *)((u8 *)&frame.value + 2) = 3;
                competition_5 = page_value_2->competition;
                if (competition_5 != 0) {
                    ((V0_0 *)competition_5)->call(1);
                }
                competition_4 = (WcAsiaLeague *)new fn_0088c6d0(2, (u32)frame.values, -1, -1, 0, 0, -1, 3, 1, (u32)&frame.value, -1, (s32)&page_value_2->matches);
                page_value_2->competition = (s32)competition_4;
            }
        }
    }
    row_height = here::fn_005e5cd0(3);
    bottom = row_height * 3 + 186;
    table_2 = ((T *)page_displays[current_page].display)->draw_text(110, 170, 780, bottom, 11, (u32)frame.text_c, 3, 0, 2, 0, -1);
    row_2 = 0;
    format_text(text_buffer, played_column_label);
    ((SearchEditSession *)&screens)->add_label(table_2, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, games_won_label, empty_text);
    ((SearchEditSession *)&screens)->add_label(table_2, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, drawn_column_label);
    ((SearchEditSession *)&screens)->add_label(table_2, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, lost_column_label, empty_text);
    ((SearchEditSession *)&screens)->add_label(table_2, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, goals_for_column_label);
    ((SearchEditSession *)&screens)->add_label(table_2, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, goals_against_column_label);
    ((SearchEditSession *)&screens)->add_label(table_2, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, points_column_label);
    ((SearchEditSession *)&screens)->add_label(table_2, 10, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    competition_3 = page_value_2->competition;
    if (competition_3 != 0) {
        *(s32 *)(competition_3 + 173) = 0;
        ((League *)page_value_2->competition)->clear_table(0);
        for (i = 0; i < *(s16 *)(page_value_2->competition + 62); i++) {
            team_entry = ((WcAsiaLeague *)page_value_2->competition)->get_team_entry(i);
            row_2++;
            ((SearchEditSession *)&screens)->add_label(table_2, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(i + 1, -1));
            if (is_managed_by_human(team_entry->club, 0, 1, 0, 0) != 0) {
                ((SearchEditSession *)&screens)->add_button(table_2, 2, row_2, 1, 0, 1, 3, yellow_colour, team_entry->club->short_name, 2005, (s32)team_entry->club);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, 2, row_2, 1, 0, 1, 3, light_grey_colour, team_entry->club->short_name, 2005, (s32)team_entry->club);
            }
            print_to_text(text_buffer, number_format, *(s8 *)((s32)team_entry + 17));
            ((SearchEditSession *)&screens)->add_label(table_2, 4, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s8 *)((s32)team_entry + 18));
            ((SearchEditSession *)&screens)->add_label(table_2, 5, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s8 *)((s32)team_entry + 19));
            ((SearchEditSession *)&screens)->add_label(table_2, 6, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s8 *)((s32)team_entry + 20));
            ((SearchEditSession *)&screens)->add_label(table_2, 7, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s16 *)((s32)team_entry + 21));
            ((SearchEditSession *)&screens)->add_label(table_2, 8, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s16 *)((s32)team_entry + 23));
            ((SearchEditSession *)&screens)->add_label(table_2, 9, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
            print_to_text(text_buffer, number_format, *(s16 *)((s32)team_entry + 25));
            ((SearchEditSession *)&screens)->add_label(table_2, 10, row_2, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
        }
    }
    top = bottom + 5;
    columns = (-top + 535) / here::fn_005e5cd0(2);
    table = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, 535, 7, (u32)frame.row_data, columns, 0, 1, 0, -1);
    matches = (LinkedList *)&page_value_2->matches;
    matches->current_node = page_value_2->field_1a;
    item = (MatchFixture *)matches->next_item();
    if (item != 0) {
        row = 0;
        do {
            ;
            ;
            ((Date *)(u32)&Date(item->match_day, item->match_year))->format_short_numeric_date(text_buffer, 2000, 255);
            competition_2 = item->competition;
            if (competition_2 != 0 && *(s32 *)((s32)competition_objects + item->fixture_type * 4) != 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition_2) == 0 && friendly_manager->is_friendly_competition(item->competition) == 0 && ((Friendly2 *)friendly_manager)->is_club_free_on_date((s32)item->competition, (u32)&Date(item->match_day, item->match_year)) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 2, (s32)item);
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
            }
            print_to_text(text_buffer, text_format, (s32)item->home_club->short_name);
            if (is_managed_by_human(item->home_club, 0, 1, 0, 0) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)item->home_club);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)item->home_club);
            }
            arguments = item->field_47;
            if (arguments > -1) {
                format_text(text_buffer, match_score_format, arguments, item->field_48);
            } else {
                format_text(text_buffer, match_score_format, item->home_goals, item->away_goals);
            }
            if (match_stats->matches_index_entry((s32)item->field_8, item->field_c, item->field_10, item->match_day, item->match_year) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2003, (s32)item->field_8);
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer);
            }
            print_to_text(text_buffer, text_format, (s32)item->away_club->short_name);
            if (is_managed_by_human(item->away_club, 0, 1, 0, 0) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)item->away_club);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)item->away_club);
            }
            home_side_choice = get_home_side_choice(club, (Preferences *)item);
            if (home_side_choice == 1) {
                format_text(text_buffer, home_letter, empty_text);
            } else if (home_side_choice == 2) {
                format_text(text_buffer, away_letter, empty_text);
            } else {
                format_text(text_buffer, neutral_venue_letter, empty_text);
            }
            ((SearchEditSession *)&screens)->add_label(table, 4, row, 2, 0, 12, 2, pale_cyan_colour, text_buffer);
            format_match_title(item, 3, frame.out, 200);
            print_to_text(text_buffer, text_format, frame.out);
            competition = item->competition;
            if (competition != 0 && *(s32 *)((s32)competition_objects + item->fixture_type * 4) != 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition) == 0 && friendly_manager->is_friendly_competition(item->competition) == 0 && ((Friendly2 *)friendly_manager)->is_club_free_on_date((s32)item->competition, (u32)&Date(item->match_day, item->match_year)) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 5, row, 2, 0, 12, 2, orange_colour, text_buffer, 2000, (s32)item->competition);
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 5, row, 2, 0, 12, 2, orange_colour, text_buffer);
            }
            text_buffer[0] = 0;
            ((SearchEditSession *)&screens)->add_label(table, 6, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
            row++;
            item = (MatchFixture *)matches->next_item();
        } while (item != 0);
    } else {
        row = 0;
    }
    value_6 = columns;
    if (row < value_6) {
        do {
            ((SearchEditSession *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 2, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 3, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 4, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 5, row, 2, 0, 1, 2, light_grey_colour, 0);
            ((SearchEditSession *)&screens)->add_label(table, 6, row, 2, 0, 1, 2, light_grey_colour, 0);
            row++;
        } while (row < value_6);
    }
    page_value = screens.get_page_value(4);
    if (table != -1) {
        ((Area *)(page_displays[current_page].display + table * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(5, table, 0);
    is_newest_page_2 = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}

// fn_0046ffd0 exact
s32 click_past_meetings(s32 item)
{
    s32 period_flags = screens.get_page_value(2);
    Block50 *page_value = (Block50 *)screens.get_page_value(3);
    if ((s16)item != -1) {
        screens.set_page_value(4, screens.get_selected_row(screens.get_page_value(5)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)item);
    if (action == 1) {
        u32 choice = 0;
        choice |= row_second((u32)&screens, (s16)item);
        switch (choice) {
        case 1: case 2: case 4: case 8: case 16:
            screens.set_page_value(2, period_flags & 0xffffffe0u | choice, 0);
            break;
        case 32: case 64: case 128: case 256:
            screens.set_page_value(2, period_flags & 0xfffffe1fu | choice, 0);
            break;
        case 512: case 1024:
            screens.set_page_value(2, period_flags & 0xfffff9ffu | choice, 0);
            break;
        }
        page_value->field_14 = 0;
        return -11;
    }
    s32 click_action = row_first_or_usual((u32)&screens, (s16)item);
    if (click_action == 2) {
        s32 selected_row = row_second((u32)&screens, (s16)item);
        open_competition_date_screen((Competition *)*(s32 *)(selected_row + 20), *(s16 *)(selected_row + 42), *(s16 *)(selected_row + 40), 1);
        return -4;
    }
    s32 result = run_menubar_action(item);
    if (result != 0) {
        return result;
    }
    return follow_screen_link(item);
}

// fn_004701f0 exact
void open_friendly_dates(s32 club, s8 friendly_type, s32 nation)
{
    char unused[256];
    char unused_2[256];
    TournamentSetup *setup;
    if (club != 0 && !(friendly_type == 11 && nation == 0)) {
        if (friendly_type == 11) {
            if (screens.open_page((u32)draw_friendly_dates, (char *)(u32)click_friendly_dates, 0, (char *)(u32)free_friendly_dates, 0) == 0) {
                return;
            }
            setup = 0;
        } else {
            if (screens.open_page((u32)draw_friendly_dates, (char *)(u32)click_friendly_dates, 1, (char *)(u32)free_friendly_dates, 0) == 0) {
                return;
            }
            if (friendly_type == 10) {
                setup = (TournamentSetup *)allocate_object(209);
                format_text((char *)setup, g_00990cb4);
                setup->field_c8 = 2;
                setup->field_c9 = 3;
                setup->field_ca = 1;
                setup->field_cb = 0;
                setup->field_cd = 0;
                setup->field_cf = 4;
            } else {
                setup = 0;
            }
        }
        screens.set_page_value(0, club, 0);
        screens.set_page_value(1, 1, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(4, friendly_type, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 20, 0);
        screens.set_page_value(8, nation, 0);
        screens.set_page_value(9, (s32)setup, 0);
        screens.set_page_value(10, (s32)setup, 0);
        return;
    }
    REPORT_ERROR(club_screens_source, 0x2fe1);
}

// fn_00470400 plays alone
#include "match.h"
#include "classes.h"
void before() {}
struct fn_0054a110_005a53c0 { u8 body[0x8]; fn_0054a110_005a53c0(); ~fn_0054a110_005a53c0() {} };

extern "C" u8 text_format[];  // g_00987ff0
extern "C" u8 next_label[];  // g_009880a0
extern "C" u8 back_label[];  // g_009880a8
extern "C" u8 cancel_label[];  // g_0098a1a0
extern "C" u8 g_0098f834[];
extern "C" u8 tba_label[];  // g_0098f850
extern "C" u8 triple_dash_text[];  // g_0098f858
extern "C" u8 g_0098f85c[];
extern "C" u8 away_letter[];  // g_0098f868
extern "C" u8 home_letter[];  // g_0098f880
extern "C" u8 g_0098f898[];
extern "C" u8 g_00990cbc[];
extern "C" u8 g_00990cd0[];
extern "C" u8 g_00990ce0[];
extern "C" u8 g_00990cf4[];
extern "C" u8 g_00990d00[];
extern "C" u8 g_00990d0c[];
extern "C" u8 g_00990d1c[];
extern "C" u8 g_00990d34[];
extern "C" u8 g_00990d4c[];
extern "C" u8 g_00990d70[];
extern "C" u8 g_00990d88[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 friendly_manager;  // g_00ae2c74
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s16 grey_colour;  // g_00ae317e
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 dark_purple_colour;  // g_00ae3192
extern "C" s16 light_blue_colour;  // g_00aebdde
extern "C" s16 pale_cyan_colour;  // g_00aebde8
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s16 navy_colour;  // g_00aebe04
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
void set_club_background(s32, s32, s32);  // fn_0041c250
void draw_fixture_row(s32, s32, s32, s32, s32);  // fn_00483a90
s32 get_national_team(s32);  // fn_0053b3d0
void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
s32 is_human_club(s32);  // fn_0053b900
s32 get_font_height(s32);  // fn_005e5cd0
void add_page_buttons(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ede20
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(s32, s32);  // fn_0075db00
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void format_short_day_month(s32, s32, s32);  // fn_0054b550
    Date fn_0054c5b0(s32);  // add_days_to_date
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s8 check_friendly_clash(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005c75a0
    void clear_list();  // fn_0068d080
    s32 get_current_item();  // fn_0068d2e0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_title_bar(s32, s32, s32);  // fn_00803f30
    void draw_heading(s32, s32);  // fn_00803f80
    void draw_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00804100
};

s16 fn_00470400()
{
    u8 whole_frame[104];







    s16 result;
    s32 page_value;
    s16 table;
    s8 chosen_count;
    s32 row_count;
    s32 columns;
    s32 row;
    s16 colour;
    s32 table_2;
    s16 text_colour;
    s32 value;
    s8 result_2;
    s32 club;
    s32 club_2;
    s32 value_2;
    s32 nation;
    s32 dates;
    s32 setup;
    s8 value_3;
    s32 result_list;
    s32 fixtures;
    s32 club_3;
    s16 value_4;
    s8 page;
    s32 top;
    s8 friendly_type;
    s8 page_count;
    s32 nation_2;
    Date date;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 60)) = 5;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 1) = 10;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 2) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 3) = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 4) = 12;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 60)) + 5) = 3;
    *(s8 *)&(*(s16 *)(whole_frame + 6)) = 3;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 6)) + 1) = 1;
    club = ((T *)(u32)screens)->get_page_value(0);
    page = ((T *)(u32)screens)->get_page_value(1);
    dates = ((T *)(u32)screens)->get_page_value(2);
    chosen_count = ((T *)(u32)screens)->get_page_value(3);
    friendly_type = ((T *)(u32)screens)->get_page_value(4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 28)) + 4) = friendly_type;
    fixtures = ((T *)(u32)screens)->get_page_value(6);
    page_count = ((T *)(u32)screens)->get_page_value(7);
    nation_2 = ((T *)(u32)screens)->get_page_value(8);
    setup = ((T *)(u32)screens)->get_page_value(9);
    if (dates == 0) {
        dates = (u32)new fn_0054a110_005a53c0[10];
        ((T *)(u32)screens)->set_page_value(2, dates, 0);
    }
    if (fixtures == 0) {
        fixtures = (u32)new fn_0068d020();
        ((T *)(u32)screens)->set_page_value(6, fixtures, 0);
    }
    set_club_background(club, 0, 0);
    if (friendly_type == 3) {
        format_text((u32)text_buffer, (u32)g_00990d88);
    } else if (friendly_type == 4) {
        format_text((u32)text_buffer, (u32)g_00990d70);
    } else {
        if (friendly_type == 11) {
            format_text((u32)text_buffer, (u32)g_00990d4c, *(s8 *)(nation_2 + 82), *(s8 *)(nation_2 + 82), nation_2 + 56);
        } else if (*(s8 *)(setup + 200) == 2) {
            format_text((u32)text_buffer, (u32)g_00990d34);
        } else {
            format_text((u32)text_buffer, (u32)g_00990d1c);
        }
    }
    get_club_colours(club, 1, (u32)&(*(s32 *)(whole_frame + 48)), (u32)&(*(s32 *)(whole_frame + 52)));
    ((T *)(u32)screens)->draw_title_bar(*&(*(s32 *)(whole_frame + 52)), *&(*(s32 *)(whole_frame + 48)), (u32)text_buffer);
    if (friendly_type != 3 && friendly_type != 4) {
        format_text((u32)text_buffer, (u32)g_00990d0c);
    } else {
        format_text((u32)text_buffer, (u32)g_00990d00);
    }
    ((T *)(u32)screens)->draw_heading((u32)text_buffer, 1);
    add_page_buttons(785, 85, page, page_count, 1, 2, 3, 4);
    draw_menubar(4, 0);
    top = 145;
    if (friendly_type == 10) {
        format_text((u32)text_buffer, (u32)g_00990cf4);
        ((T *)(u32)screens)->draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 5, 0);
        top = 170;
    }
    *(s8 *)((*(u8 (*)[12])(whole_frame + 28)) + 8) = (-top + 519) / get_font_height(3);
    columns = *(s32 *)((*(u8 (*)[12])(whole_frame + 28)) + 8);
    row_count = (u8)columns;
    ((T *)(u32)screens)->set_page_value(5, row_count, 0);
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, 535, 6, (u32)(*(u8 (*)[6])(whole_frame + 60)), columns, 0, 2, 0, -1);
    ((T *)fixtures)->clear_list();
    row = 0;
    if (row_count > 0) {
        value_4 = (page - 1) * *((*(u8 (*)[12])(whole_frame + 28)) + 8);
        result_list = fixtures;
        do {
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)(value_4 + row))));
            club_3 = *(s32 *)club;
            *(s16 *)((*(u8 (*)[12])(whole_frame + 28)) + 8) = *(s16 *)result_list;
            ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&date, *(s32 *)((u8 *)&date + 2), *(s32 *)&date, *(s32 *)((u8 *)&date + 2), club_3, result_list, -1, -2, -1);
            if (*(s16 *)result_list > *(s16 *)((*(u8 (*)[12])(whole_frame + 28)) + 8)) {
                *(s32 *)(result_list + 10) = *(s32 *)(result_list + 6);
                draw_fixture_row(club, ((T *)result_list)->get_current_item(), table_2, row, 6);
            } else {
                value_3 = *(s8 *)((*(u8 (*)[12])(whole_frame + 28)) + 4);
                if (value_3 == 10) {
                    result_2 = ((T *)friendly_manager)->check_friendly_clash(club, (u32)(u8 *)&date, (u32)&(*(s32 *)(whole_frame + 20)), (u32)(*(u8 (*)[12])(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 16)), dates, chosen_count, *(s8 *)(setup + 200), 1);
                } else if (value_3 != 3 && value_3 != 4) {
                    result_2 = ((T *)friendly_manager)->check_friendly_clash(club, (u32)(u8 *)&date, (u32)&(*(s32 *)(whole_frame + 20)), (u32)(*(u8 (*)[12])(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 16)), dates, chosen_count, *(s8 *)(s32 *)((*(u8 (*)[12])(whole_frame + 28)) + 4), 1);
                } else {
                    result_2 = ((T *)friendly_manager)->check_friendly_clash(club, (u32)(u8 *)&date, (u32)&(*(s32 *)(whole_frame + 20)), (u32)(*(u8 (*)[12])(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 16)), dates, chosen_count, 0, 1);
                }
                if (result_2 == 5) {
                    ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    value_2 = *(s32 *)(*(u8 (*)[12])(whole_frame + 28));
                    club_2 = *(s32 *)(value_2 + 16);
                    if (club == club_2) {
                        club_2 = *(s32 *)(value_2 + 20);
                    }
                    print_to_text((u32)text_buffer, (u32)g_0098f898, club_2 + 56);
                    if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                        ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, club_2);
                    } else {
                        ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, club_2);
                    }
                    if (is_human_club(club_2) == 0) {
                        nation = *(s32 *)(club_2 + 83);
                        if (nation != *(s32 *)(club + 83)) {
                            ((T *)(u32)screens)->add_button(table_2, 2, row, 1, 0, 1, 2, yellow_colour, *(s32 *)(club_2 + 83) + 83, 2005, get_national_team(nation));
                        }
                    }
                    if (club == *(s32 *)(*(s32 *)(*(u8 (*)[12])(whole_frame + 28)) + 16)) {
                        format_text((u32)text_buffer, (u32)home_letter, (u32)empty_text);
                    } else {
                        format_text((u32)text_buffer, (u32)away_letter, (u32)empty_text);
                    }
                    ((T *)(u32)screens)->add_label(table_2, 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f85c);
                    ((T *)(u32)screens)->add_label(table_2, 4, row, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                } else if (result_2 == 6) {
                    ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                    ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)tba_label);
                    ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
                    ((T *)(u32)screens)->add_button(table_2, 2, row, 1, 0, 1, 2, yellow_colour, *(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4) + 83, 2005, get_national_team(*(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4)));
                    format_text((u32)text_buffer, (u32)away_letter, (u32)empty_text);
                    ((T *)(u32)screens)->add_label(table_2, 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                    format_text((u32)text_buffer, (u32)g_0098f834, *(s8 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4) + 82), *(s8 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4) + 82), *(s32 *)(*&(*(s32 *)(whole_frame + 16)) + 4) + 56);
                    ((T *)(u32)screens)->add_label(table_2, 4, row, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                } else {
                    if (result_2 == 3) {
                        ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                        ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        format_text((u32)text_buffer, (u32)tba_label);
                        ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
                        if (club == *(s32 *)*&(*(s32 *)(whole_frame + 20))) {
                            format_text((u32)text_buffer, (u32)home_letter, (u32)empty_text);
                        } else {
                            format_text((u32)text_buffer, (u32)away_letter, (u32)empty_text);
                        }
                        ((T *)(u32)screens)->add_label(table_2, 3, row, 1, 0, 12, 2, pale_cyan_colour, (u32)text_buffer);
                        print_to_text((u32)text_buffer, (u32)text_format, *&(*(s32 *)(whole_frame + 20)) + 49);
                        value = *(s32 *)(*&(*(s32 *)(whole_frame + 20)) + 101);
                        if (value != 0) {
                            ((T *)(u32)screens)->add_button(table_2, 4, row, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer, 2000, *(s32 *)(value + 4));
                        } else {
                            ((T *)(u32)screens)->add_label(table_2, 4, row, 1, 0, 1, 2, light_blue_colour, (u32)text_buffer);
                        }
                    } else if (result_2 == 2) {
                        ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                        ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        format_text((u32)text_buffer, (u32)g_00990ce0);
                        ((T *)(u32)screens)->add_label(table_2, 1, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
                    } else if (result_2 == 4) {
                        ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                        ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        format_text((u32)text_buffer, (u32)g_00990cd0);
                        ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 7, row);
                    } else if (result_2 == 1) {
                        ((T *)(u32)(u8 *)&date)->format_short_day_month((u32)text_buffer, 2000, 255);
                        ((T *)(u32)screens)->add_label(table_2, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                        format_text((u32)text_buffer, (u32)g_00990cbc);
                        ((T *)(u32)screens)->add_button(table_2, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 8, row);
                    } else {
                        continue;
                    }
                    colour = dark_purple_colour;
                    strcpy((s8 *)text_buffer, (s8 *)triple_dash_text);
                    ((T *)(u32)screens)->add_label(table_2, 5, row, 48, colour, 12, 1, light_grey_colour, (u32)text_buffer);
                    goto go_on;
                }
                text_colour = light_grey_colour;
                strcpy((s8 *)text_buffer, (s8 *)triple_dash_text);
                ((T *)(u32)screens)->add_label(table_2, 5, row, 48, dark_purple_colour, 12, 1, text_colour, (u32)text_buffer);
            go_on:;
                result_list = fixtures;
            }
        } while (++row < row_count);
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 6)), 1, 0, 1, 0, -1);
    if (*(s8 *)((*(u8 (*)[12])(whole_frame + 28)) + 4) == 11) {
        format_text((u32)text_buffer, (u32)back_label);
        ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, -2, 0);
    } else {
        format_text((u32)text_buffer, (u32)cancel_label);
        ((T *)(u32)screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 9, 0);
    }
    format_text((u32)text_buffer, (u32)next_label);
    if (chosen_count != 0) {
        ((T *)(u32)screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 10, 0);
    } else {
        ((T *)(u32)screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    page_value = ((T *)(u32)screens)->get_page_value(10);
    result = page_value;
    if (page_value != 0) {
        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    }
    return result;
}

// fn_00470fe0 plays alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 club_screens_source[];  // g_0098e598
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 friendly_manager;  // g_00ae2c74
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" s16 fallback_widget_id;  // g_00dd6bde
extern "C" s32 pending_command;  // g_00dd6be0
extern "C" s32 command_argument;  // g_00dd6be4
void open_tournament_setup(s32, s32);  // fn_00472900
void open_competition_date_screen(s32, s32, s32, s32);  // fn_0048f8e0
s32 fn_0053b900(s32);  // is_human_club
void open_friendly_picker(s32, s32, s32, s32);  // fn_005a0650
void show_message(s32, s32, s32);  // fn_005e8290
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_dates();  // fn_004877c0
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    s32 find_news_item_for_page();  // fn_005c68b0
    s32 create_friendly_slot(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005c6e00
    s32 add_friendly_match(s32, s32, s32, s32);  // fn_005c6f00
    s32 create_friendly_pair(s32, s32, s32, s32);  // fn_005c71f0
    s8 get_friendly_round_gap(s32);  // fn_005c74d0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
};

s32 fn_00470fe0(s32 item)
{
    s32 value;
    s32 value_2;
    u8 stats[16];
    s32 result;
    s32 drive;
    s32 value_3;
    s32 home;
    s32 is_human_club;
    s32 result_2;
    s8 friendly_type;
    s32 dates;
    s32 friendly_slot;
    s32 setup;
    s32 club;
    s8 chosen_count;
    s16 value_4;
    s32 value_5;
    s32 news_item;
    s16 value_6;
    s32 value_7;
    s8 count;
    s32 value_8;
    s32 value_9;
    u8 rows_per_page;
    s8 page;
    s16 value_10;
    s32 value_11;
    s8 value_12;
    s32 count_2;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s16 value_16;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s8 page_count;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    Date date;
    *&value = ((T *)(u32)screens)->get_page_value(0);
    page = ((T *)(u32)screens)->get_page_value(1);
    dates = ((T *)(u32)screens)->get_page_value(2);
    chosen_count = ((T *)(u32)screens)->get_page_value(3);
    friendly_type = ((T *)(u32)screens)->get_page_value(4);
    rows_per_page = ((T *)(u32)screens)->get_page_value(5);
    page_count = ((T *)(u32)screens)->get_page_value(7);
    *&value_2 = ((T *)(u32)screens)->get_page_value(8);
    setup = ((T *)(u32)screens)->get_page_value(9);
    if (((T *)(u32)screens)->get_page_value(10) != 0) {
        ((T *)(u32)screens)->set_page_value(10, 0, 0);
        open_tournament_setup(setup, 1);
        result = -4;
    } else {
        value_29 = row_first_or_usual((u32)screens, (s16)item);
        if (value_29 == 1) {
            value_28 = page - 10;
            if (value_28 <= 1) {
                value_28 = 1;
            }
            ((T *)(u32)screens)->set_page_value(1, value_28, 0);
            result = -11;
        } else {
            value_27 = row_first_or_usual((u32)screens, (s16)item);
            if (value_27 == 2) {
                value_26 = page - 1;
                if (value_26 <= 1) {
                    value_26 = 1;
                }
                ((T *)(u32)screens)->set_page_value(1, value_26, 0);
                result = -11;
            } else {
                value_25 = row_first_or_usual((u32)screens, (s16)item);
                if (value_25 == 3) {
                    value_22 = page_count;
                    value_23 = page + 1;
                    if (value_23 >= value_22) {
                        value_23 = value_22;
                    }
                    ((T *)(u32)screens)->set_page_value(1, value_23, 0);
                    result = -11;
                } else {
                    value_24 = row_first_or_usual((u32)screens, (s16)item);
                    if (value_24 == 4) {
                        value_22 = page_count;
                        value_23 = page + 10;
                        if (value_23 >= value_22) {
                            value_23 = value_22;
                        }
                        ((T *)(u32)screens)->set_page_value(1, value_23, 0);
                        result = -11;
                    } else {
                        value_21 = row_first_or_usual((u32)screens, (s16)item);
                        drive = 0;
                        if (value_21 == 5) {
                            open_tournament_setup(setup, 0);
                            result = -4;
                            return result;
                        }
                        if ((s16)item != -1) {
                            drive = 0;
                        }
                        value_20 = row_first((u32)screens, (s16)item);
                        value_19 = value_20;
                        if ((s16)value_20 == (s16)drive) {
                            value_19 = fallback_widget_id;
                        }
                        if (value_19 == 6) {
                            value_18 = row_second((u32)screens, (s16)item);
                            open_competition_date_screen(*(s32 *)(value_18 + 20), *(s16 *)(value_18 + 42), *(s16 *)(value_18 + 40), drive);
                            result = -4;
                            return result;
                        }
                        if ((s16)item != -1) {
                            drive = 0;
                        }
                        value_17 = row_first((u32)screens, (s16)item);
                        value_16 = value_17;
                        if ((s16)value_17 == (s16)drive) {
                            value_16 = fallback_widget_id;
                        }
                        if (value_16 == 7) {
                            value_15 = row_second((u32)screens, (s16)item);
                            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)((page - 1) * rows_per_page + value_15))));
                            if (friendly_type == 11) {
                                if (chosen_count > 0) {
                                    value_13 = chosen_count;
                                    value_14 = dates;
                                    count_2 = value_13;
                                    do {
                                        if (*(s16 *)((u8 *)&date + 2) == *(s16 *)(value_14 + 2) && *(s16 *)&date == *(s16 *)value_14) {
                                            ((T *)value_14)->copy_date(dates + value_13 * 8 - 8);
                                        }
                                        value_14 += 8;
                                        count_2--;
                                    } while (count_2 != 0);
                                }
                                value_12 = chosen_count - 1;
                                value_8 = value_12;
                                ((T *)(u32)screens)->set_page_value(3, value_8, 0);
                                if (value_12 == 0) {
                                    result = -11;
                                    return result;
                                }
                            } else {
                                ((T *)(u32)screens)->set_page_value(3, drive, drive);
                                result = -11;
                                return result;
                            }
                        } else {
                            if ((s16)item != -1) {
                                drive = 0;
                            }
                            value_11 = row_first((u32)screens, (s16)item);
                            value_10 = value_11;
                            if ((s16)value_11 == (s16)drive) {
                                value_10 = fallback_widget_id;
                            }
                            if (value_10 == 8) {
                                value_9 = row_second((u32)screens, (s16)item);
                                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054c5b0((s16)((page - 1) * rows_per_page + value_9))));
                                if (friendly_type != 3 && friendly_type != 4) {
                                    if (friendly_type == 11) {
                                        if (chosen_count >= 10) {
                                            result = -11;
                                            return result;
                                        }
                                        ((T *)(dates + chosen_count * 8))->copy_date((u32)(u8 *)&date);
                                        value_8 = (s8)(chosen_count + 1);
                                        ((T *)(u32)screens)->set_page_value(3, value_8, 0);
                                    } else {
                                        if (((T *)friendly_manager)->get_friendly_round_gap(*(s8 *)(setup + 200)) > 0) {
                                            count = 0;
                                            do {
                                                ((T *)(dates + count * 8))->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(count)));
                                                count++;
                                            } while (count < ((T *)friendly_manager)->get_friendly_round_gap(*(s8 *)(setup + 200)));
                                        } else {
                                            count = 0;
                                        }
                                        ((T *)(u32)screens)->set_page_value(3, count, 0);
                                        result = -11;
                                        return result;
                                    }
                                } else {
                                    ((T *)dates)->copy_date((u32)(u8 *)&date);
                                    ((T *)(u32)screens)->set_page_value(3, 1, drive);
                                    result = -11;
                                    return result;
                                }
                            } else {
                                if ((s16)item != -1) {
                                    drive = 0;
                                }
                                value_7 = row_first((u32)screens, (s16)item);
                                value_6 = value_7;
                                if ((s16)value_7 == (s16)drive) {
                                    value_6 = fallback_widget_id;
                                }
                                if (value_6 == 9) {
                                    if (friendly_type != 3 && friendly_type != 4) {
                                        delete_object(setup);
                                        result = -9;
                                        return result;
                                    }
                                    news_item = ((T *)friendly_manager)->find_news_item_for_page();
                                    if (news_item != drive) {
                                        *(s32 *)(news_item + 8) = drive;
                                    }
                                    result = -9;
                                    return result;
                                }
                                value_5 = row_first((u32)screens, (s16)item);
                                value_4 = value_5;
                                if ((s16)value_5 == (s16)drive) {
                                    value_4 = fallback_widget_id;
                                }
                                if (value_4 == 10) {
                                    if (friendly_type != 3 && friendly_type != 4) {
                                        if (friendly_type == 11) {
                                            if (((T *)friendly_manager)->create_friendly_pair(*&value, *&value_2, chosen_count, dates) == 0) {
                                                {
                                                    u8 file_name[256];
                                                    u8 file_type[256];
                                                    split_path((u32)club_screens_source, drive, drive, (s32)file_name, (s32)file_type);
                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x323f);
                                                    show_message((u32)error_title, (u32)message_text, drive);
                                                    *(s32 *)left_button_down = drive;
                                                }
                                                result = 0;
                                                return result;
                                            }
                                        } else {
                                            club = *&value;
                                            *(s32 *)(stats + 4) = drive;
                                            *(s32 *)stats = club;
                                            *(s32 *)(stats + 8) = drive;
                                            *(s32 *)(stats + 12) = drive;
                                            friendly_slot = ((T *)friendly_manager)->create_friendly_slot(club, *(s8 *)(setup + 200), dates, *(s8 *)(setup + 201), *(s8 *)(setup + 202), *(s16 *)(setup + 203), *(s16 *)(setup + 205), *(s16 *)(setup + 207), (u32)stats, setup);
                                            if (friendly_slot == drive) {
                                                {
                                                    u8 file_name_1[256];
                                                    u8 file_type_2[256];
                                                    split_path((u32)club_screens_source, drive, drive, (s32)file_name_1, (s32)file_type_2);
                                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x3252);
                                                    show_message((u32)error_title, (u32)message_text, drive);
                                                    *(s32 *)left_button_down = drive;
                                                }
                                                result = 0;
                                                return result;
                                            }
                                            delete_object(setup);
                                            pending_command = 17;
                                            command_argument = friendly_slot;
                                        }
                                        result = -10;
                                        return result;
                                    }
                                    home = *&value;
                                    result_2 = ((T *)friendly_manager)->add_friendly_match(home, dates, drive, friendly_type == 3);
                                    if (result_2 == drive) {
                                        {
                                            u8 file_name_3[256];
                                            u8 file_type_4[256];
                                            split_path((u32)club_screens_source, drive, drive, (s32)file_name_3, (s32)file_type_4);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x3229);
                                            show_message((u32)error_title, (u32)message_text, drive);
                                            *(s32 *)left_button_down = drive;
                                        }
                                        result = 0;
                                        return result;
                                    }
                                    *(s32 *)(result_2 + 8) = 1;
                                    is_human_club = fn_0053b900(home);
                                    value_3 = home + 83;
                                    if (is_human_club != 0) {
                                        open_friendly_picker(1, *(s32 *)(*(s32 *)value_3 + 113), *(s32 *)value_3, 2);
                                        result = -4;
                                        return result;
                                    }
                                    open_friendly_picker(4, *(s32 *)(*(s32 *)value_3 + 113), *(s32 *)value_3, 1);
                                    result = -4;
                                    return result;
                                }
                                result = run_menubar_action(item);
                                if (result == drive) {
                                    result = follow_screen_link(item);
                                    return result;
                                }
                                return result;
                            }
                        }
                        fn_00945333(dates, value_8, 8, (u32)compare_dates);
                        result = -11;
                        return result;
                    }
                }
            }
        }
    }
    return result;
}

// fn_004718f0 exact
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void free_friendly_dates()
{
    CompScreens *fixtures;
    if (screens.get_page_value(2) != 0) {
        s32 dates = screens.get_page_value(2);
        if (dates != 0) {
            fn_009462bb(dates, 8, *(s32 *)(dates - 4), (u32)do_nothing);
            delete_object(dates - 4);
        }
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
    }
    if (screens.get_page_value(6) != 0) {
        fixtures = (CompScreens *)screens.get_page_value(6);
        if (fixtures != 0) {
            fixtures->delete_all_items();
            delete_object((s32)fixtures);
        }
        screens.set_page_value(6, 0, 0);
    }
}

// fn_004719a0 exact
void open_tour_nations(Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(club_screens_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3294);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return;
    }
    if (screens.open_page((u32)draw_tour_nations, (char *)(u32)click_tour_nations, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)club, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(4, 1, 0);
    }
}

// fn_00471a90 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s8, s32, s32, s16, s32);  // fn_0055fba0
    s8 get_friendly_tier(s32);  // fn_005c52d0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_tour_nations()
{
    s8 row_data[2];
    Club *club;
    s32 value;
    s32 value_2;
    s32 value_3;
    char unused[256];
    char unused_2[256];
    Nation *chosen_nation;
    Nation *nation;
    Nation *nation_2;
    s8 local_sel;
    Display *display;
    Display *display_2;
    Display *display_3;
    Display *display_4;
    Club *club_2;
    *(s8 *)&value = 6;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 6;
    *(s8 *)((u8 *)&value + 3) = 1;
    row_data[0] = 3;
    row_data[1] = 1;
    club_2 = (Club *)screens.get_page_value(0);
    club = club_2;
    chosen_nation = (Nation *)screens.get_page_value(1);
    s32 available_only = screens.get_page_value(4);
    set_club_background(club_2, 0, 0);
    format_text(text_buffer, g_00990dc4);
    get_club_colours(club_2, 1, (u32)&value_3, (u32)&value_2);
    screens.draw_title_bar(value_2, value_3, text_buffer);
    format_text(text_buffer, g_00990db4);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    format_text(text_buffer, filter_label);
    s32 area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text(text_buffer, g_0098eb6c);
    if (available_only != 0) {
        s16 black_colour_2 = black_colour;
        s16 yellow_colour_2 = yellow_colour;
        s16 dark_green_colour_2 = dark_green_colour;
        display_4 = (Display *)page_displays[current_page].display;
        ((T *)display_4)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_2, 1, 1, black_colour_2, (u32)text_buffer, 0, 0, 0, area);
    } else {
        s16 black_colour_3 = black_colour;
        s16 yellow_colour_3 = yellow_colour;
        s16 dark_green_colour_3 = dark_green_colour;
        display_3 = (Display *)page_displays[current_page].display;
        ((T *)display_3)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour_3, 1, 1, black_colour_3, (u32)text_buffer, 0, 1, 1, area);
    }
    format_text(text_buffer, all_nations_label);
    if (available_only == 0) {
        s16 black_colour_4 = black_colour;
        s16 yellow_colour_4 = yellow_colour;
        s16 dark_green_colour_4 = dark_green_colour;
        display_2 = (Display *)page_displays[current_page].display;
        ((T *)display_2)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_4, yellow_colour_4, 1, 1, black_colour_4, (u32)text_buffer, 0, 0, 0, area);
    } else {
        s16 black_colour_5 = black_colour;
        s16 yellow_colour_5 = yellow_colour;
        s16 dark_green_colour_5 = dark_green_colour;
        display = (Display *)page_displays[current_page].display;
        ((T *)display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_5, yellow_colour_5, 1, 1, black_colour_5, (u32)text_buffer, 0, 1, 0, area);
    }
    ;
    s32 table = ((T *)page_displays[current_page].display)->draw_text(110, 170, 780, 535, 4, (u32)&value, local_sel = 349 / here::fn_005e5cd0(3), 0, 2, 0, -1);
    s32 column = 0;
    s32 row = 0;
    s32 nation_list = allocate(nation_count * 4);
    if (nation_list == 0) {
        REPORT_ERROR(club_screens_source, 0x32f8);
        return;
    }
    s32 nation_total = 0;
    nation_total = 0;
    for (s32 i = 0; i < nation_count; i++) {
        nation_2 = &nations[i];
        if (nation_2->continent != 0 && nation_2->game_importance <= 2 && nation_2 != club->nation && nation_2->number_of_clubs != 0) {
            ((s32 *)nation_list)[nation_total++] = (s32)nation_2;
        }
    }
    s32 count = 0;
    here::fn_00945333(nation_list, nation_total, 4, (u32)compare_records_by_name);
    for (; count < nation_total; count++) {
        nation = (Nation *)((s32 *)nation_list)[count];
        s32 is_available = 1;
        if (((T *)friendly_manager)->get_friendly_tier((s32)club) < 4 && !(club->nation->actual_region == nation->actual_region)) {
            is_available = 0;
        } else if (((T *)friendly_manager)->get_friendly_tier((s32)club) < 5 && !(club->nation->continent == nation->continent)) {
            is_available = 0;
        }
        if (available_only == 0 || is_available != 0) {
            print_to_text(text_buffer, text_format, nation->name);
            if (is_available == 0) {
                ((T *)&screens)->add_label(table, column, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
            } else {
                if (nation == chosen_nation) {
                    s16 light_grey_colour_2 = light_grey_colour;
                    ((T *)&screens)->add_button(table, column, row, 2049, 0, 1, 3, light_grey_colour_2, (u32)text_buffer, 2, (s32)nation);
                } else {
                    s16 light_grey_colour_3 = light_grey_colour;
                    ((T *)&screens)->add_button(table, column, row, 1, 0, 1, 3, light_grey_colour_3, (u32)text_buffer, 2, (s32)nation);
                }
            }
            ((T *)&screens)->add_label(table, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)nation->continent + 31);
            column += 2;
            if (column > 3) {
                column = 0;
                row++;
            }
        }
    }
    free_memory(nation_list);
    s32 page_value = screens.get_page_value(2);
    if ((s16)table != -1) {
        ((Area *)(page_displays[current_page].display + (s16)table * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(3, (s16)table, 0);
    s32 table_2 = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (u32)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    format_text(text_buffer, next_label);
    if (chosen_nation != 0) {
        ((T *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
        return;
    }
    ((T *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
}

// fn_00472180 exact
s32 click_tour_nations(s32 item)
{
    Club *club;
    if ((s16)item != -1) {
        screens.set_page_value(2, screens.get_selected_row(screens.get_page_value(3)), 0);
    }
    club = (Club *)screens.get_page_value(0);
    s32 nation = screens.get_page_value(1);
    s32 available_only = screens.get_page_value(4);
    s32 choice_code = row_first_or_usual((u32)&screens, (s16)item);
    if (choice_code == 1) {
        if (available_only != 0) {
            screens.set_page_value(4, 0, 0);
            return -11;
        }
        screens.set_page_value(4, 1, 0);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_2 == 2) {
        s32 selected_nation = row_second((u32)&screens, (s16)item);
        screens.set_page_value(1, selected_nation, 0);
        return -11;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_4 == 3) {
        return -9;
    }
    s32 value_5 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_5 == 4) {
        open_friendly_dates(club, 11, nation);
        return -4;
    }
    s32 result = run_menubar_action(item);
    if (result == 0) {
        s32 result_2 = follow_screen_link(item);
        return result_2;
    }
    return result;
}

// fn_00472380 exact
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_tour_clubs()
{
    u8 row_data[2];
    u8 row_data_2[6];
    s32 title_colour;
    s32 out_background[2];
    char unused[256];
    char unused_2[256];
    Competition *division;
    Club *club;
    Club **list_2;
    Club **selection;
    Club *club_2;
    Club *club_3;
    *(s8 *)row_data_2 = 5;
    *(s8 *)&row_data_2[1] = 1;
    *(s8 *)&row_data_2[2] = 1;
    *(s8 *)&row_data_2[3] = 5;
    *(s8 *)&row_data_2[4] = 1;
    *(s8 *)&row_data_2[5] = 1;
    *(s8 *)row_data = 3;
    *(s8 *)&row_data[1] = 1;
    selection = (Club **)screens.get_page_value(0);
    club_3 = *selection;
    Nation *nation = (Nation *)(s32)selection[1];
    set_club_background(club_3, 0, 0);
    format_text(text_buffer, g_00990d4c, nation->short_name_gender, nation->short_name_gender, (s32)nation->short_name);
    get_club_colours(club_3, 1, (u32)&title_colour, (u32)out_background);
    screens.draw_title_bar(out_background[0], title_colour, text_buffer);
    format_text(text_buffer, g_00990ddc);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    s16 table = ((Display *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (char *)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, next_label);
    s32 is_newest_page_2 = screens.is_newest_page();
    if (is_newest_page_2 == 0) {
        ((T *)&screens)->add_button(table, 1, is_newest_page_2, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, -3, is_newest_page_2);
    } else {
        ((T *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    u8 columns = 374 / here::fn_005e5cd0(3);
    s16 table_2 = ((Display *)page_displays[current_page].display)->draw_text(110, 145, 780, 535, 6, (char *)row_data_2, (s8)columns, 0, 2, 0, -1);
    s32 column = 0;
    s32 row = 0;
    s32 club_list = allocate(club_count * 4);
    s32 list = club_list;
    if (club_list == 0) {
        REPORT_ERROR(club_screens_source, 0x3406);
        return;
    }
    s32 unused_3 = club_count;
    s32 n = 0;
    for (s32 i = 0; i < club_count; i++) {
        club_2 = &clubs[i];
        out_background[1] = (s32)club_2;
        if (is_human_club(club_2) == 0) {
            s32 club_id = out_background[1];
            if (*(s32 *)(club_id + 83) == (s32)nation) {
                ((s32 *)club_list)[n++] = club_id;
            }
        }
    }
    here::fn_00945333(list, n, 4, (u32)compare_records_by_name);
    s32 n_2 = n;
    if (n_2 > 0) {
        list_2 = (Club **)list;
        while (n_2 != 0) {
            club = *list_2;
            print_to_text(text_buffer, text_format, club->short_name);
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                ((T *)&screens)->add_button(table_2, column, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
            } else {
                ((T *)&screens)->add_button(table_2, column, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
            }
            ((T *)&screens)->add_button(table_2, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)club->nation->code, 2005, (s32)get_national_team(club->nation));
            division = club->division;
            if (division != 0) {
                if (((s32 *)competition_objects)[division->id] != 0) {
                    ((T *)&screens)->add_button(table_2, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)division->code, 2000, (s32)division);
                } else {
                    ((T *)&screens)->add_label(table_2, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)division->code);
                }
            }
            column += 3;
            if (column > 3) {
                column = 0;
                row++;
            }
            list_2++;
            n_2--;
        }
    }
    free_memory(list);
    s32 page_value = screens.get_page_value(1);
    if (table_2 != -1) {
        ((Area *)(page_displays[current_page].display + table_2 * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(2, table_2, 0);
}

// fn_00472850 exact
s32 click_tour_clubs(s32 item)
{
    s32 selection = screens.get_page_value(0);
    if ((s16)item != -1) {
        screens.set_page_value(1, screens.get_selected_row(screens.get_page_value(2)), 0);
    }
    s32 click_action = row_first_or_usual((u32)&screens, (s16)item);
    if (click_action == 1) {
        *(s32 *)(selection + 259) = 0;
        return -9;
    }
    s32 result = run_menubar_action(item);
    if (result == 0) {
        s32 result_2 = follow_screen_link(item);
        return result_2;
    }
    return result;
}

// fn_00472900 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void open_tournament_setup(TournamentSetup *setup, s32 is_new)
{
    char file_type[256];
    char file_name[256];
    char *working_copy;
    if (setup == 0) {
        split_path(club_screens_source, (char *)setup, (char *)setup, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x347d);
        show_message(error_title, message_text, (s32)setup);
        left_button_down = (s32)setup;
        return;
    }
    if (screens.open_page((u32)draw_tournament_setup, (char *)(u32)click_tournament_setup, 1, 0, 0) != 0) {
        working_copy = allocate_object(209);
        memcpy((s32 *)working_copy, (s32 *)setup, 209);
        screens.set_page_value(0, (s32)setup, 0);
        screens.set_page_value(1, is_new, 0);
        screens.set_page_value(2, (s32)working_copy, 0);
    }
}

// fn_00472a00 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};

void draw_tournament_setup()
{
    s16 label_style;
    s32 button_style;
    s32 row_style;
    s32 value_4;
    s32 local_c;
    s32 value_5;
    s32 value_6;
    char *is_new;
    // guard 0xadab40
    static s16 g_00ad9db6 = make_pixel_colour(0, 192, 0, 0);
    *(s8 *)&label_style = 3;
    *(s8 *)((u8 *)&label_style + 1) = 1;
    *(s8 *)&button_style = 3;
    *(s8 *)((u8 *)&button_style + 1) = 6;
    *(s8 *)((u8 *)&button_style + 2) = 0;
    *(s8 *)((u8 *)&button_style + 3) = 0;
    *(s8 *)&row_style = 3;
    *(s8 *)((u8 *)&row_style + 1) = 2;
    *(s8 *)((u8 *)&row_style + 2) = 2;
    *(s8 *)((u8 *)&row_style + 3) = 2;
    is_new = (char *)screens.get_page_value(1);
    TournamentSetup *setup = (TournamentSetup *)screens.get_page_value(2);
    s8 type = setup->field_c8;
    if (type == 1 && setup->field_cd == 0) {
        setup->field_cd = 1;
    }
    if (setup->field_c8 == 1 && setup->field_cf == 3) {
        setup->field_cf = 4;
    }
    set_background(0);
    if (is_new == 0) {
        ((T *)page_displays[current_page].display)->draw_text((s32)is_new, (s32)is_new, 799, 599, 1, (s32)is_new, 1, (s32)is_new, 2, (s32)is_new, -1);
    }
    s32 back = make_pixel_colour(0, 56, 0, 0);
    ((T *)page_displays[current_page].display)->draw_text(170, 137, 719, 461, 1, 0, 1, 0, 48, back, -1);
    format_text(text_buffer, g_00990f80);
    ((T *)&screens)->draw_label(180, 147, 709, 192, 48, black_colour, 12, 4, light_grey_colour, (u32)text_buffer, 1);
    s32 result = ((T *)page_displays[current_page].display)->draw_text(180, 421, 709, 451, 2, (u32)&label_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((T *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, ok_label);
    ((T *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    draw_pitch(190, 212, 699, 401, (u32)&value_6, (u32)&value_5, (u32)&local_c, (u32)&value_4, 1, result, 0x40800000);
    s32 result_2 = ((T *)page_displays[current_page].display)->draw_text(195, 217, 694, 396, 4, (u32)&button_style, 7, 0, 1, 0, -1);
    format_text(text_buffer, spaced_name_label);
    ((T *)&screens)->add_label(result_2, 0, 0, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    ((T *)page_displays[current_page].display)->draw_text_box(0x80018, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 2, g_00ad9db6, (s32)setup, 15, 0, 0, result_2);
    s32 table = ((T *)page_displays[current_page].display)->draw_text(195, 217, 694, 396, 4, (u32)&row_style, 7, 0, 1, 0, -1);
    format_text(text_buffer, g_00990f54, empty_text);
    ((T *)&screens)->add_label(table, 0, 1, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, league_label);
    if (setup->field_c8 == 2) {
        ((T *)&screens)->add_label(table, 1, 1, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 1, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 3, 2);
    }
    format_text(text_buffer, g_00990f48);
    if (setup->field_c8 == 1) {
        ((T *)&screens)->add_label(table, 2, 1, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 1, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 3, 1);
    }
    format_text(text_buffer, g_00990f38);
    ((T *)&screens)->add_label(table, 0, 2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990f10, empty_text);
    if (setup->field_c8 == 1) {
        ((T *)&screens)->add_label(table, 1, 2, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (setup->field_c9 == 3) {
            ((T *)&screens)->add_label(table, 1, 2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 1, 2, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 4, 3);
        }
    }
    format_text(text_buffer, g_00990ee8, empty_text);
    if (setup->field_c8 == 1) {
        ((T *)&screens)->add_label(table, 2, 2, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (setup->field_c9 == 2) {
            ((T *)&screens)->add_label(table, 2, 2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 2, 2, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 4, 2);
        }
    }
    format_text(text_buffer, g_00990edc);
    ((T *)&screens)->add_label(table, 0, 3, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990ed0);
    if (setup->field_c8 == 1) {
        ((T *)&screens)->add_label(table, 1, 3, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (setup->field_ca == 1) {
            ((T *)&screens)->add_label(table, 1, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 1, 3, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 5, 1);
        }
    }
    format_text(text_buffer, g_00990ec4);
    if (setup->field_c8 == 1) {
        ((T *)&screens)->add_label(table, 2, 3, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (setup->field_ca == 2) {
            ((T *)&screens)->add_label(table, 2, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 2, 3, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 5, 2);
        }
    }
    format_text(text_buffer, g_00990eb8);
    if (setup->field_c8 == 1) {
        ((T *)&screens)->add_label(table, 3, 3, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (setup->field_ca == 3) {
            ((T *)&screens)->add_label(table, 3, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 3, 3, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 5, 3);
        }
    }
    format_text(text_buffer, g_00990eac);
    ((T *)&screens)->add_label(table, 0, 4, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990e88, empty_text);
    if (setup->field_cb == 0) {
        ((T *)&screens)->add_label(table, 1, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 4, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 6, 0);
    }
    format_text(text_buffer, g_00990e80);
    if (setup->field_cb == 2) {
        ((T *)&screens)->add_label(table, 2, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 4, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 6, 2);
    }
    format_text(text_buffer, g_00990e74);
    if (setup->field_cb == 128) {
        ((T *)&screens)->add_label(table, 3, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 3, 4, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 6, 128);
    }
    format_text(text_buffer, g_00990e68);
    ((T *)&screens)->add_label(table, 0, 5, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990e48, empty_text);
    if (setup->field_c8 == 1) {
        ((T *)&screens)->add_label(table, 1, 5, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
    } else {
        if (setup->field_cd == 0) {
            ((T *)&screens)->add_label(table, 1, 5, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(table, 1, 5, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 7, 0);
        }
    }
    format_text(text_buffer, penalties_column_label);
    if (setup->field_cd == 1) {
        ((T *)&screens)->add_label(table, 2, 5, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 5, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 7, 1);
    }
    format_text(text_buffer, g_00990e38);
    ((T *)&screens)->add_label(table, 0, 6, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00990e10, empty_text);
    if (setup->field_cf == 4) {
        ((T *)&screens)->add_label(table, 1, 6, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 6, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 8, 4);
    }
    format_text(text_buffer, g_00990de8, empty_text);
    if (setup->field_c8 == 1) {
        ((T *)&screens)->add_label(table, 2, 6, 1, 0, 44, 2, g_00ad9db6, (u32)text_buffer);
        return;
    }
    if (setup->field_cf == 3) {
        ((T *)&screens)->add_label(table, 2, 6, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        return;
    }
    ((T *)&screens)->add_button(table, 2, 6, 1, 0, 12, 2, g_00ad9db6, (u32)text_buffer, 8, 3);
}

// fn_004735f0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 click_tournament_setup(s32 item)
{
    char *setup;
    setup = (char *)screens.get_page_value(0);
    s32 is_new = screens.get_page_value(1);
    s32 working_copy = screens.get_page_value(2);
    s32 choice_code = row_first_or_usual((u32)&screens, (s16)item);
    if (choice_code == 1) {
        delete_object(working_copy);
        if (is_new != 0) {
            delete_object((s32)setup);
            return -10;
        }
    } else {
        s32 value_2 = row_first_or_usual((u32)&screens, (s16)item);
        if (value_2 == 2) {
            if (*(s8 *)working_copy == 0) {
                format_text((char *)working_copy, g_00990cb4);
            }
            memcpy((s32 *)setup, (s32 *)working_copy, 209);
            delete_object(working_copy);
        } else {
            s32 value_3 = row_first_or_usual((u32)&screens, (s16)item);
            if (value_3 == 3) {
                *(s8 *)(working_copy + 200) = row_second((u32)&screens, (s16)item);
                return -11;
            }
            s32 value_4 = row_first_or_usual((u32)&screens, (s16)item);
            if (value_4 == 4) {
                *(s8 *)(working_copy + 201) = row_second((u32)&screens, (s16)item);
                return -11;
            }
            s16 row_value = ((ClubScreens *)page_displays[current_page].display)->get_row_value(item);
            if (row_value == 0) {
                row_value = fallback_widget_id;
            }
            if (row_value == 5) {
                *(s8 *)(working_copy + 202) = row_second((u32)&screens, (s16)item);
                return -11;
            }
            s16 row_value_2 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(item);
            if (row_value_2 == 0) {
                row_value_2 = fallback_widget_id;
            }
            if (row_value_2 == 6) {
                *(s16 *)(working_copy + 203) = (s32)((ClubScreens *)page_displays[current_page].display)->get_row_value_2(item);
                return -11;
            }
            s16 row_value_3 = ((ClubScreens *)page_displays[current_page].display)->get_row_value(item);
            if (row_value_3 == 0) {
                row_value_3 = fallback_widget_id;
            }
            if (row_value_3 == 7) {
                *(s16 *)(working_copy + 205) = (s32)((ClubScreens *)page_displays[current_page].display)->get_row_value_2(item);
                return -11;
            }
            if (((ClubScreens *)&screens)->get_row_action(item) == 8) {
                *(s16 *)(working_copy + 207) = (s32)((ClubScreens *)page_displays[current_page].display)->get_row_value_2(item);
                return -11;
            }
            return 0;
        }
    }
    return -9;
}

// fn_004739a0 exact
struct T {
    u32 get_row_value_2(s16);  // fn_004739a0
};

u32 T::get_row_value_2(s16 index_arg)
{
    u32 self = (u32)this;
    if ((u16)index_arg != 0xffffu) {
        u32 index = (u32)(s32)index_arg;
        return *(u32 *)(self + index * 396u + 0xba9a6u);
    }
    return 0;
}

// fn_004739d0 exact
void open_tournament_entrants(u32 record, u32 value)
{
    char scratch[512];
    u32 eax;
    if (!record) {
        split_path(club_screens_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x3624);
        eax = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    u32 index = (u32)(s32)(s16)current_page;
    Club *club = (Club *)*(u32 *)record;
    Person *manager = club->manager;
    Person *current = (Person *)page_managers[index].field_0;
    u32 owned = manager == current;
    eax = screens.open_page((u32)draw_tournament_entrants, (char *)(u32)click_tournament_entrants, owned, 0, 0);
    if (!eax) {
        return;
    }
    screens.set_page_value(0, record, 0);
    eax = screens.set_page_value(1, owned, 0);
    if (owned) {
        *(u32 *)(record + 0x29) = 1;
        *(u32 *)(record + 0x2d) = value;
        eax = value;
    }
}

// fn_00473ad0 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);  // fn_00803fd0
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
}
inline s32 not_yet(s32 x) { if (x) return 0; return 1; }

void draw_tournament_entrants()
{
    s16 style;
    s32 table_style;
    s32 value_3;
    s32 local_c_row;
    Club *club;
    Club *host;
    *(s8 *)&table_style = 5;
    *(s8 *)((u8 *)&table_style + 1) = 3;
    *(s8 *)((u8 *)&table_style + 2) = 3;
    *(s8 *)((u8 *)&table_style + 3) = 3;
    *(s8 *)&style = 3;
    *(s8 *)((u8 *)&style + 1) = 1;
    FriendlyTournament2 *tournament = (FriendlyTournament2 *)screens.get_page_value(0);
    s32 is_owner = screens.get_page_value(1);
    host = tournament->host_club;
    set_club_background(host, 0, 0);
    get_club_colours(host, 1, (u32)&value_3, (u32)&local_c_row);
    screens.draw_title_bar(local_c_row, value_3, (char *)((s32)tournament + 49));
    if (is_human_club(host) != 0) {
        format_text(text_buffer, g_00990fe8);
    } else {
        format_text(text_buffer, g_00990fd8);
    }
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    s8 invited_count = 0;
    invited_count = 0;
    s32 top = 145;
    for (s8 i = 0; i < tournament->entrant_slot_count; i++) {
        if (*(s32 *)((s32)tournament + i * 4 + 21) != 0) {
            invited_count++;
        }
    }
    if (is_owner != 0) {
        format_text(text_buffer, g_00990fc8);
        if (invited_count < tournament->entrant_slot_count) {
            ((T *)&screens)->draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 1, 0);
        } else {
            ((T *)&screens)->draw_label(655, 145, 780, 165, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer, 1);
        }
        top = 170;
    }
    u8 local_c_lines = (-top + 519) / here::fn_005e5cd0(3);
    s32 table = ((T *)page_displays[current_page].display)->draw_text(110, top, 780, 535, 4, (u32)&table_style, local_c_lines, 0, 2, 0, -1);
    s32 row = 0;
    s8 slot = 0;
    FriendlyTournament2 *value_4 = tournament;
    if (tournament->entrant_slot_count > 0) {
        do {
            club = (Club *)*(s32 *)((s32)value_4 + slot * 4 + 21);
            if (club != 0) {
                print_to_text(text_buffer, text_format, club->short_name);
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    ((T *)&screens)->add_button(table, 0, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
                } else {
                    ((T *)&screens)->add_button(table, 0, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
                }
                if (is_human_club(club) != 0) {
                    ((T *)&screens)->add_label(table, 1, row, 1, 0, 1, 2, yellow_colour, (s32)club->nation->continent->name);
                } else {
                    ((T *)&screens)->add_button(table, 1, row, 1, 0, 1, 2, yellow_colour, (s32)club->nation->short_name, 2005, (s32)get_national_team(club->nation));
                    if (club->division != 0) {
                        if (((s32 *)competition_objects)[club->division->id] != 0) {
                            ((T *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, orange_colour, (s32)club->division->short_name, 2000, (s32)club->division);
                        } else {
                            ((T *)&screens)->add_label(table, 2, row, 1, 0, 1, 2, orange_colour, (s32)club->division->short_name);
                        }
                    }
                }
                if (slot == 0) {
                    format_text(text_buffer, g_00990fc0);
                } else {
                    if (*(s8 *)(slot + (s32)tournament + 37) == 3) {
                        format_text(text_buffer, g_00990fac);
                    } else {
                        format_text(text_buffer, g_00990f98);
                    }
                }
                ((T *)&screens)->add_label(table, 3, row, 1, 0, 1, 2, grey_colour, (u32)text_buffer);
                row++;
                value_4 = tournament;
            }
            slot++;
        } while (slot < value_4->entrant_slot_count);
    }
    if (is_owner != 0) {
        s32 table_2 = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (u32)&style, 1, 0, 1, 0, -1);
        format_text(text_buffer, back_label);
        ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, next_label);
        s32 is_newest_page_2 = screens.is_newest_page();
        if (is_newest_page_2 == 0) {
            ((T *)&screens)->add_button(table_2, 1, is_newest_page_2, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, -3, is_newest_page_2);
            return;
        }
        ((T *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
        return;
    }
    s32 is_newest_page_3 = screens.is_newest_page();
    add_back_next_buttons((screens.is_first_page(0) ? -1 : 0) + 1, (is_newest_page_3 ? -1 : 0) + 1);
}

// fn_00473fb0 exact
s32 click_tournament_entrants(s32 item)
{
    Club *host;
    FriendlyTournament2 *tournament = (FriendlyTournament2 *)screens.get_page_value(0);
    host = tournament->host_club;
    s32 click_action = row_first_or_usual((u32)&screens, (s16)item);
    if (click_action == 2) {
        tournament->field_29 = 0;
        tournament->field_2d = 0;
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_2 == 1) {
        s32 host_nation_slot = (s32)&host->nation;
        if (is_human_club(host) != 0) {
            open_friendly_picker(1, ((Nation *)*(s32 *)host_nation_slot)->continent, (Nation *)*(s32 *)host_nation_slot, 2);
            return -4;
        }
        open_friendly_picker(3, ((Nation *)*(s32 *)host_nation_slot)->continent, (Nation *)*(s32 *)host_nation_slot, 1);
        return -4;
    }
    s32 result = run_menubar_action(item);
    if (result == 0) {
        s32 result_2 = follow_screen_link(item);
        return result_2;
    }
    return result;
}

// fn_004740c0 exact
void open_friendly_invite(Person *person, s32 message_index)
{
    Club *club;
    Message message(0, 0);
    if (news_manager->find_news(person, message_index, (NewsObject2 *)&message) == 0) {
        REPORT_ERROR(club_screens_source, 0x3729);
        return;
    }
    s32 club_index = ((NewsObject *)&message)->get_value(2);
    s32 value_2 = ((NewsObject *)&message)->get_value(3);
    s32 value_3 = ((NewsObject *)&message)->get_value(4);
    if (club_index >= 0) {
        club = &clubs[club_index];
    } else {
        club = 0;
    }
    s32 friendly = friendly_manager->find_friendly_record((s32)(u32)&Date(value_2, value_3), club);
    if (screens.open_page((u32)draw_friendly_invite, (char *)(u32)click_friendly_invite, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, message_index, 0);
        screens.set_page_value(2, friendly, 0);
    }
}

// fn_00474280 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_friendly_invite()
{
    s32 label_style;
    s32 text_colour;
    s32 panel_colour;
    char text[200];
    s32 *friendly;
    Club *other_club;
    *(s8 *)&label_style = 2;
    *(s8 *)((u8 *)&label_style + 1) = 1;
    *(s8 *)((u8 *)&label_style + 2) = 1;
    friendly = (s32 *)screens.get_page_value(2);
    other_club = (Club *)friendly[4];
    if (friendly[3] == (s32)other_club) {
        other_club = (Club *)friendly[5];
    }
    set_club_background(other_club, 0, 0);
    format_text(text_buffer, g_00991058);
    get_club_colours(other_club, 1, (u32)&text_colour, (u32)&panel_colour);
    screens.draw_title_bar(panel_colour, text_colour, text_buffer);
    format_text(text_buffer, g_0099104c);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    ((Date *)friendly)->format_long_weekday_date(text, 200, 255);
    format_text(text_buffer, g_00990ff8, ((Club *)friendly[3])->short_name_gender, ((Club *)friendly[3])->short_name_gender, 100, (s32)((Club *)friendly[3])->short_name, text);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, (s32)((Club *)friendly[3])->short_name, 2005, friendly[3], 0);
    s32 table = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 3, (u32)&label_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, back_label);
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}

// fn_004744b0 exact
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

u32 click_friendly_invite(s32 item)
{
    Date *friendly;
    Person *person;
    person = (Person *)screens.get_page_value(0);
    s32 message_index = screens.get_page_value(1);
    friendly = (Date *)screens.get_page_value(2);
    if (row_kind((u32)&screens, (s16)item) != 1) {
        if ((s16)item != -1) {
        }
        if (row_kind((u32)&screens, (s16)item) != 2) {
            if ((s16)item != -1) {
            }
            if (row_kind((u32)&screens, (s16)item) != 3) {
                s32 result = run_menubar_action(item);
                if (result == 0) {
                    result = follow_screen_link(item);
                    return result;
                }
                return result;
            }
        }
        if (row_kind((u32)&screens, (s16)item) == 3) *(s8 *)(friendly + 3) = 3; else *(s8 *)(friendly + 3) = 4;
        news_manager->set_news_value(person, message_index, 5, *(s8 *)(friendly + 3), 0);
        news_manager->set_news_value(person, message_index, 6, 0, 0);
        Message message(7, 0);
        ((NewsObject *)&message)->set_value(0, ((Club *)*(s32 *)(friendly + 2))->id);
        ((NewsObject *)&message)->set_value(1, ((Club *)*(s32 *)((s32)friendly + 20))->id);
        ((NewsObject *)&message)->set_value(2, *(s32 *)*(s32 *)((s32)friendly + 12));
        ((NewsObject *)&message)->set_value(3, (*friendly).day);
        ((NewsObject *)&message)->set_value(4, (u16)friendly->year);
        ((NewsObject *)&message)->set_value(5, *(s8 *)(friendly + 3));
        news_manager->send_to_club((char *)&message, (Club *)*(s32 *)((s32)friendly + 12));
        friendly_manager->process_friendly_day(friendly, 0);
    }
    return -9;
}

// fn_00474720 exact
struct T {
    u32 find_friendly_slot_for_club(u32, u32);  // fn_005c89a0
};
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

u32 open_tournament_invite(Person *first_arg, u32 second_arg)
{
    char work__1e4[256];
    char work__e4[256];
    u8 work__0[4];
    Person *first;
    Club *club;
    Message o_work_4(0, 0);
    u32 second = second_arg;
    first = first_arg;
    u32 receiver = (u32)news_manager;
    u32 result = ((NewsObject *)receiver)->find_news(first, second, (NewsObject2 *)&o_work_4);
    if (result == 0) {
        split_path(club_screens_source, 0, 0, (char *)&work__1e4, (char *)&work__e4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__1e4, (u8 *)&work__e4, 0x37cfu);
        result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    u32 selected = ((NewsObject *)&o_work_4)->get_value(1);
    u32 kind = ((NewsObject *)&o_work_4)->get_value(2);
    receiver = (u32)friendly_manager;
    *(u8 *)&work__0 = (u8)kind;
    kind = *(u32 *)&work__0;
    FriendlyTournament *record = (FriendlyTournament *)((T *)receiver)->find_friendly_slot_for_club(kind, 0);
    if ((s32)selected >= 0) {
        club = &clubs[selected];
    } else {
        club = 0;
    }
    result = screens.open_page((u32)draw_tournament_invite, (char *)(u32)click_tournament_invite, 1, 0, 0);
    if (result == 0) {
        return result;
    }
    screens.set_page_value(0, (s32)first, 0);
    screens.set_page_value(1, second, 0);
    screens.set_page_value(2, (s32)record, 0);
    result = screens.set_page_value(3, (s32)club, 0);
    return result;
}

// fn_004748a0 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_tournament_invite()
{
    s32 text_style;
    s32 title_colour;
    s32 title_background;
    char text[200];
    char *invite_text;
    Club *club;
    *(s8 *)&text_style = 2;
    *(s8 *)((u8 *)&text_style + 1) = 1;
    *(s8 *)((u8 *)&text_style + 2) = 1;
    FriendlyTournament2 *tournament = (FriendlyTournament2 *)screens.get_page_value(2);
    club = (Club *)screens.get_page_value(3);
    if (tournament->host_club == 0) {
        set_background(0);
        return;
    }
    set_club_background(club, 0, 0);
    get_club_colours(club, 1, (u32)&title_colour, (u32)&title_background);
    invite_text = (char *)((s32)tournament + 49);
    screens.draw_title_bar(title_background, title_colour, invite_text);
    format_text(text_buffer, g_0099104c);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    ((Date *)((s32)tournament + 4))->format_long_weekday_date(text, 200, 255);
    format_text(text_buffer, g_00991068, 100, invite_text, text);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 table = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 3, (u32)&text_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, back_label);
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, no_label);
    ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((T *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}

// fn_00474ac0 exact
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

u32 click_tournament_invite(s32 item)
{
    Person *person;
    person = (Person *)screens.get_page_value(0);
    s32 message_index = screens.get_page_value(1);
    FriendlyTournament *tournament = (FriendlyTournament *)screens.get_page_value(2);
    Club *club = (Club *)screens.get_page_value(3);
    if (tournament->host_club != 0) {
        if (row_kind((u32)&screens, (s16)item) != 1) {
            if (row_kind((u32)&screens, (s16)item) != 2) {
                if (row_kind((u32)&screens, (s16)item) != 3) {
                    s32 result = run_menubar_action(item);
                    if (result == 0) {
                        result = follow_screen_link(item);
                        return result;
                    }
                    return result;
                }
            }
            for (s8 i = 0; i < tournament->team_count; i++) {
                if (*(s32 *)((s32)tournament + i * 4 + 21) == (s32)club) {
                    s8 kk;
                    if (row_kind((u32)&screens, (s16)item) == (kk = 3)) {
                        *(s8 *)(i + (s32)tournament + 37) = kk;
                    } else {
                        *(s8 *)(i + (s32)tournament + 37) = 0;
                        *(s32 *)((s32)tournament + i * 4 + 21) = 0;
                    }
                    break;
                }
            }
            if (row_kind((u32)&screens, (s16)item) == 3) {
                news_manager->set_news_value(person, message_index, 3, 3, 0);
            } else {
                news_manager->set_news_value(person, message_index, 3, 4, 0);
            }
            Message message(10, 0);
            ((NewsObject *)&message)->set_value(0, tournament->host_club->id);
            ((NewsObject *)&message)->set_value(1, club->id);
            ((NewsObject *)&message)->set_value(2, tournament->start_date);
            ((NewsObject *)&message)->set_value(3, tournament->start_year);
            if (row_kind((u32)&screens, (s16)item) == 3) {
                ((NewsObject *)&message)->set_value(4, 3);
            } else {
                ((NewsObject *)&message)->set_value(4, 4);
            }
            ((NewsObject *)&message)->set_value(5, tournament->competition_offset);
            news_manager->send_to_club((char *)&message, tournament->host_club);
            friendly_manager->schedule_friendly_clubs(tournament, 0, 0);
        }
    }
    return -9;
}

// fn_00474e00 plays
struct T {
    s32 fn_00775790(s32);
    s8 fn_0085a760(s32, s32);
    void clear_selected_player(s32, s32, s32);  // fn_00896e90
};

u32 open_registration_if_needed(Menubar *menu)
{
    SquadRegistrationRules *fixture;
    s8 i;
    Club *club;
    Person *selected_player;
    s32 national_job_nation;
    NationalTeams *competition_manager_2;
    s32 other_division;
    s8 value;
    s32 value_2;
    club = menu->club;
    fixture = (SquadRegistrationRules *)*(s32 *)menu->match_day;
    if (club == fixture->field_1c) {
        value = fixture->field_40;
        value_2 = 0;
    } else {
        value = fixture->field_41;
        value_2 = 0;
    }
    other_division = (u8)(value == 0);
    if (other_division == 0 && squad_numbers->has_numbered_squad(club, (StaffContracts *)other_division) != 0) {
        for (i = 0; i < (u8)(fixture->bench_size_bits & 15) + 11; i++) {
            selected_player = tactics_manager->get_selected_player(club, i, 0);
            if (selected_player != 0 && selected_player->id < person_count) {
                if (is_human_club(club) != 0) {
                    national_job_nation = (s32)selected_player->national_job_nation;
                } else {
                    competition_manager_2 = competition_manager;
                    if (competition_manager_2 != 0 && ((T *)competition_manager_2)->fn_00775790((s32)club) == 0) {
                        national_job_nation = (s32)selected_player->club;
                    } else {
                        national_job_nation = (s32)club;
                    }
                }
                if (national_job_nation != (s32)club) {
                    ((T *)tactics_manager)->clear_selected_player((s32)club, i, 0);
                    continue;
                }
                if (((T *)squad_numbers)->fn_0085a760((s32)selected_player, (s32)club) >= 0) {
                    if (screens.open_page((u32)draw_squad_registration, (char *)(u32)click_squad_registration, 1, (char *)(u32)free_squad_registration, 0) != 0) {
                        screens.set_page_value(0, page_managers[current_page].field_0, 0);
                        screens.set_page_value(1, -1, 0);
                        screens.set_page_value(2, 1, 0);
                        screens.set_page_value(3, 1, 0);
                        screens.set_page_value(4, 65, 0);
                        screens.set_page_value(5, 8, 0);
                        screens.set_page_value(6, 6, 0);
                        screens.set_page_value(7, 0, 0);
                        screens.set_page_value(8, 0, 0);
                        screens.set_page_value(9, -1, 0);
                        screens.set_page_value(10, -1, 0);
                        screens.set_page_value(11, 0, 0);
                        screens.set_page_value(12, 0, 0);
                        screens.set_page_value(13, 0, 0);
                        screens.set_page_value(14, 0, 0);
                        screens.set_page_value(15, 0, 0);
                        screens.set_page_value(16, 0, 0);
                        screens.set_page_value(17, 0, 0);
                        screens.set_page_value(18, (s32)fixture, 0);
                        return 1;
                    }
                    break;
                }
            }
        }
    }
    return 0;
}

// fn_00475070 exact
void before() {}

u32 open_registration_news(Person *person, s32 message_index)
{
    s32 result;
    Message message(0, 0);
    s32 news = news_manager->find_news(person, message_index, (NewsObject2 *)&message);
    if (news == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(club_screens_source, (char *)news, (char *)news, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x38f4);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        s32 message_code = *(s32 *)&message;
        s32 early_1 = message_code == 24;
        result = screens.open_page((u32)draw_squad_registration, (char *)(u32)click_squad_registration, 1, (char *)(u32)free_squad_registration, 0);
        if (result != 0) {
            screens.set_page_value(0, (s32)person, 0);
            screens.set_page_value(1, message_index, 0);
            screens.set_page_value(2, 1, 0);
            screens.set_page_value(3, early_1, 0);
            screens.set_page_value(4, 65, 0);
            screens.set_page_value(5, 8, 0);
            screens.set_page_value(6, 6, 0);
            screens.set_page_value(7, 0, 0);
            screens.set_page_value(8, 0, 0);
            screens.set_page_value(9, -1, 0);
            screens.set_page_value(10, -1, 0);
            screens.set_page_value(11, 0, 0);
            screens.set_page_value(12, 0, 0);
            screens.set_page_value(13, 0, 0);
            screens.set_page_value(14, 0, 0);
            screens.set_page_value(15, 0, 0);
            screens.set_page_value(16, 0, 0);
            screens.set_page_value(17, 0, 0);
            result = screens.set_page_value(18, 0, 0);
        }
    }
    return result;
}

// fn_004752b0 exact
void before() {}

u32 open_european_registration(Person *person, s32 message_index)
{
    s32 result;
    Message message(0, 0);
    s32 news = news_manager->find_news(person, message_index, (NewsObject2 *)&message);
    if (news == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(club_screens_source, (char *)news, (char *)news, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3929);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        s8 value = ((NewsObject *)&message)->get_value(2);
        s8 value_2 = ((NewsObject *)&message)->get_value(4);
        s8 value_3 = ((NewsObject *)&message)->get_value(5);
        result = screens.open_page((u32)draw_squad_registration, (char *)(u32)click_squad_registration, 1, (char *)(u32)free_squad_registration, 0);
        if (result != 0) {
            screens.set_page_value(0, (s32)person, 0);
            screens.set_page_value(1, message_index, 0);
            screens.set_page_value(2, 2, 0);
            screens.set_page_value(3, 0, 0);
            screens.set_page_value(4, 65, 0);
            screens.set_page_value(5, 8, 0);
            screens.set_page_value(6, 6, 0);
            screens.set_page_value(7, 0, 0);
            screens.set_page_value(8, 0, 0);
            screens.set_page_value(9, -1, 0);
            screens.set_page_value(10, -1, 0);
            screens.set_page_value(11, value, 0);
            screens.set_page_value(12, value_2, 0);
            screens.set_page_value(13, value_3, 0);
            screens.set_page_value(14, 0, 0);
            screens.set_page_value(15, 0, 0);
            screens.set_page_value(16, 0, 0);
            screens.set_page_value(17, 0, 0);
            result = screens.set_page_value(18, 0, 0);
        }
    }
    return result;
}

// fn_00475520 plays
struct T {
    void fn_004cc2e0(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s32 fn_00775790(s32);
    s8 fn_0085a760(s32, s32);
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
namespace here {
    void fn_004841d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005428a0(s32, s32, s32, s32);
    s8 fn_005431e0(s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
// Emulator: differs, but only the upper bytes of an argument that the callee reads one byte of (7c25b0)
void before() {}
// number 0x00800000

void draw_squad_registration()
{
    s32 whole_frame[272];
    u8 local_100014[128];
    s16 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Person *v9;
    Club *v10;
    s32 v11;
    s8 v12;
    Nation *v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    s16 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s16 v26;
    s8 v27;
    s32 v28;
    s8 v29;
    StaffContracts *v30;
    Club *v31;
    StaffContracts *v32;
    StaffContracts *v33;
    Club *v34;
    Club *v35;
    Club *v36;
    s32 v37;
    s32 v38;
    Club *v39;
    s32 v40;
    s32 v41;
    Club *v42;
    Nation *v43;
    s32 v44;
    Nation *v45;
    Club *v46;
    s32 v47;
    s16 v48;
    Club *v49;
    s8 v50;
    s32 v51;
    s8 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s8 v58;
    s8 v59;
    SquadRegistrationRules *v60;
    s8 v61;
    u8 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s16 v67;
    s16 v68;
    s32 v69;
    s8 v70;
    s32 v71;
    s8 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s16 v77;
    s8 v78;
    s32 v79;
    s32 v80;
    s8 v81;
    s16 v82;
    s8 v83;
    s32 v84;
    s32 v85;
    s8 v86;
    s16 v87;
    s16 v88;
    RoundScheduleEntry *v89;
    s8 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    Person *v95;
    s8 v96;
    Person *v97;
    s16 v98;
    s32 v99;
    s8 v100;
    s16 v101;
    s32 v102;
    s16 v103;
    s16 v104;
    s16 v105;
    s32 v106;
    s32 v107;
    s16 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s16 v112;
    s32 v113;
    s32 v114;
    Person **v115;
    Person *v117;
    List o_frame_80;
    *(s8 *)*(u8 (*)[28])(s32)&whole_frame[26] = 6;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 1) = 5;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 2) = 30;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 3) = 16;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 4) = 6;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 5) = 5;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 6) = 30;
    *(s8 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 7) = 16;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[1] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 3) = 14;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 4) = 14;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 5) = 15;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 6) = 11;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 7) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 8) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 9) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 10) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 11) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 12) = 10;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[6] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 3) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 4) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 5) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 6) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 7) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 8) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 9) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 10) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 11) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[6] + 12) = 10;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[18] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 3) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 4) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 5) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 6) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 7) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 8) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 9) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 10) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 11) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[18] + 12) = 10;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[14] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 3) = 8;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 4) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 5) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 6) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 7) = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 8) = 12;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 9) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 10) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 11) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[14] + 12) = 10;
    *(s8 *)*(u8 (*)[6])((s32)whole_frame + 18) = 3;
    *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 1) = 1;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[10] = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 2) = 24;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 3) = 14;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 4) = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 5) = 12;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 6) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 7) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 8) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 9) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 10) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 11) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[10] + 12) = 10;
    v31 = (Club *)*(s32 *)(screens.get_page_value(0) + 57);
    v59 = screens.get_page_value(2);
    *(s32 *)&local_100014[4] = screens.get_page_value(4);
    *(s32 *)&local_100014[8] = screens.get_page_value(5);
    *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2) = screens.get_page_value(6);
    v90 = screens.get_page_value(9);
    *(s8 *)&local_100014[12] = screens.get_page_value(10);
    v57 = screens.get_page_value(11);
    v52 = screens.get_page_value(12);
    v53 = screens.get_page_value(13);
    v55 = screens.get_page_value(14);
    v54 = screens.get_page_value(15);
    v89 = (RoundScheduleEntry *)screens.get_page_value(17);
    v60 = (SquadRegistrationRules *)screens.get_page_value(18);
    if (v60 != 0) {
        if (v31 == v60->field_1c) {
            *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 24) = v60->field_40 == 0;
        } else {
            *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 24) = v60->field_41 == 0;
        }
    }
    if (v89 == 0) {
        v89 = (RoundScheduleEntry *)allocate(200);
        if (v89 == 0) {
            REPORT_ERROR(club_screens_source, 0x398a);
            return;
        }
        get_combined_squad(v31, v89, 0);
        screens.set_page_value(17, (s32)v89, 0);
        if (v59 == 2) {
            v114 = 50;
            v115 = (Person **)v89;
            while (v114 != 0) {
                v117 = *v115;
                if (v117 != 0) {
                    if (contract_manager_2->find_second_contract(v117) == 0) {
                        if (club_is_5(v117) == 0) {
                            goto next_round;
                        }
                    }
                    *v115 = 0;
                }
            next_round:;
                v115++;
                v114--;
            }
        }
    }
    set_club_background(v31, 0, 0);
    v113 = v31->short_name_gender;
    if (v59 == 1) {
        format_text(text_buffer, g_009911f8, v113, v113, v31->short_name);
    } else {
        format_text(text_buffer, g_009911d8, v113, v113, v31->short_name);
    }
    get_club_colours(v31, 1, (u32)&whole_frame[40], (u32)*(u8 (*)[8])(s32)&whole_frame[37]);
    screens.draw_title_bar(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[37], whole_frame[40], text_buffer);
    format_text(text_buffer, g_009911c8);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    v112 = current_page;
    *(s8 *)(u8 (*)[200])(s32)&whole_frame[41] = 0;
    v106 = ((T *)page_displays[v112].display)->draw_text(110, 145, 360, 165, 2, 0, 1, 0, 1, 0, -1);
    {
        {
            Money o_frame_0(v106);
            format_text(text_buffer, view_label_2);
            v108 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(v106, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            format_text(text_buffer, traditional_label);
            v107 = *(s32 *)&local_100014[4] & 1;
            *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 16) = v107;
            if (v107 != 0) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], positions_title);
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1, v108);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1, v108);
            }
            format_text(text_buffer, contract_label);
            v37 = *(s32 *)&local_100014[4] & 2;
            if (v37 != 0) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], contract_info_title);
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 2, v108);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 2, v108);
            }
            format_text(text_buffer, selection_tab_label, empty_text);
            v28 = *(s32 *)&local_100014[4] & 0x1000;
            if (v28 != 0) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], selection_info_title);
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 0x1000, v108);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 0x1000, v108);
            }
            format_text(text_buffer, stats_label);
            v111 = *(s32 *)&local_100014[4] & 4;
            *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 12) = v111;
            if (v111 != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 4, v108);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 4, v108);
            }
            format_text(text_buffer, more_stats_label);
            v110 = *(s32 *)&local_100014[4] & 8;
            *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 20) = v110;
            if (v110 != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 8, v108);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 8, v108);
            }
            format_text(text_buffer, attributes_label);
            v109 = *(s32 *)&local_100014[4] & 16;
            *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 8) = v109;
            if (v109 != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 16, v108);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 16, v108);
            }
            format_text(text_buffer, other_tab_label, empty_text);
            v14 = *(s32 *)&local_100014[4] & 32;
            if (v14 != 0) {
                format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], other_info_title);
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 32, v108);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 32, v108);
            }
            if (v107 != 0) {
                format_text(text_buffer, sort_by_label);
                v103 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(v106, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                format_text(text_buffer, spaced_name_label);
                v104 = black_colour;
                v105 = yellow_colour;
                if ((s8)(*(s8 *)&local_100014[8] & 4) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, v105, 1, 1, v104, text_buffer, 0, 6, 4, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, v105, 1, 1, v104, text_buffer, 0, 6, 4, v103);
                }
                format_text(text_buffer, positions_label);
                if ((s8)(*(s8 *)&local_100014[8] & 8) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 8, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 8, v103);
                }
                format_text(text_buffer, squad_number_label);
                if ((s8)(*(s8 *)&local_100014[8] & 32) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 32, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 32, v103);
                }
                format_text(text_buffer, form_label);
                if ((s8)(*(s8 *)&local_100014[8] & 128) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 128, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 128, v103);
                }
                format_text(text_buffer, morale_label);
                if ((*(s32 *)&local_100014[8] & 256) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 256, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 256, v103);
                }
                format_text(text_buffer, condition_label);
                if ((*(s32 *)&local_100014[8] & 512) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 512, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 512, v103);
                }
                if (((T *)competition_manager)->fn_00775790((s32)v31) == 0) {
                    format_text(text_buffer, nationality_label);
                } else {
                    format_text(text_buffer, g_0098edb0);
                }
                if ((*(s32 *)&local_100014[8] & 0x2000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x2000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x2000, v103);
                }
                format_text(text_buffer, age_label);
                if ((*(s32 *)&local_100014[8] & 0x4000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x4000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x4000, v103);
                }
                format_text(text_buffer, international_caps_label);
                if ((*(s32 *)&local_100014[8] & 0x8000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x8000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x8000, v103);
                }
                format_text(text_buffer, international_goals_label);
                if ((*(s32 *)&local_100014[8] & 0x10000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x10000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x10000, v103);
                }
                format_text(text_buffer, basic_wage_label);
                if ((*(s32 *)&local_100014[8] & 0x20000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000, v103);
                }
                format_text(text_buffer, contract_expiry_label);
                if ((*(s32 *)&local_100014[8] & 0x40000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x40000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x40000, v103);
                }
                format_text(text_buffer, contract_protected_column_label);
                if ((*(s32 *)&local_100014[8] & 0x20000000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000000, v103);
                }
                format_text(text_buffer, value_column_label);
                if ((*(s32 *)&local_100014[8] & 0x80000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x80000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x80000, v103);
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, v103);
                format_text(text_buffer, goals_column_label);
                if ((*(s32 *)&local_100014[8] & 0x100000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x100000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x100000, v103);
                }
                format_text(text_buffer, conceded_column_label);
                if ((*(s32 *)&local_100014[8] & 0x200000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x200000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x200000, v103);
                }
                format_text(text_buffer, assists_column_label);
                if ((*(s32 *)&local_100014[8] & 0x400000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x400000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x400000, v103);
                }
                format_text(text_buffer, average_rating_column_label);
                if ((*(s32 *)&local_100014[8] & 0x800000) != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x800000, v103);
                    strcpy((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[41], scratch_text_buffer);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x800000, v103);
                }
            }
            if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 12) != 0 || *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 20) != 0) {
                format_text(text_buffer, competitions_label);
                v101 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(*(s32 *)&o_frame_0, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                v100 = 1;
                *(s8 *)&local_100014[16] = 1;
                v102 = 1;
                do {
                    ((PlayerStats *)player_stats)->get_stats_area_name(*(s8 *)&local_100014[16], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 200);
                    print_to_text(text_buffer, leading_space_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                    if (v100 == *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2)) {
                        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], stats_title_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2, v102, v101);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2, v102, v101);
                    }
                    v100++;
                    v102++;
                    *(s8 *)&local_100014[16] = v100;
                } while (v100 <= 6);
            }
            v99 = *(s32 *)&local_100014[4];
            if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 8) != 0) {
                format_text(text_buffer, attributes_label_2);
                v98 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(*(s32 *)&o_frame_0, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                format_text(text_buffer, physical_label);
                if ((s8)(v99 & 64) != 0) {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], physical_attributes_title);
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 64, v98);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 64, v98);
                }
                format_text(text_buffer, mental_label);
                if ((s8)(v99 & 128) != 0) {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], mental_attributes_title);
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 128, v98);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 128, v98);
                }
                format_text(text_buffer, goalkeeping_label);
                if ((v99 & 256) != 0) {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], goalkeeping_attributes_title);
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 256, v98);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 256, v98);
                }
                format_text(text_buffer, defensive_label);
                if ((v99 & 512) != 0) {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], defensive_attributes_title);
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 512, v98);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 512, v98);
                }
                format_text(text_buffer, attacking_label);
                if ((v99 & 1024) != 0) {
                    format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], attacking_attributes_title);
                    ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1024, v98);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, 1024, v98);
                }
            }
            v2 = ((T *)page_displays[current_page].display)->draw_text(530, 145, 780, 165, 2, 0, 1, 0, 1, 0, -1);
            format_text(text_buffer, g_009911a0, empty_text);
            ((SearchEditSession *)&screens)->add_button(v2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0);
            format_text(text_buffer, g_00991174, empty_text);
            ((SearchEditSession *)&screens)->add_button(v2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
            screens.draw_label(110, 170, 780, 205, 2, 0, 12, 3, yellow_colour, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[41], 1);
            v64 = 210;
            if (v59 == 1) {
                v2 = ((T *)page_displays[current_page].display)->draw_text(110, 210, 780, 230, 25, 0, 1, 0, 1, 0, -1);
                v3 = ((T *)page_displays[current_page].display)->draw_text(110, 515, 780, 535, 25, 0, 1, 0, 1, 0, -1);
                v93 = 0;
                v94 = 1;
                *(s32 *)&o_frame_0 = 50;
                do {
                    v95 = 0;
                    v96 = 0;
                    while (v96 < 50) {
                        if (v95 != 0) {
                            break;
                        }
                        v97 = (Person *)((s32 *)v89)[v96];
                        if (v97 != 0 && v97->id < person_count && abs(((T *)squad_numbers)->fn_0085a760((s32)v97, (s32)v31)) == v94) {
                            v95 = (Person *)((s32 *)v89)[v96];
                        }
                        v96++;
                    }
                    print_to_text(text_buffer, number_format, v94);
                    if (v95 == 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(70, (s32)v95, (s32)v95, (s32)v95, (s32)v95, v93, (s32)v95, 48, very_dark_green_colour, very_dark_green_colour, 12, 1, light_grey_colour, text_buffer, (s32)v95, 5, v94, v2);
                    } else if (((T *)squad_numbers)->fn_0085a760((s32)v95, (s32)v31) > 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(70, 0, 0, 0, 0, v93, 0, 112, very_dark_green_colour, very_dark_green_colour, 12, 1, yellow_colour, text_buffer, 0, 5, v94, v2);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, v93, 0, 112, very_dark_green_colour, very_dark_green_colour, 44, 1, yellow_colour, text_buffer, 0, 0, 0, v2);
                    }
                    v93++;
                    if (v93 >= 25) {
                        v93 = 0;
                        v2 = v3;
                    }
                    v94++;
                    v92 = *(s32 *)&o_frame_0 -= 1;
                } while (v92 != 0);
                v65 = 510;
                v64 = 235;
                here::fn_004841d0((s32)v31, 0, *(s32 *)&local_100014[8], 3, *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2), v90, *(s32 *)&local_100014[12], 0x164c21, (u32)&o_frame_80, 0, 0, 0, (s32)v89, 0);
            } else {
                v91 = v55 + v53 - v54;
                if (v91 == 0) {
                    format_text(text_buffer, g_00991160);
                } else if (v91 == 1) {
                    format_text(text_buffer, g_0099114c);
                } else {
                    format_text(text_buffer, g_0099112c, v91);
                }
                screens.draw_label(110, 500, 780, 535, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
                v65 = 495;
                here::fn_004841d0((s32)v31, 0, *(s32 *)&local_100014[8], 3, *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2), v90, *(s32 *)&local_100014[12], 0x224c21, (u32)&o_frame_80, 0, 0, 0, (s32)v89, 0);
            }
            screens.set_page_value(16, *(s16 *)&o_frame_80, 0);
            if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 16) != 0) {
                v2 = ((T *)page_displays[current_page].display)->draw_text(110, v64, 780, v65, 8, (u32)*(u8 (*)[28])(s32)&whole_frame[26], (s8)((v65 - v64 - 16) / here::fn_005e5cd0(3)), 0, 2, 0, -1);
            } else {
                ((T *)page_displays[current_page].display)->draw_text(110, v64, 780, v65, 1, 0, 1, 0, 2, 0, -1);
                v63 = v65 - v64 - 16;
                v62 = v63 / here::fn_005e5cd0(2);
                *(s32 *)&local_100014[12] = v62;
                v66 = (s32)((double)v63 / (double)*(s32 *)&local_100014[12] + 0.5);
                if (v37 != 0) {
                    if (is_human_club(v31) != 0) {
                        *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 3) = 18;
                        *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 4) = 18;
                        *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 5) = 18;
                        *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[1] + 6) = 0;
                    }
                    if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                        v88 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[1], 1, 0, 1, 0, -1);
                    } else {
                        v88 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[1], 1, 0, 1, 0, -1);
                    }
                    if (v59 == 1) {
                        format_text(text_buffer, squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v88, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
                    } else {
                        format_text(text_buffer, european_squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v88, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
                    }
                    format_text(text_buffer, info_label);
                    ((SearchEditSession *)&screens)->add_button(v88, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
                    format_text(text_buffer, indented_name_label);
                    ((SearchEditSession *)&screens)->add_button(v88, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
                    if (((T *)competition_manager)->fn_00775790((s32)v31) == 0) {
                        format_text(text_buffer, squad_status_column_label);
                    } else {
                        format_text(text_buffer, club_column_label);
                    }
                    ((SearchEditSession *)&screens)->add_button(v88, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 16);
                    format_text(text_buffer, basic_wage_column_label);
                    ((SearchEditSession *)&screens)->add_button(v88, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x20000);
                    format_text(text_buffer, contract_expiry_column_label);
                    ((SearchEditSession *)&screens)->add_button(v88, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x40000);
                    if (is_human_club(v31) == 0) {
                        format_text(text_buffer, releases_column_label);
                        ((SearchEditSession *)&screens)->add_button(v88, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x2000000);
                    }
                    format_text(text_buffer, value_label);
                    ((SearchEditSession *)&screens)->add_button(v88, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
                    v2 = ((T *)page_displays[current_page].display)->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[1], (s8)(v62 - 1), 0, 1, 0, -1);
                } else if (v28 != 0) {
                    if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                        v87 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[10], 1, 0, 1, 0, -1);
                    } else {
                        v87 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[10], 1, 0, 1, 0, -1);
                    }
                    if (v59 == 1) {
                        format_text(text_buffer, squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v87, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
                    } else {
                        format_text(text_buffer, european_squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v87, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
                    }
                    format_text(text_buffer, info_label);
                    ((SearchEditSession *)&screens)->add_button(v87, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
                    format_text(text_buffer, indented_name_label);
                    ((SearchEditSession *)&screens)->add_button(v87, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
                    format_text(text_buffer, position_column_label);
                    ((SearchEditSession *)&screens)->add_button(v87, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 8);
                    format_text(text_buffer, form_label_2);
                    ((SearchEditSession *)&screens)->add_button(v87, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 128);
                    format_text(text_buffer, morale_label_2);
                    ((SearchEditSession *)&screens)->add_button(v87, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 256);
                    format_text(text_buffer, condition_label_2);
                    ((SearchEditSession *)&screens)->add_button(v87, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 512);
                    ((PlayerStats *)player_stats)->get_stat_column_name(1, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_button(v87, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x10000000);
                    ((PlayerStats *)player_stats)->get_stat_column_name(17, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_button(v87, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x800000);
                    format_text(text_buffer, value_label);
                    ((SearchEditSession *)&screens)->add_button(v87, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
                    v2 = ((T *)page_displays[current_page].display)->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[10], (s8)(v62 - 1), 0, 1, 0, -1);
                } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 12) != 0) {
                    if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                        v82 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
                    } else {
                        v82 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
                    }
                    if (v59 == 1) {
                        format_text(text_buffer, squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v82, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
                    } else {
                        format_text(text_buffer, european_squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v82, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
                    }
                    format_text(text_buffer, info_label);
                    ((SearchEditSession *)&screens)->add_button(v82, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
                    format_text(text_buffer, indented_name_label);
                    ((SearchEditSession *)&screens)->add_button(v82, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
                    v83 = *(s8 *)g_0098de84;
                    *(s8 *)&local_100014[16] = 0;
                    if (v83 != -1) {
                        *(s32 *)&o_frame_0 = (u32)g_0098de84;
                        v85 = 0;
                        do {
                            ((PlayerStats *)player_stats)->get_stat_column_name(v83, text_buffer, 2000);
                            ((SearchEditSession *)&screens)->add_button(v82, v85 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 7, *(s8 *)*(s32 *)&o_frame_0);
                            v86 = *(s8 *)&local_100014[16] + 1;
                            v85 = v86;
                            *(s8 *)&local_100014[16] = v86;
                            v84 = (u32)g_0098de84 + v85;
                            *(s32 *)&o_frame_0 = v84;
                            v83 = *(s8 *)v84;
                        } while (v83 != -1);
                    }
                    format_text(text_buffer, value_label);
                    ((SearchEditSession *)&screens)->add_button(v82, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
                    v2 = ((T *)page_displays[current_page].display)->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], (s8)(v62 - 1), 0, 1, 0, -1);
                } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 20) != 0) {
                    if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                        v77 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
                    } else {
                        v77 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], 1, 0, 1, 0, -1);
                    }
                    if (v59 == 1) {
                        format_text(text_buffer, squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v77, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
                    } else {
                        format_text(text_buffer, european_squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v77, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
                    }
                    format_text(text_buffer, info_label);
                    ((SearchEditSession *)&screens)->add_button(v77, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
                    format_text(text_buffer, indented_name_label);
                    ((SearchEditSession *)&screens)->add_button(v77, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
                    v78 = *(s8 *)g_0098de90;
                    *(s8 *)&local_100014[16] = 0;
                    if (v78 != -1) {
                        *(s32 *)&o_frame_0 = (u32)g_0098de90;
                        v80 = 0;
                        do {
                            ((PlayerStats *)player_stats)->get_stat_column_name(v78, text_buffer, 2000);
                            ((SearchEditSession *)&screens)->add_button(v77, v80 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 7, *(s8 *)*(s32 *)&o_frame_0);
                            v81 = *(s8 *)&local_100014[16] + 1;
                            v80 = v81;
                            *(s8 *)&local_100014[16] = v81;
                            v79 = (u32)g_0098de90 + v80;
                            *(s32 *)&o_frame_0 = v79;
                            v78 = *(s8 *)v79;
                        } while (v78 != -1);
                    }
                    format_text(text_buffer, value_label);
                    ((SearchEditSession *)&screens)->add_button(v77, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
                    v2 = ((T *)page_displays[current_page].display)->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[6], (s8)(v62 - 1), 0, 1, 0, -1);
                } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 8) != 0) {
                    if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                        v69 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[18], 1, 0, 1, 0, -1);
                    } else {
                        v69 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[18], 1, 0, 1, 0, -1);
                    }
                    v68 = v69;
                    *(s32 *)&o_frame_0 = v69;
                    if (v59 == 1) {
                        format_text(text_buffer, squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v69, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
                    } else {
                        format_text(text_buffer, european_squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v69, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
                    }
                    format_text(text_buffer, info_label);
                    ((SearchEditSession *)&screens)->add_button(v69, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
                    format_text(text_buffer, indented_name_label);
                    ((SearchEditSession *)&screens)->add_button(v69, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
                    if ((s8)(*(s8 *)&local_100014[4] & 64) != 0) {
                        *(s32 *)&local_100014[12] = (u32)g_0098de9c;
                    }
                    v76 = *(s32 *)&local_100014[4];
                    if ((s8)(v76 & 128) != 0) {
                        *(s32 *)&local_100014[12] = (u32)g_0098dea8;
                    }
                    if ((v76 & 256) != 0) {
                        *(s32 *)&local_100014[12] = (u32)g_0098deb4;
                    }
                    if ((v76 & 512) != 0) {
                        *(s32 *)&local_100014[12] = (u32)g_0098dec0;
                    }
                    if ((v76 & 1024) != 0) {
                        *(s32 *)&local_100014[12] = (u32)g_0098decc;
                    }
                    v75 = *(s32 *)&local_100014[12];
                    here::fn_00945333(v75, 9, 1, (u32)compare_nation_names);
                    v70 = *(s8 *)v75;
                    *(s8 *)&local_100014[16] = 0;
                    if (v70 != -1) {
                        v74 = *(s32 *)&local_100014[12];
                        v71 = 0;
                        do {
                            here::fn_005428a0(v70, (u32)text_buffer, 2000, 1);
                            ((SearchEditSession *)&screens)->add_button(*(s32 *)&o_frame_0, v71 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 8, *(s8 *)v74);
                            v73 = *(s32 *)&local_100014[12];
                            v72 = *(s8 *)&local_100014[16] + 1;
                            v71 = v72;
                            *(s8 *)&local_100014[16] = v72;
                            v70 = *(s8 *)(v73 + v71);
                            v74 = v73 + v71;
                        } while (v70 != -1);
                        v68 = *(s32 *)&o_frame_0;
                    }
                    format_text(text_buffer, value_label);
                    ((SearchEditSession *)&screens)->add_button(v68, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
                    v2 = ((T *)page_displays[current_page].display)->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[18], (s8)(v62 - 1), 0, 1, 0, -1);
                } else if (v14 != 0) {
                    if (*(s16 *)&o_frame_80 > *(s32 *)&local_100014[12] - 1) {
                        v67 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[14], 1, 0, 1, 0, -1);
                    } else {
                        v67 = ((T *)page_displays[current_page].display)->draw_text(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[14], 1, 0, 1, 0, -1);
                    }
                    if (v59 == 1) {
                        format_text(text_buffer, squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v67, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 32);
                    } else {
                        format_text(text_buffer, european_squad_number_format);
                        ((SearchEditSession *)&screens)->add_button(v67, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 64);
                    }
                    format_text(text_buffer, info_label);
                    ((SearchEditSession *)&screens)->add_button(v67, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
                    format_text(text_buffer, indented_name_label);
                    ((SearchEditSession *)&screens)->add_button(v67, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
                    format_text(text_buffer, nation_column_label);
                    ((SearchEditSession *)&screens)->add_button(v67, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x1000);
                    format_text(text_buffer, age_label_2);
                    ((SearchEditSession *)&screens)->add_button(v67, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x4000);
                    format_text(text_buffer, caps_column_label);
                    ((SearchEditSession *)&screens)->add_button(v67, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x8000);
                    format_text(text_buffer, goals_label);
                    ((SearchEditSession *)&screens)->add_button(v67, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x10000);
                    format_text(text_buffer, form_label_2);
                    ((SearchEditSession *)&screens)->add_button(v67, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 128);
                    format_text(text_buffer, morale_label_2);
                    ((SearchEditSession *)&screens)->add_button(v67, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 256);
                    format_text(text_buffer, condition_label_2);
                    ((SearchEditSession *)&screens)->add_button(v67, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 512);
                    format_text(text_buffer, value_label);
                    ((SearchEditSession *)&screens)->add_button(v67, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
                    v2 = ((T *)page_displays[current_page].display)->draw_text(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)*(u8 (*)[13])(s32)&whole_frame[14], (s8)(v62 - 1), 0, 1, 0, -1);
                }
            }
            v6 = 0;
            v8 = 0;
            v7 = 0;
            *(s32 *)((u8 *)&o_frame_80 + 10) = *(s32 *)((u8 *)&o_frame_80 + 2);
            if (((LinkedList *)&o_frame_80)->get_current_item() != 0) {
                do {
                    v9 = (Person *)*(s32 *)((LinkedList *)&o_frame_80)->next_item();
                    if (v59 == 1 && v60 != 0) {
                        v61 = tactics_manager->find_shirt_of_player(v31, v9, *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 24));
                        if (v61 < 0 || v61 >= (u8)(v60->bench_size_bits & 15) + 11 || ((T *)squad_numbers)->fn_0085a760((s32)v9, (s32)v31) < 0) {
                            continue;
                        }
                    }
                    if (v9->player != 0) {
                        training_manager->update_player_training(v9, 0);
                        if (v59 == 1) {
                            v58 = ((T *)squad_numbers)->fn_0085a760((s32)v9, (s32)v31);
                            if (v58 != 0) {
                                print_to_text(text_buffer, number_format, abs(v58));
                                if (v58 > 0) {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(70, 0, 0, 0, 0, v8, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 5, v58, v2);
                                } else {
                                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, v8, v6, 48, navy_colour, navy_colour, 12, 1, grey_colour, text_buffer, 0, 0, 0, v2);
                                }
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(6, 0, 0, 0, 0, v8, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, empty_text, 0, 9, (s32)v9, v2);
                            }
                        } else {
                            v56 = v9->squad_selected_for;
                            if (v56 == 1) {
                                format_text(text_buffer, g_009910f8, empty_text);
                                ((SearchEditSession *)&screens)->add_button(v2, v8, v6, 48, navy_colour, 12, 1, yellow_colour, text_buffer, 10, (s32)v9);
                            } else {
                                if (v56 == 2) {
                                    format_text(text_buffer, g_009910f8, empty_text);
                                    if (v57 == 3 && v54 < 2) {
                                        ((SearchEditSession *)&screens)->add_button(v2, v8, v6, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 10, (s32)v9);
                                        goto go_on;
                                    }
                                    ((SearchEditSession *)&screens)->add_label(v2, v8, v6, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                                    goto go_on;
                                }
                                if (v56 == 4) {
                                    format_text(text_buffer, g_009910c8, empty_text);
                                    if (v55 + v53 - v54 < v52) {
                                        ((SearchEditSession *)&screens)->add_button(v2, v8, v6, 48, navy_colour, 12, 1, grey_colour, text_buffer, 10, (s32)v9);
                                    } else {
                                        ((SearchEditSession *)&screens)->add_label(v2, v8, v6, 48, navy_colour, 12, 1, grey_colour, text_buffer);
                                    }
                                } else if (v56 != 8 && v56 != 16) {
                                    if (v55 + v53 - v54 < v52) {
                                        ((SearchEditSession *)&screens)->add_button(v2, v8, v6, 48, navy_colour, 12, 1, light_grey_colour, 0, 10, (s32)v9);
                                    } else {
                                        ((SearchEditSession *)&screens)->add_label(v2, v8, v6, 48, navy_colour, 12, 1, light_grey_colour, 0);
                                    }
                                } else {
                                    format_text(text_buffer, ineligible_tag);
                                    ((SearchEditSession *)&screens)->add_label(v2, v8, v6, 48, dark_red_colour, 12, 1, light_grey_colour, text_buffer);
                                }
                            }
                        }
                    go_on:;
                        v50 = get_player_status(v9, v31, 0);
                        if (v50 == 1) {
                            format_text(text_buffer, work_permit_tag);
                            if (is_human_club(v31) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)v9, v2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                            }
                        } else {
                            if (v50 == 2) {
                                format_text(text_buffer, cup_tied_tag, empty_text);
                                v51 = is_human_club(v31);
                            } else if (v50 == 3) {
                                format_text(text_buffer, ineligible_tag);
                                v51 = is_human_club(v31);
                            } else {
                                if (v50 == 4) {
                                    v49 = competition_manager->get_international_duty_team(v9, &game_date, v31, 0, 0);
                                    if (v49 != 0) {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2005, (s32)v49, v2);
                                        goto go_on_2;
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(513, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 5) {
                                    format_text(text_buffer, suspended_tag);
                                    if (is_human_club(v31) != 0) {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2014, (s32)v9, v2);
                                        goto go_on_2;
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2009, (s32)v9, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 6) {
                                    format_text(text_buffer, injured_tag);
                                    if (is_human_club(v31) != 0) {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2013, (s32)v9, v2);
                                        goto go_on_2;
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)v9, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 7) {
                                    format_text(text_buffer, foreign_tag);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 8) {
                                    format_text(text_buffer, injured_tag);
                                    if (is_human_club(v31) != 0) {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, text_buffer, 0, 2013, (s32)v9, v2);
                                        goto go_on_2;
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)v9, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 22) {
                                    format_text(text_buffer, shots_column_label);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)v9, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 9) {
                                    format_text(text_buffer, foreign_tag);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 23) {
                                    format_text(text_buffer, scouted_column_label, empty_text);
                                    if (is_human_club(v31) != 0) {
                                        ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)v9, v2);
                                        goto go_on_2;
                                    }
                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 10) {
                                    format_text(text_buffer, yellow_card_tag);
                                    if (is_human_club(v31) != 0) {
                                        v48 = black_colour;
                                        *(s32 *)&o_frame_0 = make_pixel_colour(-76, -76, 0, 0);
                                        ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, (s16)make_pixel_colour(-76, -76, 0, 0), *(s32 *)&o_frame_0, 12, 1, v48, text_buffer, 0, 2014, (s32)v9, v2);
                                        goto go_on_2;
                                    }
                                    *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[37] + 4) = black_colour;
                                    *(s32 *)&o_frame_0 = make_pixel_colour(-76, -76, 0, 0);
                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, (s16)make_pixel_colour(-76, -76, 0, 0), *(s32 *)&o_frame_0, 12, 1, *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[37] + 4), text_buffer, 0, 2009, (s32)v9, v2);
                                    goto go_on_2;
                                }
                                if (v50 == 24) {
                                    format_text(text_buffer, transfer_agreed_tag);
                                } else {
                                    if (v50 == 11) {
                                        format_text(text_buffer, bid_tag);
                                        ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                        goto go_on_2;
                                    }
                                    if (v50 == 12) {
                                        format_text(text_buffer, wanted_tag);
                                    } else {
                                        if (v50 == 13) {
                                            format_text(text_buffer, transfer_requested_tag);
                                            ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                            goto go_on_2;
                                        }
                                        if (v50 == 14) {
                                            format_text(text_buffer, transfer_listed_tag, empty_text);
                                        } else {
                                            if (v50 == 15) {
                                                format_text(text_buffer, loan_tag);
                                                ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                                goto go_on_2;
                                            }
                                            if (v50 == 16) {
                                                format_text(text_buffer, contract_tag);
                                                ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2010, (s32)v9, v2);
                                                goto go_on_2;
                                            }
                                            if (v50 == 17) {
                                                format_text(text_buffer, retiring_tag);
                                                if (is_human_club(v31) != 0) {
                                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2016, (s32)v9, v2);
                                                    goto go_on_2;
                                                }
                                                ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                                goto go_on_2;
                                            }
                                            if (v50 == 18) {
                                                format_text(text_buffer, bosman_tag);
                                            } else {
                                                if (v50 == 19) {
                                                    format_text(text_buffer, unhappy_tag);
                                                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                                    goto go_on_2;
                                                }
                                                if (v50 == 20) {
                                                    format_text(text_buffer, future_transfer_tag);
                                                } else {
                                                    goto go_on_2;
                                                }
                                            }
                                        }
                                    }
                                }
                                ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)v9, v2);
                                goto go_on_2;
                            }
                            if (v51 == 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)v9, v2);
                            } else {
                                ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, v8 + 1, v6, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)v9, v2);
                            }
                        }
                    go_on_2:;
                        if (v9 != 0 && v9->id >= person_count) {
                            *(s32 *)&local_100014[4] = 0;
                        } else {
                            *(s32 *)&local_100014[4] = (s32)contract_manager_2->find_contract_with_club(v9, v31);
                        }
                        v30 = contract_manager_2->find_contract(v9);
                        v47 = *(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 16);
                        *(s32 *)&o_frame_0 = v47 != 0 ? 3 : 2;
                        if (v47 != 0) {
                            format_person_name(v9, text_buffer, 2000, 4);
                        } else {
                            format_person_name(v9, text_buffer, 2000, 1);
                        }
                        if (is_human_club(v31) != 0) {
                            v46 = v9->club;
                            if (v46 != 0 && is_managed_by_current_human(v46, 0, 1) != 0) {
                                ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, yellow_colour, text_buffer, 2012, (s32)v9);
                                goto go_on_3;
                            }
                        }
                        if (is_human_club(v31) == 0) {
                            v45 = v9->national_job_nation;
                            if (v45 != 0 && is_managed_by_current_human((Club *)v45, 0, 1) != 0) {
                                ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, yellow_colour, text_buffer, 2007, (s32)v9);
                                goto go_on_3;
                            }
                        }
                        if (is_human_club(v31) != 0 && v9 != 0 && v9->id >= person_count) {
                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, grey_colour, text_buffer, 2012, (s32)v9);
                        } else if (is_human_club(v31) == 0 && v9 != 0 && v9->id >= person_count) {
                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, grey_colour, text_buffer, 2007, (s32)v9);
                        } else if (is_human_club(v31) != 0) {
                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, light_grey_colour, text_buffer, 2012, (s32)v9);
                        } else {
                            v44 = *(s32 *)&local_100014[4];
                            if ((v44 == 0 || ((Bits0_6 *)(v44 + 53))->field != 5) && contract_manager_2->find_second_contract(v9) == 0) {
                                ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, light_grey_colour, text_buffer, 2007, (s32)v9);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, cyan_colour, text_buffer, 2007, (s32)v9);
                            }
                        }
                    go_on_3:;
                        v12 = injury_manager->get_injury_state(v9);
                        if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 16) != 0) {
                            v38 = *(s32 *)&local_100014[8];
                            if ((s8)(v38 & 32) != 0) {
                                if (squad_numbers->has_numbered_squad(v31, 0) != 0 && ((T *)squad_numbers)->fn_0085a760((s32)v9, (s32)v31) != 0) {
                                    print_to_text(text_buffer, number_format, abs(((T *)squad_numbers)->fn_0085a760((s32)v9, (s32)v31)));
                                } else {
                                    text_buffer[0] = 0;
                                }
                            } else {
                                if ((s8)(v38 & 128) != 0) {
                                    if (v9 != 0 && v9->id >= person_count) {
                                        strcpy(text_buffer, dash_text);
                                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v7, 1, 0, 12, 1, yellow_colour, text_buffer);
                                        v6 = v7;
                                        goto go_on_8;
                                    }
                                    ((PlayerStats *)player_stats)->format_recent_ratings(v9->player, text_buffer, 2000);
                                    ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 12, 1, yellow_colour, text_buffer);
                                    goto go_on_8;
                                }
                                if ((v38 & 256) != 0) {
                                    ((T *)contract_manager_2)->fn_004cc2e0((s32)v9, (u32)text_buffer, 2000);
                                } else if ((v38 & 512) != 0) {
                                    if (v12 == 2) {
                                        format_text(text_buffer, injured_tag);
                                    } else {
                                        print_to_text(text_buffer, percent_format, ((T *)injury_manager)->get_match_fitness((s32)v9, 1));
                                    }
                                } else {
                                    if ((v38 & 0x2000) != 0) {
                                        if (((T *)competition_manager)->fn_00775790((s32)v31) == 0) {
                                            v43 = v9->nation;
                                            if (v43 != 0) {
                                                ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 12, 2, yellow_colour, v9->nation->code, 2005, (s32)get_national_team(v43));
                                            }
                                            goto go_on_8;
                                        }
                                        v42 = v9->club;
                                        if (v42 != 0) {
                                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 1, 2, yellow_colour, v42->short_name, 2005, (s32)v42);
                                        }
                                        goto go_on_8;
                                    }
                                    if ((v38 & 0x4000) != 0) {
                                        v41 = *(s8 *)&v9->year_of_birth;
                                    } else if ((v38 & 0x8000) != 0) {
                                        v41 = *(u8 *)&v9->international_caps;
                                    } else if ((v38 & 0x10000) != 0) {
                                        v41 = *(u8 *)&v9->international_goals;
                                    } else {
                                        if ((v38 & 0x20000) != 0) {
                                            if (*(s32 *)&local_100014[4] == 0) {
                                                if (v30 == 0) {
                                                    text_buffer[0] = 0;
                                                    goto go_on_6;
                                                }
                                                v30->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 2);
                                                if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[91]) > 8) {
                                                    v30->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 1);
                                                }
                                            } else {
                                                ((StaffContracts *)*(s32 *)&local_100014[4])->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 2);
                                                if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[91]) > 8) {
                                                    ((StaffContracts *)*(s32 *)&local_100014[4])->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 1);
                                                }
                                            }
                                            print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                        } else {
                                            if ((v38 & 0x40000) != 0) {
                                                if (*(s32 *)&local_100014[4] == 0) {
                                                    if (v30 == 0) {
                                                        text_buffer[0] = 0;
                                                        goto go_on_4;
                                                    }
                                                    v30->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                                } else {
                                                    ((StaffContracts *)*(s32 *)&local_100014[4])->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                                }
                                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                            go_on_4:;
                                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                                                goto go_on_8;
                                            }
                                            if ((v38 & 0x20000000) != 0) {
                                                if (v30 != 0 && ((Person *)v30)->is_recently_joined(0, 0, 0) != 0) {
                                                    format_text(text_buffer, yes_label);
                                                } else {
                                                    format_text(text_buffer, no_label);
                                                }
                                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                                                goto go_on_8;
                                            }
                                            if ((v38 & 0x80000) != 0) {
                                                if (v9->club != 0) {
                                                    v40 = v9->value;
                                                    if (v40 != 0) {
                                                        *(s32 *)&o_frame_0 = v40;
                                                        format_money_amount(text_buffer, 2000, ((Cash *)(u8 *)&o_frame_0)->get_converted_amount(5), 5);
                                                        goto go_on_5;
                                                    }
                                                }
                                                format_text(text_buffer, free_label);
                                            go_on_5:;
                                                if (v9 != 0 && v9->id >= person_count) {
                                                    goto go_on_7;
                                                }
                                                v39 = v9->club;
                                                if (v39 != 0 && is_managed_by_current_human(v39, 0, 1) != 0) {
                                                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 12, 2, yellow_colour, text_buffer, 13, (s32)v9);
                                                    goto go_on_8;
                                                }
                                                goto go_on_7;
                                            }
                                            if ((v38 & 0x100000) != 0) {
                                                player_stats->format_player_stat(v9->player, 6, 2, text_buffer, 2000, 1, 0, 1);
                                                goto go_on_7;
                                            }
                                            if ((v38 & 0x200000) != 0) {
                                                player_stats->format_player_stat(v9->player, 6, 3, text_buffer, 2000, 1, 0, 1);
                                                goto go_on_7;
                                            }
                                            if ((v38 & 0x400000) != 0) {
                                                player_stats->format_player_stat(v9->player, 6, 5, text_buffer, 2000, 1, 0, 1);
                                                goto go_on_7;
                                            }
                                            if ((v38 & 0x800000) != 0) {
                                                player_stats->format_player_stat(v9->player, 6, 17, text_buffer, 2000, 1, 0, 1);
                                                goto go_on_7;
                                            }
                                            format_player_position(v9->player, text_buffer, 2000, 1);
                                        }
                                    go_on_6:;
                                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                                        goto go_on_8;
                                    }
                                    print_to_text(text_buffer, number_format, v41);
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 12, 2, yellow_colour, text_buffer);
                                goto go_on_8;
                            }
                        go_on_7:;
                            ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 12, 2, yellow_colour, text_buffer);
                        go_on_8:;
                            v8 += 4;
                            if (v8 > 4) {
                                v6++;
                                v8 = 0;
                                v7 = v6;
                            }
                        } else {
                            if (v37 != 0) {
                                v36 = (Club *)((T *)competition_manager)->fn_00775790((s32)v31);
                                if (v36 == 0) {
                                    if (is_managed_by_current_human(v31, v36, 1) != 0) {
                                        v35 = (Club *)*(s32 *)&local_100014[4];
                                        if (v35 != 0) {
                                            v35->format_squad_status((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 2000);
                                            print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 13, (s32)v9);
                                            goto go_on_9;
                                        }
                                    }
                                    ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, pale_cyan_colour, indented_dash_text);
                                } else {
                                    v34 = v9->club;
                                    if (v34 != 0) {
                                        print_to_text(text_buffer, text_format, v34->short_name);
                                        ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)v9->club);
                                    }
                                }
                            go_on_9:;
                                v33 = (StaffContracts *)*(s32 *)&local_100014[4];
                                if (v33 != 0) {
                                    v33->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 2);
                                    if (strlen((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[91]) > 8) {
                                        ((StaffContracts *)*(s32 *)&local_100014[4])->format_wage((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 0, 1);
                                    }
                                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                } else {
                                    print_to_text(text_buffer, indented_dash_text);
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 4, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                                v32 = (StaffContracts *)*(s32 *)&local_100014[4];
                                if (v32 != 0) {
                                    v32->format_expiry((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                } else {
                                    print_to_text(text_buffer, indented_dash_text);
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 5, v6, 1, 0, 1, 2, yellow_colour, text_buffer);
                                if (is_human_club(v31) == 0) {
                                    if (v30 != 0) {
                                        v29 = v30->format_release_clauses((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 2000);
                                        print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                        if (v29 == 2) {
                                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 6, v6, 1, 0, 1, 2, red_colour, text_buffer, 2010, (s32)v9);
                                        } else if (v29 == 1) {
                                            ((SearchEditSession *)&screens)->add_button(v2, v8 + 6, v6, 1, 0, 1, 2, orange_colour, text_buffer, 2010, (s32)v9);
                                        } else {
                                            ((SearchEditSession *)&screens)->add_label(v2, v8 + 6, v6, 1, 0, 1, 2, orange_colour, text_buffer);
                                        }
                                    } else {
                                        ((SearchEditSession *)&screens)->add_label(v2, v8 + 6, v6, 1, 0, 1, 2, orange_colour, indented_dash_text);
                                    }
                                }
                            } else if (v28 != 0) {
                                format_player_position(v9->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[91], 200, 1);
                                print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[91]);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 3, v6, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                                if (v9 != 0 && v9->id >= person_count) {
                                    strcpy(text_buffer, dash_text);
                                } else {
                                    ((PlayerStats *)player_stats)->format_recent_ratings(v9->player, text_buffer, 2000);
                                    v7 = v6;
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 4, v7, 1, 0, 12, 1, yellow_colour, text_buffer);
                                ((T *)contract_manager_2)->fn_004cc2e0((s32)v9, (u32)text_buffer, 2000);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 5, v7, 1, 0, 12, 2, yellow_colour, text_buffer);
                                if (v12 == 2) {
                                    format_text(text_buffer, injured_tag);
                                } else {
                                    print_to_text(text_buffer, percent_format, ((T *)injury_manager)->get_match_fitness((s32)v9, 1));
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 6, v7, 1, 0, 12, 2, orange_colour, text_buffer);
                                player_stats->format_player_stat(v9->player, 6, 1, text_buffer, 2000, 1, 0, 1);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 7, v7, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                player_stats->format_player_stat(v9->player, 6, 17, text_buffer, 2000, 1, 0, 1);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 8, v7, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                v6 = v7;
                            } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 12) != 0) {
                                v27 = *(s8 *)g_0098de84;
                                *(s8 *)&local_100014[16] = 0;
                                if (v27 != -1) {
                                    *(s32 *)&local_100014[4] = 0;
                                    *(s32 *)&o_frame_0 = (u32)g_0098de84;
                                    do {
                                        player_stats->format_player_stat(v9->player, *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2), *(s8 *)*(s32 *)&o_frame_0, text_buffer, 2000, 1, 0, 1);
                                        if (*(s8 *)*(s32 *)&o_frame_0 == 17) {
                                            v26 = yellow_colour;
                                        } else {
                                            v26 = pale_cyan_colour;
                                        }
                                        ((SearchEditSession *)&screens)->add_label(v2, *(s32 *)&local_100014[4] + v8 + 3, v6, 1, 0, 12, 2, v26, text_buffer);
                                        v25 = *(s8 *)&local_100014[16] += 1;
                                        v24 = v25;
                                        v23 = *(s8 *)((u32)g_0098de84 + v24);
                                        *(s32 *)&local_100014[4] = v24;
                                        *(s32 *)&o_frame_0 = (u32)g_0098de84 + v24;
                                    } while (v23 != -1);
                                }
                            } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 20) != 0) {
                                v22 = *(s8 *)g_0098de90;
                                *(s8 *)&local_100014[16] = 0;
                                if (v22 != -1) {
                                    *(s32 *)&local_100014[4] = 0;
                                    *(s32 *)&o_frame_0 = (u32)g_0098de90;
                                    do {
                                        player_stats->format_player_stat(v9->player, *(s8 *)(*(u8 (*)[6])((s32)whole_frame + 18) + 2), *(s8 *)*(s32 *)&o_frame_0, text_buffer, 2000, 1, 0, 1);
                                        if (*(s8 *)*(s32 *)&o_frame_0 == 17) {
                                            v21 = yellow_colour;
                                        } else {
                                            v21 = pale_cyan_colour;
                                        }
                                        ((SearchEditSession *)&screens)->add_label(v2, *(s32 *)&local_100014[4] + v8 + 3, v6, 1, 0, 12, 2, v21, text_buffer);
                                        v20 = *(s8 *)&local_100014[16] += 1;
                                        v19 = v20;
                                        v18 = *(s8 *)((u32)g_0098de90 + v19);
                                        *(s32 *)&local_100014[4] = v19;
                                        *(s32 *)&o_frame_0 = (u32)g_0098de90 + v19;
                                    } while (v18 != -1);
                                }
                            } else if (*(s32 *)(*(u8 (*)[28])(s32)&whole_frame[26] + 8) != 0) {
                                *(s8 *)&local_100014[16] = 0;
                                v15 = *(s8 *)*(s32 *)&local_100014[12];
                                if (v15 != -1) {
                                    *(s32 *)&local_100014[4] = 0;
                                    do {
                                        print_to_text(text_buffer, number_format, here::fn_005431e0((s32)v9, v15));
                                        ((SearchEditSession *)&screens)->add_label(v2, *(s32 *)&local_100014[4] + v8 + 3, v6, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                        v17 = *(s8 *)&local_100014[16] += 1;
                                        v16 = v17;
                                        *(s32 *)&local_100014[4] = v16;
                                        v15 = *(s8 *)(v16 + *(s32 *)&local_100014[12]);
                                    } while (v15 != -1);
                                }
                            } else if (v14 != 0) {
                                v13 = v9->nation;
                                if (v13 != 0) {
                                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 3, v6, 1, 0, 12, 2, pale_cyan_colour, v9->nation->code, 2005, (s32)get_national_team(v13));
                                }
                                print_to_text(text_buffer, number_format, *(s8 *)&v9->year_of_birth);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 4, v6, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                print_to_text(text_buffer, number_format, (u8)v9->international_caps);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 5, v6, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                print_to_text(text_buffer, number_format, (u8)v9->international_goals);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 6, v6, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                                if (v9 != 0 && v9->id >= person_count) {
                                    strcpy(text_buffer, dash_text);
                                } else {
                                    ((PlayerStats *)player_stats)->format_recent_ratings(v9->player, text_buffer, 2000);
                                    v7 = v6;
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 7, v7, 1, 0, 12, 1, yellow_colour, text_buffer);
                                ((T *)contract_manager_2)->fn_004cc2e0((s32)v9, (u32)text_buffer, 2000);
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 8, v7, 1, 0, 12, 2, yellow_colour, text_buffer);
                                if (v12 == 2) {
                                    format_text(text_buffer, injured_tag);
                                } else {
                                    print_to_text(text_buffer, percent_format, ((T *)injury_manager)->get_match_fitness((s32)v9, 1));
                                }
                                ((SearchEditSession *)&screens)->add_label(v2, v8 + 9, v7, 1, 0, 12, 2, orange_colour, text_buffer);
                                v6 = v7;
                            }
                            if (v9->club != 0) {
                                v11 = v9->value;
                                if (v11 != 0) {
                                    format_money_amount(text_buffer, 2000, ((Cash *)(u32)&Money(v11))->get_converted_amount(5), 5);
                                    goto go_on_10;
                                }
                            }
                            format_text(text_buffer, free_label);
                        go_on_10:;
                            if (v9 == 0 || v9->id < person_count) {
                                v10 = v9->club;
                                if (v10 != 0 && is_managed_by_current_human(v10, 0, 1) != 0) {
                                    ((SearchEditSession *)&screens)->add_button(v2, v8 + 12, v6, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 13, (s32)v9);
                                    goto go_on_11;
                                }
                            }
                            ((SearchEditSession *)&screens)->add_label(v2, v8 + 12, v6, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                        go_on_11:;
                            v6++;
                            v7 = v6;
                        }
                    }
                } while (((LinkedList *)&o_frame_80)->get_current_item() != 0);
            }
        }
        v5 = screens.get_page_value(7);
        v4 = (s32)&page_displays[current_page];
        if (v2 != -1) {
            ((Area *)(v2 * 3057 + *(s32 *)v4 + 4))->set_scroll_line(v5);
        }
        screens.set_page_value(8, v2, 0);
        v1 = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (u32)*(u8 (*)[6])((s32)whole_frame + 18), 1, 0, 1, 0, -1);
        format_text(text_buffer, back_label);
        ((SearchEditSession *)&screens)->add_button(v1, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 11, 0);
        format_text(text_buffer, g_009910c0);
        ((SearchEditSession *)&screens)->add_button(v1, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 12, 0);
    }
}

// fn_0047a9e0 plays
struct T {
    s8 fn_0085a760(s32, s32);
    void set_squad_number(s32, s32, s32);  // fn_0085a850
    void pick_registration_squad(s32, s32, s32);  // fn_0085aae0
};
extern "C" s32 abs(s32);
#pragma pack(1)
void before() {}

s32 click_squad_registration(s32 item)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        u8 unused_2[512];
        char out[200];
        char out_2[200];
        u8 unused_3[236];
    } frame;
    s32 result;
    s16 current_page_2;
    s16 value_3;
    s32 value_4;
    Club *club;
    s8 page_value;
    s8 page_value_2;
    s8 page_value_3;
    s32 value_5;
    s8 page_value_4;
    s8 page_value_5;
    s32 param_b;
    s32 param_a;
    char *result_2;
    char *result_3;
    s32 param_b_2;
    s32 param_a_2;
    char *result_4;
    s32 param_b_3;
    s32 param_a_3;
    char *result_5;
    char *result_6;
    s32 param_b_4;
    s32 param_a_4;
    char *result_7;
    s32 page_value_6;
    SquadRegistrationRules *fixture;
    s8 i;
    Person *selected_player;
    s32 reserve;
    s8 registration_type;
    s16 value_6;
    s32 value_7;
    s32 left;
    Person *person;
    Person **squad;
    s8 squad_selected_for;
    s16 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s8 value_13;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s8 count;
    s32 value_17;
    s8 count_2;
    Person *person_2;
    s16 value_18;
    s32 value_19;
    Person *person_3;
    s32 value_20;
    s8 count_3;
    s32 value_21;
    s32 value_22;
    Person *person_4;
    s32 value_23;
    s32 value_24;
    s16 value_25;
    Person *person_5;
    s16 value_26;
    s32 value_27;
    s16 value_28;
    s16 value_29;
    s32 value_30;
    Person *person_6;
    s32 value_31;
    s32 value_32;
    Person *person_7;
    s32 value_33;
    s8 count_4;
    Person *person_8;
    s32 value_34;
    s8 count_5;
    s8 value_35;
    s32 value_36;
    s16 value_37;
    Person *person_9;
    s32 value_38;
    s8 count_6;
    Person *person_10;
    Person *person_11;
    s32 value_39;
    Person *person_12;
    s32 value_40;
    s16 value_41;
    s32 value_42;
    s16 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 page_value_7;
    s8 page_value_8;
    s32 value_47;
    s16 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s8 page_value_9;
    s32 value_52;
    s16 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s16 value_58;
    s32 value_59;
    s32 left_2;
    Person *person_13;
    s8 squad_selected_for_2;
    s32 left_3;
    Person *person_14;
    s16 value_60;
    s32 value_61;
    s32 left_4;
    s8 count_7;
    Person *person_15;
    s32 left_5;
    s8 count_8;
    s32 value_62;
    s32 *count_9;
    s32 left_6;
    s32 value_63;
    s32 *count_10;
    s32 left_7;
    Person *person_16;
    s8 shirt;
    s32 reserve_2;
    s16 value_64;
    s32 value_65;
    s32 value_66;
    s8 page_value_10;
    s32 value_67;
    s32 value_68;
    u32 value_69;
    s32 page_value_11;
    u32 value_70;
    s32 value_71;
    RoundScheduleEntry *allocate_2;
    s32 left_8;
    s32 value_72;
    s32 *count_11;
    s8 value_73;
    s32 message_index;
    s32 pending_command_2;
    RoundScheduleEntry *allocate_3;
    s32 left_9;
    s8 value_74;
    Person *person_17;
    Person **person_18;
    s32 value_75;
    s32 command_argument_2;
    Message message(0, 0);
    club = (Club *)*(s32 *)(screens.get_page_value(0) + 57);
    message_index = screens.get_page_value(1);
    registration_type = screens.get_page_value(2);
    page_value_6 = screens.get_page_value(3);
    page_value_11 = screens.get_page_value(4);
    page_value_7 = screens.get_page_value(5);
    page_value_10 = screens.get_page_value(6);
    page_value_9 = screens.get_page_value(9);
    page_value_8 = screens.get_page_value(10);
    page_value_3 = screens.get_page_value(11);
    page_value_2 = screens.get_page_value(13);
    page_value_5 = screens.get_page_value(14);
    page_value_4 = screens.get_page_value(15);
    page_value = screens.get_page_value(16);
    squad = (Person **)screens.get_page_value(17);
    fixture = (SquadRegistrationRules *)screens.get_page_value(18);
    if (is_resuming_page != 0) {
        pending_command_2 = pending_command;
        if (pending_command_2 == 22) {
            command_argument_2 = command_argument;
            pending_command_2 = 0;
            pending_command = 0;
            command_argument = 0;
            if (command_argument_2 == 2) {
                if (fixture == 0) {
                    if (news_manager->find_news((Person *)screens.get_page_value(0), message_index, (NewsObject2 *)&message) == 0) {
                        REPORT_ERROR(club_screens_source, 0x4057);
                        result = 0;
                        return result;
                    }
                    value_75 = *(s32 *)&message;
                    if (value_75 == 24) {
                        news_manager->set_news_value((Person *)screens.get_page_value(0), message_index, 1, 1, 0);
                    } else if (value_75 == 4008) {
                        news_manager->set_news_value((Person *)screens.get_page_value(0), message_index, 7, 1, 0);
                    }
                }
                allocate_3 = (RoundScheduleEntry *)allocate(200);
                if (allocate_3 == 0) {
                    REPORT_ERROR(club_screens_source, 0x4066);
                    result = -9;
                    return result;
                }
                get_combined_squad(club, allocate_3, 0);
                person_18 = (Person **)allocate_3;
                for (left_9 = 50; left_9 != 0; left_9--) {
                    person_17 = *person_18;
                    if (person_17 != 0 && person_17->id < person_count) {
                        value_74 = ((T *)squad_numbers)->fn_0085a760((s32)person_17, (s32)club);
                        if (value_74 > 0) {
                            ((T *)squad_numbers)->set_squad_number((s32)person_17, (s32)club, (s8)-value_74);
                        }
                    }
                    person_18++;
                }
                free_memory((s32)allocate_3);
                if (fixture != 0) {
                    pending_command = 67;
                }
                result = -9;
                return result;
            }
        }
        if (pending_command_2 == 23) {
            pending_command = 0;
            if (command_argument == 2) {
                command_argument = 0;
                news_manager->set_news_value((Person *)screens.get_page_value(0), message_index, 3, 1, 0);
                news_manager->set_news_value((Person *)screens.get_page_value(0), message_index, 6, page_value_5, 0);
                allocate_2 = (RoundScheduleEntry *)allocate(200);
                if (allocate_2 == 0) {
                    REPORT_ERROR(club_screens_source, 0x409a);
                    result = -9;
                    return result;
                }
                get_combined_squad(club, allocate_2, 0);
                count_11 = (s32 *)allocate_2;
                for (left_8 = 50; left_8 != 0; left_8--) {
                    value_72 = *count_11;
                    if (value_72 != 0 && *(s32 *)value_72 < person_count) {
                        value_73 = *(s8 *)(value_72 + 109);
                        if (value_73 == 1) {
                            *(s8 *)(value_72 + 109) = 2;
                        } else if (value_73 == 4) {
                            *(s8 *)(value_72 + 109) = 0;
                        }
                    }
                    count_11++;
                }
                free_memory((s32)allocate_2);
                result = -9;
                return result;
            }
            command_argument = 0;
        }
    }
    if ((s16)item != -1) {
        screens.set_page_value(7, screens.get_selected_row(screens.get_page_value(8)), 0);
    }
    current_page_2 = current_page;
    value_71 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_71 == 1) {
        value_69 = row_second((u32)&screens, (s16)item);
        if ((page_value_11 & value_69) == 0) {
            if (value_69 <= 64) {
                if (value_69 != 64) {
                    value_70 = value_69 - 1;
                    switch ((s32)value_70) {
                    case 0:
                    case 1:
                    case 3:
                    case 7:
                    case 15:
                    case 31:
                        break;
                    default:
                        goto go_on;
                    }
                } else {
                    goto otherwise;
                }
            } else {
                if (value_69 <= 512) {
                    if (value_69 != 512 && value_69 != 128 && value_69 != 256) {
                        result = -11;
                        return result;
                    }
                    goto otherwise;
                }
                if (value_69 != 1024) {
                    if (value_69 != 0x1000) {
                        result = -11;
                        return result;
                    }
                } else {
                    goto otherwise;
                }
            }
            screens.set_page_value(4, page_value_11 & 0xffffefc0u | value_69, 0);
            result = -11;
            return result;
        otherwise:;
            screens.set_page_value(4, page_value_11 & 0xfffff83fu | value_69, 0);
        go_on:;
            result = -11;
            return result;
        }
    }
    value_68 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_68 == 2) {
        value_67 = row_second((u32)&screens, (s16)item);
        if ((s8)value_67 != page_value_10) {
            value_66 = row_second((u32)&screens, (s16)item);
            screens.set_page_value(6, value_66, 0);
            result = -11;
            return result;
        }
    }
    value_65 = row_first((u32)&screens, (s16)item);
    value_64 = value_65;
    if ((s16)value_65 == 0) {
        value_64 = fallback_widget_id;
    }
    if (value_64 == 3) {
        if (registration_type == 1) {
            if (fixture != 0) {
                if (club == fixture->field_1c) {
                    reserve_2 = fixture->field_40 == 0;
                } else {
                    reserve_2 = fixture->field_41 == 0;
                }
                for (left_7 = 50; left_7 != 0; left_7--) {
                    person_16 = *squad;
                    if (person_16 != 0 && person_16->id < person_count) {
                        shirt = tactics_manager->find_shirt_of_player(club, person_16, reserve_2);
                        if (shirt >= 0 && shirt < (u8)(fixture->bench_size_bits & 15) + 11 && ((T *)squad_numbers)->fn_0085a760((s32)person_16, (s32)club) >= 0) {
                            squad_numbers->give_free_squad_number(club, person_16);
                        }
                    }
                    squad++;
                }
                result = -11;
            } else if (page_value_6 != 0) {
                squad_numbers->assign_club_squad_numbers(club, 1);
                result = -11;
            } else {
                squad_numbers->give_free_squad_number(club, 0);
                result = -11;
            }
        } else {
            count_10 = (s32 *)squad;
            for (left_6 = 50; left_6 != 0; left_6--) {
                value_63 = *count_10;
                if (value_63 != 0 && *(s8 *)(value_63 + 109) == 1) {
                    *(s8 *)(value_63 + 109) = 0;
                }
                count_10++;
            }
            ((T *)squad_numbers)->pick_registration_squad((s32)club, page_value_3, 1);
            count_8 = 0;
            count_9 = (s32 *)squad;
            for (left_5 = 50; left_5 != 0; left_5--) {
                value_62 = *count_9;
                if (value_62 != 0 && *(s32 *)value_62 < person_count && *(s8 *)(value_62 + 109) == 1) {
                    count_8++;
                    screens.set_page_value(14, count_8, 0);
                }
                count_9++;
            }
            count_7 = 0;
            for (left_4 = 50; left_4 != 0; left_4--) {
                person_15 = *squad;
                if (person_15 != 0 && person_15->id < person_count && person_15->squad_selected_for == 4) {
                    count_7++;
                    screens.set_page_value(15, count_7, 0);
                }
                squad++;
            }
            result = -11;
        }
    } else {
        value_61 = row_first((u32)&screens, (s16)item);
        value_60 = value_61;
        if ((s16)value_61 == 0) {
            value_60 = fallback_widget_id;
        }
        if (value_60 == 4) {
            if (registration_type == 1) {
                for (left_3 = 50; left_3 != 0; left_3--) {
                    person_14 = *squad;
                    if (person_14 != 0 && person_14->id < person_count && ((T *)squad_numbers)->fn_0085a760((s32)person_14, (s32)club) > 0) {
                        ((T *)squad_numbers)->set_squad_number((s32)person_14, (s32)club, 0);
                    }
                    squad++;
                }
                result = -11;
            } else {
                for (left_2 = 50; left_2 != 0; left_2--) {
                    person_13 = *squad;
                    if (person_13 != 0 && person_13->id < person_count) {
                        squad_selected_for_2 = person_13->squad_selected_for;
                        if (squad_selected_for_2 == 1) {
                            person_13->squad_selected_for = 0;
                        } else if (squad_selected_for_2 == 4) {
                            person_13->squad_selected_for = 2;
                        }
                    }
                    squad++;
                }
                screens.set_page_value(14, 0, 0);
                screens.set_page_value(15, 0, 0);
                result = -11;
            }
        } else {
            value_59 = row_first((u32)&screens, (s16)item);
            value_58 = value_59;
            if ((s16)value_59 == 0) {
                value_58 = fallback_widget_id;
            }
            if (value_58 == 6) {
                value_57 = row_second((u32)&screens, (s16)item);
                if ((page_value_7 & value_57) != 0 && (page_value_7 & 0x1000000) == 0) {
                    value_55 = page_value_7 | 0x1000000;
                } else {
                    value_55 = page_value_7 & 0xfeffffffu;
                }
                value_56 = row_second((u32)&screens, (s16)item);
                screens.set_page_value(5, value_56 | value_55 & 0xc1000000u, 0);
                result = -11;
            } else {
                value_54 = row_first((u32)&screens, (s16)item);
                value_53 = value_54;
                if ((s16)value_54 == 0) {
                    value_53 = fallback_widget_id;
                }
                if (value_53 == 7) {
                    if ((page_value_7 & 1024) != 0) {
                        value_52 = row_second((u32)&screens, (s16)item);
                        if ((s8)value_52 == page_value_9 && (page_value_7 & 0x1000000) == 0) {
                            value_51 = page_value_7 | 0x1000000;
                            goto go_on_2;
                        }
                    }
                    value_51 = page_value_7 & 0xfeffffffu;
                go_on_2:;
                    screens.set_page_value(5, value_51 & 0xc1000400u | 1024, 0);
                    value_50 = row_second((u32)&screens, (s16)item);
                    screens.set_page_value(9, value_50, 0);
                    result = -11;
                } else {
                    value_49 = row_first((u32)&screens, (s16)item);
                    value_48 = value_49;
                    if ((s16)value_49 == 0) {
                        value_48 = fallback_widget_id;
                    }
                    if (value_48 == 8) {
                        if ((page_value_7 & 2048) != 0) {
                            value_47 = row_second((u32)&screens, (s16)item);
                            if ((s8)value_47 == page_value_8 && (page_value_7 & 0x1000000) == 0) {
                                value_46 = page_value_7 | 0x1000000;
                                goto go_on_3;
                            }
                        }
                        value_46 = page_value_7 & 0xfeffffffu;
                    go_on_3:;
                        screens.set_page_value(5, value_46 & 0xc1000800u | 2048, 0);
                        value_45 = row_second((u32)&screens, (s16)item);
                        screens.set_page_value(10, value_45, 0);
                        result = -11;
                    } else {
                        value_44 = row_first((u32)&screens, (s16)item);
                        value_43 = value_44;
                        if ((s16)value_44 == 0) {
                            value_43 = fallback_widget_id;
                        }
                        if (value_43 == 5) {
                            if ((s16)item != -1) {
                                value_37 = *(s16 *)(page_displays[current_page].display + (s16)item * 396 + 0xba9dc);
                            } else {
                                value_37 = -1;
                            }
                            if (value_37 != -1) {
                                value_36 = value_37 * 396;
                                value_32 = page_displays[current_page].display;
                                value_42 = *(s32 *)(value_32 + value_36 + 0xba966);
                                value_41 = value_42;
                                if ((s16)value_42 == 0) {
                                    value_41 = fallback_widget_id;
                                }
                                if (value_41 == 5) {
                                    value_40 = row_second((u32)&screens, (s16)item);
                                    if (value_40 == *(s32 *)(value_32 + value_36 + 0xba9a6)) {
                                        value_39 = row_second((u32)&screens, (s16)item);
                                        person_8 = 0;
                                        count_5 = 0;
                                        while (count_5 < 50) {
                                            if (person_8 != 0) {
                                                goto go_on_4;
                                            }
                                            value_34 = (s32)&squad[count_5];
                                            person_12 = squad[count_5];
                                            if (person_12 != 0 && person_12->id < person_count && abs(((T *)squad_numbers)->fn_0085a760((s32)person_12, (s32)club)) == (s8)value_39) {
                                                person_8 = (Person *)*(s32 *)value_34;
                                            }
                                            count_5++;
                                        }
                                        if (person_8 == 0) {
                                            result = -11;
                                            return result;
                                        }
                                    go_on_4:;
                                        ((T *)squad_numbers)->set_squad_number((s32)person_8, (s32)club, 0);
                                    } else {
                                        value_31 = row_second((u32)&screens, (s16)item);
                                        person_9 = 0;
                                        count_6 = 0;
                                        while (count_6 < 50) {
                                            if (person_9 != 0) {
                                                break;
                                            }
                                            person_11 = squad[count_6];
                                            value_38 = (s32)&squad[count_6];
                                            if (person_11 != 0 && person_11->id < person_count) {
                                                if (abs(((T *)squad_numbers)->fn_0085a760((s32)person_11, (s32)club)) == (s8)value_31) {
                                                    person_9 = (Person *)*(s32 *)value_38;
                                                }
                                                current_page_2 = current_page;
                                            }
                                            count_6++;
                                        }
                                        value_35 = *(s8 *)(page_displays[current_page].display + value_36 + 0xba9a6);
                                        person_7 = 0;
                                        count_4 = 0;
                                        while (count_4 < 50) {
                                            if (person_7 != 0) {
                                                break;
                                            }
                                            value_33 = (s32)&squad[count_4];
                                            person_10 = squad[count_4];
                                            if (person_10 != 0 && person_10->id < person_count && abs(((T *)squad_numbers)->fn_0085a760((s32)person_10, (s32)club)) == value_35) {
                                                person_7 = (Person *)*(s32 *)value_33;
                                            }
                                            count_4++;
                                        }
                                        if (person_9 != 0) {
                                            ((T *)squad_numbers)->set_squad_number((s32)person_9, (s32)club, value_35);
                                        }
                                        if (person_7 != 0) {
                                            ((T *)squad_numbers)->set_squad_number((s32)person_7, (s32)club, (s8)value_31);
                                        }
                                    }
                                } else {
                                    goto otherwise_2;
                                }
                            } else {
                                goto otherwise_2;
                            }
                        } else {
                            goto otherwise_2;
                        }
                        ;
                        result = -11;
                        return result;
                    otherwise_2:;
                        if ((s16)item != -1) {
                            value_30 = *(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba966);
                        } else {
                            value_30 = 0;
                        }
                        value_29 = value_30;
                        if ((s16)value_30 == 0) {
                            value_29 = fallback_widget_id;
                        }
                        if (value_29 == 5) {
                            if ((s16)item != -1) {
                                value_25 = *(s16 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba9dc);
                            } else {
                                value_25 = -1;
                            }
                            if (value_25 != -1) {
                                value_22 = page_displays[current_page_2].display;
                                value_24 = value_25 * 396 + value_22;
                                value_27 = *(s32 *)(value_24 + 0xba966);
                                value_26 = value_27;
                                value_28 = value_27;
                                value_23 = value_24;
                                if ((s16)value_27 == 0) {
                                    value_28 = fallback_widget_id;
                                }
                                if (value_28 != 2007) {
                                    if ((s16)value_27 == 0) {
                                        value_26 = fallback_widget_id;
                                    }
                                    if (value_26 != 9) {
                                        goto go_on_5;
                                    }
                                }
                                if ((s16)item != -1) {
                                    value_21 = *(s32 *)(value_22 + (s16)item * 396 + 0xba9a6);
                                } else {
                                    value_21 = 0;
                                }
                                person_4 = (Person *)*(s32 *)(value_23 + 0xba9a6);
                                person_3 = 0;
                                count_3 = 0;
                                while (count_3 < 50) {
                                    if (person_3 != 0) {
                                        break;
                                    }
                                    value_20 = count_3 * 4;
                                    if (*(s32 *)(value_20 + (s32)club + 215) != 0) {
                                        person_5 = (Person *)*(s32 *)(value_20 + (s32)squad);
                                        if ((person_5 == 0 || person_5->id < person_count) && abs(((T *)squad_numbers)->fn_0085a760((s32)person_5, (s32)club)) == (s8)value_21) {
                                            person_3 = (Person *)*(s32 *)(value_20 + (s32)squad);
                                        }
                                    }
                                    count_3++;
                                }
                                if ((person_4 == 0 || ((T *)squad_numbers)->fn_0085a760((s32)person_4, (s32)club) >= 0) && (person_3 == 0 || ((T *)squad_numbers)->fn_0085a760((s32)person_3, (s32)club) >= 0)) {
                                    if (person_4 != 0) {
                                        ((T *)squad_numbers)->set_squad_number((s32)person_4, (s32)club, (s8)value_21);
                                    }
                                    if (person_3 != 0) {
                                        ((T *)squad_numbers)->set_squad_number((s32)person_3, (s32)club, 0);
                                    }
                                }
                                result = -11;
                                return result;
                            }
                        }
                    go_on_5:;
                        if ((s16)item != -1) {
                            value_19 = *(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba966);
                        } else {
                            value_19 = 0;
                        }
                        value_18 = value_19;
                        if ((s16)value_19 == 0) {
                            value_18 = fallback_widget_id;
                        }
                        if (value_18 == 9) {
                            if ((s16)item != -1) {
                                person_6 = (Person *)*(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba9a6);
                            } else {
                                person_6 = 0;
                            }
                            count = 0;
                            while (count < 50) {
                                value_17 = 0;
                                count_2 = 0;
                                while (count_2 < 50) {
                                    if (value_17 != 0) {
                                        goto next_round;
                                    }
                                    person_2 = squad[count_2];
                                    if (person_2 != 0 && person_2->id < person_count && abs(((T *)squad_numbers)->fn_0085a760((s32)person_2, (s32)club)) == count + 1) {
                                        value_17 = 1;
                                    }
                                    count_2++;
                                }
                                if (value_17 == 0) {
                                    ((T *)squad_numbers)->set_squad_number((s32)person_6, (s32)club, (s8)(count + 1));
                                    result = -11;
                                    return result;
                                }
                            next_round:;
                                count++;
                            }
                            result = -11;
                        } else {
                            if ((s16)item != -1) {
                                value_16 = *(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba966);
                            } else {
                                value_16 = 0;
                            }
                            value_15 = value_16;
                            if ((s16)value_16 == 0) {
                                value_15 = fallback_widget_id;
                            }
                            if (value_15 == 10) {
                                if ((s16)item != -1) {
                                    value_11 = *(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba9a6);
                                } else {
                                    value_11 = 0;
                                }
                                value_13 = *(s8 *)(value_11 + 109);
                                if (value_13 == 1) {
                                    value_14 = page_value_5 - 1;
                                    *(s8 *)(value_11 + 109) = 0;
                                    screens.set_page_value(14, value_14, 0);
                                    result = -11;
                                } else if (value_13 == 2) {
                                    *(s8 *)(value_11 + 109) = 4;
                                    screens.set_page_value(15, page_value_4 + 1, 0);
                                    result = -11;
                                } else if (value_13 == 4) {
                                    value_12 = page_value_4 - 1;
                                    *(s8 *)(value_11 + 109) = 2;
                                    screens.set_page_value(15, value_12, 0);
                                    result = -11;
                                } else {
                                    value_10 = page_value_5 + 1;
                                    *(s8 *)(value_11 + 109) = 1;
                                    screens.set_page_value(14, value_10, 0);
                                    result = -11;
                                }
                            } else {
                                if ((s16)item != -1) {
                                    value_9 = *(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba966);
                                } else {
                                    value_9 = 0;
                                }
                                value_8 = value_9;
                                if ((s16)value_9 == 0) {
                                    value_8 = fallback_widget_id;
                                }
                                if (value_8 == 11) {
                                    if (registration_type == 2) {
                                        for (left = 50; left != 0; left--) {
                                            person = *squad;
                                            if (person != 0 && person->id < person_count) {
                                                squad_selected_for = person->squad_selected_for;
                                                if (squad_selected_for == 1) {
                                                    person->squad_selected_for = 0;
                                                } else if (squad_selected_for == 4) {
                                                    person->squad_selected_for = 2;
                                                }
                                            }
                                            squad++;
                                        }
                                    }
                                    result = -9;
                                } else {
                                    if ((s16)item != -1) {
                                        value_7 = *(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba966);
                                    } else {
                                        value_7 = 0;
                                    }
                                    value_6 = value_7;
                                    if ((s16)value_7 == 0) {
                                        value_6 = fallback_widget_id;
                                    }
                                    if (value_6 == 12) {
                                        if (registration_type == 1) {
                                            if (fixture != 0) {
                                                if (club == fixture->field_1c) {
                                                    reserve = fixture->field_40 == 0;
                                                } else {
                                                    reserve = fixture->field_41 == 0;
                                                }
                                                for (i = 0; i < (u8)(fixture->bench_size_bits & 15) + 11; i++) {
                                                    selected_player = tactics_manager->get_selected_player(club, i, reserve);
                                                    if (selected_player != 0 && selected_player->player != 0 && ((T *)squad_numbers)->fn_0085a760((s32)selected_player, (s32)club) == 0) {
                                                        get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                                        param_b_3 = frame.value_2;
                                                        param_a_3 = frame.value;
                                                        result_5 = format_text(text_buffer, g_009912d4);
                                                        result_6 = format_text(frame.out, g_009912c8);
                                                        open_message_box(format_text(frame.out_2, g_00991308), result_6, result_5, 0, param_a_3, param_b_3, 0);
                                                        goto go_on_6;
                                                    }
                                                }
                                            }
                                            get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                            if (fixture != 0) {
                                                format_text(text_buffer, g_009913a4);
                                            } else if (page_value_6 != 0) {
                                                format_text(text_buffer, g_0099135c);
                                            } else {
                                                format_text(text_buffer, g_00991320);
                                            }
                                            param_b_4 = frame.value_2;
                                            param_a_4 = frame.value;
                                            result_7 = format_text(frame.out, please_confirm_title);
                                            open_message_box(format_text(frame.out_2, g_00991308), result_7, text_buffer, 1, param_a_4, param_b_4, 22);
                                        } else {
                                            value_5 = page_value;
                                            if (page_value >= 20) {
                                                value_5 = 20;
                                            }
                                            if (page_value_5 + page_value_2 - page_value_4 < value_5 && (page_value_3 == 1 || page_value_2 == 0)) {
                                                get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                                if (page_value < 20) {
                                                    format_text(text_buffer, g_009912a0);
                                                } else {
                                                    format_text(text_buffer, g_00991254);
                                                }
                                                param_b_2 = frame.value_2;
                                                param_a_2 = frame.value;
                                                result_4 = format_text(frame.out, g_009912c8);
                                                open_message_box(format_text(frame.out_2, g_0099123c), result_4, text_buffer, 0, param_a_2, param_b_2, 0);
                                            } else {
                                                get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                                param_b = frame.value_2;
                                                param_a = frame.value;
                                                result_2 = format_text(text_buffer, g_00991218);
                                                result_3 = format_text(frame.out, please_confirm_title);
                                                open_message_box(format_text(frame.out_2, g_0099123c), result_3, result_2, 1, param_a, param_b, 23);
                                            }
                                        }
                                    go_on_6:;
                                        result = -4;
                                    } else {
                                        if ((s16)item != -1) {
                                            value_4 = *(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba966);
                                        } else {
                                            value_4 = 0;
                                        }
                                        value_3 = value_4;
                                        if ((s16)value_4 == 0) {
                                            value_3 = fallback_widget_id;
                                        }
                                        if (value_3 == 13) {
                                            if ((s16)item != -1) {
                                                open_status_screen((Person *)*(s32 *)(page_displays[current_page_2].display + (s16)item * 396 + 0xba9a6), 0, -1, 0);
                                                result = -4;
                                            } else {
                                                open_status_screen(0, 0, -1, 0);
                                                result = -4;
                                            }
                                        } else {
                                            result = run_menubar_action(item);
                                            if (result == 0) {
                                                result = follow_screen_link(item);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}

// fn_0047c070 exact
void free_squad_registration()
{
    if (screens.get_page_value(17) != 0) {
        free_memory(screens.get_page_value(17));
        screens.set_page_value(17, 0, 0);
    }
}

// fn_0047c0b0 exact
void open_player_signup(TransferOffer *transfer_offer)
{
    TransferOffer *first_value;
    u32 initialized = screens.open_page((u32)draw_player_signup, (char *)(u32)click_player_signup, 1u, (char *)0u, (char *)0u);
    if (initialized == 0) {
        return;
    }
    first_value = transfer_offer;
    screens.set_page_value(0u, (s32)first_value, 0u);
    screens.set_page_value(1u, 0u, 0u);
    screens.set_page_value(2u, 0u, 0u);
    screens.set_page_value(3u, 0u, 0u);
    screens.set_page_value(4u, 0x41u, 0u);
    screens.set_page_value(5u, 8u, 0u);
    screens.set_page_value(6u, 6u, 0u);
    screens.set_page_value(7u, 0xffffffffu, 0u);
    screens.set_page_value(8u, 0xffffffffu, 0u);
    screens.set_page_value(9u, 0x00154e21u, 0u);
}

// fn_0047c180 plays
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    void fn_004cc2e0(s32, s32, s32);
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s8 fn_0085a760(s32, s32);
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
struct Record_314 {
    Search at_0;
    u8 at_4f[25];
};
#pragma pack(1)
namespace here {
    void fn_004841d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005428a0(s32, s32, s32, s32);
    s8 fn_005431e0(s32, s32);
    s32 fn_005e5cd0(s32);
    void fn_005ed200(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
// Emulator: differs, but only in bytes behind an argument that nothing has set, 55fba0 gets a pointer to fewer
void before() {}
// number 0x00800000

void draw_player_signup()
{
    struct Frame {
        u8 unused[4];
        char row[21];
        u8 unused_2[9];
        s16 value;
        u8 unused_3[8];
        char row_data[13];
        u8 unused_4[3];
        s32 text_colour;
        char out_foreground[12];
        char row_data_2[13];
        u8 unused_5[3];
        char row_data_3[13];
        u8 unused_6[3];
        char row_data_4[13];
        u8 unused_7[3];
        char row_data_5[13];
        u8 unused_8[3];
        char row_data_6[8];
        u8 unused_9[340];
        char arguments[300];
        u8 unused_10[92];
    } frame;
    u32 o_frame_b8_plain[2];
    char frame__10e[518];
    char frame__ce[26];
    char frame__28[124];
    char frame__0[36];
    s16 table;
    s32 is_newest_page_2;
    Display *display;
    s16 table_2;
    s32 value_2;
    s32 page_value;
    s32 value_3;
    s32 value_4;
    char *text;
    Club *club;
    s32 *offer;
    Club *clubs_2;
    s8 count;
    s8 count_2;
    s8 count_3;
    s32 item;
    s32 column;
    s32 frame__0_2;
    s32 value_5;
    Person *frame__0_3;
    s32 frame__0_4;
    Nation *nation;
    s8 value_6;
    s8 *count_4;
    s32 column_2;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s16 yellow_colour_2;
    s8 area;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s16 yellow_colour_3;
    s8 area_2;
    s32 value_13;
    s32 frame__0_5;
    StaffContracts *staff_contracts;
    PersonContract *contract;
    s32 value_14;
    Club *club_2;
    s32 frame__0_6;
    s32 value_15;
    Person *frame__0_7;
    Person *person;
    StaffContracts *staff_contracts_2;
    StaffContracts *staff_contracts_3;
    Nation *nation_2;
    s32 frame__0_8;
    s32 value_16;
    s32 align;
    Person *frame__0_9;
    Club *international_duty_team;
    s8 player_status;
    s32 frame__0_10;
    s16 pixel_colour;
    s16 pixel_colour_2;
    TrainingManager *training_manager_2;
    Person *person_2;
    s32 value_17;
    s16 table_3;
    s32 bottom;
    s32 frame__28_2;
    s16 result;
    s8 value_18;
    s8 *count_5;
    s32 value_19;
    s32 value_20;
    s32 bottom_2;
    s16 result_2;
    s8 column_3;
    s8 *count_6;
    s32 bottom_3;
    s16 result_3;
    s8 column_4;
    s8 *count_7;
    s32 bottom_4;
    s16 table_4;
    s32 bottom_5;
    s16 table_5;
    s32 bottom_6;
    s32 item_2;
    s32 value_21;
    Club *club_3;
    Person *person_3;
    Club *is_managed_by_human_2;
    s32 value_22;
    ShortlistSlot2 *shortlist_slot;
    s32 *pointer;
    s32 item_3;
    s32 value_23;
    Person *offer_slot;
    s32 item_4;
    Person *person_4;
    s32 item_5;
    s32 item_6;
    s32 value_24;
    LinkedList *value_25;
    s16 area_3;
    s16 area_4;
    s32 i;
    s16 result_4;
    s8 value_26;
    s32 value_27;
    s16 area_5;
    s16 area_6;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s16 current_page_2;
    s32 result_5;
    Display *display_2;
    char *short_name;
    Person *contract_2;
    Person *person_5;
    s32 page_value_2;
    s16 value_31;
    value_31 = blue_colour;
    value_27 = 0;
    *(s16 *)&frame.text_colour = light_grey_colour;
    *(s16 *)frame.out_foreground = value_31;
    Text o_frame_e8(0);
    *(s32 *)((u8 *)&frame__10e + 14) = 0;
    List o_frame_f0;
    List list;
    Record_314 record_314;
    count_3 = 0;
    List o_frame_c0;
    frame.row_data_6[0] = 6;
    frame.row_data_6[1] = 5;
    frame.row_data_6[2] = 30;
    frame.row_data_6[3] = 16;
    frame.row_data_6[4] = 6;
    frame.row_data_6[5] = 5;
    frame.row_data_6[6] = 30;
    frame.row_data_6[7] = 16;
    frame.row_data_3[0] = 5;
    frame.row_data_3[1] = 5;
    frame.row_data_3[2] = 24;
    frame.row_data_3[3] = 14;
    frame.row_data_3[4] = 14;
    frame.row_data_3[5] = 15;
    frame.row_data_3[6] = 11;
    frame.row_data_3[7] = 0;
    frame.row_data_3[8] = 0;
    frame.row_data_3[9] = 0;
    frame.row_data_3[10] = 0;
    frame.row_data_3[11] = 0;
    frame.row_data_3[12] = 10;
    frame.row_data[0] = 5;
    frame.row_data[1] = 5;
    frame.row_data[2] = 24;
    frame.row_data[3] = 6;
    frame.row_data[4] = 6;
    frame.row_data[5] = 6;
    frame.row_data[6] = 6;
    frame.row_data[7] = 6;
    frame.row_data[8] = 6;
    frame.row_data[9] = 6;
    frame.row_data[10] = 6;
    frame.row_data[11] = 6;
    frame.row_data[12] = 10;
    frame.row_data_4[0] = 5;
    frame.row_data_4[1] = 5;
    frame.row_data_4[2] = 24;
    frame.row_data_4[3] = 6;
    frame.row_data_4[4] = 6;
    frame.row_data_4[5] = 6;
    frame.row_data_4[6] = 6;
    frame.row_data_4[7] = 6;
    frame.row_data_4[8] = 6;
    frame.row_data_4[9] = 6;
    frame.row_data_4[10] = 6;
    frame.row_data_4[11] = 6;
    frame.row_data_4[12] = 10;
    frame.row_data_2[0] = 5;
    frame.row_data_2[1] = 5;
    frame.row_data_2[2] = 24;
    frame.row_data_2[3] = 8;
    frame.row_data_2[4] = 6;
    frame.row_data_2[5] = 6;
    frame.row_data_2[6] = 6;
    frame.row_data_2[7] = 10;
    frame.row_data_2[8] = 12;
    frame.row_data_2[9] = 6;
    frame.row_data_2[10] = 0;
    frame.row_data_2[11] = 0;
    frame.row_data_2[12] = 10;
    frame.row_data_5[0] = 5;
    frame.row_data_5[1] = 5;
    frame.row_data_5[2] = 24;
    frame.row_data_5[3] = 14;
    frame.row_data_5[4] = 10;
    frame.row_data_5[5] = 12;
    frame.row_data_5[6] = 6;
    frame.row_data_5[7] = 6;
    frame.row_data_5[8] = 6;
    frame.row_data_5[9] = 0;
    frame.row_data_5[10] = 0;
    frame.row_data_5[11] = 0;
    frame.row_data_5[12] = 10;
    List o_frame_a8;
    count_2 = 0;
    count = 0;
    offer = (s32 *)screens.get_page_value(0);
    *(s32 *)((u8 *)&frame__ce + 10) = (s32)offer;
    *(s32 *)((u8 *)&frame__ce + 14) = screens.get_page_value(3);
    *(s32 *)&frame.row[12] = screens.get_page_value(4);
    *(s32 *)&frame.row[16] = screens.get_page_value(5);
    frame.out_foreground[8] = screens.get_page_value(6);
    *(s8 *)((u8 *)&record_314.at_4f + 1) = screens.get_page_value(7);
    Money o_frame_a4(screens.get_page_value(8));
    page_value_2 = screens.get_page_value(9);
    clubs_2 = clubs;
    *(s32 *)&frame.row[8] = page_value_2;
    club = &clubs_2[offer[2]];
    person_5 = (Person *)(*(s32 *)&persons + offer[3] * 110);
    *(s32 *)((u8 *)&record_314.at_4f + 17) = (s32)person_5;
    contract_2 = (Person *)contract_manager_2->find_contract(person_5);
    found_contract = (PersonContract *)contract_2;
    if (contract_2 != 0) {
        *(s32 *)&frame.out_foreground[4] = (s32)&clubs[(s32)contract_2->first_name];
    } else {
        *(s32 *)&frame.out_foreground[4] = 0;
    }
    *(s32 *)&frame__28 = *(s32 *)((u32)page_managers + current_page * 768);
    set_person_background((Person *)*(s32 *)((u8 *)&record_314.at_4f + 17), 0, 0);
    get_club_colours(club, 1, (u32)frame.out_foreground, (u32)&frame.text_colour);
    short_name = club->short_name;
    *(s32 *)((u8 *)&frame__ce + 6) = (s32)short_name;
    screens.draw_title_bar(frame.text_colour, *(s32 *)frame.out_foreground, short_name);
    format_person_name((Person *)*(s32 *)((u8 *)&record_314.at_4f + 17), frame.arguments, 300, 5);
    format_text(text_buffer, g_00991494, 100, frame.arguments);
    ((CompText *)&o_frame_e8)->set_text(text_buffer);
    ((CompText *)&o_frame_e8)->add_replacement(frame.arguments, 2007, *(s32 *)((u8 *)&record_314.at_4f + 17));
    display_2 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
    *(s32 *)frame.row = 0;
    result_5 = ((T *)display_2)->draw_text(100, 80, 790, 125, 1, 0, 1, 0, 2, 0, -1);
    ((T *)&o_frame_e8)->draw_wrapped_text(result_5, 100, 790, (u32)frame.row, 6, yellow_colour, 1, 0);
    draw_menubar(4, 0);
    current_page_2 = current_page;
    *(s8 *)((u8 *)&frame__10e + 18) = 0;
    table_2 = ((T *)*(s32 *)((u32)page_displays + current_page_2 * 768))->draw_text(110, 145, 360, 165, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, view_label_2);
    area_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, traditional_label);
    value_16 = *(s32 *)&frame.row[12] & 1;
    if (value_16 != 0) {
        format_text((char *)((u8 *)&frame__10e + 18), positions_title);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 1, area_6);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 1, area_6);
    }
    format_text(text_buffer, contract_label);
    value_30 = *(s32 *)&frame.row[12] & 2;
    *(s32 *)((u8 *)&frame__ce + 22) = value_30;
    if (value_30 != 0) {
        format_text((char *)((u8 *)&frame__10e + 18), contract_info_title);
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 2, area_6);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 2, area_6);
    }
    format_text(text_buffer, selection_tab_label, empty_text);
    value_29 = *(s32 *)&frame.row[12] & 0x1000;
    *(s32 *)((u8 *)&frame__ce + 18) = value_29;
    if (value_29 != 0) {
        format_text((char *)((u8 *)&frame__10e + 18), selection_info_title);
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 0x1000, area_6);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 0x1000, area_6);
    }
    format_text(text_buffer, stats_label);
    value_13 = *(s32 *)&frame.row[12] & 4;
    if (value_13 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 4, area_6);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 4, area_6);
    }
    format_text(text_buffer, more_stats_label);
    value_10 = *(s32 *)&frame.row[12] & 8;
    if (value_10 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 8, area_6);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 8, area_6);
    }
    format_text(text_buffer, attributes_label);
    value_7 = *(s32 *)&frame.row[12] & 16;
    if (value_7 != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 16, area_6);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 16, area_6);
    }
    format_text(text_buffer, other_tab_label, empty_text);
    value_28 = *(s32 *)&frame.row[12] & 32;
    *(s32 *)((u8 *)&frame__ce + 2) = value_28;
    if (value_28 != 0) {
        format_text((char *)((u8 *)&frame__10e + 18), other_info_title);
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 32, area_6);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 32, area_6);
    }
    if (value_16 != 0) {
        format_text(text_buffer, sort_by_label);
        area_5 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, spaced_name_label);
        if ((s8)(frame.row[16] & 4) != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 4, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 4, area_5);
        }
        format_text(text_buffer, positions_label);
        if ((s8)(frame.row[16] & 8) != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 8, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 8, area_5);
        }
        format_text(text_buffer, squad_number_label);
        if ((s8)(frame.row[16] & 32) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 32, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 32, area_5);
        }
        format_text(text_buffer, form_label);
        if ((s8)(frame.row[16] & 128) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 128, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 128, area_5);
        }
        format_text(text_buffer, morale_label);
        if ((*(s32 *)&frame.row[16] & 256) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 256, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 256, area_5);
        }
        format_text(text_buffer, condition_label);
        if ((*(s32 *)&frame.row[16] & 512) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 512, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 512, area_5);
        }
        format_text(text_buffer, nationality_label);
        if ((*(s32 *)&frame.row[16] & 0x2000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x2000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x2000, area_5);
        }
        format_text(text_buffer, age_label);
        if ((*(s32 *)&frame.row[16] & 0x4000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x4000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x4000, area_5);
        }
        format_text(text_buffer, international_caps_label);
        if ((*(s32 *)&frame.row[16] & 0x8000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x8000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x8000, area_5);
        }
        format_text(text_buffer, international_goals_label);
        if ((*(s32 *)&frame.row[16] & 0x10000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x10000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x10000, area_5);
        }
        format_text(text_buffer, basic_wage_label);
        if ((*(s32 *)&frame.row[16] & 0x20000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000, area_5);
        }
        format_text(text_buffer, contract_expiry_label);
        if ((*(s32 *)&frame.row[16] & 0x40000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x40000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x40000, area_5);
        }
        format_text(text_buffer, contract_protected_column_label);
        if ((*(s32 *)&frame.row[16] & 0x20000000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x20000000, area_5);
        }
        format_text(text_buffer, value_column_label);
        if ((*(s32 *)&frame.row[16] & 0x80000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x80000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x80000, area_5);
        }
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_5);
        format_text(text_buffer, goals_column_label);
        if ((*(s32 *)&frame.row[16] & 0x100000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x100000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x100000, area_5);
        }
        format_text(text_buffer, conceded_column_label);
        if ((*(s32 *)&frame.row[16] & 0x200000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x200000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x200000, area_5);
        }
        format_text(text_buffer, assists_column_label);
        if ((*(s32 *)&frame.row[16] & 0x400000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x400000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x400000, area_5);
        }
        format_text(text_buffer, average_rating_column_label);
        if ((*(s32 *)&frame.row[16] & 0x800000) != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x800000, area_5);
            strcpy((char *)((u8 *)&frame__10e + 18), scratch_text_buffer);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0x800000, area_5);
        }
        value_27 = 0;
    }
    if (value_13 != value_27 || value_10 != value_27) {
        format_text(text_buffer, competitions_label);
        result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        value_26 = frame.out_foreground[8];
        for (i = 1; i <= 6; i++) {
            ((PlayerStats *)player_stats)->get_stats_area_name(i, frame.arguments, 200);
            print_to_text(text_buffer, leading_space_format, frame.arguments);
            if (i == value_26) {
                format_text((char *)((u8 *)&frame__10e + 18), stats_title_format, frame.arguments);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, i, result_4);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, i, result_4);
            }
        }
    }
    if (value_7 != 0) {
        format_text(text_buffer, attributes_label_2);
        area_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, physical_label);
        if ((s8)(frame.row[12] & 64) != 0) {
            format_text((char *)((u8 *)&frame__10e + 18), physical_attributes_title);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 64, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 64, area_4);
        }
        format_text(text_buffer, mental_label);
        if ((s8)(frame.row[12] & 128) != 0) {
            format_text((char *)((u8 *)&frame__10e + 18), mental_attributes_title);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 128, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 128, area_4);
        }
        format_text(text_buffer, goalkeeping_label);
        if ((*(s32 *)&frame.row[12] & 256) != 0) {
            format_text((char *)((u8 *)&frame__10e + 18), goalkeeping_attributes_title);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 256, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 256, area_4);
        }
        format_text(text_buffer, defensive_label);
        if ((*(s32 *)&frame.row[12] & 512) != 0) {
            format_text((char *)((u8 *)&frame__10e + 18), defensive_attributes_title);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 512, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 512, area_4);
        }
        format_text(text_buffer, attacking_label);
        if ((*(s32 *)&frame.row[12] & 1024) != 0) {
            format_text((char *)((u8 *)&frame__10e + 18), attacking_attributes_title);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 1024, area_4);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 4, 1024, area_4);
        }
    }
    format_text(text_buffer, g_00991488);
    if (*(s32 *)((u8 *)&frame__ce + 14) != 0) {
        screens.draw_button(660, 4, 785, 24, 112, *(s32 *)frame.out_foreground, 12, 1, frame.text_colour, text_buffer, 1, 0);
    } else {
        screens.draw_button(660, 4, 785, 24, 48, *(s32 *)frame.out_foreground, 12, 1, frame.text_colour, text_buffer, 1, 1);
    }
    format_text(text_buffer, filter_label);
    area_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, all_positions_label);
    if (((Bits0_1 *)(s32)&frame.row[8])->field != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 1, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 1, area_3);
    }
    format_text(text_buffer, goalkeepers_label);
    if ((s8)(frame.row[8] & 2) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 2, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 2, area_3);
    }
    format_text(text_buffer, defenders_label);
    if ((s8)(frame.row[8] & 4) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 4, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 4, area_3);
    }
    format_text(text_buffer, midfielders_label);
    if ((s8)(frame.row[8] & 8) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 8, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 8, area_3);
    }
    format_text(text_buffer, attackers_label);
    if ((s8)(frame.row[8] & 16) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 16, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 16, area_3);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
    format_text(text_buffer, all_sides_label);
    if ((s8)(frame.row[8] & 32) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 32, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 32, area_3);
    }
    format_text(text_buffer, left_sided_label);
    if ((s8)(frame.row[8] & 64) != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 64, area_3);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 64, area_3);
    }
    format_text(text_buffer, central_label);
    if ((s8)(frame.row[8] & 128) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 128, area_3);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 128, area_3);
    }
    format_text(text_buffer, right_sided_label);
    if ((*(s32 *)&frame.row[8] & 256) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 256, area_3);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 9, 256, area_3);
    }
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_3);
    screens.draw_label(110, 170, 780, 205, 2, 0, 12, 3, yellow_colour, (char *)((u8 *)&frame__10e + 18), 1);
    here::fn_004841d0((s32)club, 0, *(s32 *)&frame.row[16], 3, frame.out_foreground[8], *(s8 *)((u8 *)&record_314.at_4f + 1), *(s32 *)&o_frame_a4, *(s32 *)&frame.row[8], (u32)&o_frame_c0, 0, 0, 0, 0, 0);
    pointer = (s32 *)*(s32 *)((u8 *)&frame__ce + 10);
    *(s32 *)&o_frame_b8_plain = *(s32 *)&o_frame_c0;
    value_25 = (LinkedList *)pointer[1];
    if (value_25 != 0) {
        value_25->current_node = value_25->head_node;
        item_5 = ((LinkedList *)pointer[1])->next_item();
        if (item_5 != 0) {
            do {
                *(s32 *)((u8 *)&o_frame_c0 + 10) = *(s32 *)((u8 *)&o_frame_c0 + 2);
                item_6 = ((LinkedList *)&o_frame_c0)->next_item();
                if (item_6 != 0) {
                    do {
                        value_24 = *(s32 *)item_6;
                        if (value_24 != 0 && *(s32 *)value_24 == *(s32 *)item_5) {
                            *(s32 *)item_6 = 0;
                            break;
                        }
                        item_6 = ((LinkedList *)&o_frame_c0)->next_item();
                    } while (item_6 != 0);
                }
                item_5 = ((LinkedList *)pointer[1])->next_item();
            } while (item_5 != 0);
        }
    }
    *(s32 *)((u8 *)&o_frame_c0 + 10) = *(s32 *)((u8 *)&o_frame_c0 + 2);
    item_2 = ((LinkedList *)&o_frame_c0)->next_item();
    if (item_2 != 0) {
        club_3 = (Club *)*(s32 *)&frame.out_foreground[4];
        do {
            person_4 = (Person *)*(s32 *)item_2;
            if (person_4 != 0 && person_4->id < person_count) {
                *(s32 *)((u8 *)&record_314.at_4f + 21) = (s32)person_4;
                if (person_4->player != 0 && contract_manager_2->find_second_contract(person_4) == 0 && (contract_manager_2->find_contract((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21)) == 0 || ((Bits0_6 *)&((Person *)contract_manager_2->find_contract((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21)))->nation_contract_expires.leap)->field != 5) && *(s8 *)(*(s32 *)((u8 *)&record_314.at_4f + 21) + 61) == 11) {
                    ((LinkedList *)&o_frame_f0)->clear_list();
                    ((LinkedList *)&list)->clear_list();
                    if (((TransferManager *)*(s32 *)&all_transfers)->find_offers_for_player((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), 0, 0) != 0 || ((TransferManager *)*(s32 *)&all_transfers)->find_club_exchange_offers((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), (LinkedList *)&o_frame_f0) != 0 || ((TransferManager *)*(s32 *)&all_transfers)->find_offers_swapping_player((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), (PersonContract *)&list) != 0) {
                        if (*(s16 *)&o_frame_f0 == 1) {
                            *(s32 *)((u8 *)&o_frame_f0 + 10) = *(s32 *)((u8 *)&o_frame_f0 + 2);
                            item_4 = ((LinkedList *)&o_frame_f0)->next_item();
                            if (item_4 != 0) {
                                offer_slot = ((TransferManager *)*(s32 *)&all_transfers)->get_offer_slot((Person *)*(s32 *)item_4);
                                if (offer_slot != 0) {
                                    value_23 = offer_slot->id;
                                    if (value_23 != 0) {
                                        if (pointer[3] != *(s32 *)(value_23 + 12)) {
                                            goto go_on;
                                        }
                                    }
                                }
                            } else {
                                goto go_on;
                            }
                        } else if (*(s16 *)&list == 1) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                            item_3 = ((LinkedList *)&list)->next_item();
                            if (item_3 != 0) {
                                shortlist_slot = ((TransferManager *)*(s32 *)&all_transfers)->get_shortlist_slot(*(s32 *)item_3);
                                if (shortlist_slot != 0) {
                                    value_22 = shortlist_slot->offer;
                                    if (value_22 != 0 && pointer[3] != *(s32 *)(value_22 + 12)) {
                                        goto go_on;
                                    }
                                }
                            } else {
                                goto go_on;
                            }
                        } else {
                            goto go_on;
                        }
                    }
                    if (((TransferManager *)*(s32 *)&all_transfers)->can_person_be_approached((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), club_3, 0, 1) != 0) {
                        if (*(s32 *)(*(s32 *)&frame__28 + 57) == (s32)club) {
                            is_managed_by_human_2 = (Club *)is_managed_by_human(club_3, 0, 1, 0, 0);
                            if (is_managed_by_human_2 == 0 && ((ShortlistManager *)*(s32 *)(*(s32 *)&all_transfers + 2134))->try_match_open_slot((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), club_3, (s32)is_managed_by_human_2, (s32)is_managed_by_human_2) == 0) {
                                count_2++;
                                goto go_on;
                            }
                        }
                        person_3 = (Person *)*(s32 *)((u8 *)&record_314.at_4f + 21);
                        *(s32 *)((u8 *)&record_314.at_4f + 9) = ((Finance *)((Finance *)*(s32 *)&finance_manager)->get_club_finances(club_3))->get_wage_limit_for_person(person_3, 2);
                        value_21 = *(s32 *)((u8 *)&record_314.at_4f + 9);
                        if (((StaffContracts *)&record_314)->set_offer_terms((Person *)*(s32 *)((u8 *)&record_314.at_4f + 21), club_3, -1, 2, 11, 0, 0) > (s32)((double)value_21 * 1.5)) {
                            count++;
                        } else {
                            ((LinkedList *)&o_frame_a8)->append_item((u32)((u8 *)&record_314.at_4f + 21), 4);
                        }
                    }
                }
            }
        go_on:;
            item_2 = ((LinkedList *)&o_frame_c0)->next_item();
        } while (item_2 != 0);
    }
    if (value_16 != 0) {
        frame.row[8] = 309 / here::fn_005e5cd0(3);
        table_2 = ((T *)page_displays[current_page].display)->draw_text(110, 210, 780, 535, 8, (u32)frame.row_data_6, *(s32 *)&frame.row[8], 0, 2, 0, -1);
    } else {
        ((T *)page_displays[current_page].display)->draw_text(110, 210, 780, 535, 1, 0, 1, 0, 2, 0, -1);
        frame.row[8] = 309 / here::fn_005e5cd0(2);
        frame__28_2 = (u8)*(s32 *)&frame.row[8];
        *(s32 *)&frame__28 = frame__28_2;
        value_17 = (s32)(309.0 / (double)*(s32 *)&frame__28 + 0.5);
        if (*(s32 *)((u8 *)&frame__ce + 22) != 0) {
            bottom_6 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                table_5 = ((T *)page_displays[current_page].display)->draw_text(110, 218, 758, bottom_6, 13, (u32)frame.row_data_3, 1, 0, 1, 0, -1);
            } else {
                table_5 = ((T *)page_displays[current_page].display)->draw_text(110, 218, 780, bottom_6, 13, (u32)frame.row_data_3, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, info_label);
            ((SearchEditSession *)&screens)->add_button(table_5, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, indented_name_label);
            ((SearchEditSession *)&screens)->add_button(table_5, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            format_text(text_buffer, squad_status_column_label);
            ((SearchEditSession *)&screens)->add_button(table_5, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 16);
            format_text(text_buffer, basic_wage_column_label);
            ((SearchEditSession *)&screens)->add_button(table_5, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x20000);
            format_text(text_buffer, contract_expiry_column_label);
            ((SearchEditSession *)&screens)->add_button(table_5, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x40000);
            format_text(text_buffer, releases_column_label);
            ((SearchEditSession *)&screens)->add_button(table_5, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 0x2000000);
            format_text(text_buffer, value_label);
            ((SearchEditSession *)&screens)->add_button(table_5, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)page_displays[current_page].display)->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data_3, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((u8 *)&frame__ce + 18) != 0) {
            bottom_5 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                table_4 = ((T *)page_displays[current_page].display)->draw_text(110, 218, 758, bottom_5, 13, (u32)frame.row_data_5, 1, 0, 1, 0, -1);
            } else {
                table_4 = ((T *)page_displays[current_page].display)->draw_text(110, 218, 780, bottom_5, 13, (u32)frame.row_data_5, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, info_label);
            ((SearchEditSession *)&screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, indented_name_label);
            ((SearchEditSession *)&screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            format_text(text_buffer, position_column_label);
            ((SearchEditSession *)&screens)->add_button(table_4, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 8);
            format_text(text_buffer, form_label_2);
            ((SearchEditSession *)&screens)->add_button(table_4, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 128);
            format_text(text_buffer, morale_label_2);
            ((SearchEditSession *)&screens)->add_button(table_4, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 256);
            format_text(text_buffer, condition_label_2);
            ((SearchEditSession *)&screens)->add_button(table_4, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 512);
            ((PlayerStats *)player_stats)->get_stat_column_name(1, text_buffer, 2000);
            ((SearchEditSession *)&screens)->add_button(table_4, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x10000000);
            ((PlayerStats *)player_stats)->get_stat_column_name(17, text_buffer, 2000);
            ((SearchEditSession *)&screens)->add_button(table_4, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x800000);
            format_text(text_buffer, value_label);
            ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)page_displays[current_page].display)->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data_5, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (value_13 != 0) {
            bottom_4 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                result_3 = ((T *)page_displays[current_page].display)->draw_text(110, 218, 758, bottom_4, 13, (u32)frame.row_data, 1, 0, 1, 0, -1);
            } else {
                result_3 = ((T *)page_displays[current_page].display)->draw_text(110, 218, 780, bottom_4, 13, (u32)frame.row_data, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, info_label);
            ((SearchEditSession *)&screens)->add_button(result_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, indented_name_label);
            ((SearchEditSession *)&screens)->add_button(result_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            column_4 = *(s8 *)g_0098de84;
            if (column_4 != -1) {
                count_7 = (s8 *)g_0098de84;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(column_4, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_button(result_3, (s32)count_7 - (u32)g_0098de81, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 7, *count_7);
                    column_4 = count_7[1];
                    count_7++;
                } while (column_4 != -1);
            }
            format_text(text_buffer, value_label);
            ((SearchEditSession *)&screens)->add_button(result_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (value_10 != 0) {
            bottom_3 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom_3, 13, (u32)frame.row_data, 1, 0, 1, 0, -1);
            } else {
                result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom_3, 13, (u32)frame.row_data, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, info_label);
            ((SearchEditSession *)&screens)->add_button(result_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, indented_name_label);
            ((SearchEditSession *)&screens)->add_button(result_2, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            column_3 = *(s8 *)g_0098de90;
            if (column_3 != -1) {
                count_6 = (s8 *)g_0098de90;
                do {
                    ((PlayerStats *)player_stats)->get_stat_column_name(column_3, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_button(result_2, (s32)count_6 - (u32)g_0098de8d, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 7, *count_6);
                    column_3 = count_6[1];
                    count_6++;
                } while (column_3 != -1);
            }
            format_text(text_buffer, value_label);
            ((SearchEditSession *)&screens)->add_button(result_2, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (value_7 != 0) {
            bottom_2 = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom_2, 13, (u32)frame.row_data_4, 1, 0, 1, 0, -1);
            } else {
                result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom_2, 13, (u32)frame.row_data_4, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, info_label);
            ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, indented_name_label);
            ((SearchEditSession *)&screens)->add_button(result, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            value_20 = *(s32 *)&frame.row[12];
            if ((s8)(value_20 & 64) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098de9c;
            }
            if ((s8)(value_20 & 128) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098dea8;
            }
            if ((value_20 & 256) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098deb4;
            }
            if ((value_20 & 512) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098dec0;
            }
            if ((value_20 & 1024) != 0) {
                *(s32 *)&frame.row[12] = (u32)g_0098decc;
            }
            count_5 = (s8 *)*(s32 *)&frame.row[12];
            here::fn_00945333((s32)count_5, 9, 1, (u32)compare_nation_names);
            value_18 = *count_5;
            if (value_18 != -1) {
                value_19 = -(s32)count_5 + 3;
                do {
                    here::fn_005428a0(value_18, (u32)text_buffer, 2000, 1);
                    ((SearchEditSession *)&screens)->add_button(result, (s32)count_5 + value_19, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 8, *count_5);
                    value_18 = count_5[1];
                    count_5++;
                } while (value_18 != -1);
            }
            format_text(text_buffer, value_label);
            ((SearchEditSession *)&screens)->add_button(result, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data_4, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((u8 *)&frame__ce + 2) != 0) {
            bottom = value_17 + 217;
            if (*(s16 *)&o_frame_a8 > frame__28_2 - 1) {
                table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 758, bottom, 13, (u32)frame.row_data_2, 1, 0, 1, 0, -1);
            } else {
                table_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 218, 780, bottom, 13, (u32)frame.row_data_2, 1, 0, 1, 0, -1);
            }
            format_text(text_buffer, info_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 2);
            format_text(text_buffer, indented_name_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 6, 4);
            format_text(text_buffer, nation_column_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x1000);
            format_text(text_buffer, age_label_2);
            ((SearchEditSession *)&screens)->add_button(table_3, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x4000);
            format_text(text_buffer, caps_column_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x8000);
            format_text(text_buffer, goals_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x10000);
            format_text(text_buffer, form_label_2);
            ((SearchEditSession *)&screens)->add_button(table_3, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 128);
            format_text(text_buffer, morale_label_2);
            ((SearchEditSession *)&screens)->add_button(table_3, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 256);
            format_text(text_buffer, condition_label_2);
            ((SearchEditSession *)&screens)->add_button(table_3, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 512);
            format_text(text_buffer, value_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 6, 0x80000);
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, value_17 + 218, 780, 527, 13, (u32)frame.row_data_2, (s8)(frame.row[8] - 1), 0, 1, 0, -1);
        }
    }
    column = 0;
    *(s32 *)frame.row = 0;
    *(s32 *)((u8 *)&o_frame_a8 + 10) = *(s32 *)((u8 *)&o_frame_a8 + 2);
    item = ((LinkedList *)&o_frame_a8)->next_item();
    if (item != 0) {
        do {
            person_2 = (Person *)*(s32 *)item;
            count_3++;
            training_manager_2 = training_manager;
            *(s32 *)&frame__0 = (s32)person_2;
            training_manager_2->update_player_training(person_2, 0);
            ((SearchEditSession *)&screens)->add_label(table_2, column, *(s32 *)frame.row, 48, navy_colour, 12, 1, yellow_colour, 0);
            player_status = get_player_status((Person *)*(s32 *)&frame__0, club, 0);
            if (player_status == 1) {
                format_text(text_buffer, work_permit_tag);
            } else {
                if (player_status == 2) {
                    format_text(text_buffer, cup_tied_tag, empty_text);
                } else {
                    if (player_status == 3) {
                        format_text(text_buffer, ineligible_tag);
                        goto go_on_3;
                    }
                    if (player_status == 4) {
                        international_duty_team = competition_manager->get_international_duty_team((Person *)*(s32 *)&frame__0, &game_date, club, 0, 0);
                        if (international_duty_team != 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2005, (s32)international_duty_team, table_2);
                            goto go_on_4;
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(513, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, table_2);
                        goto go_on_4;
                    }
                    if (player_status == 5) {
                        format_text(text_buffer, suspended_tag);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2009, *(s32 *)&frame__0, table_2);
                        goto go_on_4;
                    }
                    if (player_status == 6) {
                        format_text(text_buffer, injured_tag);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, *(s32 *)&frame__0, table_2);
                        goto go_on_4;
                    }
                    if (player_status != 7) {
                        if (player_status == 8) {
                            format_text(text_buffer, injured_tag);
                        } else if (player_status == 22) {
                            format_text(text_buffer, shots_column_label);
                        } else {
                            if (player_status != 9) {
                                if (player_status == 23) {
                                    format_text(text_buffer, scouted_column_label, empty_text);
                                    goto skip;
                                }
                                if (player_status == 10) {
                                    format_text(text_buffer, yellow_card_tag);
                                    frame__0_10 = *(s32 *)&frame__0;
                                    *(s16 *)&frame__28 = black_colour;
                                    pixel_colour = make_pixel_colour(-76, -76, 0, 0);
                                    pixel_colour_2 = make_pixel_colour(-76, -76, 0, 0);
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, pixel_colour_2, pixel_colour, 12, 1, *(s32 *)&frame__28, text_buffer, 0, 2009, frame__0_10, table_2);
                                    goto go_on_4;
                                }
                                if (player_status == 24) {
                                    format_text(text_buffer, transfer_agreed_tag);
                                } else if (player_status == 11) {
                                    format_text(text_buffer, bid_tag);
                                } else if (player_status == 12) {
                                    format_text(text_buffer, wanted_tag);
                                } else if (player_status == 13) {
                                    format_text(text_buffer, transfer_requested_tag);
                                } else {
                                    if (player_status == 14) {
                                        format_text(text_buffer, transfer_listed_tag, empty_text);
                                    } else if (player_status == 15) {
                                        format_text(text_buffer, loan_tag);
                                    } else {
                                        if (player_status == 16) {
                                            format_text(text_buffer, contract_tag);
                                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2010, *(s32 *)&frame__0, table_2);
                                            goto go_on_4;
                                        }
                                        if (player_status == 17) {
                                            format_text(text_buffer, retiring_tag);
                                        } else if (player_status == 18) {
                                            format_text(text_buffer, bosman_tag);
                                        } else if (player_status == 19) {
                                            format_text(text_buffer, unhappy_tag);
                                        } else if (player_status == 20) {
                                            format_text(text_buffer, future_transfer_tag);
                                        } else {
                                            goto go_on_4;
                                        }
                                    }
                                }
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, *(s32 *)&frame__0, table_2);
                                goto go_on_4;
                            }
                            goto go_on_2;
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, *(s32 *)&frame__0, table_2);
                        goto go_on_4;
                    }
                go_on_2:;
                    format_text(text_buffer, foreign_tag);
                }
            skip:;
            }
        go_on_3:;
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(514, 0, 0, 0, 0, column + 1, *(s32 *)frame.row, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, *(s32 *)&frame__0, table_2);
        go_on_4:;
            frame__0_9 = (Person *)*(s32 *)&frame__0;
            if (frame__0_9 != 0 && frame__0_9->id >= person_count) {
                contract = 0;
            } else {
                contract = contract_manager_2->find_contract_with_club(frame__0_9, club);
            }
            *(s32 *)&frame.row[8] = (s32)contract_manager_2->find_contract((Person *)*(s32 *)&frame__0);
            if (value_16 != 0) {
                align = 3;
                format_person_name((Person *)*(s32 *)&frame__0, text_buffer, 2000, 4);
            } else {
                align = 2;
                format_person_name((Person *)*(s32 *)&frame__0, text_buffer, 2000, 1);
            }
            if (*(s32 *)((u8 *)&frame__ce + 14) != 0) {
                ((SearchEditSession *)&screens)->add_button(table_2, column + 2, *(s32 *)frame.row, 1, 0, 1, align, light_grey_colour, text_buffer, 2, *(s32 *)&frame__0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, column + 2, *(s32 *)frame.row, 1, 0, 1, align, light_grey_colour, text_buffer, 2007, *(s32 *)&frame__0);
            }
            frame.row[7] = ((Injury *)*(s32 *)&injury_manager)->get_injury_state((Person *)*(s32 *)&frame__0);
            if (value_16 != 0) {
                value_14 = *(s32 *)&frame.row[16];
                if ((s8)(value_14 & 32) != 0) {
                    if (squad_numbers->has_numbered_squad(club, 0) != 0 && ((T *)squad_numbers)->fn_0085a760(*(s32 *)&frame__0, (s32)club) != 0) {
                        print_to_text(text_buffer, number_format, abs(((T *)squad_numbers)->fn_0085a760(*(s32 *)&frame__0, (s32)club)));
                    } else {
                        text_buffer[0] = 0;
                    }
                } else {
                    if ((s8)(value_14 & 128) != 0) {
                        frame__0_8 = *(s32 *)&frame__0;
                        if (frame__0_8 != 0 && *(s32 *)frame__0_8 >= person_count) {
                            strcpy(text_buffer, dash_text);
                            ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 1, yellow_colour, text_buffer);
                            goto go_on_11;
                        }
                        ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(frame__0_8 + 97), text_buffer, 2000);
                        ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 1, yellow_colour, text_buffer);
                        goto go_on_11;
                    }
                    if ((value_14 & 256) != 0) {
                        ((T *)contract_manager_2)->fn_004cc2e0(*(s32 *)&frame__0, (u32)text_buffer, 2000);
                    } else {
                        if ((value_14 & 512) != 0) {
                            if (frame.row[7] == 2) {
                                format_text(text_buffer, injured_tag);
                                goto go_on_10;
                            }
                            print_to_text(text_buffer, percent_format, ((T *)*(s32 *)&injury_manager)->get_match_fitness(*(s32 *)&frame__0, 1));
                            goto go_on_10;
                        }
                        if ((value_14 & 0x2000) != 0) {
                            nation_2 = (Nation *)*(s32 *)(*(s32 *)&frame__0 + 26);
                            if (nation_2 != 0) {
                                ((SearchEditSession *)&screens)->add_button(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, (char *)(*(s32 *)(*(s32 *)&frame__0 + 26) + 83), 2005, (s32)get_national_team(nation_2));
                            }
                            goto go_on_11;
                        }
                        if ((value_14 & 0x4000) != 0) {
                            print_to_text(text_buffer, number_format, *(s8 *)(*(s32 *)&frame__0 + 24));
                            ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                            goto go_on_11;
                        }
                        if ((value_14 & 0x8000) != 0) {
                            print_to_text(text_buffer, number_format, *(u8 *)(*(s32 *)&frame__0 + 34));
                        } else {
                            if ((value_14 & 0x10000) != 0) {
                                print_to_text(text_buffer, number_format, *(u8 *)(*(s32 *)&frame__0 + 35));
                                goto go_on_9;
                            }
                            if ((value_14 & 0x20000) != 0) {
                                if (contract == 0) {
                                    if (*(s32 *)&frame.row[8] == 0) {
                                        text_buffer[0] = 0;
                                        goto go_on_5;
                                    }
                                    staff_contracts_3 = (StaffContracts *)*(s32 *)&frame.row[8];
                                    staff_contracts_3->format_wage(frame.arguments, 0, 2);
                                    if (strlen(frame.arguments) > 8) {
                                        staff_contracts_3->format_wage(frame.arguments, 0, 1);
                                    }
                                } else {
                                    ((StaffContracts *)contract)->format_wage(frame.arguments, 0, 2);
                                    if (strlen(frame.arguments) > 8) {
                                        ((StaffContracts *)contract)->format_wage(frame.arguments, 0, 1);
                                    }
                                }
                                print_to_text(text_buffer, text_format, frame.arguments);
                            go_on_5:;
                                ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, yellow_colour, text_buffer);
                                goto go_on_11;
                            }
                            if ((value_14 & 0x40000) != 0) {
                                if (contract == 0) {
                                    staff_contracts_2 = (StaffContracts *)*(s32 *)&frame.row[8];
                                    if (staff_contracts_2 == 0) {
                                        text_buffer[0] = (s32)staff_contracts_2;
                                        goto go_on_7;
                                    }
                                    staff_contracts_2->format_expiry(frame.arguments);
                                } else {
                                    ((StaffContracts *)contract)->format_expiry(frame.arguments);
                                }
                                print_to_text(text_buffer, text_format, frame.arguments);
                            } else if ((value_14 & 0x20000000) != 0) {
                                person = (Person *)*(s32 *)&frame.row[8];
                                if (person != 0 && person->is_recently_joined(0, 0, 0) != 0) {
                                    format_text(text_buffer, yes_label);
                                } else {
                                    format_text(text_buffer, no_label);
                                }
                            } else {
                                if ((value_14 & 0x80000) != 0) {
                                    frame__0_7 = (Person *)*(s32 *)&frame__0;
                                    if (frame__0_7->club != 0) {
                                        value_15 = frame__0_7->value;
                                        if (value_15 != 0) {
                                            format_money_amount(text_buffer, 2000, ((Cash *)(u32)&Money(value_15))->get_converted_amount(5), 5);
                                            goto go_on_6;
                                        }
                                    }
                                    format_text(text_buffer, free_label);
                                go_on_6:;
                                    frame__0_6 = *(s32 *)&frame__0;
                                    if (frame__0_6 == 0 || *(s32 *)frame__0_6 < person_count) {
                                        club_2 = (Club *)*(s32 *)(frame__0_6 + 57);
                                        if (club_2 != 0 && is_managed_by_current_human(club_2, 0, 1) != 0) {
                                            ((SearchEditSession *)&screens)->add_button(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer, 10, *(s32 *)&frame__0);
                                            goto go_on_11;
                                        }
                                    }
                                } else {
                                    if ((value_14 & 0x100000) != 0) {
                                        player_stats->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 2, text_buffer, 2000, 1, 0, 1);
                                        goto go_on_8;
                                    }
                                    if ((value_14 & 0x200000) != 0) {
                                        player_stats->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 3, text_buffer, 2000, 1, 0, 1);
                                        goto go_on_10;
                                    }
                                    if ((value_14 & 0x400000) != 0) {
                                        player_stats->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 5, text_buffer, 2000, 1, 0, 1);
                                    } else {
                                        if ((value_14 & 0x800000) != 0) {
                                            player_stats->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 17, text_buffer, 2000, 1, 0, 1);
                                            goto go_on_8;
                                        }
                                        format_player_position((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), text_buffer, 2000, 1);
                                        goto go_on_7;
                                    }
                                }
                                ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                                goto go_on_11;
                            }
                        go_on_7:;
                            ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, yellow_colour, text_buffer);
                            goto go_on_11;
                        }
                    }
                go_on_8:;
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                    goto go_on_11;
                }
            go_on_9:;
            go_on_10:;
                ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
            go_on_11:;
                column += 4;
                if (column > 4) {
                    column = 0;
                    *(s32 *)frame.row += 1;
                }
            } else {
                if (*(s32 *)((u8 *)&frame__ce + 22) != 0) {
                    if (is_managed_by_current_human(club, 0, 1) != 0 && contract != 0) {
                        ((Club *)contract)->format_squad_status(frame.arguments, 2000);
                        print_to_text(text_buffer, text_format, frame.arguments);
                        ((SearchEditSession *)&screens)->add_button(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 10, *(s32 *)&frame__0);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, pale_cyan_colour, indented_dash_text);
                    }
                    if (contract != 0) {
                        ((StaffContracts *)contract)->format_wage(frame.arguments, 0, 2);
                        if (strlen(frame.arguments) > 8) {
                            ((StaffContracts *)contract)->format_wage(frame.arguments, 0, 1);
                        }
                        print_to_text(text_buffer, text_format, frame.arguments);
                    } else {
                        print_to_text(text_buffer, indented_dash_text);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 4, *(s32 *)frame.row, 1, 0, 1, 2, yellow_colour, text_buffer);
                    if (contract != 0) {
                        ((StaffContracts *)contract)->format_expiry(frame.arguments);
                        print_to_text(text_buffer, text_format, frame.arguments);
                    } else {
                        print_to_text(text_buffer, indented_dash_text);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 5, *(s32 *)frame.row, 1, 0, 1, 2, yellow_colour, text_buffer);
                    staff_contracts = (StaffContracts *)*(s32 *)&frame.row[8];
                    if (staff_contracts != 0) {
                        frame.row[7] = staff_contracts->format_release_clauses(frame.arguments, 2000);
                        print_to_text(text_buffer, text_format, frame.arguments);
                        if (frame.row[7] == 2) {
                            ((SearchEditSession *)&screens)->add_button(table_2, column + 6, *(s32 *)frame.row, 1, 0, 1, 2, red_colour, text_buffer, 2010, *(s32 *)&frame__0);
                        } else if (frame.row[7] == 1) {
                            ((SearchEditSession *)&screens)->add_button(table_2, column + 6, *(s32 *)frame.row, 1, 0, 1, 2, orange_colour, text_buffer, 2010, *(s32 *)&frame__0);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table_2, column + 6, *(s32 *)frame.row, 1, 0, 1, 2, orange_colour, text_buffer);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(table_2, column + 6, *(s32 *)frame.row, 1, 0, 1, 2, orange_colour, indented_dash_text);
                    }
                } else if (*(s32 *)((u8 *)&frame__ce + 18) != 0) {
                    format_player_position((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), frame.arguments, 200, 1);
                    print_to_text(text_buffer, text_format, frame.arguments);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 3, *(s32 *)frame.row, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                    frame__0_5 = *(s32 *)&frame__0;
                    if (frame__0_5 != 0 && *(s32 *)frame__0_5 >= person_count) {
                        strcpy(text_buffer, dash_text);
                    } else {
                        ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(frame__0_5 + 97), text_buffer, 2000);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 4, *(s32 *)frame.row, 1, 0, 12, 1, yellow_colour, text_buffer);
                    ((T *)contract_manager_2)->fn_004cc2e0(*(s32 *)&frame__0, (u32)text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 5, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                    if (frame.row[7] == 2) {
                        format_text(text_buffer, injured_tag);
                    } else {
                        print_to_text(text_buffer, percent_format, ((T *)*(s32 *)&injury_manager)->get_match_fitness(*(s32 *)&frame__0, 1));
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 6, *(s32 *)frame.row, 1, 0, 12, 2, orange_colour, text_buffer);
                    player_stats->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 1, text_buffer, 2000, 1, 0, 1);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 7, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    player_stats->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), 6, 17, text_buffer, 2000, 1, 0, 1);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 8, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                } else if (value_13 != 0) {
                    value_11 = 0;
                    if (*(s8 *)g_0098de84 != -1) {
                        area_2 = frame.out_foreground[8];
                        while (1) {
                            player_stats->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), area_2, *(s8 *)((u32)g_0098de84 + value_11), text_buffer, 2000, 1, 0, 1);
                            yellow_colour_3 = yellow_colour;
                            if (*(s8 *)((u32)g_0098de84 + value_11) != 17) {
                                yellow_colour_3 = pale_cyan_colour;
                            }
                            ((SearchEditSession *)&screens)->add_label(table_2, value_11 + column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour_3, text_buffer);
                            value_12 = value_11 + 1;
                            if (*(s8 *)((u32)g_0098de85 + value_11) == -1) {
                                break;
                            }
                            value_11 = value_12;
                        }
                    }
                } else if (value_10 != 0) {
                    value_8 = 0;
                    if (*(s8 *)g_0098de90 != -1) {
                        area = frame.out_foreground[8];
                        while (1) {
                            player_stats->format_player_stat((Player *)*(s32 *)(*(s32 *)&frame__0 + 97), area, *(s8 *)((u32)g_0098de90 + value_8), text_buffer, 2000, 1, 0, 1);
                            yellow_colour_2 = yellow_colour;
                            if (*(s8 *)((u32)g_0098de90 + value_8) != 17) {
                                yellow_colour_2 = pale_cyan_colour;
                            }
                            ((SearchEditSession *)&screens)->add_label(table_2, value_8 + column + 3, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour_2, text_buffer);
                            value_9 = value_8 + 1;
                            if (*(s8 *)((u32)g_0098de91 + value_8) == -1) {
                                break;
                            }
                            value_8 = value_9;
                        }
                    }
                } else if (value_7 != 0) {
                    count_4 = (s8 *)*(s32 *)&frame.row[12];
                    value_6 = *count_4;
                    if (value_6 != -1) {
                        column_2 = column + 3;
                        do {
                            print_to_text(text_buffer, number_format, here::fn_005431e0(*(s32 *)&frame__0, value_6));
                            ((SearchEditSession *)&screens)->add_label(table_2, column_2, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                            value_6 = count_4[1];
                            column_2++;
                            count_4++;
                        } while (value_6 != -1);
                    }
                } else if (*(s32 *)((u8 *)&frame__ce + 2) != 0) {
                    nation = (Nation *)*(s32 *)(*(s32 *)&frame__0 + 26);
                    if (nation != 0) {
                        ((SearchEditSession *)&screens)->add_button(table_2, column + 3, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, (char *)(*(s32 *)(*(s32 *)&frame__0 + 26) + 83), 2005, (s32)get_national_team(nation));
                    }
                    print_to_text(text_buffer, number_format, *(s8 *)(*(s32 *)&frame__0 + 24));
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 4, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    print_to_text(text_buffer, number_format, *(u8 *)(*(s32 *)&frame__0 + 34));
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 5, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    print_to_text(text_buffer, number_format, *(u8 *)(*(s32 *)&frame__0 + 35));
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 6, *(s32 *)frame.row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    frame__0_4 = *(s32 *)&frame__0;
                    if (frame__0_4 != 0 && *(s32 *)frame__0_4 >= person_count) {
                        strcpy(text_buffer, dash_text);
                    } else {
                        ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(frame__0_4 + 97), text_buffer, 2000);
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 7, *(s32 *)frame.row, 1, 0, 12, 1, yellow_colour, text_buffer);
                    ((T *)contract_manager_2)->fn_004cc2e0(*(s32 *)&frame__0, (u32)text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 8, *(s32 *)frame.row, 1, 0, 12, 2, yellow_colour, text_buffer);
                    if (frame.row[7] == 2) {
                        format_text(text_buffer, injured_tag);
                    } else {
                        print_to_text(text_buffer, percent_format, ((T *)*(s32 *)&injury_manager)->get_match_fitness(*(s32 *)&frame__0, 1));
                    }
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 9, *(s32 *)frame.row, 1, 0, 12, 2, orange_colour, text_buffer);
                }
                frame__0_3 = (Person *)*(s32 *)&frame__0;
                if (frame__0_3->club != 0) {
                    value_5 = frame__0_3->value;
                    if (value_5 != 0) {
                        *(s32 *)&o_frame_a4 = value_5;
                        format_money_amount(text_buffer, 2000, ((Cash *)&o_frame_a4)->get_converted_amount(5), 5);
                        goto go_on_12;
                    }
                }
                format_text(text_buffer, free_label);
            go_on_12:;
                frame__0_2 = *(s32 *)&frame__0;
                if ((frame__0_2 == 0 || *(s32 *)frame__0_2 < person_count) && is_managed_by_current_human(club, 0, 1) != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_2, column + 12, *(s32 *)frame.row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 10, *(s32 *)&frame__0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_2, column + 12, *(s32 *)frame.row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                }
                *(s32 *)frame.row += 1;
            }
            item = ((LinkedList *)&o_frame_a8)->next_item();
        } while (item != 0);
        if (count_3 != 0) {
            goto go_on_13;
        }
    }
    if (*(s32 *)(*(s32 *)((u8 *)&frame__ce + 10) + 4) == 0 && *(s16 *)&o_frame_b8_plain != 0) {
        if (count_2 != 0) {
            value_4 = *(s32 *)&frame.out_foreground[4];
            text = (char *)(value_4 + 56);
            format_text(text_buffer, g_00991438, *(s8 *)(value_4 + 82), *(s8 *)(value_4 + 82), text);
        } else if (count != 0) {
            value_4 = *(s32 *)&frame.out_foreground[4];
            text = (char *)(value_4 + 56);
            format_text(text_buffer, g_009913c8, club->short_name_gender, club->short_name_gender, *(s8 *)(value_4 + 82), *(s8 *)(value_4 + 82), *(s32 *)((u8 *)&frame__ce + 6), text);
        } else {
            goto go_on_13;
        }
        if (text_buffer[0] != 0) {
            {
                Text o_frame_b8((u32)text_buffer);
                ((CompText *)&o_frame_b8)->add_replacement(text, 2005, value_4);
                ((CompText *)&o_frame_b8)->add_replacement((char *)*(s32 *)((u8 *)&frame__ce + 6), 2005, value_4);
                value_3 = 325 / here::fn_005e5cd0(3);
                here::fn_005ed200(110, 210, 780, 535, 1, 0, value_3, 3, light_grey_colour, (u32)&o_frame_b8);
            }
        }
        goto go_on_14;
    }
go_on_13:;
    text_buffer[0] = 0;
go_on_14:;
    page_value = screens.get_page_value(1);
    value_2 = (s32)&page_displays[current_page];
    if (table_2 != -1) {
        ((Area *)(table_2 * 3057 + *(s32 *)value_2 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(2, table_2, 0);
    display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
    *(s8 *)&frame.value = 3;
    *(s8 *)((u8 *)&frame.value + 1) = 1;
    table = ((T *)display)->draw_text(100, 555, 790, 590, 2, (u32)&frame.value, 1, 0, 1, 0, -1);
    format_text(text_buffer, back_label);
    ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, 0);
    format_text(text_buffer, next_label);
    is_newest_page_2 = screens.is_newest_page();
    if (is_newest_page_2 == 0) {
        ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, -3, is_newest_page_2);
    } else {
        ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
    }
}

// fn_004814e0 plays
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

s32 click_player_signup(s32 item)
{
    u8 frame[7];
    s32 result;
    Person *person;
    s16 value;
    s32 value_2;
    s32 page_value;
    s32 value_3;
    s32 value_4;
    LinkedList *value_5;
    s32 value_6;
    s16 value_7;
    s32 value_8;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    s16 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    u32 page_value_2;
    s8 page_value_3;
    s32 value_16;
    s16 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s8 page_value_4;
    s32 value_21;
    s16 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s16 value_27;
    s32 value_28;
    s32 value_29;
    s8 page_value_5;
    s32 value_30;
    s16 value_31;
    s32 value_32;
    u32 value_33;
    s32 page_value_6;
    s32 value_35;
    u32 value_36;
    s32 page_value_7;
    s32 value_38;
    page_value_7 = screens.get_page_value(4);
    page_value_2 = screens.get_page_value(5);
    page_value_5 = screens.get_page_value(6);
    page_value_6 = screens.get_page_value(9);
    page_value_4 = screens.get_page_value(7);
    page_value_3 = screens.get_page_value(8);
    if ((s16)item != -1) {
        screens.set_page_value(1, screens.get_selected_row(screens.get_page_value(2)), 0);
    }
    value_38 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_38 == 4) {
        value_36 = row_second((u32)&screens, (s16)item);
        if ((page_value_7 & value_36) == 0) {
            switch (value_36) {
            case 1:
            case 2:
            case 4:
            case 8:
            case 16:
            case 32:
            case 0x1000:
                screens.set_page_value(4, page_value_7 & 0xffffefc0u | value_36, 0);
                break;
            case 64:
            case 128:
            case 256:
            case 512:
            case 1024:
                screens.set_page_value(4, page_value_7 & 0xfffff83fu | value_36, 0);
                break;
            }
            return -11;
        }
    }
    value_35 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_35 == 9) {
        value_33 = row_second((u32)&screens, (s16)item);
        if ((page_value_6 & value_33) == 0) {
            switch (value_33) {
            case 1:
            case 2:
            case 4:
            case 8:
            case 16:
                screens.set_page_value(9, page_value_6 & 0xffffffe0u | value_33, 0);
                break;
            case 32:
            case 64:
            case 128:
            case 256:
                screens.set_page_value(9, page_value_6 & 0xfffffe1fu | value_33, 0);
                break;
            case 512:
            case 1024:
                screens.set_page_value(9, page_value_6 & 0xfffff9ffu | value_33, 0);
                break;
            case 2048:
            case 0x1000:
            case 0x2000:
                screens.set_page_value(9, page_value_6 & 0xffffc7ffu | value_33, 0);
                break;
            case 0x4000:
            case 0x8000:
                screens.set_page_value(9, page_value_6 & 0xffff3fffu | value_33, 0);
                break;
            case 0x10000:
            case 0x20000:
                screens.set_page_value(9, page_value_6 & 0xfffcffffu | value_33, 0);
                break;
            case 0x40000:
            case 0x80000:
                screens.set_page_value(9, page_value_6 & 0xfff3ffffu | value_33, 0);
                break;
            case 0x100000:
            case 0x200000:
                screens.set_page_value(9, page_value_6 & 0xffcfffffu | value_33, 0);
                break;
            }
            return -11;
        }
    }
    value_32 = row_first((u32)&screens, (s16)item);
    value_31 = value_32;
    if ((s16)value_32 == 0) {
        value_31 = fallback_widget_id;
    }
    if (value_31 == 5) {
        value_30 = row_second((u32)&screens, (s16)item);
        if ((s8)value_30 != page_value_5) {
            value_29 = row_second((u32)&screens, (s16)item);
            screens.set_page_value(6, value_29, 0);
            return -11;
        }
    }
    value_28 = row_first((u32)&screens, (s16)item);
    value_27 = value_28;
    if ((s16)value_28 == 0) {
        value_27 = fallback_widget_id;
    }
    if (value_27 == 6) {
        value_26 = row_second((u32)&screens, (s16)item);
        if ((page_value_2 & value_26) != 0 && (page_value_2 & 0x1000000) == 0) {
            value_24 = page_value_2 | 0x1000000;
        } else {
            value_24 = page_value_2 & 0xfeffffffu;
        }
        value_25 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(5, value_25 | value_24 & 0xc1000000u, 0);
        return -11;
    }
    value_23 = row_first((u32)&screens, (s16)item);
    value_22 = value_23;
    if ((s16)value_23 == 0) {
        value_22 = fallback_widget_id;
    }
    if (value_22 == 7) {
        if ((page_value_2 & 1024) != 0 && (s8)(value_21 = row_second((u32)&screens, (s16)item)) == page_value_4 && (page_value_2 & 0x1000000) == 0) {
            value_20 = page_value_2 | 0x1000000;
        } else {
            value_20 = page_value_2 & 0xfeffffffu;
        }
        screens.set_page_value(5, value_20 & 0xc1000400u | 1024, 0);
        value_19 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(7, value_19, 0);
        return -11;
    }
    value_18 = row_first((u32)&screens, (s16)item);
    value_17 = value_18;
    if ((s16)value_18 == 0) {
        value_17 = fallback_widget_id;
    }
    if (value_17 == 8) {
        if ((s8)(value_17 & page_value_2 >> 8) != 0 && (s8)(value_16 = row_second((u32)&screens, (s16)item)) == page_value_3 && (page_value_2 & 0x1000000) == 0) {
            value_15 = page_value_2 | 0x1000000;
        } else {
            value_15 = page_value_2 & 0xfeffffffu;
        }
        screens.set_page_value(5, value_15 & 0xc1000800u | 2048, 0);
        value_14 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(8, value_14, 0);
        return -11;
    }
    value_13 = row_first((u32)&screens, (s16)item);
    value_12 = value_13;
    if ((s16)value_13 == 0) {
        value_12 = fallback_widget_id;
    }
    if (value_12 == 3) {
        return -9;
    }
    value_11 = row_first((u32)&screens, (s16)item);
    value_10 = value_11;
    if ((s16)value_11 == 0) {
        value_10 = fallback_widget_id;
    }
    if (value_10 == 1) {
        value_9 = row_second((u32)&screens, (s16)item);
        screens.set_page_value(3, value_9, 0);
        return -11;
    }
    value_8 = row_first((u32)&screens, (s16)item);
    value_7 = value_8;
    if ((s16)value_8 == 0) {
        value_7 = fallback_widget_id;
    }
    if (value_7 == 2) {
        page_value = screens.get_page_value(0);
        value_4 = row_second((u32)&screens, (s16)item);
        value_6 = *(s32 *)value_4;
        *(s8 *)&frame[4] = 0;
        *(s32 *)frame = value_6;
        *(s8 *)&frame[5] = 2;
        if (*(s32 *)(page_value + 4) == 0) {
            value_5 = (LinkedList *)new fn_0068d020();
            *(s32 *)(page_value + 4) = (s32)value_5;
        }
        ((LinkedList *)*(s32 *)(page_value + 4))->append_item((u32)frame, 7);
        value_3 = *(s32 *)(page_value + 27) -= *(s32 *)(value_4 + 82);
        if (value_3 < 0) {
            *(s32 *)(page_value + 27) = 0;
        }
        return -9;
    }
    value_2 = row_first((u32)&screens, (s16)item);
    value = value_2;
    if ((s16)value_2 == 0) {
        value = fallback_widget_id;
    }
    if (value == 10) {
        person = (Person *)row_second((u32)&screens, (s16)item);
        open_status_screen(person, 0, -1, 0);
        return -4;
    }
    result = run_menubar_action(item);
    if (result == 0) {
        result = follow_screen_link(item);
    }
    return result;
}

// fn_00481ef0 plays alone
#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 draw_squad_menu(Club *club, s16 colour, s16 paper, s32 param_b, s32 param_b_2, s32 param_b_3, s32 value, s32 value_2)
{
    s32 out_info;
    s16 result;
    s16 result_2;
    s32 area;
    s32 has_history_file_2;
    Club *national_team;
    Nation *nation;
    s32 value_3;
    s32 count;
    s32 row_limit;
    s32 count_2;
    s32 value_5;
    s32 param_c;
    s32 *count_3;
    Nation *nation_2;
    s32 count_4;
    Club *club_2;
    Club *clubs_2;
    s32 value_6;
    s32 value_7;
    s32 count_5;
    s32 nation_count_2;
    s32 club_count_2;
    Club *club_3;
    s32 value_8;
    s32 value_9;
    Nation *nation_3;
    Nation *nation_4;
    s32 count_6;
    s32 club_count_3;
    Club *club_4;
    s32 value_10;
    s32 value_11;
    Nation *nation_5;
    Nation *nation_6;
    Club *linked_club;
    Club *national_team_2;
    Club *national_team_3;
    Club *national_team_database;
    area = -1;
    count_2 = 0;
    area = -1;
    if (value != 0) {
        if (is_human_club(club) != 0) {
            area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
            if (is_youth_national_team(club) == 0) {
                if (value_2 != 0) {
                    format_text(text_buffer, g_00991550);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_3, 0, area);
                    value_5 = 1;
                } else {
                    value_5 = 0;
                    if (has_internal_reserves(club) != 0) {
                        format_text(text_buffer, g_00991544);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_3, 0, area);
                        value_5 = 1;
                    }
                }
                if (*(s8 *)((s32)competition_manager->nation_squad_flags + club->nation->id) != 0) {
                    format_text(text_buffer, g_00991534);
                } else {
                    format_text(text_buffer, g_00991524);
                }
                national_team_database = get_national_team_database(club->nation);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b, (s32)national_team_database, area);
                count_2 = value_5 + 1;
            } else {
                format_text(text_buffer, g_00991550);
                national_team_3 = get_national_team(club->nation);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b, (s32)national_team_3, area);
                count_2 = 1;
                if (has_internal_reserves(get_national_team(club->nation)) != 0) {
                    format_text(text_buffer, g_00991544);
                    national_team_2 = get_national_team(club->nation);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_3, (s32)national_team_2, area);
                    count_2 = 2;
                }
            }
        } else {
            linked_club = get_linked_club(club, (Person *)&out_info, 1);
            if (linked_club != 0) {
                area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, linked_club->short_name, 0, param_b, (s32)linked_club, area);
                count_2 = 1;
            } else {
                count_2 = 0;
                if (is_managed_by_current_human(club, 0, 1) != 0) {
                    count_2 = 0;
                    if (has_internal_reserves(club) != 0) {
                        area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
                        if (value_2 != 0) {
                            format_text(text_buffer, g_00991514);
                        } else {
                            format_text(text_buffer, g_00991504);
                        }
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_3, 0, area);
                        count_2 = 1;
                    }
                }
            }
        }
    }
    result_2 = area;
    result = area;
    count = 0;
    if (is_youth_national_team(club) != 0 && (nation_6 = club->nation) != 0 && nation_6->continent != 0) {
        club_count_3 = club_count;
        count_6 = club_count_3 - nation_count;
        value_3 = 0;
        if (count_6 < club_count_3) {
            value_10 = 0;
            value_3 = 0;
            value_11 = 0;
            do {
                club_4 = &clubs[count_6];
                nation_5 = club_4->nation;
                if (nation_5 != 0 && nation_5->continent == club->nation->continent) {
                    if (count == value_11) {
                        value_10 += 200;
                        value_11 += 50;
                        value_3 = fn_00945667(value_3, value_10);
                    }
                    count++;
                    ((s32 *)value_3)[count - 1] = (s32)club_4;
                }
                count_6++;
            } while (count_6 < club_count);
        }
    } else if (is_human_club(club) != 0 && (nation_4 = club->nation) != 0 && nation_4->continent != 0) {
        nation_count_2 = nation_count;
        club_count_2 = club_count;
        count_5 = club_count_2 - nation_count_2 * 2;
        value_3 = 0;
        if (count_5 < club_count_2 - nation_count_2) {
            value_8 = 0;
            value_3 = 0;
            value_9 = 0;
            do {
                club_3 = &clubs[count_5];
                nation_3 = club_3->nation;
                if (nation_3 != 0 && nation_3->continent == club->nation->continent) {
                    if (count == value_9) {
                        value_9 += 50;
                        value_8 += 200;
                        value_3 = fn_00945667(value_3, value_8);
                    }
                    count++;
                    ((s32 *)value_3)[count - 1] = (s32)club_3;
                }
                count_5++;
            } while (count_5 < club_count - nation_count);
        }
    } else {
        value_3 = 0;
        if (club->division != 0) {
            value_3 = 0;
            if (club->nation != 0) {
                value_3 = 0;
                if (club_count - nation_count > 0) {
                    value_6 = 0;
                    value_3 = 0;
                    count_4 = 0;
                    value_7 = 0;
                    do {
                        clubs_2 = clubs;
                        club_2 = &clubs_2[count_4];
                        if (clubs_2[count_4].nation == club->nation && club_2->division == club->division) {
                            if (count == value_7) {
                                value_7 += 50;
                                value_6 += 200;
                                value_3 = fn_00945667(value_3, value_6);
                            }
                            count++;
                            ((s32 *)value_3)[count - 1] = (s32)club_2;
                        }
                        count_4++;
                    } while (count_4 < club_count - nation_count);
                }
            }
        }
    }
    has_history_file_2 = has_history_file(get_club_name(club));
    if (value_3 != 0) {
        if ((s16)area == -1) {
            result_2 = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
            count_2++;
        }
        here::fn_00945333(value_3, count, 4, (u32)compare_clubs_by_reputation);
        row_limit = -count_2 + 28;
        if (is_human_club(club) == 0) {
            nation_2 = club->nation;
            if (nation_2 != 0 && get_national_team(nation_2) != 0) {
                row_limit -= 2;
            }
        }
        if (has_history_file_2 != 0) {
            row_limit -= 2;
        }
        if (count >= row_limit) {
            count = row_limit;
        }
        here::fn_00945333(value_3, count, 4, (u32)compare_records_by_name);
        if (count > 0) {
            count_3 = (s32 *)value_3;
            do {
                param_c = *count_3;
                if (value_2 != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(param_c + 56), 0, param_b_3, param_c, result_2);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(param_c + 56), 0, param_b, param_c, result_2);
                }
                count_3++;
                count--;
            } while (count != 0);
        }
        free_memory(value_3);
        result = result_2;
    }
    if (is_human_club(club) == 0) {
        nation = club->nation;
        if (nation != 0) {
            national_team = get_national_team(nation);
            if (national_team != 0) {
                if (result == -1) {
                    result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result);
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, national_team->short_name, 0, param_b, (s32)national_team, result);
            }
        }
    }
    if (has_history_file_2 != 0) {
        if (result == -1) {
            result = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, paper, 0, 0, 0));
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, result);
        }
        format_text(text_buffer, history_tab_label, empty_text);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, param_b_2, 0, result);
    }
    return 1;
}

// fn_00482a40 plays
struct T {

};

u32 draw_club_action_button(Club *club, s16 colour, s16 paper)
{
    Club **fixture;
    s32 news_item;
    Row25 *current_page_slot;
    s32 is_visible;
    s16 slot_count;
    s8 count;
    s32 is_human_club_2;
    s32 is_human_club_3;
    s32 is_human_club_4;
    if (is_new_manager_page() != 0) {
        if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && is_in_running_competition(club) != 0) {
            format_text(text_buffer, g_00991594);
            screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 100, 0);
            return 1;
        }
    } else {
        if (((ScoutManager *)*(s32 *)&scout_manager)->is_search_session_open() != 0 && ((ScoutManager *)*(s32 *)&scout_manager)->is_club_searched(club) == 0 && is_human_club(club) == 0) {
            format_text(text_buffer, g_00991588);
            screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 106, 0);
            return 1;
        }
        if (is_managed_by_current_human(club, 0, 1) == 0) {
            news_item = (s32)friendly_manager->find_news_item_for_page();
            if (news_item != 0) {
                is_human_club_4 = is_human_club((Club *)*(s32 *)(news_item + 12));
                if (is_human_club(club) != 0 == (is_human_club_4 != 0)) {
                    format_text(text_buffer, invite_club_label);
                    screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 102, news_item);
                    return 1;
                }
            }
            fixture = (Club **)friendly_manager->find_fixture_for_page();
            if (fixture != 0 && (s32)club->nation == (s32)fixture[1]) {
                is_human_club_3 = is_human_club(club);
                if (is_human_club_3 != 0 == (is_human_club(*fixture) != 0)) {
                    format_text(text_buffer, invite_club_label);
                    screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 103, (s32)fixture);
                    return 1;
                }
            }
            current_page_slot = friendly_manager->find_current_page_slot();
            if (current_page_slot != 0) {
                is_human_club_2 = is_human_club(club);
                if (is_human_club_2 != 0 == (is_human_club(current_page_slot->field_0) != 0)) {
                    slot_count = current_page_slot->field_13;
                    is_visible = 0;
                    count = 0;
                    if (slot_count > 0) {
                        do {
                            if (is_visible != 0) {
                                break;
                            }
                            if (*(s32 *)((s32)current_page_slot + count * 4 + 21) == (s32)club) {
                                is_visible = 1;
                            }
                            count++;
                        } while (count < slot_count);
                        if (is_visible != 0) {
                            format_text(text_buffer, g_0099156c);
                            screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 104, (s32)current_page_slot);
                            return 1;
                        }
                    }
                    format_text(text_buffer, invite_club_label);
                    screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 105, (s32)current_page_slot);
                    return 1;
                }
            }
        }
        if (get_acting_manager(club) == 0 && is_in_running_competition(club) != 0) {
            format_text(text_buffer, g_0099155c);
            screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 101, 0);
            return 1;
        }
    }
    return 0;
}

// fn_00482d10 plays alone
#include "match.h"
#include "classes.h"

/* What the buttons of a club's fixtures do: each asks for a confirmation in a box, and the answer comes back in pending_command and command_argument. */
struct Club_ { s32 fn_007ff010(s32); };
struct Staff { void fn_007f82f0(s32); s32 fn_007f8500(s32); };
struct Clock { Date fn_0054c5b0(s32); };
struct Written { void fn_0054ba20(char *, s32, s32); };
struct Matches {
    s32 fn_005c68b0();  // find_news_item_for_page
    s32 fn_005c6920();  // find_fixture_for_page
    s32 fn_005c6830();  // find_current_page_slot
    void fn_005c5570(s32);  // queue_friendly_news
    void fn_005c57d0(s32, s32);
    s32 fn_005c6f00(s32, s32, s32, s32);  // add_friendly_match
    void fn_005c6990(s32, s32);  // assign_club_to_friendly_slot
    s32 fn_005c6b70(Date *, s32, s32);  // can_play_friendly_on_date
    s8 fn_005c75a0(s32, Date *, s32 *, s32 *, s32 *, s32, s32, s32, s32);  // check_friendly_clash
};
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" char text_buffer[];  // g_00de1f64
extern "C" char please_confirm_title[];  // g_009909b8
extern "C" char g_009915a4[];
extern "C" char g_00991608[];
extern "C" char g_00991620[];
extern "C" char g_00991678[];
extern "C" char g_00991690[];
extern "C" char g_009916f8[];
extern "C" char g_00991730[];
extern "C" char g_00991778[];
extern "C" char g_009917bc[];
extern "C" char g_009917cc[];
extern "C" char g_0099180c[];
extern "C" char g_00991820[];
extern "C" char g_00991854[];
extern "C" char g_00991864[];
extern "C" char g_00991880[];
extern "C" char assign_scout_label[];  // g_009918c4
extern "C" s32 is_resuming_page;  // g_00b77c84
extern "C" s32 pending_command;  // g_00dd6be0
extern "C" s32 command_argument;  // g_00dd6be4
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s16 fallback_widget_id;  // g_00dd6bde
extern "C" Matches *friendly_manager;  // g_00ae2c74
extern "C" Staff *scout_manager;  // g_00b74448
s32 format_text(s32, s32, ...);  // fn_0066f4e0
void open_message_box(s32 title, s32 heading, s32 text, s32 buttons, s32 colour, s32 paper, s32 code);  // fn_00591840
void open_take_control_screen(s32, s32);  // fn_00822a60
void open_job_apply_confirm(s32);  // fn_006b19d0
void get_club_colours(s32, s32, s32 *, s32 *);  // fn_0053b640
#define AT(p, n) (*(s32 *)((p) + (n)))
#define TEXT(buffer) ((s32)(buffer))
#define OWN (((Club_ *)screens)->fn_007ff010(0))
#define SCREEN (*(s32 *)(page_displays + current_page * 768))
#define ITEM_DATA (item != -1 ? AT(SCREEN, item * 396 + 0xba9a6) : 0)

inline s16 chosen(s16 item)
{
    s16 id = item != -1 ? AT(SCREEN, item * 396 + 0xba966) : 0;
    return id == 0 ? fallback_widget_id : id;
}

inline s32 put_off(s32 match_)
{
    s32 more = AT(match_, 0x2d);
    AT(match_, 0x29) = 0;
    if (more != 0) {
        pending_command = 16;
        command_argument = match_;
        AT(match_, 0x2d) = 0;
    }
    return -10;
}

s32 fn_00482d10(s16 item)
{
    char one[200], two[200], three[200], four[200], five[200], six[200];
    s32 colour, paper, a, b, c, club, text, heading, sex, entry;
    if (is_resuming_page != 0) {
        s32 code = pending_command, answer = command_argument;
        if (code == 0x41) {
            code = pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                Staff *staff = scout_manager;
                staff->fn_007f82f0(OWN);
                return -13;
            }
        }
        if (code == 12) {
            code = pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                entry = friendly_manager->fn_005c68b0();
                club = OWN;
                if (AT(entry, 0x10) == AT(entry, 0xc)) {
                    AT(entry, 0x14) = club;
                } else {
                    AT(entry, 0x10) = club;
                }
                friendly_manager->fn_005c5570(entry);
                AT(entry, 8) = 0;
                return -10;
            }
            answer = command_argument = 0;
        }
        if (code == 13) {
            code = pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                entry = friendly_manager->fn_005c6920();
                friendly_manager->fn_005c57d0(entry, OWN);
                for (s8 n = 0; n < *(s8 *)(entry + 8); n++) {
                    s32 line = entry + n * 25, other;
                    if (AT(line, 25) != 0 && *(s8 *)(line + 0x21) == 1) {
                        *(s8 *)(line + 0x21) = 2;
                        other = friendly_manager->fn_005c6f00(AT(line, 0x1d), line + 9, AT(line, 25), 0);
                        if (other != 0) {
                            friendly_manager->fn_005c5570(other);
                        }
                    }
                }
                AT(entry, 0x103) = 0;
                return -10;
            }
            answer = command_argument = 0;
        }
        if (code == 14) {
            code = pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                entry = friendly_manager->fn_005c6830();
                club = OWN;
                friendly_manager->fn_005c6990(club, 0);
                return put_off(entry);
            }
            answer = command_argument = 0;
        }
        if (code == 15) {
            pending_command = 0;
            command_argument = 0;
            if (answer == 2) {
                entry = friendly_manager->fn_005c6830();
                club = OWN;
                friendly_manager->fn_005c6990(club, 1);
                return put_off(entry);
            }
        }
    }
    if (chosen(item) == 100) {
        open_take_control_screen(OWN, 0);
        return -4;
    }
    if (chosen(item) == 106) {
        club = OWN;
        get_club_colours(club, 1, &colour, &paper);
        if (scout_manager->fn_007f8500(club)) {
            format_text(TEXT(one), TEXT(assign_scout_label));
            sex = *(s8 *)(club + 0x52);
            text = format_text(TEXT(text_buffer), TEXT(g_00991880), sex, sex, club + 0x38);
            heading = format_text(TEXT(two), TEXT(g_00991864));
            open_message_box(TEXT(one), heading, text, 0, colour, paper, 0);
            return -4;
        }
        format_text(TEXT(one), TEXT(g_00991854));
        sex = *(s8 *)(club + 0x52);
        format_text(TEXT(text_buffer), TEXT(g_00991820), sex, sex, club + 0x38);
        heading = format_text(TEXT(two), TEXT(please_confirm_title));
        open_message_box(TEXT(one), heading, TEXT(text_buffer), 1, colour, paper, 0x41);
        return -4;
    }
    if (chosen(item) == 101) {
        if (AT((s32)page_managers, current_page * 768) == 0) {
            return 0;
        }
        open_job_apply_confirm(OWN);
        return -4;
    }
    if (chosen(item) == 102) {
        entry = ITEM_DATA;
        club = OWN;
        if (friendly_manager->fn_005c6b70((Date *)entry, club, 0) && friendly_manager->fn_005c75a0(club, (Date *)entry, &b, &a, &c, 0, 0, 0, 1) == 1) {
            ((Written *)entry)->fn_0054ba20(one, 200, 255);
            get_club_colours(AT(entry, 12), 1, &colour, &paper);
            if (AT(entry, 16) != 0) {
                format_text(TEXT(two), TEXT(g_0099180c));
                sex = *(s8 *)(club + 0x52);
                format_text(TEXT(text_buffer), TEXT(g_009917cc), sex, sex, 100, club + 0x38, one);
            } else {
                format_text(TEXT(two), TEXT(g_009917bc));
                sex = *(s8 *)(club + 0x52);
                format_text(TEXT(text_buffer), TEXT(g_00991778), sex, sex, 100, club + 0x38, one);
            }
            heading = format_text(TEXT(three), TEXT(please_confirm_title));
            open_message_box(TEXT(two), heading, TEXT(text_buffer), 1, colour, paper, 12);
            return -4;
        }
        if ((u16)((Date *)entry)->year < 2001) {
            ((Date *)entry)->fn_00417c10(((Clock *)game_date)->fn_0054c5b0(7));
        }
        ((Written *)entry)->fn_0054ba20(one, 200, 255);
        get_club_colours(AT(entry, 12), 1, &colour, &paper);
        sex = *(s8 *)(club + 0x52);
        text = format_text(TEXT(text_buffer), TEXT(g_00991730), sex, sex, 100, club + 0x38, one);
        heading = format_text(TEXT(three), TEXT(g_009916f8), empty_text);
        open_message_box(format_text(TEXT(two), TEXT(g_0099180c)), heading, text, 0, colour, paper, 0);
        return -4;
    }
    if (chosen(item) == 103) {
        Date when;
        entry = ITEM_DATA;
        for (s32 n = *(s8 *)(entry + 8) - 1; n >= 0; n--) {
            if (AT(entry, 9 + n * 25 + 16) == 0) {
                when.fn_00417c10(*(Date *)(entry + 9 + n * 25));
            }
        }
        club = OWN;
        if (friendly_manager->fn_005c6b70(&when, club, 0) && friendly_manager->fn_005c75a0(club, &when, &c, &a, &b, 0, 0, 0, 1) == 1) {
            ((Written *)&when)->fn_0054ba20(two, 200, 255);
            get_club_colours(AT(entry, 0), 1, &colour, &paper);
            sex = *(s8 *)(club + 0x52);
            text = format_text(TEXT(text_buffer), TEXT(g_009917cc), sex, sex, 100, club + 0x38, two);
            heading = format_text(TEXT(three), TEXT(please_confirm_title));
            open_message_box(format_text(TEXT(one), TEXT(g_0099180c)), heading, text, 1, colour, paper, 13);
            return -4;
        }
        ((Written *)&when)->fn_0054ba20(two, 200, 255);
        get_club_colours(AT(entry, 0), 1, &colour, &paper);
        sex = *(s8 *)(club + 0x52);
        text = format_text(TEXT(text_buffer), TEXT(g_00991730), sex, sex, 100, club + 0x38, two);
        heading = format_text(TEXT(three), TEXT(g_009916f8), empty_text);
        open_message_box(format_text(TEXT(one), TEXT(g_0099180c)), heading, text, 0, colour, paper, 0);
        return -4;
    }
    if (chosen(item) == 104) {
        entry = ITEM_DATA;
        club = OWN;
        ((Written *)(entry + 4))->fn_0054ba20(three, 200, 255);
        get_club_colours(AT(entry, 0), 1, &colour, &paper);
        sex = *(s8 *)(club + 0x52);
        text = format_text(TEXT(text_buffer), TEXT(g_00991690), sex, sex, 100, club + 0x38, entry + 0x31, three);
        heading = format_text(TEXT(two), TEXT(please_confirm_title));
        open_message_box(format_text(TEXT(one), TEXT(g_00991678)), heading, text, 1, colour, paper, 14);
        return -4;
    }
    if (chosen(item) == 105) {
        entry = ITEM_DATA;
        club = OWN;
        Date *day = (Date *)(entry + 4);
        if (friendly_manager->fn_005c6b70(day, club, *(u8 *)(entry + 12))
            && friendly_manager->fn_005c75a0(club, day, &c, &a, &b, 0, 0, *(u8 *)(entry + 12), 0) == 1) {
            ((Written *)day)->fn_0054ba20(four, 200, 255);
            get_club_colours(AT(entry, 0), 1, &colour, &paper);
            sex = *(s8 *)(club + 0x52);
            text = format_text(TEXT(text_buffer), TEXT(g_00991620), sex, sex, 100, club + 0x38, entry + 0x31, four);
            heading = format_text(TEXT(five), TEXT(please_confirm_title));
            open_message_box(format_text(TEXT(six), TEXT(g_00991608)), heading, text, 1, colour, paper, 15);
            return -4;
        }
        ((Written *)day)->fn_0054ba20(four, 200, 255);
        get_club_colours(AT(entry, 0), 1, &colour, &paper);
        sex = *(s8 *)(club + 0x52);
        text = format_text(TEXT(text_buffer), TEXT(g_009915a4), sex, sex, 100, club + 0x38, entry + 0x31, four);
        heading = format_text(TEXT(five), TEXT(g_009916f8), empty_text);
        open_message_box(format_text(TEXT(six), TEXT(g_00991608)), heading, text, 0, colour, paper, 0);
        return -4;
    }
    return 0;
}

// fn_00483920 exact
s8 get_record_group(s8 record_type, s32 page_slot)
{
    char file_type[256];
    char file_name[256];
    u32 record_index = record_type - 1;
    switch ((s32)record_index) {
    case 0:
    case 1:
        if (page_slot != 0) {
            *(s32 *)page_slot = 7;
            return 4;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        if (page_slot != 0) {
            *(s32 *)page_slot = 10;
        }
        return 5;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        if (page_slot != 0) {
            *(s32 *)page_slot = 13;
        }
        return 6;
    case 11:
    case 12:
    case 13:
    case 14:
        if (page_slot != 0) {
            *(s32 *)page_slot = 16;
        }
        return 7;
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 31:
        if (page_slot != 0) {
            *(s32 *)page_slot = 19;
        }
        return 8;
    case 27:
    case 28:
    case 29:
    case 30:
        if (page_slot != 0) {
            *(s32 *)page_slot = 22;
        }
        return 9;
    default:
        split_path(club_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4eab);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    }
    return 4;
}

// fn_00483a90 plays alone
#include "game.h"
struct T {
    s32 fn_007e6f20(s32);
};
void before() {}

u32 draw_fixture_row(Club *club, MatchFixture *fixture, s16 table, s32 row, s32 date_action)
{
    char out[2000];
    u8 text[8];
    s32 result;
    Competition *competition;
    Competition *competition_2;
    s8 home_side_choice;
    Nation *nation;
    s8 home_goals_2;
    s8 arguments;
    s8 arguments_2;
    s8 away_goals_2;
    Club *club_2;
    Competition *competition_3;
    Date date(fixture->match_day, fixture->match_year);
    date.format_short_day_month(text_buffer, 2000, 255);
    if (date_action > 0) {
        competition_3 = fixture->competition;
        if (competition_3 != 0 && *(s32 *)(*(s32 *)&competition_objects + fixture->fixture_type * 4) != 0 && ((Friendly *)(T *)*(s32 *)&friendly_manager)->is_friendly_competition(competition_3) == 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)fixture->competition) == 0) {
            ((SearchEditSession *)&screens)->add_button(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, date_action, (s32)fixture);
        } else {
            ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
        }
    } else {
        ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
    }
    club_2 = fixture->home_club;
    if (club == club_2) {
        arguments_2 = fixture->field_47;
        *(s32 *)text = (s32)fixture->away_club;
        if (arguments_2 != -1) {
            format_text(text_buffer, match_score_format, arguments_2, fixture->field_48);
            if (match_stats->matches_index_entry((s32)fixture->field_8, fixture->field_c, fixture->field_10, fixture->match_day, fixture->match_year) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2003, (s32)fixture->field_8);
                result = 1;
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                result = 1;
            }
        } else {
            arguments = fixture->home_goals;
            if (arguments == -2) {
                format_text(text_buffer, g_009918e0);
                ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                result = 1;
            } else if (arguments == -3) {
                format_text(text_buffer, g_009918dc);
                if (match_stats->matches_index_entry((s32)fixture->field_8, fixture->field_c, fixture->field_10, fixture->match_day, fixture->match_year) != 0) {
                    ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2003, (s32)fixture->field_8);
                    result = 1;
                } else {
                    ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                    result = 1;
                }
            } else if (arguments != -1) {
                format_text(text_buffer, match_score_format, arguments, fixture->away_goals);
                if (match_stats->matches_index_entry((s32)fixture->field_8, fixture->field_c, fixture->field_10, fixture->match_day, fixture->match_year) != 0) {
                    ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2003, (s32)fixture->field_8);
                    result = 1;
                } else {
                    ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                    result = 1;
                }
            } else {
                if (((HumanManager *)(T *)*(s32 *)&human_managers)->is_same_as_pending_fixture(fixture, 0) != 0) {
                    format_text(text_buffer, view_label);
                } else {
                    strcpy(text_buffer, triple_dash_text);
                }
                ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2002, (s32)fixture);
                result = 0;
            }
        }
    } else {
        *(s32 *)text = (s32)club_2;
        away_goals_2 = fixture->field_47;
        if (away_goals_2 != -1) {
            format_text(text_buffer, match_score_format, fixture->field_48, away_goals_2);
            if (match_stats->matches_index_entry((s32)fixture->field_8, fixture->field_c, fixture->field_10, fixture->match_day, fixture->match_year) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2003, (s32)fixture->field_8);
                result = 1;
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                result = 0;
            }
        } else {
            home_goals_2 = fixture->home_goals;
            if (home_goals_2 == -2) {
                format_text(text_buffer, g_009918e0);
                ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                result = 1;
            } else if (home_goals_2 != -1) {
                format_text(text_buffer, match_score_format, fixture->away_goals, home_goals_2);
                if (match_stats->matches_index_entry((s32)fixture->field_8, fixture->field_c, fixture->field_10, fixture->match_day, fixture->match_year) != 0) {
                    ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2003, (s32)fixture->field_8);
                    result = 1;
                } else {
                    ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                    result = 1;
                }
            } else {
                if (((HumanManager *)(T *)*(s32 *)&human_managers)->is_same_as_pending_fixture(fixture, 0) != 0) {
                    format_text(text_buffer, view_label);
                } else {
                    strcpy(text_buffer, triple_dash_text);
                }
                ((SearchEditSession *)&screens)->add_button(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer, 2002, (s32)fixture);
                result = 0;
            }
        }
    }
    if (is_managed_by_human((Club *)*(s32 *)text, 0, 1, 0, 0) != 0) {
        print_to_text(text_buffer, text_format, *(s32 *)text + 56);
        ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, *(s32 *)text);
    } else {
        print_to_text(text_buffer, text_format, *(s32 *)text + 56);
        ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, *(s32 *)text);
    }
    if (is_human_club(club) == 0) {
        nation = (Nation *)*(s32 *)(*(s32 *)text + 83);
        if (club->nation != nation) {
            ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, (char *)(*(s32 *)(*(s32 *)text + 83) + 83), 2005, (s32)get_national_team(nation));
        }
    }
    home_side_choice = get_home_side_choice(club, (Preferences *)fixture);
    if (home_side_choice == 1) {
        format_text(text_buffer, home_letter, empty_text);
        ((SearchEditSession *)&screens)->add_label(table, 3, row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
    } else if (home_side_choice == 2) {
        format_text(text_buffer, away_letter, empty_text);
        ((SearchEditSession *)&screens)->add_label(table, 3, row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
    } else {
        format_text(text_buffer, neutral_venue_letter, empty_text);
        ((SearchEditSession *)&screens)->add_label(table, 3, row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
    }
    format_match_title(fixture, 3, out, 2000);
    print_to_text(text_buffer, text_format, out);
    if (has_club_league_table(fixture->fixture_type) != 0) {
        competition_2 = fixture->competition;
        if (competition_2 != 0 && *(s32 *)(*(s32 *)&competition_objects + fixture->fixture_type * 4) != 0 && ((Friendly *)(T *)*(s32 *)&friendly_manager)->is_friendly_competition(competition_2) == 0) {
            if (((Friendly2 *)(T *)*(s32 *)&friendly_manager)->is_club_free_on_date((s32)fixture->competition, (u32)&Date(fixture->match_day, fixture->match_year)) != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 1, 2, yellow_colour, text_buffer, 2021, ((u16)(fixture->field_32 & 2047) | fixture->fixture_type * 2048) * 2048 | (u16)(fixture->field_30 & 2047));
                return result;
            }
        }
        ((SearchEditSession *)&screens)->add_label(table, 4, row, 1, 0, 1, 2, yellow_colour, text_buffer);
        return result;
    }
    if (((Friendly *)(T *)*(s32 *)&friendly_manager)->is_friendly_club_valid(fixture->competition) != 0) {
        *(s16 *)text = light_blue_colour;
    } else {
        *(s16 *)text = orange_colour;
    }
    competition = fixture->competition;
    if (competition != 0 && *(s32 *)(*(s32 *)&competition_objects + fixture->fixture_type * 4) != 0 && competition->id != RESERVE && ((Friendly *)(T *)*(s32 *)&friendly_manager)->is_friendly_competition(competition) == 0) {
        if (((Friendly2 *)(T *)*(s32 *)&friendly_manager)->is_club_free_on_date((s32)fixture->competition, (u32)&Date(fixture->match_day, fixture->match_year)) != 0) {
            ((SearchEditSession *)&screens)->add_button(table, 4, row, 1, 0, 1, 2, *(s32 *)text, text_buffer, 2021, ((u16)(fixture->field_32 & 2047) | fixture->fixture_type * 2048) * 2048 | (u16)(fixture->field_30 & 2047));
            return result;
        }
    }
    ((SearchEditSession *)&screens)->add_label(table, 4, row, 1, 0, 1, 2, *(s32 *)text, text_buffer);
    return result;
}

// fn_004841d0 plays alone
#include "match.h"
// number 0x00800000

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 club_screens_source[];  // g_0098e598
extern "C" s32 sort_club;  // g_00ad9db0
extern "C" s8 sort_nation;  // g_00ad9db4
extern "C" s8 g_00ad9db5;
extern "C" s8 name_style;  // g_00adab33
extern "C" s32 sort_squad_type;  // g_00adab34
extern "C" s32 g_00adab38;
extern "C" s32 sort_contract_club;  // g_00adab3c
extern "C" s32 sort_preferences;  // g_00adab44
extern "C" s8 g_00adab4a;
extern "C" s32 sort_viewer;  // g_00adadf0
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 competition_manager;  // g_00b74318
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 virtual_staff;  // g_00de2f70
s32 fn_0045cbe0(s32, s32, s32, s32);  // is_player_available
s32 fn_0053b900(s32);  // is_human_club
void remove_person_from_club(s32, s32, s32, s32, s32);  // fn_0053c190
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
s16 get_player_position_mask(s32);  // fn_005b7d20
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_current_human(s32, s32, s32);  // fn_00600c90
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_by_selection();  // fn_00485470
void compare_by_manager_pick();  // fn_00485630
void compare_by_status();  // fn_004856a0
void compare_by_name();  // fn_004857a0
void compare_by_position_text();  // fn_00485830
void compare_by_club_name();  // fn_00485960
void compare_by_contract_status();  // fn_00485a60
void compare_by_squad_number();  // fn_00485ba0
void compare_by_contract_note();  // fn_00485d20
void compare_by_selected_squad();  // fn_00485ed0
void compare_by_player_stats();  // fn_00485fd0
void compare_by_contract_rank();  // fn_004860e0
void compare_by_record_byte();  // fn_004861e0
void compare_by_injury_value();  // fn_004862c0
void compare_by_fitness();  // fn_004863c0
void compare_by_average_rating();  // fn_004864e0
void compare_by_nation_value();  // fn_00486620
void compare_by_nation_code();  // fn_00486760
void compare_by_small_value();  // fn_004868c0
void compare_by_byte_value();  // fn_00486970
void compare_by_byte_value_club_screens();  // fn_00486a30
void compare_by_wage();  // fn_00486af0
void compare_by_contract_expiry();  // fn_00486c70
void compare_by_contract_score();  // fn_00486e60
void compare_by_value();  // fn_00486f80
void compare_by_recent_rating();  // fn_00487030
void compare_by_recent_rating_club_screens();  // fn_00487140
void compare_by_recent_rating_2();  // fn_00487250
void compare_by_recent_rating_3();  // fn_00487360
void compare_by_average_rating_club_screens();  // fn_00487470
struct T {
    s8 get_squad_of_person(s32, s32);  // fn_004cc130
    s32 find_contract(s32);  // fn_004cf5a0
    void clear_list();  // fn_0068d080
    void append_item(s32, s32);  // fn_0068d0d0
    s32 fn_00775790(s32);
    s8 find_shirt_of_player(s32, s32, s32);  // fn_008972c0
    void register_club_virtual_squad(s32);  // fn_0090d4f0
};

u32 fn_004841d0(s32 club, s32 squad_type, s32 sort_flags, s8 value, s8 value_2, s8 value_3, s8 value_4, s32 filter_flags, s32 player_list, s32 value_5, s32 preferences, s32 sort_limit, s32 squad, s32 value_6)
{
    u8 whole_frame[720];




    s32 count;
    s8 count_2;
    s32 value_7;
    s32 count_3;
    s32 value_8;
    s8 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 linked_club;
    s32 value_17;
    s32 count_4;
    s32 person;
    s32 linked_club_2;
    s32 is_player_available;
    s32 value_18;
    s32 value_19;
    s32 is_human_club;
    s32 value_20;
    s8 count_5;
    s16 player_position_mask;
    s32 player;
    s32 is_human_club_2;
    if (club == 0 || player_list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)club_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x503f);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    linked_club_2 = get_linked_club(club, 0, 1);
    ((T *)player_list)->clear_list();
    ((T *)virtual_staff)->register_club_virtual_squad(club);
    count_2 = 0;
    if (squad == 0) {
        squad = club + 215;
    }
    count_4 = 50;
    for (; count_4 != 0; squad += 4, count_4--) {
        person = *(s32 *)squad;
        if (person != 0) {
            player = *(s32 *)(person + 97);
            if (player != 0) {
                if (fn_0053b900(club) != 0 && is_foreign_player(person, *(s32 *)(club + 83), 1) != 0) {
                    remove_person_from_club(club, person, 0, 1, 0);
                }
                is_human_club_2 = fn_0053b900(club);
                if (is_human_club_2 != 0 || is_managed_by_current_human(club, is_human_club_2, 1) != 0 || *(s32 *)person < *(s32 *)person_count || (s8)(*(s8 *)(person + 94) & 2) == 0) {
                    if ((s8)(filter_flags & 1) == 0 || (s8)(filter_flags & 32) == 0) {
                        player_position_mask = get_player_position_mask(player);
                        if ((s8)(filter_flags & 2) != 0 && (s8)(player_position_mask & 1) == 0 || (s8)(filter_flags & 4) != 0 && (s8)(player_position_mask & 6) == 0 || (s8)(filter_flags & 8) != 0 && (s8)(player_position_mask & 56) == 0 || (s8)(filter_flags & 16) != 0 && (s8)(player_position_mask & 64) == 0 || (s8)(filter_flags & 64) != 0 && (s8)(player_position_mask & 128) == 0 || (s8)(filter_flags & 128) != 0 && (s16)(player_position_mask & 512) == 0 || (filter_flags & 256) != 0 && (s16)(player_position_mask & 2048) == 0) {
                            continue;
                        }
                    }
                    if ((filter_flags & 1024) == 0) {
                        if (is_managed_by_current_human(club, 0, 1) != 0) {
                            value_18 = ((T *)tactics_manager)->find_shirt_of_player(club, person, squad_type) > -1;
                        } else {
                            value_18 = 0;
                            value_18 = 0;
                            if (value_5 != 0) {
                                count_5 = 0;
                                while (count_5 < 20) {
                                    if (value_18 != 0) {
                                        break;
                                    }
                                    if (*(s32 *)(count_5 * 73 + value_5 + (*(s32 *)club != *(s32 *)value_5) * 1573 + 400) == *(s32 *)person) {
                                        value_18 = 1;
                                    }
                                    count_5++;
                                }
                            }
                        }
                        if (fn_0053b900(club) != 0) {
                            value_20 = person + 94;
                            if ((squad_type == 0 ? (s8)(*(s8 *)value_20 & 8) != 0 : (s8)(*(s8 *)value_20 & 4) != 0) && value_18 == 0) {
                                continue;
                            }
                        }
                        if ((filter_flags & 512) != 0) {
                            is_human_club = fn_0053b900(club);
                            if (is_human_club == 0 && is_managed_by_current_human(club, is_human_club, 1) != 0) {
                                value_19 = *(s32 *)contract_manager_2;
                                if ((squad_type == 0 ? ((T *)value_19)->get_squad_of_person(person, club) == 2 : ((T *)value_19)->get_squad_of_person(person, club) == 1) && value_18 == 0) {
                                    continue;
                                }
                            }
                        }
                    }
                    if ((filter_flags & 2048) == 0) {
                        is_player_available = fn_0045cbe0(person, preferences, club, (u32)game_date);
                        if ((filter_flags & 0x1000) != 0 && is_player_available == 0 || (filter_flags & 0x2000) != 0 && is_player_available != 0) {
                            continue;
                        }
                    }
                    if (((filter_flags & 0x4000) != 0 || (filter_flags & 0x8000) == 0 || *(s8 *)(person + 109) == 2 || *(s8 *)(person + 24) <= 19 || *(s32 *)(club + 475) == -1 && (linked_club_2 == 0 || *(s32 *)(linked_club_2 + 475) == -1)) && ((filter_flags & 0x10000) != 0 || (filter_flags & 0x20000) == 0 || *(s32 *)person < *(s32 *)person_count) && ((filter_flags & 0x40000) != 0 || (filter_flags & 0x80000) == 0 || *(s8 *)(person + 109) != 8) && ((filter_flags & 0x100000) != 0 || (filter_flags & 0x200000) == 0 || (*(s32 *)(person + 57) == club || *(s32 *)(person + 57) == get_linked_club(club, 0, 1)) && ((T *)*(s32 *)contract_manager_2)->find_contract(person) != 0 && ((Bits0_6 *)(((T *)*(s32 *)contract_manager_2)->find_contract(person) + 53))->field != 5)) {
                        *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 8)) + count_2++ * 4) = person;
                    }
                }
            }
        }
    }
    if (count_2 != 0) {
        sort_club = club;
        linked_club = get_linked_club(club, (u32)&(*(s32 *)(whole_frame + 4)), 1);
        value_17 = *&(*(s32 *)(whole_frame + 4));
        sort_contract_club = linked_club;
        if (value_17 != 0 || linked_club == 0) {
            sort_contract_club = sort_club;
        }
        g_00adab4a = value_2;
        name_style = value;
        g_00adab38 = value_5;
        sort_nation = value_4;
        value_16 = current_page * 3;
        sort_squad_type = squad_type;
        value_15 = value_16 * 256;
        g_00ad9db5 = value_3;
        value_14 = *(s32 *)((u32)page_managers + value_15);
        sort_preferences = preferences;
        sort_viewer = value_14;
        if ((s8)(sort_flags & 1) != 0) {
            if (value_6 != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_manager_pick);
            } else {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_selection);
            }
        } else if ((s8)(sort_flags & 2) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_status);
        } else if ((s8)(sort_flags & 4) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_name);
        } else if ((s8)(sort_flags & 8) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_position_text);
        } else {
            value_13 = sort_flags & 16;
            if (value_13 != 0 && ((T *)competition_manager)->fn_00775790(club) == 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_status);
            } else if (value_13 != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_club_name);
            } else if ((s8)(sort_flags & 32) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_squad_number);
            } else if ((s8)(sort_flags & 64) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_selected_squad);
            } else if ((s8)(sort_flags & 128) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_player_stats);
            } else if ((sort_flags & 256) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_rank);
            } else if ((sort_flags & 512) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_fitness);
            } else if ((sort_flags & 0x8000000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_record_byte);
            } else if ((sort_flags & 0x4000000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_injury_value);
            } else if ((sort_flags & 1024) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_average_rating);
            } else if ((sort_flags & 2048) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_nation_value);
            } else if ((sort_flags & 0x1000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_nation_code);
            } else {
                value_12 = sort_flags & 0x2000;
                if (value_12 != 0 && ((T *)competition_manager)->fn_00775790(club) == 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_nation_code);
                } else if (value_12 != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_club_name);
                } else if ((sort_flags & 0x4000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_small_value);
                } else if ((sort_flags & 0x8000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_byte_value);
                } else if ((sort_flags & 0x10000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_byte_value_club_screens);
                } else if ((sort_flags & 0x20000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_wage);
                } else if ((sort_flags & 0x40000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_expiry);
                } else if ((sort_flags & 0x20000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_score);
                } else if ((sort_flags & 0x80000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_value);
                } else if ((sort_flags & 0x10000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_recent_rating);
                } else if ((sort_flags & 0x100000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_recent_rating_club_screens);
                } else if ((sort_flags & 0x200000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_recent_rating_2);
                } else if ((sort_flags & 0x400000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_recent_rating_3);
                } else if ((sort_flags & 0x800000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_average_rating_club_screens);
                } else if ((sort_flags & 0x2000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), count_2, 4, (u32)compare_by_contract_note);
                }
            }
        }
        if (sort_limit != 0) {
            value_11 = count_2;
            if (value_11 >= sort_limit) {
                value_11 = sort_limit;
            }
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), value_11, 4, (u32)compare_by_name);
        }
        if ((sort_flags & 0x1000000) != 0) {
            value_9 = count_2 - 1;
            if (value_9 >= 0) {
                value_8 = value_9;
                value_10 = (u32)(*(u8 (*)[200])(whole_frame + 8)) + value_8 * 4;
                count_3 = value_8 + 1;
                do {
                    ((T *)player_list)->append_item(value_10, 4);
                    value_10 -= 4;
                    count_3--;
                } while (count_3 != 0);
            }
        } else if (count_2 > 0) {
            count = count_2;
            value_7 = (u32)(*(u8 (*)[200])(whole_frame + 8));
            do {
                ((T *)player_list)->append_item(value_7, 4);
                value_7 += 4;
                count--;
            } while (count != 0);
        }
    }
    return 1;
}

// fn_00484980 exact
u32 list_players_by_value(Club *first, LinkedList *second, u32 third)
{
    return build_player_list(first, 0, 0x80000, 4, 0xffffffffu, 0xffffffffu, 0xffffffffu, 0x164c21, second, 0, 0, third, 0, 0);
}

// fn_004849c0 exact
void list_squad_players(Club *club, LinkedList *player_list)
{
    build_player_list(club, 0, 4, 3, -1, -1, -1, 0x164c21, player_list, 0, 0, 0, 0, 0);
}

// fn_004849f0 plays alone
#include "game.h"
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
void before() {}

s8 get_player_status(Person *person, Club *club, Preferences *preferences_2)
{
    char out_rules[44];
    s8 injury_state;
    StaffContracts *contract;
    s8 status;
    s16 fitness;
    Injury *injury;
    s32 is_human_club_2;
    List list;
    contract = 0;
    if (person == 0) {
        REPORT_ERROR(club_screens_source, 0x517f);
        status = 0;
    } else {
        injury_state = ((Injury *)(T *)*(s32 *)&injury_manager)->get_injury_state(person);
        fitness = ((Injury *)(T *)*(s32 *)&injury_manager)->get_match_fitness(person, 1);
        if (preferences_2 != 0) {
            ((TransferManager *)(T *)*(s32 *)&all_transfers)->get_squad_rules((MatchFixture *)preferences_2, (PersonName *)out_rules, 1);
        }
        ((ShortlistManager *)*(s32 *)(*(s32 *)&all_transfers + 2134))->collect_person_interest(person, (LinkedList *)&list, 1, 2, 0);
        if (person->id < person_count) {
            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
            if (club != 0) {
                if (contract != 0 && club->id != (s32)contract->club_index && contract_manager_2->find_second_contract(person) != 0 && (s32)contract_manager_2->find_second_contract(person)->club_index == club->id) {
                    contract = contract_manager_2->find_second_contract(person);
                }
            }
        }
        if (club != 0) {
            is_human_club_2 = is_human_club(club);
            if (is_human_club_2 == 0 && ((Awol *)(T *)*(s32 *)&awol_manager)->is_person_awol(person, is_human_club_2) != 0) {
                status = 21;
                return status;
            }
            injury = (Injury *)*(s32 *)&injury_manager;
            if (injury != 0 && injury->is_on_injury_holiday(person) != 0) {
                status = 21;
                return status;
            }
            if (((TransferManager *)(T *)*(s32 *)&all_transfers)->is_work_permit_needed(person, club, 0) != 0) {
                status = 1;
                return status;
            }
            if (preferences_2 != 0 && ((TransferManager *)(T *)*(s32 *)&all_transfers)->check_signing_rules(person, preferences_2) == 1) {
                status = 2;
                return status;
            }
            if (preferences_2 != 0 && ((TransferManager *)(T *)*(s32 *)&all_transfers)->check_signing_rules(person, preferences_2) == 10) {
                status = 2;
                return status;
            }
            if (preferences_2 != 0 && ((TransferManager *)(T *)*(s32 *)&all_transfers)->check_signing_rules(person, preferences_2) == 11) {
                status = 3;
                return status;
            }
            if (preferences_2 != 0 && ((TransferManager *)(T *)*(s32 *)&all_transfers)->check_signing_rules(person, preferences_2) != 0) {
                status = 3;
                return status;
            }
            if (competition_manager->get_international_duty_team(person, &game_date, club, text_buffer, 0) != 0) {
                status = 4;
                return status;
            }
            if (preferences_2 != 0 && ((Discipline *)(T *)*(s32 *)&discipline_manager)->check_player_suspended(person, (Competition *)preferences_2->disliked_clubs[1], 1, 0) != 0) {
                status = 5;
                return status;
            }
            if (injury_state == 2) {
                status = 6;
                return status;
            }
            if (preferences_2 != 0 && is_human_club(club) == 0 && person->id < person_count && (out_rules[0] != -1 || out_rules[1] != -1 || out_rules[2] != -1) && is_foreign_player(person, club->nation, 1) != 0) {
                status = 7;
                return status;
            }
            if (injury_state == 1) {
                status = 8;
                return status;
            }
            if (preferences_2 != 0 && is_human_club(club) == 0 && person->id < person_count && (out_rules[3] != -1 || out_rules[4] != -1 || out_rules[5] != -1) && is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, club->nation) == 0) {
                status = 9;
                return status;
            }
            if (fitness < 65) {
                status = 22;
                return status;
            }
            if (person->id < person_count && ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(person, 0, 0) != 0) {
                status = 23;
                return status;
            }
            if (preferences_2 != 0 && ((Discipline *)(T *)*(s32 *)&discipline_manager)->get_player_discipline_status(person, preferences_2->disliked_clubs[1]) != 0) {
                status = 10;
                return status;
            }
            if (is_human_club(club) == 0 && person->id < person_count && ((TransferManager *)(T *)*(s32 *)&all_transfers)->get_agreed_future_move(person, 0) != 0) {
                status = 24;
                return status;
            }
            if (is_human_club(club) == 0 && person->id < person_count && ((TransferManager *)(T *)*(s32 *)&all_transfers)->is_person_wanted(person, 1) != 0) {
                status = 11;
                return status;
            }
            if (is_human_club(club) == 0 && person->id < person_count && *(s16 *)&list != 0) {
                status = 12;
                return status;
            }
            if (is_human_club(club) == 0 && person->id < person_count && has_contract_status_flags_2(person, 0) != 0) {
                status = 13;
                return status;
            }
            if (is_human_club(club) == 0 && person->id < person_count && has_first_contract_flag(person, 0) != 0) {
                status = 14;
                return status;
            }
            if (is_human_club(club) == 0 && person->id < person_count && has_contract_status_flags_database(person, 0) != 0) {
                status = 15;
                return status;
            }
            if (is_human_club(club) == 0) {
                if (person->id < person_count && contract != 0 && contract->is_rolling() != 0) {
                    status = 16;
                    return status;
                }
            }
            if (person->id < person_count && player_regen->get_retirement_flags(person) != 0 && *(s8 *)&person->year_of_birth > 30) {
                status = 17;
                return status;
            }
            if (contract != 0) {
                if (contract->field_49 != 0) {
                    status = 18;
                    return status;
                }
                if (contract->field_45 != 0 || contract->get_concerns() != 0) {
                    status = 19;
                    return status;
                }
                if (((Bits0_6 *)&contract->contract_type)->field == 2 && (s8)(contract->squad_status & 240) == 0 && person->player != 0) {
                    status = 20;
                    return status;
                }
            }
            status = 25;
            return status;
        } else {
            if (person->id < person_count && ((TransferManager *)(T *)*(s32 *)&all_transfers)->get_agreed_future_move(person, 0) != 0) {
                status = 24;
            } else if ((club == 0 || is_human_club(club) == 0) && person->id < person_count && ((TransferManager *)(T *)*(s32 *)&all_transfers)->is_person_wanted(person, 1) != 0) {
                status = 11;
            } else if ((club == 0 || is_human_club(club) == 0) && person->id < person_count && *(s16 *)&list != 0) {
                status = 12;
            } else if (person->id < person_count && ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(person, 0, 0) != 0) {
                status = 23;
            } else if ((club == 0 || is_human_club(club) == 0) && person->id < person_count && has_contract_status_flags_2(person, 0) != 0) {
                status = 13;
            } else if ((club == 0 || is_human_club(club) == 0) && person->id < person_count && has_first_contract_flag(person, 0) != 0) {
                status = 14;
            } else if ((club == 0 || is_human_club(club) == 0) && person->id < person_count && has_contract_status_flags_database(person, 0) != 0) {
                status = 15;
            } else if ((club == 0 || is_human_club(club) == 0) && person->id < person_count && contract != 0 && contract->is_rolling() != 0) {
                status = 16;
            } else if (person->id < person_count && player_regen->get_retirement_flags(person) != 0) {
                status = 17;
            } else {
                if (contract != 0) {
                    if (contract->field_49 != 0) {
                        status = 18;
                        return status;
                    }
                    if (contract->field_45 != 0) {
                        status = 19;
                        return status;
                    }
                    if (((Bits0_6 *)&contract->contract_type)->field == 2 && (s8)(contract->squad_status & 240) == 0 && person->player != 0) {
                        status = 20;
                        return status;
                    }
                }
                if (injury_state == 2) {
                    status = 6;
                } else {
                    if (injury_state != 1) {
                        status = 25;
                        return status;
                    }
                    status = 8;
                }
            }
        }
    }
    return status;
}

// fn_00485470 plays
#pragma pack(1)

s32 compare_by_selection(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *person;
    Person *person_2;
    s8 second_slot;
    Person *person_3;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    s8 first_slot = -1;
    s32 value = 255;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    if (is_managed_by_current_human(sort_club, 0, 1) != 0) {
        first_slot = tactics_manager->find_shirt_of_player(sort_club, person_4, sort_squad_type);
        second_slot = tactics_manager->find_shirt_of_player(sort_club, person_3, sort_squad_type);
    } else {
        s32 stats_base = g_00adab38;
        if (stats_base != 0) {
            s32 value_3 = person_4->id;
            s32 value_4 = person_3->id;
            s32 stats_entry = stats_base + (sort_club->id == *(s32 *)stats_base) * 1573 + 400;
            s8 count = 0;
            do {
                s32 value_6 = *(s32 *)stats_entry;
                if (value_6 == value_3) {
                    first_slot = count;
                }
                if (value_6 == value_4) {
                    value = (u8)count;
                }
                count++;
                stats_entry += 73;
            } while (count < 20);
            second_slot = value;
        } else {
            return 1;
        }
    }
    if (first_slot != -1) {
        if (second_slot == -1) {
            return -1;
        }
        s8 result = first_slot - second_slot;
        if (result != 0) {
            return result;
        }
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        format_person_name(person_2, frame.out_2, 200, name_style);
        format_person_name(person, frame.out, 200, name_style);
        return compare_text_folded(frame.out_2, frame.out, 1, 0);
    }
    return 1;
}

// fn_00485630 exact
s32 compare_by_manager_pick(s32 first, s32 second)
{
    Person *person;
    Person *person_2;
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) return -1;
    {
        s8 first_slot = human_managers->find_squad_order_slot(person_2, 0);
        s8 second_slot = human_managers->find_squad_order_slot(person, 0);
        if (first_slot != -1 && second_slot != -1) return first_slot - second_slot;
        if (first_slot == -1) return second_slot != -1;
    }
    return -1;
}

// fn_004856a0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_status(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 == 0) {
        return 1;
    }
    if (person_4 == 0) {
        return -1;
    }
    s8 player_status = get_player_status(person_4, sort_club, sort_preferences);
    s8 result = get_player_status(person_3, sort_club, sort_preferences) - player_status;
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_004857a0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_name(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00485830 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_position_text(s32 first, s32 second)
{
    char out_text[200];
    char second_2[200];
    char out_text_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Player *player;
    Person *person_3;
    Player *player_2;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    player_2 = person_4->player;
    player = person_3->player;
    if (player_2 == 0) {
        return 1;
    }
    if (player == 0) {
        return -1;
    }
    format_player_position(player_2, out_text, 200, 4);
    format_player_position(player, out_text_2, 200, 4);
    s32 result = compare_text_folded(out_text, out_text_2, 1, 0);
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        s32 result_2 = compare_text_folded(first_2, second_2, 1, 0);
        return result_2;
    }
    return result;
}

// fn_00485960 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_club_name(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Club *club;
    Person *person_3;
    Club *club_2;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    club_2 = person_4->club;
    club = person_3->club;
    if (club_2 == 0) {
        return 1;
    }
    if (club == 0) {
        return -1;
    }
    s32 result = compare_text_folded(club_2->short_name, club->short_name, 1, 0);
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        s32 result_2 = compare_text_folded(first_2, second_2, 1, 0);
        return result_2;
    }
    return result;
}

// fn_00485a60 exact
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_contract_status(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Club *contract;
    Club *contract_2;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s8 first_status = 100;
    s8 second_status = 100;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    contract_2 = (Club *)contract_manager_2->find_contract_with_club(person_4, sort_contract_club);
    contract = (Club *)contract_manager_2->find_contract_with_club(person_3, sort_contract_club);
    if (is_managed_by_current_human(sort_contract_club, 0, 1) != 0) {
        if (contract_2 != 0) first_status = ((Bits4_4 *)&contract_2->short_name[23])->field;
        if (contract != 0) second_status = ((Bits4_4 *)&contract->short_name[23])->field;
    }
    s32 result = first_status - second_status;
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        s32 result_2 = compare_text_folded(first_2, second_2, 1, 0);
        return result_2;
    }
    return result;
}

// fn_00485ba0 exact
struct T {
    s8 fn_0085a760(s32, s32);
};
extern "C" s32 abs(s32);
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_squad_number(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 == 0) {
        return 1;
    }
    if (person_4 == 0) {
        return -1;
    }
    if (person_3->player == 0) {
        return 1;
    }
    if (person_4->player == 0) {
        return -1;
    }
    if (((T *)squad_numbers)->fn_0085a760((s32)person_3, (s32)sort_contract_club) == 0) {
        return 1;
    }
    if (((T *)squad_numbers)->fn_0085a760((s32)person_4, (s32)sort_contract_club) == 0) {
        return -1;
    }
    s8 result = abs(((T *)squad_numbers)->fn_0085a760((s32)person_3, (s32)sort_contract_club)) - abs(((T *)squad_numbers)->fn_0085a760((s32)person_4, (s32)sort_contract_club));
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00485d20 plays
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

s32 compare_by_contract_note(s32 first, s32 second)
{
    struct Frame {
        s32 value;
        char text[28];
        s32 value_2;
        char text_2[28];
        char out[200];
        char out_2[200];
    } frame;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s32 value_3 = *(s32 *)indented_dash_text;
    frame.value_2 = value_3;
    memset((s32 *)frame.text_2, 0, 26);
    frame.value = value_3;
    memset((s32 *)frame.text, 0, 26);
    s8 result = -1;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    s32 result_2 = 255;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    StaffContracts *contract = contract_manager_2->find_contract(person_4);
    StaffContracts *contract_2 = contract_manager_2->find_contract(person_3);
    if (contract != 0) {
        result_2 = contract->format_release_clauses((char *)&frame.value_2, 30);
    }
    if (contract_2 != 0) {
        result = contract_2->format_release_clauses((char *)&frame.value, 30);
    }
    s8 result_3 = result - result_2;
    if (result_3 != 0) {
        return result_3;
    }
    s32 result_4 = strcmp((char *)&frame.value_2, (char *)&frame.value);
    if ((s8)result_4 != 0) {
        return (s8)result_4;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    format_person_name(person_2, frame.out_2, 200, name_style);
    format_person_name(person, frame.out, 200, name_style);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}

// fn_00485ed0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_selected_squad(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    s8 squad_selected_for = person->squad_selected_for;
    s8 result = 0;
    if (squad_selected_for == 1) {
        result = 4;
    } else {
        if (squad_selected_for == 2) {
            result = 3;
        } else {
            if (squad_selected_for == 4) {
                result = 2;
            } else {
                if (squad_selected_for == 0) {
                    result = 1;
                }
            }
        }
    }
    s8 squad_selected_for_2 = person_2->squad_selected_for;
    if (squad_selected_for_2 == 1) {
        result -= 4;
    } else {
        if (squad_selected_for_2 == 2) {
            result -= 3;
        } else {
            if (squad_selected_for_2 == 4) {
                result -= 2;
            } else {
                if (squad_selected_for_2 == 0) {
                    result--;
                }
            }
        }
    }
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00485fd0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_player_stats(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    s32 result;
    Player *player;
    Person *person_3;
    Player *player_2;
    Person *person_4;
    s32 person_count_2;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 != 0) {
        if (person_4 == 0) {
            return -1;
        }
        player = person_3->player;
        player_2 = person_4->player;
        if (player != 0) {
            person_count_2 = person_count;
            if (person_3->id < person_count_2) {
                if (player_2 != 0 && person_4->id < person_count_2) {
                    result = ((PlayerStats *)player_stats)->get_recent_form_rating(player_2) - ((PlayerStats *)player_stats)->get_recent_form_rating(player);
                    if (result != 0) {
                        return result;
                    }
                    person_2 = (Person *)*(s32 *)first;
                    person = (Person *)*(s32 *)second;
                    if (person_2 == 0) {
                        return 1;
                    }
                    if (person == 0) {
                        return -1;
                    }
                    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
                    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
                    return compare_text_folded(first_2, second_2, 1, 0);
                }
                return -1;
            }
        }
    }
L13_l:;
    ;
    return 1;
}

// fn_004860e0 exact
struct T {
    s8 fn_004cc2d0(s32);
};
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_contract_rank(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 == 0) {
        return 1;
    }
    if (person_4 == 0) {
        return -1;
    }
    s32 result = ((T *)contract_manager_2)->fn_004cc2d0((s32)person_4) - ((T *)contract_manager_2)->fn_004cc2d0((s32)person_3);
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_004861e0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v4 = *(s32 *)a1;
    s32 v3 = *(s32 *)a2;
    if (v4 == 0) {
        return 1;
    }
    if (v3 == 0) {
        return -1;
    }
    here::fn_0053dba0(v4, (u32)local_c8, 200, *(s8 *)&name_style);
    here::fn_0053dba0(v3, (u32)local_190, 200, *(s8 *)&name_style);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_record_byte(s32 first, s32 second)
{
    s32 first_record = *(s32 *)first;
    s32 second_record = *(s32 *)second;
    if (first_record == 0) {
        return 1;
    }
    if (second_record == 0) {
        return -1;
    }
    s32 result = ((PersonContractIndex *)person_contract_index)[*(s32 *)first_record].field_a - ((PersonContractIndex *)person_contract_index)[*(s32 *)second_record].field_a;
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}

// fn_004862c0 exact alone
#include "match.h"

extern "C" u8 name_style[];  // g_00adab33
extern "C" u8 injury_manager[];  // g_00b63d28
void format_person_name(s32, s32, s32, s8);  // fn_0053dba0
s32 compare_text_folded(s32, s32, s32, s32);  // fn_0090c1d0
struct T {
    s16 get_jadedness(s32);  // fn_0062c3d0
};

s32 fn_004862c0(s32 first, s32 second)
{
    u8 out[200];
    u8 out_2[200];
    s32 value = *(s32 *)first;
    s32 value_2 = *(s32 *)second;
    if (value == 0) {
        return 1;
    }
    if (value_2 == 0) {
        return -1;
    }
    s32 result = ((T *)*(s32 *)injury_manager)->get_jadedness(*(s32 *)value) - ((T *)*(s32 *)injury_manager)->get_jadedness(*(s32 *)value_2);
    if (result != 0) {
        return result;
    }
    s32 person = *(s32 *)first;
    s32 person_2 = *(s32 *)second;
    if (person == 0) {
        return 1;
    }
    if (person_2 == 0) {
        return -1;
    }
    format_person_name(person, (u32)out_2, 200, *(s8 *)name_style);
    format_person_name(person_2, (u32)out, 200, *(s8 *)name_style);
    return compare_text_folded((u32)out_2, (u32)out, 1, 0);
}

// fn_004863c0 exact
struct T {
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_fitness(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *player;
    Person *player_2;
    player = (Person *)*(s32 *)first;
    player_2 = (Person *)*(s32 *)second;
    if (player == 0) {
        return 1;
    }
    if (player_2 == 0) {
        return -1;
    }
    s32 result = ((T *)injury_manager)->get_injury_state((s32)player) - ((T *)injury_manager)->get_injury_state((s32)player_2);
    if (result == 0) {
        s32 result_2 = ((T *)injury_manager)->get_match_fitness((s32)player_2, 1) - ((T *)injury_manager)->get_match_fitness((s32)player, 1);
        if (result_2 != 0) {
            return result_2;
        }
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        return compare_text_folded(first_2, second_2, 1, 0);
    }
    return result;
}

// fn_004864e0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
}

s32 compare_by_average_rating(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    float weighted_stat = player_stats->get_weighted_stat(person_4->player, g_00adab4a, g_00ad9db5, 6.5f);
    float weighted_stat_2 = player_stats->get_weighted_stat(person_3->player, g_00adab4a, g_00ad9db5, 6.5f);
    if (weighted_stat_2 > weighted_stat) {
        return 1;
    }
    if (weighted_stat_2 < weighted_stat) {
        return -1;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00486620 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    u8 fn_005431e0(s32, s8);
}

s32 compare_by_nation_value(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s8 first_value = -1;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    s8 second_value = 255;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    if (is_attribute_known(sort_viewer, person_4, sort_nation) != 0) {
        second_value = here::fn_005431e0((s32)person_4, sort_nation);
    }
    if (is_attribute_known(sort_viewer, person_3, sort_nation) != 0) {
        first_value = here::fn_005431e0((s32)person_3, sort_nation);
    }
    s8 result = first_value - second_value;
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00486760 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_nation_code(s32 first, s32 second)
{
    char first_2[200];
    char second_2[200];
    char second_3[200];
    char first_3[200];
    Person *person;
    Person *person_2;
    Nation *nation;
    Person *person_3;
    Nation *nation_2;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    nation_2 = person_4->nation;
    nation = person_3->nation;
    if (nation_2 == 0) {
        return 1;
    }
    if (nation == 0) {
        return -1;
    }
    strcpy(first_2, nation_2->code);
    strcpy(second_3, nation->code);
    s32 result = compare_text_folded(first_2, second_3, 1, 0);
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_3, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        s32 result_2 = compare_text_folded(first_3, second_2, 1, 0);
        return result_2;
    }
    return result;
}

// fn_004868c0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v3 = *(s32 *)a1;
    s32 v4 = *(s32 *)a2;
    if (v3 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    here::fn_0053dba0(v3, (u32)local_c8, 200, *(s8 *)&name_style);
    here::fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)&name_style);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_small_value(s32 first, s32 second)
{
    s32 first_item = *(s32 *)first;
    s32 second_item = *(s32 *)second;
    if (first_item == 0) {
        return 1;
    }
    if (second_item == 0) {
        return -1;
    }
    s32 result = *(s8 *)(second_item + 24) - *(s8 *)(first_item + 24);
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}

// fn_00486970 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v3 = *(s32 *)a1;
    s32 v4 = *(s32 *)a2;
    if (v3 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    here::fn_0053dba0(v3, (u32)local_c8, 200, *(s8 *)&name_style);
    here::fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)&name_style);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_byte_value(s32 first, s32 second)
{
    s32 first_item = *(s32 *)first;
    s32 second_item = *(s32 *)second;
    if (first_item == 0) {
        return 1;
    }
    if (second_item == 0) {
        return -1;
    }
    s32 result = *(u8 *)(second_item + 34) - *(u8 *)(first_item + 34);
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}

// fn_00486a30 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v3 = *(s32 *)a1;
    s32 v4 = *(s32 *)a2;
    if (v3 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    here::fn_0053dba0(v3, (u32)local_c8, 200, *(s8 *)&name_style);
    here::fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)&name_style);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_byte_value_club_screens(s32 first, s32 second)
{
    s32 value = *(s32 *)first;
    s32 value_2 = *(s32 *)second;
    if (value == 0) {
        return 1;
    }
    if (value_2 == 0) {
        return -1;
    }
    s32 result = *(u8 *)(value_2 + 35) - *(u8 *)(value + 35);
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}

// fn_00486af0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
}

s32 compare_by_wage(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *contract;
    Person *contract_2;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    contract = (Person *)contract_manager_2->find_contract(person_4);
    if (contract != 0 && (s32)contract->first_name != sort_contract_club->id && is_human_club(sort_club) == 0) {
        contract = (Person *)contract_manager_2->find_second_contract(person_4);
    }
    contract_2 = (Person *)contract_manager_2->find_contract(person_3);
    if (contract_2 != 0 && (s32)contract_2->first_name != sort_contract_club->id && is_human_club(sort_club) == 0) {
        contract_2 = (Person *)contract_manager_2->find_second_contract(person_3);
    }
    if (contract == 0) {
        return 1;
    }
    if (contract_2 == 0) {
        return -1;
    }
    s32 result = (s32)contract_2->common_name - (s32)contract->common_name;
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        s32 result_2 = compare_text_folded(first_2, second_2, 1, 0);
        return result_2;
    }
    return result;
}

// fn_00486c70 exact
struct T {
    s16 get_days_until_expiry();  // fn_0085fa00
};
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_contract_expiry(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    StaffContracts *contract = contract_manager_2->find_contract(person_4);
    if (contract != 0 && (s32)contract->club_index != sort_contract_club->id && is_human_club(sort_club) == 0) {
        contract = contract_manager_2->find_second_contract(person_4);
    }
    StaffContracts *contract_2 = contract_manager_2->find_contract(person_3);
    if (contract_2 != 0 && (s32)contract_2->club_index != sort_contract_club->id && is_human_club(sort_club) == 0) {
        contract_2 = contract_manager_2->find_second_contract(person_3);
    }
    if (contract == 0) {
        return 1;
    }
    if (contract_2 == 0) {
        return -1;
    }
    if (contract_2->is_expired() != 0) {
        return 1;
    }
    if (contract->is_expired() != 0) {
        return -1;
    }
    if (contract_2->is_rolling() != 0) {
        return 1;
    }
    if (contract->is_rolling() != 0) {
        return -1;
    }
    s32 result = ((T *)contract)->get_days_until_expiry() - ((T *)contract_2)->get_days_until_expiry();
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        return compare_text_folded(first_2, second_2, 1, 0);
    }
    return result;
}

// fn_00486e60 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_contract_score(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *contract;
    Person *person_3;
    Person *contract_2;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    s8 is_recently_joined_2 = 0; s8 is_recently_joined_3 = 0;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    contract_2 = (Person *)contract_manager_2->find_contract(person_4);
    if (contract_2 != 0) {
        is_recently_joined_2 = contract_2->is_recently_joined(0, 0, 0);
    }
    contract = (Person *)contract_manager_2->find_contract(person_3);
    if (contract != 0) {
        is_recently_joined_3 = contract->is_recently_joined(0, 0, 0);
    }
    s32 result = is_recently_joined_2 - is_recently_joined_3;
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        s32 result_2 = compare_text_folded(first_2, second_2, 1, 0);
        return result_2;
    }
    return result;
}

// fn_00486f80 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v3 = *(s32 *)a1;
    s32 v4 = *(s32 *)a2;
    if (v3 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    here::fn_0053dba0(v3, (u32)local_c8, 200, *(s8 *)&name_style);
    here::fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)&name_style);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_value(s32 first, s32 second)
{
    s32 first_record = *(s32 *)first;
    s32 second_record = *(s32 *)second;
    if (first_record == 0) {
        return 1;
    }
    if (second_record == 0) {
        return -1;
    }
    s32 result = *(s32 *)(second_record + 82) - *(s32 *)(first_record + 82);
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}

// fn_00487030 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
}

s32 compare_by_recent_rating(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 == 0) {
        return 1;
    }
    if (person_4 == 0) {
        return -1;
    }
    float weighted_stat = player_stats->get_weighted_stat(person_4->player, 6, 1, 6.5f);
    s16 result = (s32)(weighted_stat - player_stats->get_weighted_stat(person_3->player, 6, 1, 6.5f));
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00487140 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
}

s32 compare_by_recent_rating_club_screens(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 == 0) {
        return 1;
    }
    if (person_4 == 0) {
        return -1;
    }
    float weighted_stat = player_stats->get_weighted_stat(person_4->player, 6, 2, 6.5f);
    s16 result = (s32)(weighted_stat - player_stats->get_weighted_stat(person_3->player, 6, 2, 6.5f));
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00487250 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
}

s32 compare_by_recent_rating_2(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 == 0) {
        return 1;
    }
    if (person_4 == 0) {
        return -1;
    }
    float weighted_stat = player_stats->get_weighted_stat(person_4->player, 6, 3, 6.5f);
    s16 result = (s32)(weighted_stat - player_stats->get_weighted_stat(person_3->player, 6, 3, 6.5f));
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00487360 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
}

s32 compare_by_recent_rating_3(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 == 0) {
        return 1;
    }
    if (person_4 == 0) {
        return -1;
    }
    float weighted_stat = player_stats->get_weighted_stat(person_4->player, 6, 5, 6.5f);
    s16 result = (s32)(weighted_stat - player_stats->get_weighted_stat(person_3->player, 6, 5, 6.5f));
    if (result != 0) {
        return result;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_00487470 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
}

s32 compare_by_average_rating_club_screens(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    float weighted_stat = player_stats->get_weighted_stat(person_4->player, 6, 17, 6.5f);
    float weighted_stat_2 = player_stats->get_weighted_stat(person_3->player, 6, 17, 6.5f);
    if (weighted_stat_2 > weighted_stat) {
        return 1;
    }
    if (weighted_stat_2 < weighted_stat) {
        return -1;
    }
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
    here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
    return compare_text_folded(first_2, second_2, 1, 0);
}

// fn_004875a0 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v6 = *(s32 *)a1;
    s32 v4 = *(s32 *)a2;
    if (v6 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    here::fn_0053dba0(v6, (u32)local_c8, 200, *(s8 *)&name_style);
    here::fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)&name_style);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_status_byte(s32 first, s32 second)
{
    s32 first_record = *(s32 *)first;
    s32 second_record = *(s32 *)second;
    if (first_record == 0) {
        return 1;
    }
    if (second_record == 0) {
        return -1;
    }
    s8 value_3 = *(s8 *)(first_record + 61);
    s8 value_4 = *(s8 *)(second_record + 61);
    if (value_3 == 12) {
        value_3 = 5;
    }
    if (value_4 == 12) {
        value_4 = 5;
    }
    s32 result = value_3 - value_4;
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}

// fn_00487660 exact
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v6 = *(s32 *)a1;
    s32 v4 = *(s32 *)a2;
    if (v6 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    here::fn_0053dba0(v6, (u32)local_c8, 200, *(s8 *)&name_style);
    here::fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)&name_style);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 compare_by_status_byte_club_screens(s32 first, s32 second)
{
    s32 first_item = *(s32 *)first;
    s32 second_item = *(s32 *)second;
    if (first_item == 0) {
        return 1;
    }
    if (second_item == 0) {
        return -1;
    }
    s8 rank_base = *(s8 *)(first_item + 40);
    s8 value_4 = *(s8 *)(second_item + 40);
    if (rank_base == 12) {
        rank_base = 5;
    }
    if (value_4 == 12) {
        value_4 = 5;
    }
    s32 result = rank_base - value_4;
    if (result == 0) {
        return by_name(first, second);
    }
    return result;
}

// fn_00487720 exact
s32 compare_nation_names(s32 first, s32 second)
{
    char out_name[200];
    char out_name_2[200];
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    s8 attribute = *(s8 *)first;
    s8 attribute_2 = *(s8 *)second;
    if (attribute < 1 || attribute > 31) {
        return 1;
    }
    if (attribute_2 < 1 || attribute_2 > 31) {
        return -1;
    }
    get_attribute_name(attribute, out_name_2, 200, 1);
    get_attribute_name(attribute_2, out_name, 200, 1);
    return compare_text_folded(out_name_2, out_name, 1, 0);
}

// fn_004877c0 exact
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

s32 compare_dates(ClubScreens *first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    if (((T *)first)->fn_00456770(*(s32 *)second, *(s32 *)(second + 4)) != 0) {
        return -1;
    }
    return ((T *)first)->fn_00456740(*(s32 *)second, *(s32 *)(second + 4)) != 0;
}

// fn_00487810 exact
ClubScreens2 *ClubScreens2::construct()
{
    ClubScreens2 *self = this;
    self->field_0 = 65;
    self->field_4 = 8;
    self->field_c = 6;
    self->field_8 = 0x154a21;
    self->field_d = -1;
    self->field_e = -1;
    return self;
}

// fn_00487840 exact
struct Bits0_6 {
    u8 field : 6;
};

void get_squad_statistics(Club *club, Person *reserve_flag, SquadStatistics *stats)
{
    char out_players[400];
    s16 age_total;
    s16 value_2;
    Person **person;
    s32 out_info;
    s8 player_count_2;
    s8 picked_count;
    s32 left;
    Person *person_2;
    s8 international_caps;
    s8 international_caps_2;
    PersonContract *contract;
    Club *main_club;
    s8 year_of_birth;
    Person *person_3;
    person_3 = 0;
    picked_count = 0;
    age_total = 0;
    value_2 = 0;
    Date date;
    Date date_2;
    international_caps_2 = 0;
    international_caps = 0;
    main_club = club;
    if (get_linked_club(club, (Person *)&out_info, 1) != 0) {
        main_club = club;
        if (out_info == 0) {
            main_club = get_linked_club(club, 0, 1);
        }
    }
    get_combined_squad(club, (RoundScheduleEntry *)out_players, 1);
    person = (Person **)out_players;
    stats->field_6 = 0;
    stats->field_2 = 0;
    stats->player_count = 0;
    stats->field_1 = 0;
    stats->total_wage = 0;
    stats->field_e = 0;
    stats->average_wage = 0;
    stats->field_1a = 0;
    stats->field_1e = 0;
    stats->highest_paid_player = 0;
    stats->highest_wage = 0;
    stats->lowest_paid_player = 0;
    stats->lowest_wage = 0;
    stats->total_international_caps = 0;
    stats->most_capped_player = 0;
    stats->least_capped_player = 0;
    stats->most_valuable_player = 0;
    stats->field_40 = 0;
    stats->field_41 = 0;
    stats->field_42 = 0;
    stats->field_43 = 0;
    stats->field_44 = 0;
    left = 50;
    for (; left != 0; left--, person++) {
        person_2 = *person;
        if (person_2 != person_3 && person_2->id < person_count) {
            if (is_human_club(club) != 0) {
                if (reserve_flag != person_3) {
                    if ((s8)(person_2->playing_squad & 4) != 0) {
                        continue;
                    }
                } else {
                    if ((s8)(person_2->playing_squad & 8) != 0) {
                        continue;
                    }
                }
            }
            stats->player_count++;
            if (injury_manager->get_injury_state(person_2) == 2) {
                stats->field_1++;
            }
            year_of_birth = *(s8 *)&person_2->year_of_birth;
            value_2 += year_of_birth;
            if (tactics_manager->find_shirt_of_player(main_club, person_2, 0) != -1) {
                age_total += year_of_birth; picked_count++;
            }
            contract = contract_manager_2->find_contract_with_club(person_2, main_club);
            if (contract != 0) {
                stats->total_wage += contract->wage;
                if (tactics_manager->find_shirt_of_player(main_club, person_2, 0) != -1) {
                    stats->field_e += contract->wage;
                }
                if (stats->highest_paid_player == 0 || contract->wage > stats->highest_wage) {
                    stats->highest_wage = contract->wage;
                    stats->highest_paid_player = person_2;
                }
                if (((Bits0_6 *)&contract->contract_type)->field != 6 && (stats->lowest_paid_player == 0 || contract->wage < stats->lowest_wage)) {
                    stats->lowest_wage = contract->wage;
                    stats->lowest_paid_player = person_2;
                }
            }
            if (stats->field_1a == 0 || date_later((u32)&date, (s32)&person_2->date_of_birth) != 0) {
                stats->field_1a = person_2;
                ((ClubRecords2 *)&date)->copy_date(&person_2->date_of_birth);
            }
            if (stats->field_1e == 0 || date_earlier((u32)&date_2, (s32)&person_2->date_of_birth) != 0) {
                stats->field_1e = person_2;
                ((ClubRecords2 *)&date_2)->copy_date(&person_2->date_of_birth);
            }
            stats->total_international_caps += (u8)person_2->international_caps;
            ;
            if ((u8)person_2->international_caps > international_caps_2 || stats->most_capped_player == 0) {
                stats->most_capped_player = person_2;
                ;
                international_caps_2 = person_2->international_caps;
            }
            if ((u8)person_2->international_caps < international_caps || stats->least_capped_player == 0) {
                stats->least_capped_player = person_2;
                international_caps = person_2->international_caps;
            }
            if (stats->most_valuable_player == 0 || person_2->value > stats->most_valuable_player->value) {
                stats->most_valuable_player = person_2;
            }
            if (person_2->national_job_nation != 0 && is_youth_national_team((Club *)person_2->national_job_nation) == 0 && (s8)(person_2->playing_squad & 4) != 0) {
                stats->field_40++;
            }
            if (person_2->national_job_nation != 0 && is_youth_national_team((Club *)person_2->national_job_nation) != 0) {
                stats->field_41++;
            }
            if (is_foreign_player(person_2, club->nation, 1) != 0) {
                stats->field_42++;
            }
            if (is_eu_person(person_2, club->nation) == 0) {
                stats->field_43++;
            }
            if (person_2->nation == club->nation) {
                stats->field_44++;
            }
            person_3 = 0;
        }
    }
    player_count_2 = stats->player_count;
    if (player_count_2 != 0) {
        ;
        stats->average_wage = (s32)((float)stats->total_wage / (float)player_count_2);
    }
    if (picked_count != 0) {
        ;
        ;
        ;
        stats->field_16 = (s32)((float)stats->field_e / (float)picked_count);
        *(float *)((s32)stats + 2) = (float)age_total / (float)picked_count;
    }
    if (player_count_2 != 0) {
        ;
        ;
        ;
        *(float *)((s32)stats + 6) = (float)value_2 / (float)player_count_2;
    }
}

// fn_00487c50 exact
void register_exit_cleanup()
{
    at_exit((u32)do_nothing_at_exit);
}

// fn_00487c60 exact
void do_nothing_at_exit()
{
}

// fn_00487c70 plays alone
#include "match.h"
#include "classes.h"

/* Tells a club's manager in a message of 23 values about a person of the club, as one of the staff sees them. */
#pragma pack(push, 1)
struct Note {
    s32 kind;
    u8 rest[0xdc];
    void fn_00785790(s32 index, s32 value);  // set_value
};
struct T {
    s8 get_player_age_stage(s32);  // fn_0048af30
    void assess_player_for_report(s32, s32, s16 *, s16 *);  // fn_0048aff0
    void send_player_tenure_news(s32, s32);  // fn_00487c70
};
struct Days { s32 fn_0054cdb0(s32, s32); };
struct Lists { s32 fn_008cca10(s32, s32); };
struct Marks { u8 fn_00418f60(s32, s32); };
struct Post { void fn_007861e0(s32, s32); };
#pragma pack(pop)
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" Lists *all_transfers;  // g_00de1f54
extern "C" Marks *awol_manager;  // g_00ad9c6c
extern "C" Post *news_manager;  // g_00b7431c
void get_personality_flags(s32, s32, s16 *, s16 *);  // fn_007bd9d0
s32 get_player_strength_flags(s32, s32);  // fn_00546ab0
s32 get_player_weakness_flags(s32, s32);  // fn_005470d0
s16 get_player_position_mask(s32);  // fn_005b7d20
#define AT(p, n) (*(s32 *)((p) + (n)))
#define SET(n, v) ((Note *)&message)->fn_00785790(n, v)

void T::send_player_tenure_news(s32 staff, s32 person)
{
    s16 value_a, value_b, value_c, value_d;
    if (staff == 0 || AT(staff, 0x39) == 0 || person == 0 || AT(person, 0x39) == 0) {
        return;
    }
    s32 days = ((Days *)game_date)->fn_0054cdb0(AT(person, 0x3e), AT(person, 0x42));
    s32 grade = 21 - *(s8 *)(person + 0x56);
    s8 length;
    if (days > 1000 && *(s8 *)(person + 0x59) > 10) {
        length = 1;
    } else {
        length = days >= grade * 5 + 90 ? 4 : 2;
    }
    s8 view = get_player_age_stage(person);
    assess_player_for_report(staff, person, &value_a, &value_b);
    get_personality_flags(person, staff, &value_c, &value_d);
    Message message(0x1391, 0);
    SET(0, AT(staff, 0));
    SET(1, AT(AT(staff, 4), 0x33));
    SET(2, AT(AT(staff, 8), 0x33));
    SET(3, AT(AT(staff, 12), 0x33));
    SET(4, AT(person, 0));
    SET(5, AT(AT(person, 4), 0x33));
    SET(6, AT(AT(person, 8), 0x33));
    SET(7, AT(AT(person, 12), 0x33));
    SET(8, length);
    SET(9, view);
    SET(10, value_a);
    SET(11, value_b);
    SET(12, value_c);
    SET(13, value_d);
    SET(14, get_player_strength_flags(person, AT(staff, 0x39)));
    SET(15, get_player_weakness_flags(person, AT(staff, 0x39)));
    SET(16, get_player_position_mask(AT(person, 0x61)));
    SET(17, *(s8 *)(person + 0x18));
    SET(18, *(s16 *)(AT(person, 0x39) + 0x80));
    SET(19, AT(AT(staff, 0x39), 0));
    SET(20, all_transfers->fn_008cca10(person, 0) != 0);
    SET(21, awol_manager->fn_00418f60(person, 0) != 0);
    SET(22, AT(person, 0x69) != 0);
    news_manager->fn_007861e0((s32)&message, AT(staff, 0x39));
}
