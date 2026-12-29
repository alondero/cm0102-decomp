#include "game.h"
struct fn_00412ef0 { virtual ~fn_00412ef0(); };
#pragma pack(push, 1)
struct fn_0092ff80 : fn_00412ef0 { virtual ~fn_0092ff80(); virtual void fn_009301f0(); virtual void fn_005a53c0(); virtual void fn_00930880(); };
#pragma pack(pop)
void before() {}

fn_0092ff80::~fn_0092ff80()
{
    YearAward *self = (YearAward *)this;
    u8 frame[4];
    FileLlist *shortlist;
    shortlist = (FileLlist *)self->shortlist;
    if (shortlist != 0) {
        shortlist->destroy_file_list();
        delete_object((s32)shortlist);
    }
}
