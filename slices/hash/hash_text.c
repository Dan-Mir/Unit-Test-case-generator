#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include "../../codebase/text.h"
#include <stdlib.h>
#include <string.h>

unsigned int hash_text(void *text)
{
    unsigned int hash = 0;
    for (unsigned int i =0; i < text_length(text); ++i)  {
        /** factor 131 also could be 31、131、1313、13131、131313 ... */
        hash = hash * 131 + text_char_at(text, i);
    }
    return hash;
}
