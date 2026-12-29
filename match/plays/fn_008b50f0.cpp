#include "game.h"

void TrainingManager::set_standard_schedule_name()
{
    s32 *name;
    s8 kind = this->field_15;
    {
        char out[100];
        if (kind == -1) {
            {
                format_text(out, g_00a8ce94, empty_text);
            }
        } else {
            if (kind == 0) {
                {
                    format_text(out, g_00a8ce64, empty_text);
                }
            } else {
                if (kind == 1) {
                    {
                        format_text(out, g_00a8ce1c, empty_text);
                    }
                } else if (kind == 2) {
                    {
                        format_text(out, g_00a8cdf0, empty_text);
                    }
                } else {
                    if (kind == 3) {
                        {
                            format_text(out, g_00a8cdc4, empty_text);
                        }
                    } else {
                        if (kind == 4) {
                            {
                                format_text(out, g_00a8cd9c, empty_text);
                            }
                        } else if (kind == 5) {
                            {
                                format_text(out, g_00a8cd70, empty_text);
                            }
                        } else {
                            if (kind == 6) {
                                {
                                    format_text(out, g_00a8cd48, empty_text);
                                }
                            } else {
                                if (kind == 7) {
                                    {
                                        format_text(out, g_00a8cd04, empty_text);
                                    }
                                } else if (kind == 8) {
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
        name = (s32 *)((s32)this + 9);
        *name = 0;
        name[1] = 0;
        name[2] = 0;
        {
            fn_009466d0((char *)name, out, 11);
        }
    }
}
