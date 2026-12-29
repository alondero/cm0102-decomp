#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
void before() {}

void TeamAward::send_team_award_news()
{
    s32 value;
    s32 *fields;
    s8 *member;
    s32 i = 0;
    Message message(27, 0);
    s8 next = 0;
    if (this->substitute_count + 11 > 0) {
        do {
            s32 offset = i * 5;
            s8 count = 0;
            s32 value_2 = (s32)this + offset * 4;
            s32 first_club = *(s32 *)(offset + value_2 + 94);
            if (first_club > -1 && is_managed_by_human(&clubs[first_club], 0, 1, 0, 0) != 0) {
                s32 club_id = *(s32 *)(offset + value_2 + 94);
                if (i < this->substitute_count + 11) {
                    s8 idx = next;
                    do {
                        s32 value_3 = i * 25 + (s32)this + 94;
                        if (*(s32 *)value_3 == club_id) {
                            if (count < 3) {
                                *(s8 *)((u32)&value + count) = idx;
                            }
                            count++;
                            *(s32 *)value_3 = -1;
                        }
                        idx++;
                        i = idx;
                    } while (i < this->substitute_count + 11);
                }
                ((NewsObject *)&message)->set_value(0, this->field_d);
                ((NewsObject *)&message)->set_value(1, this->field_11);
                ((NewsObject *)&message)->set_value(2, *(u16 *)&this->field_244);
                ((NewsObject *)&message)->set_value(3, this->field_24c);
                s32 left = count;
                ((NewsObject *)&message)->set_value(4, left);
                ((NewsObject *)&message)->set_value(5, club_id);
                if (count <= 3) {
                    s8 value_slot = 6;
                    if (count > 0) {
                        member = (s8 *)&value;
                        do {
                            s32 value_4 = *member * 5;
                            s32 value_5 = (s32)this + value_4 * 4;
                            fields = (s32 *)(value_4 + value_5 + 78);
                            ((NewsObject *)&message)->set_value(value_slot, *(s32 *)(value_4 + value_5 + 78));
                            ((NewsObject *)&message)->set_value((s8)(value_slot + 1), fields[1]);
                            ((NewsObject *)&message)->set_value((s8)(value_slot + 2), fields[2]);
                            s8 value_6 = value_slot + 4;
                            ((NewsObject *)&message)->set_value((s8)(value_slot + 3), fields[3]);
                            member++;
                            left--;
                            value_slot = value_6;
                        } while (left != 0);
                    }
                }
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, &clubs[club_id]);
            }
            next++;
            i = next;
        } while (i < this->substitute_count + 11);
    }
}
