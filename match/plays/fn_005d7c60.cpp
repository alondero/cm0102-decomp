#include "game.h"
struct T {
    u32 set_option(u32);  // fn_005d7c60
};
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
void before() {}
// number 0x00800000

u32 T::set_option(u32 flag)
{
    s32 self = (s32)this;
    char unused[260];
    u8 frame[4];
    s32 result;
    s32 value;
    SpaCup *sound_manager_2;
    SpaCup *sound_manager_3;
    s32 value_2;
    s32 sound_manager_4;
    s32 unused_2;
    u32 value_3;
    if (flag <= 0x8000) {
        if (flag != 0x8000) {
            if (flag <= 256) {
                if (flag != 256) {
                    value_3 = flag - 1;
                    switch ((s32)value_3) {
                    case 7:
                    case 15:
                        value = *(s32 *)(self + 4) & 0xffffffe7u;
                        goto L60_l;
                    case 31:
                    case 63:
                        *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xffffff9fu | flag;
                        goto L61_l;
                    case 0:
                    case 1:
                    case 3:
                        value = *(s32 *)(self + 4) & 0xfffffff8u;
                        goto L60_l;
                    case 127:
                        break;
                    default:
                        goto L58_l;
                    }
                }
                value_2 = *(s32 *)(self + 4) & 0xfffffe7fu | flag;
                *(s32 *)(self + 4) = value_2;
                sound_manager_3 = sound_manager;
                if ((s8)(value_2 & 128) != 0 && sound_manager_3 == 0) {
                    sound_manager_4 = (u32)(new fn_0084ca80());
                    sound_manager = (SpaCup *)sound_manager_4;
                    if (sound_manager_4 != 0 && *(s32 *)(sound_manager_4 + 44) != 0) {
                        sound_manager->play_sound_file(2, build_file_path(media_folder, g_009cd25c), 0);
                        goto L61_l;
                    }
                    show_message(error_title, g_009cd2cc, 0);
                    ((T *)self)->set_option(256);
                    sound_manager_2 = sound_manager;
                    if (sound_manager_2 == 0) {
                        goto L61_l;
                    }
                } else if ((value_2 & 256) != 0 && sound_manager_3 != 0) {
                    sound_manager_3->release_all_sounds();
                    sound_manager_2 = sound_manager;
                    if (sound_manager_2 == 0) {
                        goto L19_l;
                    }
                } else {
                    goto L61_l;
                }
                sound_manager_2->release_sound_device();
                delete_object((s32)sound_manager_2);
            L19_l:;
                ;
                sound_manager = 0;
                goto L61_l;
            }
            if (flag <= 0x1000) {
                if (flag != 0x1000) {
                    if (flag != 512 && flag != 1024 && flag != 2048) {
                        goto L58_l;
                    }
                    *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xfffff1ffu | flag;
                    goto L61_l;
                }
            } else if (flag != 0x2000) {
                if (flag != 0x4000) {
                    goto L58_l;
                }
                goto L34_l;
            }
            value = *(s32 *)(self + 4) & 0xffffcfffu;
            goto L60_l;
        }
    L34_l:;
        ;
        *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xffff3fffu | flag;
        goto L61_l;
    }
    if (flag <= 0x400000) {
        if (flag != 0x400000) {
            if (flag <= 0x80000) {
                if (flag != 0x80000) {
                    if (flag != 0x10000 && flag != 0x20000) {
                        if (flag != 0x40000) {
                            goto L58_l;
                        }
                    } else {
                        value = *(s32 *)(self + 4) & 0xfffcffffu;
                        goto L60_l;
                    }
                }
            } else if (flag != 0x100000) {
                if (flag != 0x200000) {
                    goto L58_l;
                }
                goto L54_l;
            }
            *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xffe3ffffu | flag;
            goto L61_l;
        }
    } else {
        if (flag <= 0x4000000) {
            if (flag != 0x4000000) {
                if (flag != 0x800000) {
                    if (flag != 0x1000000 && flag != 0x2000000) {
                        goto L58_l;
                    }
                } else {
                    goto L54_l;
                }
            }
            *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xf8ffffffu | flag;
            goto L61_l;
        }
        if (flag != 0x20000000 && flag != 0x40000000) {
            goto L58_l;
        }
        value = *(s32 *)(self + 4) & 0x9fffffffu;
        goto L60_l;
    }
L54_l:;
    ;
    value = *(s32 *)(self + 4) & 0xff1fffffu;
    goto L60_l;
L58_l:;
    ;
    REPORT_ERROR(game_config_source, 597);
    result = 0;
    return result;
L60_l:;
    ;
    *(s32 *)(self + 4) = value | flag;
L61_l:;
    ;
    result = 1;
    return result;
}
