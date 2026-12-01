#ifndef _UNION_STRUCT_H_
#define _UNION_STRUCT_H_

typedef struct UnionStruct UnionStruct;

/**
 * @brief 
 * 
 * @param size 
 * @return UnionStruct* 
 */
UnionStruct *unionConstruct(int size);

/**
 * @brief 
 * 
 * @param unionStruct
 * @param index 
 * @return int 
 */
int unionFind(UnionStruct *unionStruct,unsigned int index);

/**
 * @brief 
 * 
 * @param unioStruct
 * @param index1 
 * @param index2 
 */
void unionUnion(UnionStruct *unionStruct, unsigned int index1, unsigned int index2);

/**
 * @brief 
 * 
 * @param unionStruct 
 */
void unionDestroy(UnionStruct *unionStruct);

#endif