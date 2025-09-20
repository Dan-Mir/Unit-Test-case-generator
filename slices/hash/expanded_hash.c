# 1 "codebase/hash.c"
# 1 "<built-in>"
# 1 "<command-line>"
# 1 "/usr/include/stdc-predef.h" 1 3 4
# 1 "<command-line>" 2
# 1 "codebase/hash.c"
# 11 "codebase/hash.c"
# 1 "codebase/hash.h" 1
# 23 "codebase/hash.h"
unsigned int hash_char(void *pointer);







unsigned int hash_int(void *pointer);







unsigned int hash_object(void *object);







unsigned int hash_string(void *string);







unsigned int hash_text(void *text);
# 12 "codebase/hash.c" 2
# 1 "codebase/def.h" 1
# 13 "codebase/hash.c" 2
# 1 "codebase/text.h" 1
# 25 "codebase/text.h"
typedef struct _Text Text;
# 34 "codebase/text.h"
Text *text_new();







Text *text_from(const char *string);
# 51 "codebase/text.h"
Text *text_n_from(const char *string, int length);






void text_free(Text *text);







Text *text_clone(const Text *text);







const char *text_char_string(const Text *text);







unsigned int text_length(const Text *text);
# 91 "codebase/text.h"
char text_char_at(const Text *text, unsigned int index);
# 102 "codebase/text.h"
int text_compare(const Text *text1, const Text *text2);
# 111 "codebase/text.h"
int text_equal(const Text *text1, const Text *text2);
# 120 "codebase/text.h"
Text *text_append(Text *text, char ch);
# 14 "codebase/hash.c" 2

unsigned int hash_char(void *pointer)
{
    return *(unsigned char *)pointer;
}

unsigned int hash_int(void *pointer)
{
    return *(unsigned int *)pointer;
}

unsigned int hash_object(void *object)
{
    return (unsigned int)object;
}
# 39 "codebase/hash.c"
unsigned int hash_string(void *string)
{
    unsigned int hash = 0;
    char *p = (char *)string;
    while (*p != '\0') {

        hash = hash * 131 + (*p);
        ++p;
    }
    return hash;
}







unsigned int hash_text(void *text)
{
    unsigned int hash = 0;
    for (unsigned int i =0; i < text_length(text); ++i) {

        hash = hash * 131 + text_char_at(text, i);
    }
    return hash;
}
