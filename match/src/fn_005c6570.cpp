#include "game.h"
struct T {
    s32 find_friendly_entry(s16, s16, s32, s32);  // fn_005c6740
};
extern "C" u8 g_00b7431c[];

void Friendly::handle_friendly_entry_change(char *entry, Club *club)
{
    Club *club_c;
    Club *club_b;
    Competition *competition;
    competition = (Competition *)*(s32 *)(entry + 20);
    if (competition != this->competition) {
        if ((s32)this + 177 != 0) {
            s32 slot = (s8)(*(s8 *)competition - *(s8 *)&this->field_af) * 105 + (s32)this + 177;
            if (*(s32 *)slot != 0 && slot != 0) {
                cancel_friendly_match(slot, 0);
            }
        }
    } else {
        Message news(8, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)(entry + 12));
        ((NewsObject *)&news)->set_value(1, *(s32 *)(entry + 16));
        ((NewsObject *)&news)->set_value(2, *(u16 *)(entry + 42));
        ((NewsObject *)&news)->set_value(3, *(u16 *)(entry + 40));
        club_b = (Club *)*(s32 *)(entry + 28);
        if (club != club_b) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club_b);
        }
        club_c = (Club *)*(s32 *)(entry + 32);
        if (club != club_c) {
            ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club_c);
        }
    }
    if (*(s32 *)(entry + 20) == (s32)this->competition && this->day_list != 0) {
        s32 friendly_entry = ((T *)this)->find_friendly_entry(*(s16 *)(entry + 42), *(s16 *)(entry + 40), *(s32 *)(entry + 32), *(s32 *)(entry + 28));
        if (friendly_entry != 0) {
            *(s32 *)(friendly_entry + 16) = 0;
            *(s8 *)(friendly_entry + 24) = 0;
        }
    }
    if (entry[67] == -1) {
        if (is_human_club((Club *)*(s32 *)(entry + 28)) != 0) {
            cancel_friendly_slot((s32)entry);
        } else {
            fixture_manager->remove_fixture((Preferences *)entry);
        }
    }
}
