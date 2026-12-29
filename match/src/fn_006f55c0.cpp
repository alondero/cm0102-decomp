#include "game.h"
extern "C" double pow(double, double);

void MatchPl::recover_after_passage_of_play()
{
    roll_match_attributes();
    if (random_below(11) == 0) {
        if (this->field_ff > (this->field_100 / 2 + this->player->dirtiness + 10) / 4) {
            this->field_ff--;
        }
        this->condition += this->field_59;
        if (*(s32 *)&this->field_59 == 0x3f800000) {
            *(s32 *)&this->field_59 = 0;
        } else {
            this->field_59 = this->field_59 * 0.5;
        }
        if (this->field_1 > 50) {
            float age_loss = (float)pow((float)(this->field_1 - 50), 1.25) * 0.25f;
            if (age_loss > 25.0) {
                age_loss = 25.0f;
            }
            this->condition -= age_loss;
        }
        this->condition = this->condition < 1.0 ? 1.0 : this->condition > 10000.0 ? 10000.0 : this->condition;
    }
}
