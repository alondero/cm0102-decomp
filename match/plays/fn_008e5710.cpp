#include "game.h"
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_008e5710 { u8 gap_0[0x12]; Blank m_12; ~fn_008e5710(); };
#pragma pack(pop)
void before() {}

fn_008e5710::~fn_008e5710()
{
    s32 *self = (s32 *)this;
    u8 frame[4];
    CompScreens *exchange_list;
    s32 list = *self;
    if (list != 0) {
        if (*(s16 *)list == 1) {
            if (list != 0) {
                ((CompScreens *)list)->delete_all_items();
                delete_object(list);
            }
        } else {
            ((LinkedList *)list)->remove_matching_item((char *)(self + 8));
        }
    }
    exchange_list = (CompScreens *)self[1];
    if (exchange_list != 0) {
        exchange_list->delete_all_items();
        delete_object((s32)exchange_list);
    }
}
