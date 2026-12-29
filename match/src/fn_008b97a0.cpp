#include "game.h"
struct T {
    void fn_008b9740();
};

void close_training_screen()
{
    TrainingEditSession *session;
    session = (TrainingEditSession *)screens.get_page_value(0);
    if (session != 0) {
        session->commit_training();
        ((T *)session)->fn_008b9740();
        delete_object((s32)session);
        screens.set_page_value(0, 0, 0);
    }
}
