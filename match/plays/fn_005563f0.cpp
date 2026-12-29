#include "game.h"
#pragma pack(1)

void Discipline::park_irrelevant_bans(Person *person)
{
    struct Frame {
        char text[12];
        u8 unused[516];
    } frame;
    s8 slot;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s8 value_6;
    Continent *continent;
    Nation *nation;
    Club *club;
    s32 second_contract;
    s32 value_7;
    Nation *nation_2;
    if (contract_manager_2->find_second_contract(person) == 0) {
        REPORT_ERROR(discipline_source, 608);
    } else {
        second_contract = contract_manager_2->find_second_contract(person);
        club = &clubs[*(s32 *)(second_contract + 4)];
        value = *(s32 *)person * 29 + (s32)this->person_records;
        slot = 0;
        value_2 = value;
        while (slot < 4) {
            if (slot != 3) {
                value_6 = *(s8 *)value_2;
                if (value_6 != -1) {
                    value_5 = ((s32 *)*(s32 *)this)[value_6];
                    value_7 = *(s32 *)(value_5 + 23);
                    if (value_7 != -1) {
                        nation_2 = club->nation;
                        if (nation_2 != 0) {
                            if (*(s32 *)nation_2 == value_7) {
                                goto L13_l;
                            }
                        }
                    } else {
                        value_4 = *(s32 *)(value_5 + 27);
                        if (value_4 != -1) {
                            nation = club->nation;
                            if (nation != 0) {
                                continent = nation->continent;
                                if (continent != 0 && *(s32 *)continent == value_4) {
                                    goto L13_l;
                                }
                            }
                        } else {
                            goto L13_l;
                        }
                    }
                    frame.text[4] = slot;
                    value_3 = *(s32 *)value_2;
                    *(s32 *)frame.text = *(s32 *)person;
                    *(s32 *)&frame.text[5] = value_3;
                    frame.text[9] = *(s8 *)(value_2 + 4);
                    ((LinkedList *)&this->field_1c)->append_item((u32)frame.text, 10);
                    *(s32 *)value_2 = -1;
                    *(s8 *)(value_2 + 4) = -1;
                    *(s8 *)(value + 28) += 1;
                }
            }
        L13_l:;
            ;
            slot++;
            value_2 += 5;
        }
        return;
    }
}
