// european_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00583280 exact
TransferRules *TransferRules::construct_european_transfer_rules(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    TransferRules *self = this;
    self->create_transfer_rules(first, second, third, fourth, fifth);
    self->vtable = construct_european_transfer_rules_text_1;
    self->rule_count = 0;
    return self;
}

// fn_005832c0 exact
extern "C" s32 *memset(s32 *, s32, u32);

void EuropeanAwards::set_default_dates(u32 value, s32 dates)
{
    memset((s32 *)dates, -1, 42);
}

// fn_005832e0 plays
namespace here {
    s16 fn_004b0870(s32);
}

s8 BrazilRules::is_transfer_blocked_european_awards(Person *person, MatchFixture *offer)
{
    if ((person == 0 || person->id < person_count) && *(s8 *)&person->year_of_birth >= 20) {
        s32 competition = offer->competition->id;
        if (competition == EUROPEAN_SUPER_CUP) {
            return get_signing_block_reason(person, offer);
        }
        if (competition != INTER_TOTO_CUP && competition != UEFA_CUP && competition != EUROPEAN_CHAMPIONS_CUP && competition != EUROPEAN_CUP_WINNERS_CUP) {
            return get_signing_block_reason(person, offer);
        }
        if (*(s16 *)(*(s32 *)((s32)competition_objects + competition * 4) + 64) != *(u16 *)squad_numbers) {
            return get_signing_block_reason(person, offer);
        }
        if (competition == INTER_TOTO_CUP) {
            if (here::fn_004b0870(offer->field_30) != 150) {
                return get_signing_block_reason(person, offer);
            }
        } else if (here::fn_004b0870(offer->field_30) == 230 || here::fn_004b0870(offer->field_30) == 160) {
            return 0;
        }
        if ((s8)(person->squad_selected_for - 2) != 0) {
            return 8;
        }
        return 0;
    }
    return get_signing_block_reason(person, offer);
}

// fn_00583400 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_00768290_007682b0 { virtual void fn_00583480(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_00583400 : fn_00768290_007682b0 { fn_00583400(u32); virtual void fn_005836a0(); virtual void fn_007683a0(); virtual void fn_005a53c0(); virtual void fn_00583470(); };
#pragma pack(pop)

fn_00583400::fn_00583400(u32 stream)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    *(u32 *)(self + 0xe) = 0;
    *(u32 *)(self + 0x13) = 2;
    *(u8 *)(self + 0x12) = 2;
    if (!stream || !((NationAwards *)self)->load_from_file((char *)stream)) {
        ((EuropeanAwards *)self)->create_awards((char *)stream);
    }
}

// fn_00583470 exact
void EuropeanAwards::ignore_value(s32 value)
{
}

// fn_00583480 exact
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

MonthAward *EuropeanAwards::create_awards(char *file)
{
    u8 frame[4];
    MonthAward *result;
    s32 continent = this->field_13;
    s32 award_count = 0;
    this->statistics = 4;
    s32 *allocate_2 = (s32 *)allocate(16);
    this->competition = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(european_awards_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 96);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->competition[0] = (s32)new fn_0092fe80(continent, award_count++, EUROPEAN_GOALKEEPER_OF_THE_YEAR, 0x1f40, 0x1b58, -1, 1, 0, 0, (s32)file, 1);
        this->competition[1] = (s32)new fn_0092fe80(continent, award_count++, EUROPEAN_DEFENDER_OF_THE_YEAR, 0x1f40, 0x1b58, -1, 1, 0, 0, (s32)file, 1);
        this->competition[2] = (s32)new fn_0092fe80(continent, award_count++, EUROPEAN_MIDFIELDER_OF_THE_YEAR, 0x1f40, 0x1b58, -1, 1, 0, 0, (s32)file, 1);
        result = (MonthAward *)new fn_0092fe80(continent, award_count, EUROPEAN_STRIKER_OF_THE_YEAR, 0x1f40, 0x1b58, -1, 1, 0, 0, (s32)file, 1);
        this->competition[3] = (s32)result;
    }
    return result;
}
