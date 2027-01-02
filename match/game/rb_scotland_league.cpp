// rb_scotland_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e2720 plays
struct T {

};
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
struct Bits0_3 {
    u8 field : 3;
};
void before() {}

u32 RuleBook::apply_scottish_points_ban(s32 person_id, MatchFixture *match)
{
    Discipline *discipline;
    s8 ban_matches = 0;
    CardTally *record = get_player_record((char *)person_id, 1);
    if ((u16)record->disciplinary_points >= 16) {
        u8 flags = record->past_points_ban_counts;
        s16 points_used = 0;
        s8 high_bits = flags >> 3 & 7;
        s8 low_bits = flags & 7;
        do {
            s8 counter = record->points_ban_count;
            if ((u8)(counter & 7) < 7) {
                ((Bits0_3 *)&record->points_ban_count)->field = counter + 1;
            }
            s32 counter_byte = (s32)&record->points_ban_count;
            record->disciplinary_points -= 16;
            points_used += 16;
            ban_matches += (((Bits0_3 *)counter_byte)->field + low_bits + high_bits);
        } while ((u16)record->disciplinary_points >= 16);
        if (ban_matches != 0) {
            Held4t14 ban_record;
            *(s8 *)&ban_record = ban_matches;
            *(s16 *)((u8 *)&ban_record + 2) = -1;
            *(s8 *)((u8 *)&ban_record + 1) = 0;
            ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&game_date);
            *(s8 *)((u8 *)&ban_record + 19) = *(s8 *)((u8 *)&ban_record + 19) | 4;
            discipline = discipline_manager;
            *(s8 *)((u8 *)&ban_record + 16) = 0;
            *(s16 *)((u8 *)&ban_record + 17) = points_used;
            *(s8 *)((u8 *)&ban_record + 12) = 24;
            *(s8 *)((u8 *)&ban_record + 13) = 25;
            *(s8 *)((u8 *)&ban_record + 14) = -1;
            *(s8 *)((u8 *)&ban_record + 15) = -1;
            discipline->add_ban((char *)person_id, (BanRecord *)&ban_record);
            discipline_manager->send_ban_news(&persons[person_id], (BanRecord *)&ban_record, match);
            return 1;
        }
    }
    return 0;
}

// fn_007e2890 exact
void RbScotlandLeague::get_scottish_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_scotland_league_source, 309);
        return;
    }
    format_text(out, get_scottish_league_name_text_1);
}

// fn_007e2930 exact
u32 __stdcall fn_007e2930(u8 *data, u8 *out, u8 *other, u32 unused)
{
    if (out) {
        u8 a = *(data + 10);
        u8 b = *(data + 11);
        *out = (u8)((a >> 3 & 7) + (b & 7) + (a & 7) + 1);
    }
    if (other) {
        *other = 0xff;
    }
    return (s32)((u32)*(u16 *)(data + 8) + 2) >= 16;
}

// fn_007e2980 exact alone
#include "match.h"
#include "records.h"

struct Bits3_3 {
    u8 before : 3;
    u8 field : 3;
};
struct T {
    void shift_point_history();  // fn_007e2980
};

#pragma pack(push, 1)
struct E { u8 a[8]; s16 w; u8 x : 3; u8 y : 3; u8 z : 2; u8 c : 3; u8 d : 5; u8 e[2]; };
#pragma pack(pop)

void T::shift_point_history()
{
    E *p = *(E **)((u8 *)this + 11);
    for (s32 i = 0; i < ((RbScotlandLeague *)this)->field_13; i++, p++) {
        p->x = p->y;
        p->y = p->c;
        p->c = 0;
        p->w = 0;
    }
}

// fn_007e29e0 exact
NationRuleBook *NationRuleBook::construct_south_america_rules(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_south_america_rules_text_1;
    self->scope_kind = 2;
    self->rule_book_id = 2;
    self->field_6 = 10;
    self->nation_id = 0xffffffffu;
    self->continent_id = SOUTH_AMERICA;
    *(s8 *)&self->domestic_book_id = -1;
    *(s8 *)&self->second_book_id = -1;
    self->continental_book_id = 2;
    self->field_22 = 0;
    return self;
}
