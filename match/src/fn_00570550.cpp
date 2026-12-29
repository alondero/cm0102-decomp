#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00b7431c[];
SLOT(35, V8c_0, s32, ());
SLOT(37, ChooseWinner, s32, ());
SLOT(23, ListEntrants, void, ());

s8 Cup::update_for_date_eng_fa_cup(s32 date, s32 allow_setup)
{
    s32 value;
    char *entrants;
    bool b__;
    if (this->is_active == 0 && allow_setup != 0) {
        *(Words2 *)&value = *(Words2 *)(u32)&Date(1, 9, 1999, -1);
        if (*(s16 *)((u8 *)&value + 2) == *(s16 *)(date + 2) && (s16)value == *(s16 *)date && (b__ = *(s8 *)((s32)this + 178) == 0)) {
            *(s8 *)((s32)this + 178) = 1;
            if (is_managed_by_human(&clubs[MANCHESTER_UNITED], 0, 1, 0, 0) != 0) {
                Message message(40, 0);
                ((NewsObject *)&message)->set_value(0, 1);
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, &clubs[MANCHESTER_UNITED]);
            }
        } else {
            *(Words2 *)&value = *(Words2 *)(u32)&Date(3, 9, *(s16 *)(date + 2), -1);
            if (*(s16 *)((u8 *)&value + 2) == *(s16 *)(date + 2) && (s16)value == *(s16 *)date) {
                entrants = this->entrants;
                if (entrants != 0) {
                    free_memory((s32)entrants);
                }
                s32 round_table = this->round_table;
                if (round_table != 0) {
                    free_memory(round_table);
                }
                if (this->round_ties != 0) {
                    for (s32 i = 0; i < this->round_count; i++) {
                        s32 round_ty = ((s32 *)this->round_ties)[i];
                        if (round_ty != 0) {
                            free_memory(round_ty);
                        }
                    }
                    free_memory(this->round_ties);
                }
                this->is_active = 1;
                if (select_cup_entrants_eng_fa_cup() < 0) {
                    REPORT_ERROR(eng_fa_cup_source, 982);
                    return 1;
                }
                if (((V8c_0 *)this)->call() < 0) {
                    REPORT_ERROR(eng_fa_cup_source, 989);
                    return 1;
                }
                if (((ChooseWinner *)this)->call() < 0) {
                    REPORT_ERROR(eng_fa_cup_source, 996);
                    return 1;
                }
                ((ListEntrants *)this)->call();
                advance_to_round(0);
            }
        }
    }
    return update_on_date(date, allow_setup);
}
