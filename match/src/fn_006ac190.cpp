#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];

void ManagerManager::describe_ban_appeal(s32 news, s32 want_body, CompText *comp_text)
{
    char out[120];
    char out_2[500];
    char *extra_text;
    Club *club_b;
    Club *club_a;
    Nation *nation;
    s32 person_index = ((NewsObject *)news)->get_value(0);
    club_a = (Club *)((NewsObject *)news)->get_value(1);
    club_b = (Club *)((NewsObject *)news)->get_value(2);
    extra_text = (char *)((NewsObject *)news)->get_value(3);
    s8 upheld = ((NewsObject *)news)->get_value(4);
    s32 nation_index = ((NewsObject *)news)->get_value(5);
    s32 matches_left = ((NewsObject *)news)->get_value(6);
    s32 matches_cut = ((NewsObject *)news)->get_value(7);
    ((NewsObject *)news)->get_value(8);
    nation = (Nation *)(*(s32 *)g_00ae23a8 + nation_index * 290);
    format_person_name((Person *)(*(s32 *)g_00ae23bc + person_index * 110), out_2, 500, 1);
    if (want_body != 0) {
        get_nation_adjective(nation, out, 120, 9);
        if (upheld != 0) {
            if (matches_left != -1) {
                if (matches_left == 1) {
                    format_text(text_buffer, g_00a12c84, nation->name_gender, nation->name_gender, 100, out, out_2);
                } else {
                    format_text(text_buffer, g_00a12b88, nation->name_gender, nation->name_gender, 100, out, out_2, matches_left);
                }
            } else {
                if (matches_cut != -1) {
                    if (matches_cut == 1) {
                        format_text(text_buffer, g_00a12ab4, nation->name_gender, nation->name_gender, 100, out, out_2);
                    } else {
                        format_text(text_buffer, g_00a12994, nation->name_gender, nation->name_gender, 100, out, out_2, -1);
                    }
                } else {
                    format_text(text_buffer, g_00a128c0, nation->name_gender, nation->name_gender, 100, out, out_2);
                }
            }
        } else {
            format_text(text_buffer, g_00a127f0, nation->name_gender, nation->name_gender, 100, out, out_2);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_index * 110), club_a, club_b, extra_text, 0) == 0) {
            return;
        }
        comp_text->add_replacement(out_2, 2010, person_index * 110 + *(s32 *)g_00ae23bc);
    } else {
        if (upheld != 0) {
            if (matches_left == -1 && matches_cut == matches_left) {
                format_text(text_buffer, g_00a127c0, 100, out_2);
            } else {
                format_text(text_buffer, g_00a12790, 100, out_2);
            }
        } else {
            format_text(text_buffer, g_00a12778);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_index * 110), club_a, club_b, extra_text, 0) == 0) {
            return;
        }
        comp_text->add_replacement(out_2, 2010, person_index * 110 + *(s32 *)g_00ae23bc);
    }
}
