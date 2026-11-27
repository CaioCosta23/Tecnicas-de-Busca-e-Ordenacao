#ifndef _HASH_TABLE_
#define _HASH_TABLE_

typedef struct Hash Hash;

/**
 * @brief 
 * 
 * @return Hash* 
 */
Hash *hashConstruct();

/**
 * @brief 
 * 
 * @param hash 
 */
void HashDestroy(Hash *hash);

#endif