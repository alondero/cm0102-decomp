#include "game.h"
struct T {
    s32 fn_0085a760(s32, s32);
    s32 set_squad_number(s32, s32, s32);  // fn_0085a850
};
extern "C" s32 abs(s32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

Person *SquadManager::give_free_squad_number(Club *club, Person *person)
{
    struct Frame {
        char text[11];
        s8 part_b;
        char text_c[52];
        char out_players[200];
    } frame;
    SquadManager *self = this;
    s32 result;
    s8 low;
    s8 value;
    s8 value_2;
    s8 i;
    s8 value_3;
    s32 value_4;
    s32 *entry;
    s8 high;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    Player *player;
    s32 left;
    s32 value_8;
    *(s32 *)&frame.text[8] = (s32)self;
    if (person != 0) {
        memset((s32 *)frame.text_c, 0, 50);
        get_combined_squad(club, (u32)frame.out_players, 0);
        here::fn_00945333((u32)frame.out_players, 50, 4, (u32)compare_people_by_age);
        left = 50;
        entry = (s32 *)frame.out_players;
        while (left != 0) {
            value_4 = *entry;
            if (value_4 != 0) {
                value_8 = *(s32 *)(value_4 + 97);
                if (value_8 != 0 && *(s32 *)value_4 < person_count) {
                    value_4 = abs((s8)((T *)self)->fn_0085a760(value_4, (s32)club));
                    if ((s8)value_4 != 0) {
                        value_4 = (s8)value_4;
                        *(s8 *)((u32)&frame.part_b + value_4) = 1;
                    }
                } else if (value_8 == 0) {
                    *entry = 0;
                }
            }
            entry++;
            left--;
        }
        result = 0;
        *(s32 *)frame.text = -1;
        frame.text[4] = -1;
        while (1) {
            if ((s8)result == 0) {
                if (person->id < person_count) {
                    result = ((T *)self)->fn_0085a760((s32)person, (s32)club);
                    if ((s8)result == 0) {
                        player = person->player;
                        if (player->goalkeeper >= 15) {
                            frame.text[0] = 0;
                            frame.text[1] = -1;
                        } else {
                            if (player->defender < 15 && player->sweeper < 15) {
                                if (player->midfielder < 15 && player->defensive_midfielder < 15 && player->attacking_midfielder < 15) {
                                    if (player->attacker >= 15) {
                                        frame.text[0] = 7;
                                        frame.text[1] = 8;
                                        frame.text[2] = 9;
                                        frame.text[3] = 10;
                                        frame.text[4] = -1;
                                    }
                                    goto L30_l;
                                }
                                frame.text[0] = 5;
                                frame.text[1] = 6;
                                frame.text[2] = 7;
                            } else {
                                if (player->right_side >= 15) {
                                    frame.text[0] = 1;
                                    frame.text[1] = -1;
                                    goto L30_l;
                                }
                                if (player->left_side >= 15) {
                                    frame.text[0] = 2;
                                    frame.text[1] = -1;
                                    goto L30_l;
                                }
                                frame.text[0] = 3;
                                frame.text[1] = 4;
                                frame.text[2] = 5;
                            }
                            frame.text[3] = -1;
                        }
                    L30_l:;
                        ;
                        i = 0;
                        while (1) {
                            value_2 = *(s8 *)((u32)frame.text + i);
                            result = (u8)value_2;
                            if (value_2 != -1) {
                                value = *(s8 *)((u32)frame.text_c + value_2);
                                result = (u8)value;
                                if (value != 0) {
                                    i++;
                                    if (i >= 5) {
                                        break;
                                    }
                                } else {
                                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                        value_7 = *(s8 *)((u32)frame.text + i);
                                        frame.text[7] = value_7;
                                        result = ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(value_7 + 1));
                                    } else {
                                        value_6 = *(s8 *)((u32)frame.text + i);
                                        value_5 = -1 - value_6;
                                        frame.text[7] = value_6;
                                        result = ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, value_5);
                                    }
                                    *(s8 *)((u32)frame.text_c + frame.text[7]) = 1;
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        if (*(s8 *)((u32)frame.text + i) == -1) {
                            high = 11;
                            while (high < 50) {
                                if (*(s8 *)((u32)frame.text_c + high) == 0) {
                                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                        ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(high + 1));
                                    } else {
                                        ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(-1 - high));
                                    }
                                    *(s8 *)((u32)frame.text_c + high) = 1;
                                    break;
                                }
                                high++;
                            }
                            result = ((T *)*(s32 *)&frame.text[8])->fn_0085a760((s32)person, (s32)club);
                            if ((s8)result == 0) {
                                low = 10;
                                while (low >= 0) {
                                    value_3 = *(s8 *)((u32)frame.text_c + low);
                                    result = (u8)value_3;
                                    if (value_3 == 0) {
                                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                            ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(low + 1));
                                        } else {
                                            ((T *)*(s32 *)&frame.text[8])->set_squad_number((s32)person, (s32)club, (s8)(-1 - low));
                                        }
                                        result = low;
                                        *(s8 *)((u32)frame.text_c + result) = 1;
                                        goto L63_l;
                                    }
                                    low--;
                                }
                                self = (SquadManager *)*(s32 *)&frame.text[8];
                                result = 1;
                                continue;
                            }
                        }
                    }
                }
            L63_l:;
                ;
                self = (SquadManager *)*(s32 *)&frame.text[8];
                result = 1;
            } else {
                break;
            }
        }
        return (Person *)result;
    }
    return person;
}
