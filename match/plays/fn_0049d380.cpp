#include "game.h"
#pragma pack(1)

u32 draw_stage_menus(Comp *comp, s32 selected_stage, s32 top)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        u8 unused_2[4];
        char title[200];
        char title_2[200];
        char title_3[200];
        u8 unused_3[512];
    } frame;
    s32 stage_index;
    s32 group_size;
    Comp *stage;
    s8 stage_kind;
    s32 i;
    s32 unused_4;
    s32 value_3;
    s16 competition_name_id;
    s32 item_index;
    s32 unused_5;
    s32 value_4;
    s8 round_count;
    s32 j;
    s32 unused_6;
    s32 value_5;
    s32 stage_index_2;
    s32 value_6;
    s32 group_id;
    s32 stage_index_3;
    s32 last_stage_index;
    s32 last_stage_index_2;
    s32 last_stage_index_3;
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 0x1f1b);
        return 0;
    }
    last_stage_index_3 = comp->last_stage_index;
    stage_index = -1;
    if (last_stage_index_3 == -1 && comp->stage_kind == 2) {
        return 0;
    }
    if (last_stage_index_3 == -1 && comp->stage_kind == 1 && comp->round_count == 1) {
        return 0;
    }
    format_text(frame.title, g_0099c518);
    format_text(frame.title_3, g_0099c97c);
    format_text(frame.title_2, g_0099c974);
    last_stage_index_2 = comp->last_stage_index;
    frame.value = -1;
    frame.value_2 = -1;
    if (last_stage_index_2 >= -1) {
        do {
            stage = (Comp *)comp->get_stage(stage_index);
            group_id = get_stage_group_name_id(stage->competition_name_id);
            if (group_id != -1) {
                last_stage_index = stage_index + 1;
                if (last_stage_index <= comp->last_stage_index) {
                    group_size = 1;
                    do {
                        if (get_stage_group_name_id(((Comp *)((s32 *)comp->stages)[last_stage_index])->competition_name_id) != group_id) {
                            break;
                        }
                        group_size++;
                        last_stage_index++;
                    } while (last_stage_index <= comp->last_stage_index);
                } else {
                    group_size = 1;
                }
                if (group_size == comp->last_stage_index + 2) {
                    stage_index_3 = stage_index;
                    if (stage_index < group_size + stage_index) {
                        do {
                            add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title_3, ((Comp *)comp->get_stage(stage_index_3))->competition_name_id, 0, stage_index_3, 0);
                            stage_index_3++;
                        } while (stage_index_3 < group_size + stage_index);
                        stage_index = group_size + stage_index - 1;
                        goto L34_l;
                    }
                } else {
                    add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title, group_id, 0, stage_index, 0);
                    if (selected_stage >= stage_index) {
                        value_6 = group_size + stage_index;
                        if (selected_stage < value_6) {
                            stage_index_2 = stage_index;
                            if (stage_index < value_6) {
                                do {
                                    add_stage_menu_item((u32)&frame.value_2, 528, top, 653, top + 20, frame.title_3, ((Comp *)comp->get_stage(stage_index_2))->competition_name_id, 0, stage_index_2, 0);
                                    stage_index_2++;
                                } while (stage_index_2 < group_size + stage_index);
                            }
                        }
                    }
                }
                stage_index = group_size + stage_index - 1;
            } else {
                stage_kind = stage->stage_kind;
                if (stage_kind == 1) {
                    if (comp->last_stage_index == -1) {
                        for (j = 0; j < stage->round_count; j++) {
                            value_5 = stage->field_3c;
                            if (j == value_5 - 2 && *(s16 *)(stage->rounds + value_5 * 104 - 97) == 140) {
                                add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title_2, stage->competition_name_id, 140, stage_index, value_5 - 1);
                            }
                            add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title_2, stage->competition_name_id, *(s16 *)(j * 104 + stage->rounds + 7), stage_index, j);
                        }
                    } else {
                        round_count = stage->round_count;
                        if (round_count == 1) {
                            add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title, stage->competition_name_id, *(s16 *)(stage->rounds + 7), stage_index, 0);
                        } else {
                            competition_name_id = stage->competition_name_id;
                            if (competition_name_id == 0) {
                                item_index = 0;
                                if (round_count > 0) {
                                    do {
                                        value_4 = stage->field_3c;
                                        if (item_index == value_4 - 2 && *(s16 *)(stage->rounds + value_4 * 104 - 97) == 140) {
                                            add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title, 0, 140, stage_index, value_4 - 1);
                                        }
                                        add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title, 0, *(s16 *)(item_index * 104 + stage->rounds + 7), stage_index, item_index);
                                        item_index++;
                                    } while (item_index < stage->round_count);
                                }
                            } else {
                                add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title, competition_name_id, 0, stage_index, 0);
                                if (selected_stage == stage_index) {
                                    for (i = 0; i < stage->round_count; i++) {
                                        value_3 = stage->field_3c;
                                        if (i == value_3 - 2 && *(s16 *)(stage->rounds + value_3 * 104 - 97) == 140) {
                                            add_stage_menu_item((u32)&frame.value_2, 528, top, 653, top + 20, frame.title_2, 0, 140, stage_index, value_3 - 1);
                                        }
                                        add_stage_menu_item((u32)&frame.value_2, 528, top, 653, top + 20, frame.title_2, 0, *(s16 *)(i * 104 + stage->rounds + 7), stage_index, i);
                                    }
                                }
                            }
                        }
                    }
                } else if (stage_kind == 2) {
                    add_stage_menu_item((u32)&frame.value, 655, top, 780, top + 20, frame.title, stage->competition_name_id, 0, stage_index, 0);
                }
            }
        L34_l:;
            ;
            stage_index++;
        } while (stage_index <= comp->last_stage_index);
        if (*(s16 *)&frame.value != -1 || *(s16 *)&frame.value_2 != -1) {
            return 1;
        }
    }
    return 0;
}
