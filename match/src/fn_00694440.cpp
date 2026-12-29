#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(38, V98_0, s32, ());

char *ManagerManager::format_board_reaction(Club *club, s16 flags, char *out, u32 value)
{
    *out = 0;
    if ((s8)(flags & 1) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                if (club->nation != 0 && club->nation->continent != 0 && *(s32 *)club->nation->continent != g_009cfa10) {
                    return format_text(out, g_00a04c4c, club->name_gender, club->name_gender, club->name);
                }
                return format_text(out, g_00a04b80, club->name_gender, club->name_gender, club->name);
            }
            if (club->nation != 0 && club->nation->continent != 0 && *(s32 *)club->nation->continent != g_009cfa10) {
                return format_text(out, g_00a04ae8, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a04a60, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                if (club->nation != 0 && club->nation->continent != 0 && *(s32 *)club->nation->continent != g_009cfa10) {
                    return format_text(out, g_00a049b4, club->name_gender, club->name_gender, club->name);
                }
                return format_text(out, g_00a0490c, club->name_gender, club->name_gender, club->name);
            }
            if (club->nation != 0 && club->nation->continent != 0 && *(s32 *)club->nation->continent != g_009cfa10) {
                return format_text(out, g_00a048a4, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a04840, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            if (club->nation != 0 && club->nation->continent != 0 && *(s32 *)club->nation->continent != g_009cfa10) {
                return format_text(out, g_00a047c0, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a04744, club->name_gender, club->name_gender, club->name);
        }
        if (club->nation != 0 && club->nation->continent != 0 && *(s32 *)club->nation->continent != g_009cfa10) {
            return format_text(out, g_00a046f0, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, g_00a046a0, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 2) != 0) {
        if ((s16)(flags & 1024) == 0 && (s16)(flags & 256) == 0) {
            if ((s16)(flags & 2048) != 0) {
                if (club->division != 0 && ((V98_0 *)((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division])->call() != 0) {
                    return format_text(out, g_00a045e4, club->name_gender, club->name_gender, club->name);
                }
                return format_text(out, g_00a04528, club->name_gender, club->name_gender, club->name);
            }
            if (club->division != 0 && ((V98_0 *)((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division])->call() != 0) {
                return format_text(out, g_00a044b0, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a04438, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, g_00a04390, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, g_00a0432c, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 4) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a04268, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a041e8, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a04124, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a040a0, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, g_00a03ffc, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, g_00a03f98, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 8) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a03edc, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a03e58, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a03d9c, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a03d18, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, g_00a03c7c, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, g_00a03c18, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 64) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a03b44, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a03ab0, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a039e8, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a03958, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, g_00a038a0, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, g_00a03828, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 16) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a03760, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a036d8, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a0361c, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a03598, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, g_00a034ec, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, g_00a03480, club->name_gender, club->name_gender, club->name);
    }
    if ((s8)(flags & 32) != 0) {
        if ((s16)(flags & 1024) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a033ac, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a0331c, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 256) != 0) {
            if ((s16)(flags & 2048) != 0) {
                return format_text(out, g_00a03258, club->name_gender, club->name_gender, club->name);
            }
            return format_text(out, g_00a031cc, club->name_gender, club->name_gender, club->name);
        }
        if ((s16)(flags & 2048) != 0) {
            return format_text(out, g_00a03118, club->name_gender, club->name_gender, club->name);
        }
        return format_text(out, g_00a030a4, club->name_gender, club->name_gender, club->name);
    }
    return format_text(out, g_00a03038, club->name_gender, club->name_gender, club->name);
}
