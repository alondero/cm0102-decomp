#include "game.h"
union cm_word {
    u32 d;
    u16 w;
};
SLOT(7, V1c_0, void, (u32));

void RuleBook::save_rule_book(u32 *file)
{
    s32 *pointer = (s32 *)this;
    char scratch_4[256];
    char scratch_104[256];
    cm_word *loc;
    s8 *buf_a;
    s8 *buf_b;
    ListNode *count;
    s8 *e1;
    s8 *e2;
    LinkedList *p;
    LinkedList *p_2;
    char *r;
    void (__fastcall *f)(u32, u32);
    u32 self = (u32)pointer;
    u32 argp = (u32)file;
    u32 res = write_buffered((char *)(self + 0x13), 4, 1, (char *)*file);
    if (res != 1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ruling_body_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xae);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    count = (ListNode *)*(u32 *)(self + 0x13);
    if (count != 0) {
        res = write_buffered((char *)*(u32 *)(self + 0xb), 0xe, (s32)count, (char *)*file);
        if (res != *(u32 *)(self + 0x13)) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(ruling_body_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0xb8);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return;
        }
    }
    s16 id = 0;
    p = (LinkedList *)*(u32 *)(self + 7);
    if (p != 0) {
        id = *(s16 *)p;
    }
    res = write_buffered((char *)&id, 2, 1, (char *)*file);
    if (res != 1) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(ruling_body_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0xc7);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    if (id != 0) {
        p_2 = (LinkedList *)*(u32 *)(self + 7);
        p_2->field_a = p_2->field_2;
        r = (char *)((LinkedList *)*(u32 *)(self + 7))->next_item();
        while (r != 0) {
            res = write_buffered(r, 0x70, 1, (char *)*file);
            if (res != 1) {
                {
                    char file_name_5[256];
                    char file_type_6[256];
                    split_path(ruling_body_source, 0, 0, file_name_5, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0xd5);
                    show_message(error_title, message_text, 0);
                    *(u32 *)&left_button_down = 0;
                }
                return;
            }
            r = (char *)((LinkedList *)*(u32 *)(self + 7))->next_item();
        }
    }
    ((V1c_0 *)self)->call(argp);
}
