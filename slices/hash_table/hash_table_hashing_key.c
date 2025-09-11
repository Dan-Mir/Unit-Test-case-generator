#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

inline int hash_table_hashing_key(const HashTable *hash_table,
                                         HashTableKey key)
{
    return hash_table->hash_func(key) % hash_table->_allocated;
}
