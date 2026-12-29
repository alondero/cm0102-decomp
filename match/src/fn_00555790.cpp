#include "game.h"
#pragma pack(push, 1)
struct fn_00555790 { u8 gap_0[0x1c]; List m_1c; ~fn_00555790(); };
#pragma pack(pop)

fn_00555790::~fn_00555790()
{
    Preferences *self = (Preferences *)this;
    u8 frame[4];
    RuleBook *rule_book;
    Club *disliked_club;
    Club *favourite_club;
    Club *favourite_club_2;
    favourite_club_2 = self->favourite_clubs[0];
    if (favourite_club_2 != 0) {
        free_memory((s32)favourite_club_2);
    }
    favourite_club = self->favourite_clubs[2];
    if (favourite_club != 0) {
        free_memory((s32)favourite_club);
    }
    disliked_club = self->disliked_clubs[1];
    if (disliked_club != 0) {
        free_memory((s32)disliked_club);
    }
    s32 count = 0;
    for (s32 left = 43; left != 0; left--) {
        rule_book = (RuleBook *)((s32 *)*(s32 *)self)[count];
        if (rule_book != 0) {
            rule_book->destroy_rule_book();
            delete_object((s32)rule_book);
        }
        count++;
    }
    s32 value = *(s32 *)self;
    if (value != 0) {
        free_memory(value);
    }
    s32 disliked_club_2 = (s32)self->disliked_clubs[2];
    if (disliked_club_2 != 0) {
        ((FileLlist *)disliked_club_2)->destroy_file_list();
        delete_object(disliked_club_2);
    }
}
