#include "match.h"

extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void *memcpy(void *, const void *, u32);
#pragma pack(push, 1)
struct Base {
    virtual ~Base()
    {
        if (f20 != 0) free_memory(f20);
        if (f24 != 0) {
            free_memory(f24);
            f24 = 0;
        }
    }
    s32 f4;
    s32 f8;
    s32 f12;
    s32 f16;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f32;
    s32 f36;
    s32 f40;
    s32 f44;
    s32 f48;
    s16 f52;
    s16 f54;
    s16 f56;
    s16 f58;
    s16 f60;
    s16 f62;
    s16 f64;
    s8 f66;
    s8 f67;
    s8 f68;
    s32 f69;
    s8 f73;
    s8 f74;
    s8 f75;
    s32 f76;
    s8 f80;
    s8 f81;
    s8 f82;
    s32 f83[20];
};
struct fn_00682200_00682300 : Base {
    virtual ~fn_00682200_00682300();
    virtual void fn_00685d30();  // apply_result
    virtual void fn_00682760();  // start_new_season
    virtual void fn_0048ce10();  // has_finished_all_stages
    virtual void fn_00689ad0();  // is_competition_finished
    virtual void fn_006847c0();  // update_for_date_2
    virtual void fn_00687b10();  // load_stored_league
    virtual void fn_006891c0();  // save_stored_league
    virtual void fn_0048ceb0();  // return_zero_one_arg
    virtual void fn_0048cea0();  // ignore_value
    virtual void fn_005a8f60();  // do_nothing_finland_awards
    virtual void fn_0048ce70();  // return_zero
    virtual void fn_00684640();  // finish_season_league
    virtual void fn_00583470();  // ignore_value
    virtual void fn_0048cab0();  // format_finish_description
    virtual void fn_00682650();  // get_round_schedule
    virtual void fn_00686670();  // send_outcome_news
    virtual void fn_00686940();  // award_club_outcome_2
    virtual void fn_0048c6d0();  // format_league_fate_news
    virtual void fn_0048dfa0();  // format_club_group_label
    virtual void fn_0048e180();  // return_two
    virtual void fn_0068a3e0();  // get_match_importance
    virtual void fn_0048e1c0();  // collect_entered_clubs
    virtual void fn_0068a850();  // rank_entrants
    virtual void fn_0048e360();  // is_round_flag_clear
    virtual void fn_005bb550();  // always_true_b
    virtual void fn_0048e380();  // set_club_stat_bytes
    virtual void fn_00583470_27();
    virtual void fn_004011c0();  // get_slot28_value
    virtual void fn_004011d0();  // get_slot29_value
    virtual void fn_005dce00();  // return_zero_ger_regional
    virtual void fn_0048f2d0();
    virtual void fn_0068abd0();  // has_club
    virtual void fn_0068ac40();  // predict_club_finish
    virtual void fn_005dce00_34();
    virtual void fn_006826f0();  // set_up_rules_league
    virtual void fn_0068aad0();  // get_match_points
    virtual void fn_00684cd0();  // update_table_status
    virtual void fn_00684790();  // is_flag_two_set
    virtual void fn_006847b0();  // has_relegation_places
    virtual void fn_00687a20();  // get_club_list
    virtual void fn_0068aa30();  // store_final_positions
    virtual void fn_004011e0();  // get_slot42_value
    virtual void fn_004011f0();  // ignore_slot43
    virtual void fn_00689c20();  // run_promotion_chain
    s32 fn_00687710() const;
    fn_00682200_00682300 fn_00682380(const fn_00682200_00682300 &);
    s32 f163;
    s16 f167;
    s16 f169;
    s16 f171;
    s32 f173;
    s32 f177;
    s8 f181;
    s16 f182;
    s16 f184;
    s32 f186;
    s32 f190;
    s8 f194;
    s8 f195;
    s8 f196;
    s32 f197;
    s32 f201;
    s32 f205;
    s32 f209;
    s32 f213;
    s16 f217;
    s16 f219;
    s32 f221;
    s8 f225;
    s16 f226;
    s16 f228;
    s32 f230;
    s32 f234;
};
#pragma pack(pop)

fn_00682200_00682300 fn_00682200_00682300::fn_00682380(const fn_00682200_00682300 &other)
{
    memcpy(this, &other, sizeof *this);
    f186 = allocate(f169 * 65);
    memcpy((void *)f186, (void *)other.f186, f169 * 65);
    f177 = other.fn_00687710();
    f24 = 0;
    f234 = 0;
    f20 = 0;
    f56 = 0;
    f54 = 0;
    return *this;
}
