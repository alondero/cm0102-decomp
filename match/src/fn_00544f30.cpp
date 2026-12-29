#include "game.h"

void Database::free_language_tables()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    u32 field = *(u32 *)(base + 32);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 36);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 40);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 44);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 48);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 52);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 56);
    if (field != 0) {
        free_memory(field);
    }
    field = *(u32 *)(base + 60);
    if (field != 0) {
        free_memory(field);
    }
}
