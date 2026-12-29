#include "game.h"

char *open_file_for_writing(char *directory, char *name)
{
    fn_00945b13(text_buffer, 0, directory, name, 0);
    return open_file(text_buffer, g_009a7f28);
}
