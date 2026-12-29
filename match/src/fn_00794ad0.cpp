#include "game.h"
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

Notes *Notes::set_up_notes(char *save_file)
{
    u8 frame[4];
    LinkedList *list;
    Notes *slot;
    slot = this;
    for (s32 i = 16; i != 0; i--) {
        s32 j = 2;
        do {
            list = (LinkedList *)(u32)(new fn_0068d020());
            *(s32 *)slot = (s32)list;
            slot = (Notes *)&slot->field_4;
            j--;
        } while (j != 0);
    }
    if (save_file != 0 && abs(save_version) > 0x3e032) {
        load_notes(save_file);
    }
    return this;
}
