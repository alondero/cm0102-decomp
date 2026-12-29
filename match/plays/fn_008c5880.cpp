#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 FINLAND;  // g_009cf2fc
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 PORTUGAL;  // g_009cf434
extern "C" s32 RUSSIA;  // g_009cf448
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 EUROPE;  // g_009cfa10
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
s32 is_eu_person(s32, s32);  // fn_0053d740
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    s8 month_index();  // fn_0054cfb0
    void clear_list();  // fn_0068d080
    s32 next_item();  // fn_0068d1b0
    void release_listed_players();  // fn_008c18c0
    void archive_old_transfers();  // fn_008c3eb0
    void update_transfers_for_date(s32, s8);  // fn_008c5880
    void schedule_offer(s32, s32, s32);  // fn_008c6220
    void act_on_due_offer(s32);  // fn_008c63a0
    void run_transfer_window_dates(s32);  // fn_008c6bc0
    void prune_work_permits();  // fn_008c7330
    void pay_monthly_instalments();  // fn_008caee0
    void complete_future_transfers();  // fn_008cbbe0
};
struct V0_0 {  virtual void call(s32); };

inline void *operator new(unsigned int, void *place) { return place; }

void T::update_transfers_for_date(s32 date, s8 period)
{
    u8 text[24];
    s32 self = (s32)this;
    if (*(s16 *)(self + 2127) == 0) {
        ((T *)(self + 2125))->copy_date(date);
        *(s8 *)(self + 2133) = period;
    }
    s32 value = *(s32 *)date;
    s32 value_2 = *(s32 *)(date + 4);
    *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 8) = value;
    s16 value_3 = *(s16 *)(self + 2127);
    *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 12) = value_2;
    if (*(s16 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 10) == value_3 && (s16)value == *(s16 *)(self + 2125) && *(s8 *)(self + 2133) == period) {
        if (period == 0) {
            ((T *)self)->run_transfer_window_dates(date);
        }
        if (*(s16 *)date % 7 == 0) {
            for (s32 offer_index = 0; offer_index < *(s32 *)(self + 4); offer_index++) {
                s32 offer = *(s32 *)(*(s32 *)self + offer_index * 4);
                if (offer != 0) {
                    s32 value_4 = *(s32 *)(date + 4);
                    *(s32 *)&(*(u8 (*)[16])(text + 8)) = *(s32 *)date;
                    *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 4) = value_4;
                    if (date_later((u32)(u8 *)&(*(u8 (*)[16])(text + 8)), offer + 18) != 0) {
                        s8 stage = *(s8 *)(offer + 44);
                        if (stage != 19 && stage != 7 && stage != 8 && stage != 10) {
                            ((T *)self)->schedule_offer(offer, 1, 0);
                        }
                    }
                }
            }
        }
        *(s8 *)(self + 2133) += 1;
        ((T *)self)->release_listed_players();
        *(s32 *)(self + *(s8 *)(self + 2124) * 42 + period * 14 + 34) = *(s32 *)(self + *(s8 *)(self + 2124) * 42 + period * 14 + 26);
        s32 due_entry = ((T *)(self + *(s8 *)(self + 2124) * 42 + period * 14 + 24))->next_item();
        s8 value_5 = period;
        if (due_entry != 0) {
            do {
                s32 offer_id = *(s32 *)due_entry;
                if (offer_id < *(s32 *)(self + 4) && offer_id >= 0) {
                    s32 slot = *(s32 *)self + offer_id * 4;
                    s32 record = *(s32 *)slot;
                    if (record != 0) {
                        s32 value_6 = *(s32 *)date;
                        s32 unused = *(s32 *)(date + 4);
                        Date date_2 = *(Date *)(s32 *)date;
                        if (*(s16 *)((u8 *)&date_2 + 2) == *(s16 *)(record + 20) && (s16)value_6 == *(s16 *)(record + 18) && *(s8 *)(record + 26) == period) {
                            ((T *)self)->act_on_due_offer(slot);
                        }
                    }
                }
                due_entry = ((T *)(self + *(s8 *)(self + 2124) * 42 + period * 14 + 24))->next_item();
            } while (due_entry != 0);
            value_5 = period;
        }
        ((T *)(self + *(s8 *)(self + 2124) * 42 + period * 14 + 24))->clear_list();
        if (value_5 == 2) {
            s32 date_ptr = self + 2125;
            ((T *)date_ptr)->copy_date((u32)&(((Plain *)date_ptr)->fn_0054c5b0(1)));
            *(s8 *)(self + 2133) = 0;
            s8 day_slot = *(s8 *)(self + 2124) += 1;
            if (day_slot >= 50) {
                *(s8 *)(self + 2124) = 0;
            }
            Date result = ((T *)date)->fn_0054c5b0(1);
            s32 next_day = (u32)&result;
            s8 old_month = ((T *)date)->month_index();
            if (old_month != ((T *)next_day)->month_index()) {
                ((T *)self)->pay_monthly_instalments();
            }
            if (*(s16 *)date == 0) {
                ((T *)self)->archive_old_transfers();
                ((T *)self)->prune_work_permits();
            }
            s32 rules_slot = self + 2220;
            for (s32 left = 28; left != 0; left--) {
                s32 rules = *(s32 *)rules_slot;
                if (rules != 0) {
                    ((V0_0 *)rules)->call(date);
                }
                rules_slot += 4;
            }
            if (*(s16 *)date % 7 == 0) {
                ((T *)self)->prune_work_permits();
            }
        } else if (value_5 == 0) {
            ((T *)self)->complete_future_transfers();
        }
        if (*(s16 *)date == 100 && period == 2) {
            Date date_3(100, (s16)(*(s16 *)(date + 2) - 5));
            Date &date_4 = *new (text) Date(100, (s16)(*(s16 *)(date + 2) - 2));
            Date date_5(100, (s16)(*(s16 *)(date + 2) - 10));
            s32 person = *(s32 *)g_00ae23bc;
            for (s32 person_index = 0; person_index < *(s32 *)person_count; person_index = person_index + 1, person = person + 110) {
                if (date_later((u32)(u8 *)&date_4, person + 62) != 0) {
                    s32 club = *(s32 *)(person + 57);
                    if (club != 0) {
                        s32 nation = *(s32 *)(club + 83);
                        if (nation != 0) {
                            s32 continent = *(s32 *)(nation + 113);
                            if (continent != 0 && *(s32 *)continent == EUROPE && is_eu_person(person, nation) == 0) {
                                s32 value_7 = *(s32 *)*(s32 *)(*(s32 *)(person + 57) + 83);
                                if (value_7 != SPAIN && value_7 != PORTUGAL && (date_later((u32)(u8 *)&date_3, person + 62) == 0 || value_7 == ITALY || value_7 == FINLAND || value_7 == RUSSIA)) {
                                    if (date_later((u32)(u8 *)&date_5, person + 62) != 0) {
                                        *(s32 *)(person + 30) = *(s32 *)(*(s32 *)(person + 57) + 83);
                                    }
                                } else {
                                    *(s32 *)(person + 30) = *(s32 *)(*(s32 *)(person + 57) + 83);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
