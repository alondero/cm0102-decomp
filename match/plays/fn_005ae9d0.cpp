#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ae2c74;
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 memcmp(s32 *, s32 *, u32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    void schedule_fixture(s32, s32);  // fn_005aa680
    void record_fixture_change(s32, s32, s32);  // fn_005aac70
    void remove_fixture(s32);  // fn_005abc30
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s32 check_fixture_conflicts(s32, s32, s32);  // fn_005ad780
    void reschedule_clashing_fixtures(s32);  // fn_005ae9d0
    s32 is_friendly_club_valid(s32);  // fn_005c6710
    void delete_all_items();  // fn_0068d040
    void clear_list();  // fn_0068d080
    s32 next_item();  // fn_0068d1b0
};

void T::reschedule_clashing_fixtures(s32 fixture)
{
    u8 whole_frame[256];
    s32 self = (s32)this;



    s8 count;
    s32 value;
    s32 result;
    s32 item;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 result_2;
    s32 item_2;
    s32 value_5;
    s32 value_6;
    Date date;
    List result_list;
    if (((T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(fixture + 20)) == 0) {
        count = 0;
        while (count < 2) {
            if (count == 0) {
                value_2 = *(s32 *)(fixture + 28);
            } else {
                value_2 = *(s32 *)(fixture + 32);
            }
            value_6 = *(s32 *)(value_2 + 83);
            if (value_6 != 0 && *(s8 *)(value_6 + 284) != 0) {
                {
                Date o_frame_10c(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                value_5 = (u32)&o_frame_10c;
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)value_5)->fn_0054c8e0(2)));
                }
                ((T *)(u32)(u8 *)&result_list)->clear_list();
                if (((T *)self)->collect_club_fixtures(*(s32 *)&date, *(s32 *)((u8 *)&date + 2), *(s32 *)&date, *(s32 *)((u8 *)&date + 2), *(s32 *)value_2, (u32)(u8 *)&result_list, -1, -2, 1) != 0) {
                    *(s32 *)((u8 *)&result_list + 10) = *(s32 *)((u8 *)&result_list + 2);
                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 84)), (s32 *)((T *)(u32)(u8 *)&result_list)->next_item(), 79);
                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 4)), (s32 *)(*(u8 (*)[80])(whole_frame + 84)), 79);
                    if (((T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)((*(u8 (*)[80])(whole_frame + 84)) + 20)) == 0 && *(s8 *)((*(u8 (*)[80])(whole_frame + 4)) + 67) == -1) {
                        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c8e0(1)));
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 4)) + 42) = *(s16 *)&date;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 4)) + 40) = *(s16 *)((u8 *)&date + 2);
                        result_2 = ((T *)self)->check_fixture_conflicts((u32)(*(u8 (*)[80])(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
                        if (result_2 != 0) {
                            *(s32 *)(result_2 + 10) = *(s32 *)(result_2 + 2);
                            item_2 = ((T *)result_2)->next_item();
                            value_4 = 0;
                            if (item_2 != 0) {
                                do {
                                    if (memcmp((s32 *)(*(u8 (*)[80])(whole_frame + 84)), (s32 *)item_2, 79) != 0) {
                                        value_4 = 1;
                                        goto L17_l;
                                    }
                                    item_2 = ((T *)result_2)->next_item();
                                } while (item_2 != 0);
                                value_4 = 0;
                            }
                        L17_l:;
                            ;
                            ((T *)result_2)->delete_all_items();
                            delete_object(result_2);
                            if (value_4 != 0) {
                                goto L19_l;
                            }
                        }
                        ((T *)self)->remove_fixture((u32)(*(u8 (*)[80])(whole_frame + 84)));
                        ((T *)self)->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 4)), 0);
                        ((T *)self)->record_fixture_change((u32)(*(u8 (*)[80])(whole_frame + 4)), fixture, 0);
                    L19_l:;
                        ;
                    }
                }
                {
                Date o_frame_f4(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                value_3 = (u32)&o_frame_f4;
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)value_3)->fn_0054c5b0(2)));
                }
                ((T *)(u32)(u8 *)&result_list)->clear_list();
                if (((T *)self)->collect_club_fixtures(*(s32 *)&date, *(s32 *)((u8 *)&date + 2), *(s32 *)&date, *(s32 *)((u8 *)&date + 2), *(s32 *)value_2, (u32)(u8 *)&result_list, -1, -2, 1) != 0) {
                    *(s32 *)((u8 *)&result_list + 10) = *(s32 *)((u8 *)&result_list + 2);
                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 84)), (s32 *)((T *)(u32)(u8 *)&result_list)->next_item(), 79);
                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 4)), (s32 *)(*(u8 (*)[80])(whole_frame + 84)), 79);
                    if (((T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)((*(u8 (*)[80])(whole_frame + 84)) + 20)) == 0) {
                        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 4)) + 42) = *(s16 *)&date;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 4)) + 40) = *(s16 *)((u8 *)&date + 2);
                        result = ((T *)self)->check_fixture_conflicts((u32)(*(u8 (*)[80])(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
                        if (result != 0) {
                            *(s32 *)(result + 10) = *(s32 *)(result + 2);
                            item = ((T *)result)->next_item();
                            value = 0;
                            if (item != 0) {
                                do {
                                    if (memcmp((s32 *)(*(u8 (*)[80])(whole_frame + 84)), (s32 *)item, 79) != 0) {
                                        value = 1;
                                        goto L28_l;
                                    }
                                    item = ((T *)result)->next_item();
                                } while (item != 0);
                                value = 0;
                            }
                        L28_l:;
                            ;
                            ((T *)result)->delete_all_items();
                            delete_object(result);
                            if (value != 0) {
                                goto L30_l;
                            }
                        }
                        ((T *)self)->remove_fixture((u32)(*(u8 (*)[80])(whole_frame + 84)));
                        ((T *)self)->schedule_fixture((u32)(*(u8 (*)[80])(whole_frame + 4)), 0);
                        ((T *)self)->record_fixture_change((u32)(*(u8 (*)[80])(whole_frame + 4)), fixture, 0);
                    L30_l:;
                        ;
                    }
                }
            }
            count++;
        }
    }
}
