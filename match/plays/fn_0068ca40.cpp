#include "game.h"
#pragma pack(1)

void LeagueStage::save_stored_league(char *file)
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[4];
        s32 part_c;
        u8 unused_2[512];
    } frame;
    char *table;
    char *text;
    char *competition;
    char *rounds;
    rounds = this->rounds;
    frame.part_c = -1;
    frame.value_2 = 0;
    frame.value = 0;
    if (rounds == 0 || this->table == 0) {
        REPORT_ERROR(league_stage_source, 601);
    } else {
        write_file((s32)this + 225, 1, 1, file);
        write_file((s32)this + 40, 4, 1, file);
        write_file((s32)this + 221, 4, 1, file);
        write_file((s32)&this->matches_per_team, 2, 1, file);
        write_file((s32)this + 81, 1, 1, file);
        write_file((s32)this + 73, 1, 1, file);
        write_file((s32)this + 74, 1, 1, file);
        write_file((s32)&this->field_3c, 2, 1, file);
        s32 value_3 = (s32)&this->team_count;
        write_file(value_3, 2, 1, file);
        write_file((s32)this + 64, 2, 1, file);
        write_file((s32)this + 67, 1, 1, file);
        write_file((s32)this + 66, 1, 1, file);
        write_file((s32)this + 58, 2, 1, file);
        competition = (char *)this->competition;
        if (competition == 0) {
            REPORT_ERROR(league_stage_source, 630);
            write_file((u32)&frame.part_c, 4, 1, file);
        } else {
            write_file((s32)competition, 4, 1, file);
        }
        s32 value_4 = (s32)&this->round_count;
        write_file(value_4, 2, 1, file);
        write_file((s32)this + 194, 1, 1, file);
        write_file((s32)this + 195, 1, 1, file);
        write_file((s32)this + 196, 1, 1, file);
        write_file((s32)this + 197, 4, 1, file);
        write_file((s32)this + 190, 4, 1, file);
        write_file((s32)this + 217, 2, 1, file);
        write_file((s32)this + 219, 2, 1, file);
        write_file((s32)this + 171, 2, 1, file);
        write_file((s32)this + 28, 4, 1, file);
        write_file((s32)this + 32, 4, 1, file);
        write_file((s32)this + 68, 1, 1, file);
        write_file((s32)this->rounds, 65, *(s16 *)value_4, file);
        s32 value_5 = (s32)&this->average_table;
        write_file(value_5, 4, 1, file);
        write_file((s32)&this->average_count, 2, 1, file);
        text = (char *)*(s32 *)value_5;
        if (text != 0) {
            write_file((s32)text, 19, this->average_count, file);
        }
        if (*(s16 *)value_3 > 0) {
            s32 count = 0;
            do {
                s32 value_6 = count * 59 + (s32)this->table;
                s32 value_7 = *(s32 *)value_6;
                if (value_7 != 0) {
                    *(s32 *)value_6 = *(s32 *)value_7;
                } else {
                    *(s32 *)value_6 = -1;
                }
                if (*(s32 *)(this->table + 5) != 0) {
                    s32 value_8 = *(s16 *)value_3 - 1;
                    s32 count_2 = 0;
                    frame.value_2 = 1;
                    if (value_8 > 0) {
                        do {
                            s32 value_9 = *(s32 *)(count * 59 + (s32)this->table + 5);
                            s32 value_10 = value_9 + count_2 * 14;
                            s32 value_11 = *(s32 *)(value_9 + count_2 * 14);
                            if (value_11 != 0) {
                                *(s32 *)value_10 = *(s32 *)value_11;
                            } else {
                                *(s32 *)value_10 = -1;
                            }
                            count_2++;
                        } while (count_2 < *(s16 *)value_3 - 1);
                    }
                }
                count++;
            } while (count < *(s16 *)value_3);
            write_file((s32)this->table, 59, *(s16 *)value_3, file);
            write_file((u32)&frame.value_2, 4, 1, file);
            if (frame.value_2 != 0) {
                s32 value_12 = *(s16 *)value_3;
                s32 count_3 = 0;
                if (value_12 > 0) {
                    do {
                        write_file(*(s32 *)(count_3 * 59 + (s32)this->table + 5), 14, value_12 - 1, file);
                        value_12 = *(s16 *)value_3;
                        count_3++;
                    } while (count_3 < value_12);
                }
            }
            if (*(s32 *)(this->table + 9) != 0) {
                if (this->matches_per_team == -1) {
                    this->matches_per_team = (*(s16 *)value_3 - 1) * this->field_3c;
                }
                frame.value = 1;
                write_file((u32)&frame.value, 4, 1, file);
                for (s32 i = 0; i < *(s16 *)value_3; i++) {
                    write_file(*(s32 *)(i * 59 + (s32)this->table + 9), this->matches_per_team, 1, file);
                }
            } else {
                write_file((u32)&frame.value, 4, 1, file);
            }
            s32 value_13 = 0;
            if (*(s16 *)value_3 > 0) {
                s32 count_4 = 0;
                do {
                    table = this->table;
                    s32 value_14 = value_13 + (s32)table;
                    s32 value_15 = *(s32 *)(value_13 + (s32)table);
                    if (value_15 != -1) {
                        *(s32 *)value_14 = (s32)&clubs[value_15];
                    } else {
                        *(s32 *)value_14 = 0;
                    }
                    if (*(s32 *)(this->table + 5) != 0) {
                        s32 count_5 = 0;
                        s32 value_16 = value_13;
                        if (*(s16 *)value_3 - 1 > 0) {
                            do {
                                s32 value_17 = *(s32 *)(value_16 + (s32)this->table + 5);
                                s32 value_18 = value_17 + count_5 * 14;
                                s32 value_19 = *(s32 *)(value_17 + count_5 * 14);
                                if (value_19 != -1) {
                                    *(s32 *)value_18 = (s32)&clubs[value_19];
                                    value_16 = value_13;
                                } else {
                                    *(s32 *)value_18 = 0;
                                }
                                count_5++;
                            } while (count_5 < *(s16 *)value_3 - 1);
                            value_13 = value_16;
                        }
                    }
                    value_13 += 59;
                    count_4++;
                } while (count_4 < *(s16 *)value_3);
                return;
            }
        }
    }
}
