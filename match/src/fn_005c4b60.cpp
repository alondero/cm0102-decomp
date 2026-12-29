#include "game.h"
struct T {
    void copy_date(void *, u32);  // fn_00417c10
};

u32 Friendly::add_friendly_entry(u32 first, u32 second, u32 third, Date *date)
{
    u32 *self = (u32 *)this;
    char work_0[8];
    char work_8[256];
    char work_108[256];
    char *allocation;
    u32 result;
    u32 capacity = self[3385];
    if (self[3384] == capacity) {
        capacity += 100;
        self[3385] = capacity;
        allocation = (char *)fn_00945667(self[3382], capacity * 20);
        self[3382] = (u32)allocation;
        if (allocation == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(friendly_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x797);
                result = show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return result;
        }
    }
    *(u32 *)(self[3382] + self[3384] * 20 + 8) = *(u32 *)first;
    *(u32 *)(self[3382] + self[3384] * 20 + 12) = *(u32 *)second;
    *(u32 *)(self[3382] + self[3384] * 20 + 16) = *(u32 *)third;
    ((T *)(self[3382] + self[3384] * 20))->copy_date((void *)work_0, (u32)date);
    result = self[3384] + 1;
    self[3384] = result;
    return result;
}
