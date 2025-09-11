### Create a test case for the function ac_trie_match() with name test_ac_trie_match_1
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}


### Unit Test:
### Create a test case for the function ac_trie_match() with name test_ac_trie_match_2
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}


### Unit Test:
### Create a test case for the function ac_trie_match() with name test_ac_trie_match_3
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}


### Unit Test:
### Create a test case for the function ac_trie_match() with name test_ac_trie_match_4
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}


### Unit Test:
### Create a test case for the function ac_trie_match() with name test_ac_trie_match_5
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}


### Unit Test:
### Create a test case for the function ac_trie_match() with name test_ac_trie_match_6
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}


### Unit Test:
### Create a test case for the function ac_trie_match() with name test_ac_trie_match_7
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}


### Unit Test:
### Create a test case for the function ac_trie_match() with name test_ac_trie_match_8
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}


### Unit Test:
### Create a test case for the function ac_trie_match() with name test_ac_trie_match_9
### Source code:
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"

#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;


HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(hash_text, text_equal, text_free, arraylist_free);

    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next!= NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table