#include "game.h"
struct T {
    void move_to_weekday(s16, s32);  // fn_0054a2d0
    void set_value(s8, s32);  // fn_00785790
    s32 fn_007875e0(s32);
};
extern "C" u8 g_00b7431c[];
struct fn_0077bbe0 { u8 body[0xdf]; fn_0077bbe0(s32, s32); };

void League::send_group_draw_news()
{
    NewsObject *news = 0;
    if (this->team_count <= 8) {
        s8 count = 0;
        if (this->team_count > 0) {
            do {
                if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)((s32)this->table_entries + count * 59)) != 0) {
                    if (news == 0) {
                        news = (NewsObject *)new fn_0077bbe0(21, (s32)news);
                        Date date(*(s16 *)this->fixture_list, (s16)(*(s16 *)(this->fixture_list + 2) + this->year));
                        Date date_2;
                        Date date_3;
                        ((ClubRecords2 *)&date_2)->copy_date(&date);
                        s8 count_2 = 0;
                        while (count_2 < 8) {
                            if (*(s8 *)(count_2 * 7 + (s32)this->fixture_list + 11) == -1) {
                                break;
                            }
                            ((T *)&date)->move_to_weekday(*(s8 *)(count_2 * 7 + (s32)this->fixture_list + 9), (u32)&date_3);
                            if (date_later((u32)&date_2, (u32)&date_3) != 0) {
                                ((ClubRecords2 *)&date_2)->copy_date(&date_3);
                            }
                            count_2++;
                        }
                        ((T *)news)->set_value(0, this->competition->id);
                        ((T *)news)->set_value(1, this->competition_name_id);
                        ((T *)news)->set_value(3, date_2.day);
                        ((T *)news)->set_value(4, (u16)*(s32 *)&date_2.year);
                        ((T *)news)->set_value(5, this->team_count - 1);
                    }
                    ((T *)news)->set_value(2, ((Club *)*(s32 *)((s32)this->table_entries + count * 59))->id);
                    s8 count_3 = 6;
                    for (s8 i = 0; i < this->team_count; i++) {
                        if (i != count) {
                            ((T *)news)->set_value(count_3++, ((Club *)*(s32 *)(i * 59 + (s32)this->table_entries))->id);
                        }
                    }
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)news, (Club *)*(s32 *)((s32)this->table_entries + count * 59));
                }
                count++;
            } while (count < this->team_count);
            if (news != 0) {
                delete_object((s32)news);
            }
        }
    }
}
