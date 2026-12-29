#include "game.h"
struct T {
    s32 fn_008cd240(s32, s32, s32);
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
SLOT(3, Vc_0, s32, (s32, s32, s32, s32));
#pragma optimize("p", on)
void before() {}

u8 TransferManager::check_offer_progress(TransferOffer *a1, Club *a2, s32 a3, s32 a4)
{
    char frame__4[8];
    s32 v1;
    s32 *v2;
    s8 v3;
    s8 v4;
    Nation *v5;
    Club *v6;
    s32 v7;
    Club *v8;
    s32 v9;
    u32 v10;
    u32 v11;
    s32 v12;
    TransferOffer *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s64 v18;
    Person *v19;
    s32 v20;
    Club *v21;
    u16 v22;
    u16 v23;
    s16 v24;
    Date o_frame_c;
    v8 = &clubs[(s32)a1->buying_club_id];
    v19 = (Person *)(*(s32 *)g_00ae23bc + (s32)a1->person_id * 110);
    v6 = club_unless_5(v19);
    if (((Bits0_4 *)(s32)&a1->completion_timing)->field != 0 && a1->status != 19) {
        v24 = get_offer_completion_date(a1, (u32)&o_frame_c);
        if (a3 != 0) {
            *(s16 *)a3 = v24;
        }
        if (v24 == 0) {
            v21 = (Club *)*(s32 *)&game_date;
            v22 = *(u16 *)&o_frame_c.year;
            *(s64 *)&frame__4 = *(s64 *)&game_date;
            v23 = *(u16 *)((u8 *)&frame__4 + 2);
            if (v23 < v22 || v23 <= v22 && (s16)(s32)v21 < o_frame_c.day) {
                goto L57_l;
            }
        } else {
            goto L25_l;
        }
    }
    if (a4 == 0 && v19->player != 0 && is_player_job(a1->job) != 0) {
        if (a2 == v6 && a1->field_2f == 0) {
            if (((T *)this)->fn_008cd240((s32)a1, 0, 0) == 0) {
                v20 = is_move_form_blocked(a1, v8, v6, v19, a2, a3);
                goto L24_l;
            }
        }
        if (a2 == v8) {
            v20 = is_move_form_blocked(a1, v8, v6, v19, a2, a3);
        } else {
            goto L26_l;
        }
    L24_l:;
        ;
        if (v20 != 0) {
            goto L25_l;
        }
    }
L26_l:;
    ;
    v18 = ((Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(v8))->get_transfer_funds(v19, 0, 0, 0, 0);
    v17 = (s32)v18;
    if (v18 < 0) {
        v17 = 0;
        *(s32 *)((u8 *)&frame__4 + 4) = 0;
    }
    {
    {
    Money o_frame_0(v17);
    v10 = ((Cash *)(u8 *)&o_frame_0)->step_amount_up(4);
    }
    *(s64 *)&frame__4 = (s32)v10;
    v9 = ((TransferOffer2 *)a1)->get_total_value(0, 1, 1, 0);
    if (a2 == v8) {
        if ((double)*(s64 *)&frame__4 * 1.1 < (double)v9) {
            if (a3 != 0) {
                *(s16 *)a3 = 3;
            }
            if (is_managed_by_human(v8, 0, 1, 0, 0) == 0) {
                {
                List o_frame_14;
                v15 = *(s32 *)((u8 *)&frame__4 + 4);
                this->player_search->collect_club_entries(v8, (LinkedList *)&o_frame_14);
                *(s32 *)((u8 *)&o_frame_14 + 10) = *(s32 *)((u8 *)&o_frame_14 + 2);
                v16 = ((LinkedList *)&o_frame_14)->next_item();
                if (v16 != 0) {
                    do {
                        v13 = find_offer_from_club((Person *)(*(s32 *)g_00ae23bc + *(s32 *)v16 * 110), v8, 0);
                        if (v13 != 0) {
                            v12 = (s32)v13->fee;
                            v11 = v10 + v12;
                            v15 = v15 + (v12 >> 31) + (v11 < v10);
                            v10 = v11;
                        }
                        v16 = ((LinkedList *)&o_frame_14)->next_item();
                    } while (v16 != 0);
                }
                v14 = v9 >> 31;
                if (v15 >= v14 && (v15 > v14 || v10 > (u32)v9)) {
                    v3 = 1;
                    return v3;
                }
                }
                v3 = 2;
                return v3;
            }
            goto L49_l;
        }
        if (has_room_for_staff(v8, a1, a4, a3) == 0) {
            v3 = 1;
            return v3;
        }
    }
    if (v6 != a2 || has_room_for_staff(v6, a1, a4, a3) != 0) {
        if (a3 != 0) {
            *(s16 *)a3 = 0;
        }
        if (a1->exchange_list == 0 && is_player_job(a1->job) == 0) {
            goto L57_l;
        }
        v4 = 0;
        v2 = (s32 *)((s32)this + 2220);
        v5 = a2->nation;
        while (v4 < 28) {
            if (*(s32 *)(*v2 + 10) == (s32)v5) {
                v1 = *v2;
                if (v1 != 0 && ((Vc_0 *)v1)->call((s32)a1, (s32)a2, (u32)&game_date, a3) == 0 && (*(s16 *)a3 != 9 || ((Bits0_4 *)(s32)&a1->completion_timing)->field != 5)) {
                    v3 = 2;
                    return v3;
                }
                break;
            }
            v4++;
            v2++;
        }
        goto L57_l;
    }
L49_l:;
    ;
    v3 = 1;
    return v3;
    }
L25_l:;
    ;
    v3 = 2;
    return v3;
L57_l:;
    ;
    v3 = 0;
    return v3;
}
