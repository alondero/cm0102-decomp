#include "game.h"
extern "C" u8 g_00ae23a8[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void Friendly::init_friendly_nation_list()
{
    char file_type[256];
    char file_name[256];
    Nation *nation;
    this->field_34fe = 0;
    s32 allocate_2 = allocate(nation_count * 4);
    this->field_34fa = allocate_2;
    if (allocate_2 == 0) {
        split_path(friendly_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x15af);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    nation = (Nation *)*(s32 *)g_00ae23a8;
    s32 index = 0;
    if (nation_count > 0) {
        do {
            if (nation->continent != 0) {
                ((s32 *)this->field_34fa)[this->field_34fe] = (s32)nation;
                this->field_34fe++;
            }
            index++;
            nation++;
        } while (index < nation_count);
    }
    here::fn_00945333(this->field_34fa, this->field_34fe, 4, (u32)compare_nation_by_reputation);
}
