#include "game.h"

char *open_file_for_reading(char *directory, u32 name)
{
    fn_00945b13(text_buffer, 0, directory, (char *)name, 0);
    return open_file(text_buffer, binary_read_mode);
}
