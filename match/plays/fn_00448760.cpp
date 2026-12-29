#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
extern "C" u8 g_00ae23bc[];

u32 ClubRecords::record_transfer_fee(TransferOffer *offer)
{
    Club *seller;
    s32 unused;
    s32 unused_2;
    s32 i;
    s32 value;
    s32 unused_3;
    s32 seller_all_time;
    s32 seller_season;
    Date *date;
    Date *date_2;
    ClubRecords2 *club_records2;
    Club *buyer;
    Person *person;
    Club *fee;
    s32 unused_4;
    s32 j;
    s32 value_2;
    s32 unused_5;
    s32 buyer_all_time;
    s32 buyer_season;
    ClubRecords2 *club_records2_2;
    Date *date_3;
    ClubRecords2 *club_records2_3;
    Date *date_4;
    s32 record;
    Club *fee_2;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    buyer = &clubs[(s32)offer->buying_club_id];
    seller = club_of(person);
    buyer_season = get_season_record(buyer, 1);
    buyer_all_time = get_all_time_record(buyer, 1);
    if (seller != 0) {
        fee_2 = offer->fee;
        if (fee_2 != 0 && (s32)fee_2 > *(s32 *)(buyer_season + 787)) {
            record = buyer_season + 791;
            *(s32 *)(buyer_season + 787) = (s32)fee_2;
            fill_person_record(person, record);
            *(s32 *)(buyer_season + 815) = *(s32 *)seller;
            {
                char text[8];
                ((T *)(buyer_season + 819))->copy_date((u32)text, (u32)&game_date);
                *(s8 *)(buyer_season + 827) = offer->exchange_list != 0;
                if ((s32)offer->fee > *(s32 *)(buyer_all_time + 787)) {
                    *(s32 *)(buyer_all_time + 787) = *(s32 *)(buyer_season + 787);
                    *(s32 *)(buyer_all_time + 791) = *(s32 *)(buyer_season + 791);
                    *(s32 *)(buyer_all_time + 795) = *(s32 *)(buyer_season + 795);
                    *(s32 *)(buyer_all_time + 799) = *(s32 *)(buyer_season + 799);
                    date_4 = (Date *)(buyer_season + 807);
                    club_records2_3 = (ClubRecords2 *)(buyer_all_time + 807);
                    *(s32 *)(buyer_all_time + 803) = *(s32 *)(buyer_season + 803);
                    ((T *)club_records2_3)->copy_date((u32)text, (s32)date_4);
                    date_3 = (Date *)(buyer_season + 819);
                    club_records2_2 = (ClubRecords2 *)(buyer_all_time + 819);
                    *(s32 *)(buyer_all_time + 815) = *(s32 *)(buyer_season + 815);
                    ((T *)club_records2_2)->copy_date((u32)text, (s32)date_3);
                    *(s8 *)(buyer_all_time + 827) = *(s8 *)(buyer_season + 827);
                    if (*(s32 *)(buyer_all_time + 787) >= buyer->reputation * 1000 + 0x493e0) {
                        value_2 = (s32)this->field_24;
                        for (j = 0; j < (s32)this->field_2c; j++) {
                            if (*(s32 *)value_2 == *(s32 *)buyer && *(s8 *)(value_2 + 4) == 28) {
                                goto L14_l;
                            }
                            value_2 += 6;
                        }
                        queue_record_news(*(s32 *)buyer, 28);
                    L14_l:;
                        ;
                        add_favourite_person(buyer->chairman, person, 1);
                    }
                }
            }
        }
        seller_season = get_season_record(seller, 1);
        seller_all_time = get_all_time_record(seller, 1);
        fee = offer->fee;
        if (fee != 0 && (s32)fee > *(s32 *)(seller_season + 828)) {
            *(s32 *)(seller_season + 828) = (s32)fee;
            fill_person_record(person, seller_season + 832);
            club_records2 = (ClubRecords2 *)(seller_season + 860);
            *(s32 *)(seller_season + 856) = *(s32 *)buyer;
            {
                char text_2[8];
                ((T *)club_records2)->copy_date((u32)text_2, (u32)&game_date);
                *(s8 *)(seller_season + 868) = offer->exchange_list != 0;
                if ((s32)offer->fee > *(s32 *)(seller_all_time + 828)) {
                    *(s32 *)(seller_all_time + 828) = *(s32 *)(seller_season + 828);
                    *(s32 *)(seller_all_time + 832) = *(s32 *)(seller_season + 832);
                    *(s32 *)(seller_all_time + 836) = *(s32 *)(seller_season + 836);
                    *(s32 *)(seller_all_time + 840) = *(s32 *)(seller_season + 840);
                    date_2 = (Date *)(seller_season + 848);
                    *(s32 *)(seller_all_time + 844) = *(s32 *)(seller_season + 844);
                    ((T *)(seller_all_time + 848))->copy_date((u32)text_2, (s32)date_2);
                    date = (Date *)(seller_season + 860);
                    *(s32 *)(seller_all_time + 856) = *(s32 *)(seller_season + 856);
                    ((T *)(seller_all_time + 860))->copy_date((u32)text_2, (s32)date);
                    *(s8 *)(seller_all_time + 868) = *(s8 *)(seller_season + 868);
                    if (*(s32 *)(seller_all_time + 828) >= seller->reputation * 1000 + 0x493e0) {
                        value = (s32)this->field_24;
                        for (i = 0; i < (s32)this->field_2c; i++) {
                            if (*(s32 *)value == *(s32 *)seller && *(s8 *)(value + 4) == 29) {
                                return 1;
                            }
                            value += 6;
                        }
                        queue_record_news(*(s32 *)seller, 29);
                    }
                }
            }
        }
    }
    return 1;
}
