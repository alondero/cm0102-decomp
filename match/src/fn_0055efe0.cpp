#include "game.h"
struct Each18c_fn_0055f1b0 { u8 body[0x18c]; ~Each18c_fn_0055f1b0(); };
struct Eachbf1_fn_0055f1a0 { u8 body[0xbf1]; ~Eachbf1_fn_0055f1a0(); };
#pragma pack(push, 1)
struct fn_0055efe0 { u8 gap_0[0x4]; Eachbf1_fn_0055f1a0 m_4[250]; Each18c_fn_0055f1b0 m_ba95e[1200]; ~fn_0055efe0(); };
#pragma pack(pop)

fn_0055efe0::~fn_0055efe0()
{
    Display *self = (Display *)this;
    u8 frame[4];
    char *text;
    char *background_picture;
    char *drag_background;
    char *drag_background_2;
    s32 *list;
    list = (s32 *)self->field_12f529;
    if (list != 0) {
        s16 index = 0;
        if (list[1] > 0) {
            s32 value = 0;
            do {
                free_memory(((s32 *)*list)[value]);
                list = (s32 *)self->field_12f529;
                index++;
                value = index;
            } while (value < list[1]);
        }
        free_memory(*(s32 *)self->field_12f529);
        self->field_12f529 = 0;
    }
    s32 shared_buffer_2 = shared_buffer;
    if (shared_buffer_2 != 0) {
        free_memory(shared_buffer_2);
        shared_buffer = 0;
    }
    for (s16 i = 0; i < self->area_count; i++) {
        ((Area *)(i * 3057 + (s32)self + 4))->free_saved_images();
    }
    for (s16 j = 0; j < self->widget_count; j++) {
        ((Display *)((s32)self + j * 396 + 0xba95e))->release_images();
    }
    drag_background_2 = self->drag_background;
    self->area_count = 0;
    self->widget_count = 0;
    if (drag_background_2 != 0) {
        free_image(drag_background_2);
        self->drag_background = 0;
    }
    drag_background = self->drag_background;
    if (drag_background != 0) {
        free_image(drag_background);
        self->drag_background = 0;
    }
    background_picture = self->background_picture;
    if (background_picture != 0) {
        free_image(background_picture);
        self->background_picture = 0;
    }
    text = g_00ae2a24;
    if (text != 0 && g_00ae291c <= 0) {
        free_image(text);
        g_00ae2a24 = 0;
        g_00ae291c = 0;
    }
}
