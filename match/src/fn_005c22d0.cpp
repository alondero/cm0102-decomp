#include "game.h"
struct Each69_fn_005a53c0 { u8 body[0x69]; ~Each69_fn_005a53c0() {} };
struct V0_0 {  virtual void call(s32); };
struct fn_0048c650 { virtual ~fn_0048c650(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_005c22d0 : fn_0048c650 { u8 gap_4[0xa3]; Blank m_a7; u8 gap_a8[0x9]; Each69_fn_005a53c0 m_b1[127]; virtual ~fn_005c22d0(); virtual void fn_005c6b60(); virtual void fn_005a8f60(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005c2460(); virtual void fn_005c8a00(); virtual void fn_005c9650(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60_10(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0048c6a0(); virtual void fn_0048c6b0(); virtual void fn_0048c6c0(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0048c5f0(); virtual void fn_0048e1c0(); virtual void fn_005a53c0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_005b9430(); virtual void fn_005b9430_33(); virtual void fn_005dce00_34(); virtual void fn_0048ce90(); };
#pragma pack(pop)

fn_005c22d0::~fn_005c22d0()
{
    Friendly *self = (Friendly *)this;
    u8 frame[4];
    CompScreens *entry_list;
    char *friendly_schedule;
    char *release_dates;
    s32 value = (s32)self + 278;
    for (s32 left = 127; left != 0; left--) {
        if (*(s32 *)(value - 101) != 0) {
            s32 value_2 = *(s32 *)value;
            if (value_2 != 0) {
                ((V0_0 *)value_2)->call(1);
            }
        }
        value += 105;
    }
    release_dates = self->release_dates;
    if (release_dates != 0) {
        free_memory((s32)release_dates);
    }
    s32 friendly_records = (s32)self->friendly_records;
    if (friendly_records != 0) {
        ((CompScreens *)friendly_records)->delete_all_items();
        delete_object(friendly_records);
    }
    s32 day_list = (s32)self->day_list;
    if (day_list != 0) {
        ((CompScreens *)day_list)->delete_all_items();
        delete_object(day_list);
    }
    s32 match_list = (s32)self->match_list;
    if (match_list != 0) {
        ((CompScreens *)match_list)->delete_all_items();
        delete_object(match_list);
    }
    s32 friendly_list = (s32)self->friendly_list;
    if (friendly_list != 0) {
        ((CompScreens *)friendly_list)->delete_all_items();
        delete_object(friendly_list);
    }
    friendly_schedule = self->friendly_schedule;
    if (friendly_schedule != 0) {
        free_memory((s32)friendly_schedule);
    }
    s32 value_3 = self->field_34fa;
    if (value_3 != 0) {
        free_memory(value_3);
    }
    if (self->entry_lists != 0) {
        for (s32 i = 0; i < nation_count; i++) {
            entry_list = (CompScreens *)((s32 *)self->entry_lists)[i];
            if (entry_list != 0) {
                entry_list->delete_all_items();
                delete_object((s32)entry_list);
            }
        }
        free_memory(self->entry_lists);
    }
    s32 rival_pairs = self->rival_pairs;
    if (rival_pairs != 0) {
        free_memory(rival_pairs);
    }
}
