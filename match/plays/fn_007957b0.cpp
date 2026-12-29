#include "game.h"
struct T {
    void format_reminder_reason(s32, s32, s32, s32);  // fn_00795b90
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)

char *Notes::format_staff_note(Person *manager, Person *person, char *out_text)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        char text_c[8];
        char arguments[200];
        char text_dc[200];
        char arguments_2[100];
    } frame;
    s32 note;
    Date *reminder_date;
    s32 day;
    s8 reason;
    s32 manager_slot;
    s32 value;
    s32 person_count_2;
    s32 i;
    if (out_text != 0) {
        person_count_2 = person_count;
        value = *(s32 *)manager;
        manager_slot = person_count_2 - value - 1;
        if (manager_slot >= 0 && manager_slot < 16) {
            i = 0;
            *(s32 *)(*(s32 *)((s32)this + manager_slot * 8) + 10) = *(s32 *)(*(s32 *)((s32)this + manager_slot * 8) + 2);
            if (*(s16 *)*(s32 *)((s32)this + manager_slot * 8) > 0) {
                while (1) {
                    note = ((LinkedList *)*(s32 *)((s32)this + person_count_2 * 8 - value * 8 - 8))->next_item();
                    if (note != 0) {
                        if (*(s32 *)note != *(s32 *)person) {
                            i++;
                            if (i >= *(s16 *)*(s32 *)((s32)this + manager_slot * 8)) {
                                break;
                            }
                        } else {
                            if (note == 0) {
                                goto L11_l;
                            }
                            reason = *(s8 *)(note + 275);
                            if (reason == 0) {
                                frame.arguments[0] = reason;
                            } else {
                                ((T *)this)->format_reminder_reason((u32)frame.arguments, 100, reason, 2);
                            }
                            *(Words2 *)(s32)frame.text = *(Words2 *)(s32)((Date *)frame.text_c)->set_date(23, 7, 1971, -1);
                            day = *(s32 *)frame.text;
                            reminder_date = (Date *)(note + 267);
                            if (*(s16 *)&frame.text[2] == reminder_date->year && (s16)day == (*reminder_date).day) {
                                frame.text_dc[0] = 0;
                            } else {
                                reminder_date->format_numeric_date(frame.arguments_2, 100, 255);
                                format_text(frame.text_dc, g_00a69a64, frame.arguments_2);
                                if (frame.text_dc[0] != 0) {
                                    if (frame.arguments[0] == 0) {
                                        print_to_text(out_text, two_text_format_3, note + 4, frame.text_dc);
                                        return out_text;
                                    }
                                    print_to_text(out_text, g_00a69a4c, frame.arguments, note + 4, frame.text_dc);
                                    return out_text;
                                }
                            }
                            if (frame.arguments[0] == 0) {
                                fn_009466d0(out_text, (char *)(note + 4), 255);
                                out_text[254] = 0;
                                return out_text;
                            }
                            print_to_text(out_text, g_00a69a5c, frame.arguments, note + 4);
                            return out_text;
                        }
                    } else {
                        *out_text = 0;
                        return 0;
                    }
                }
                *out_text = 0;
                return 0;
            }
        L11_l:;
            ;
            *out_text = 0;
            return 0;
        }
    }
    return 0;
}
