#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


Text *text_new()
{
    return text_new_with_size(16); /** initial default. */
}
