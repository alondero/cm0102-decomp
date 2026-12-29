#include "game.h"
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00de1f54[];

void StaffRecords::record_transfer(Person *person, Club *from_club, Club *to_club, u16 fee, s8 fee_type, s8 was_forced)
{
    ShortlistManager *early_1;
    NewsObject2 *contract;
    Club *club;
    Club *parent;
    if (person == 0 || to_club == 0) {
        REPORT_ERROR(staff_records_source, 1942);
    } else {
        Held0t38 held0t38;
        ((ClubRecords2 *)&held0t38)->copy_date(&game_date);
        *(s8 *)((u8 *)&held0t38 + 12) = 52;
        if (from_club != 0) {
            *(s32 *)((u8 *)&held0t38 + 8) = *(s32 *)from_club;
        } else {
            *(s32 *)((u8 *)&held0t38 + 8) = -1;
        }
        *(s32 *)((u8 *)&held0t38 + 13) = *(s32 *)to_club;
        *(s32 *)((u8 *)&held0t38 + 17) = fee;
        *(s32 *)((u8 *)&held0t38 + 21) = fee_type;
        *(s32 *)((u8 *)&held0t38 + 25) = was_forced;
        if ((u32)&held0t38 != 0) {
            ((FileLlist *)*(s32 *)this)->append_file_record((s32)this->person_history + *(s32 *)person * 8, (s32)this->person_history + *(s32 *)person * 8 + 4, (char *)&held0t38);
        } else {
            REPORT_ERROR(staff_records_source, 0x1010);
        }
        s8 job = person->club_job;
        if (job != 5 && job != 12) {
            s8 second_job = person->national_job;
            if (second_job != 5 && second_job != 12) {
                if (person->player != 0) {
                    if (club_unless_5(person) != 0) {
                        parent = club_unless_5(person);
                        contract = (NewsObject2 *)contract_manager_2->find_contract_with_club(person, parent);
                        if (contract != 0) {
                            if (*(s32 *)g_00de1f54 != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)contract->field_25, contract->field_29) > 300) {
                                club = club_unless_5(person);
                                early_1 = (ShortlistManager *)*(s32 *)(*(s32 *)g_00de1f54 + 2134);
                                s32 shortlist_slot = (s32)early_1->find_shortlist_slot(club, person, 0, 0);
                                if (shortlist_slot != 0 && *(s32 *)(shortlist_slot + 15) == *(s32 *)person) {
                                    contract_manager_2->offer_new_contract(person, 0, 0, -1, 1.0, 1);
                                }
                            }
                            if (was_forced == 1 && contract->field_45 == 0) {
                                s8 loyalty = person->loyalty;
                                if (loyalty > 15 && person->professionalism > 10 && random_below(loyalty) > 5) {
                                    post_manager_club_comment_news(person, from_club, to_club);
                                }
                            }
                        }
                    }
                }
                return;
            }
        }
        s32 record = get_staff_record(person, 1);
        if (record != 0) {
            *(s16 *)(record + 158) += 1;
        }
    }
}
