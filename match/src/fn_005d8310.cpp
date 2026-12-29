#include "game.h"

u32 GameConfig::set_region_for_language()
{
    s32 language = this->language;
    if (language != 0) {
        if (language == 1) {
            this->region_index = 24;
            return language;
        }
        if (language == 2) {
            this->region_index = 7;
            return 1;
        }
        if (language == 3) {
            this->region_index = 7;
            return 1;
        }
        if (language == 4) {
            this->region_index = 7;
            return 1;
        }
        if (language == 5) {
            this->region_index = 7;
            return 1;
        }
        if (language == 6) {
            this->region_index = language;
            return 1;
        }
        if (language == 7) {
            this->region_index = 7;
            return 1;
        }
        if (language == 8) {
            this->region_index = 16;
            return 1;
        }
        if (language == 9) {
            this->region_index = 7;
            return 1;
        }
        if (language == 10) {
            this->region_index = 21;
            return 1;
        }
        if (language == 11) {
            this->region_index = 15;
            return 1;
        }
        if (language == 12) {
            this->region_index = 25;
            return 1;
        }
    }
    this->region_index = 0;
    return 1;
}
