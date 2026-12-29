#include "game.h"
namespace here {
    s8 fn_00544380(s32, s32);
}

u32 TrainingManager::get_position_aptitude(Person *person, s16 position)
{
    u8 whole_frame[512];
    TrainingManager *self = this;
    Player *player;
    s32 value;
    s8 value_2;
    s8 value_3;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    u32 value_7;
    player = person->player;
    if (position <= 32) {
        if (position != 32) {
            value_7 = position - 1;
            switch ((s32)value_7) {
            case 0:
                value_6 = here::fn_00544380((s32)player, player->positioning);
                return (player->one_on_ones + value_6 + here::fn_00544380((s32)player, player->handling) + person->adaptability) / 4;
            case 1:
            case 3:
                value_5 = here::fn_00544380((s32)player, player->tackling);
                value_4 = value_5 + here::fn_00544380((s32)player, player->positioning);
                return (person->adaptability + value_4 + here::fn_00544380((s32)player, player->marking)) / 4;
            case 7:
            case 15:
                break;
            default:
                goto L16_l;
            }
        }
        value_3 = here::fn_00544380((s32)player, player->passing);
        value = value_3 + here::fn_00544380((s32)player, player->marking) + person->adaptability + player->technique + player->teamwork;
    } else if (position <= 512) {
        switch (position) {
        case 128:
            return (person->adaptability + player->left_foot) / 2;
        case 64:
            value_2 = here::fn_00544380((s32)player, player->movement);
            value = value_2 + here::fn_00544380((s32)player, player->finishing) + person->adaptability + player->technique + player->pace;
            break;
        case 512:
            return (u8)person->adaptability;
        default:
            goto L16_l;
        }
    } else {
        if (position != 2048) {
            goto L16_l;
        }
        return (person->adaptability + player->right_foot) / 2;
    }
    return value / 5;
L16_l:;
    ;
    REPORT_ERROR(training_manager_source, 2373);
    return 0;
}
