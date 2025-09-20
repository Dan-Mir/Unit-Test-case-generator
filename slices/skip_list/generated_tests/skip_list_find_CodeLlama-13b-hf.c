#include "../test_helper.h"
#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _SkipListNode {
    SkipListKey key;
    SkipListValue value;
    struct _SkipListNode **next_array;
} SkipListNode;

typedef struct _SkipList {
    /** Current level of the @ref SkipList **/
    int level;
    /** The head node of the @ref SkipList **/
    SkipListNode *head;

    /** Compare two node key when do searching in SkipList. */
    SkipListCompareFunc compare_func;
    SkipListFreeKeyFunc free_key_func;
    SkipListFreeValueFunc free_value_func;
} SkipList;

SkipListValue skip_list_find(SkipList *list, SkipListKey key)
{
    SkipListNode *prev = list->head;
    for (int i = list->level; i >= 0; i--) {
        SkipListNode *next = prev->next_array[i];
        while (next != NULL) {
            int cmp = list->compare_func(key, next->key);
            if (cmp > 0) {
                prev = next;
                next = next->next_array[i];
            } else if (cmp < 0) {
                break;
            } else {
                return next->value;
            }
        }
    }

    return SKIP_LIST_NIL;
}

static void test_skip_list_find_1()
{
    SkipList *list = skip_list_create(10, skip_list_int_compare, NULL, NULL);
    skip_list_insert(list, 1, 1);
    skip_list_insert(list, 2, 2);
    skip_list_insert(list, 3, 3);
    skip_list_insert(list, 4, 4);
    skip_list_insert(list, 5, 5);
    skip_list_insert(list, 6, 6);
    skip_list_insert(list, 7, 7);
    skip_list_insert(list, 8, 8);
    skip_list_insert(list, 9, 9);
    skip_list_insert(list, 10, 10);
    skip_list_insert(list, 11, 11);
    skip_list_insert(list, 12, 12);
    skip_list_insert(list, 13, 13);
    skip_list_insert(list, 14, 14);
    skip_list_insert(list, 15, 15);
    skip_list_insert(list, 16, 16);
    skip_list_insert(list, 17, 17);
    skip_list_insert(list, 18, 18);
    skip_list_insert(list, 19, 19);
    skip_list_insert(list, 20, 20);
    skip_list_insert(list, 21, 21);
    skip_list_insert(list, 22, 22);
    skip_list_insert(list, 23, 23);
    skip_list_insert(list, 24, 24);
    skip_list_insert(list, 25, 25);
    skip_list_insert(list, 26, 26);
    skip_list_insert(list, 27, 27);
    skip_list_insert(list, 28, 28);
    skip_list_insert(list, 29, 29);
    skip_list_insert(list, 30, 30);
    skip_list_insert(list, 31, 31);
    skip_list_insert(list, 32, 32);
    skip_list_insert(list, 33, 33);
    skip_list_insert(list, 34, 34);
    skip_list_insert(list, 35, 35);
    skip_list_insert(list, 36, 36);
    skip_list_insert(list, 37, 37);
    skip_list_insert(list, 38, 38);
    skip_list_insert(list, 39, 39);
    skip_list_insert(list, 40, 40);
    skip_list_insert(list, 41, 41);
    skip_list_insert(list, 42, 42);
    skip_list_insert(list, 43, 43);
    skip_list_insert(list, 44, 44);
    skip_list_insert(list, 45, 45);
    skip_list_insert(list, 46, 46);
    skip_list_insert(list, 47, 47);
    skip_list_insert(list, 48, 48);
    skip_list_insert(list, 49, 49);
    skip_list_insert(list, 50, 50);
    skip_list_insert(list, 51, 51);
    skip_list_insert(list, 52, 52);
    skip_list_insert(list, 53, 53);
    skip_list_insert(list, 54, 54);
    skip_list_insert(list, 55, 55);
    skip_list_insert(list, 56, 56);
    skip_list_insert(list, 57, 57);
    skip_list_insert(list, 58, 58);
    skip_list_insert(list, 59, 59);
    skip_list_insert(list, 60, 60);
    skip_list_insert(list, 61, 61);
    skip_list_insert(list, 62, 62);
    skip_list_insert(list, 63, 63);
    skip_list_insert(list, 64, 64);
    skip_list_insert(list, 65, 65);
    skip_list_insert(list, 66, 66);
    skip_list_insert(list, 67, 67);
    skip_list_insert(list, 68, 68);
    skip_list_insert(list, 69, 69);
    skip_list_insert(list, 70, 70);
    skip_list_insert(list, 71, 71);
    skip_list_insert(list, 72, 72);
    skip_list_insert(list, 73, 73);
    skip_list_insert(list, 74, 74);
    skip_list_insert(list, 75, 75);
    skip_list_insert(list, 76, 76);
    skip_list_insert(list, 77, 77);
    skip_list_insert(list, 78, 78);
    skip_list_insert(list, 79, 79);
    skip_list_insert(list, 80, 80);
    skip_list_insert(list, 81, 81);
    skip_list_insert(list, 82, 82);
    skip_list_insert(list, 83, 83);
    skip_list_insert(list, 84, 84);
    skip_list_insert(list, 85, 85);
    skip_list_insert(list, 86, 86);
    skip_list_insert(list, 87, 87);
    skip_list_insert(list, 88, 88);
    skip_list_insert(list, 89, 89);
    skip_list_insert(list, 90, 90);
    skip_list_insert(list, 91, 91);
    skip_list_insert(list, 92, 92);
    skip_list_insert(list, 93, 93);
    skip_list_insert(list, 94, 94);
    skip_list_insert(list, 95, 95);
    skip_list_insert(list, 96, 96);
    skip_list_insert(list, 97, 97);
    skip_list_insert(list, 98, 98);
    skip_list_insert(list, 99, 99);
    skip_list_insert(list, 100, 100);
    skip_list_insert(list, 101, 101);
    skip_list_insert(list, 102, 102);
    skip_list_insert(list, 103, 103);
    skip_list_insert(list, 104, 104);
    skip_list_insert(list, 105, 105);
    skip_list_insert(list, 106, 106);
    skip_list_insert(list, 107, 107);
    skip_list_insert(list, 108, 108);
    skip_list_insert(list, 109, 109);
    skip_list_insert(list, 110, 110);
    skip_list_insert(list, 111, 111);
    skip_list_insert(list, 112, 112);
    skip_list_insert(list, 113, 113);
    skip_list_insert(list, 114, 114);
    skip_list_insert(list, 115, 115);
    skip_list_insert(list, 116, 116);
    skip_list_insert(list, 117, 117);
    skip_list_insert(list, 118, 118);
    skip_list_insert(list, 119, 119);
    skip_list_insert(list, 120, 120);
    skip_list_insert(list, 121, 121);
    skip_list_insert(list, 122, 122);
    skip_list_insert(list, 123, 123);
    skip_list_insert(list, 124, 124);
    skip_list_insert(list, 125, 125);
    skip_list_insert(list, 126, 126);
    skip_list_insert(list, 127, 127);
    skip_list_insert(list, 128, 128);
    skip_list_insert(list, 129, 129);
    skip_list_insert(list, 130, 130);
    skip_list_insert(list, 131, 131);
    skip_list_insert(list, 132, 132);
    skip_list_insert(list, 133, 133);
    skip_list_insert(list, 134, 134);
    skip_list_insert(list, 135, 135);
    skip_list_insert(list, 136, 136);
    skip_list_insert(list, 137, 137);
    skip_list_insert(list, 138, 138);
    skip_list_insert(list, 139, 139);
    skip_list_insert(list, 140, 140);
    skip_list_insert(list, 141, 141);
    skip_list_insert(list, 142, 142);
    skip_list_insert(list, 143, 143);
    skip_list_insert(list, 144, 144);
    skip_list_insert(list, 145, 145);
    skip_list_insert(list, 146, 146);
    skip_list_insert(list, 147, 147);
    skip_list_insert(list, 148, 148);
    skip_list_insert(list, 149, 149);
    skip_list_insert(list, 150, 150);
    skip_list_insert(list, 151, 151);
    skip_list_insert(list, 152, 152);
    skip_list_insert(list, 153, 153);
    skip_list_insert(list, 154, 154);
    skip_list_insert(list, 155, 155);
    skip_list_insert(list, 156, 156);
    skip_list_insert(list, 157, 157);
    skip_list_insert(list, 158, 158);
    skip_list_insert(list, 159, 159);
    skip_list_insert(list, 160, 160);
    skip_list_insert(list, 161, 161);
    skip_list_insert(list, 162, 162);
    skip_list_insert(list, 163, 163);
    skip_list_insert(list, 164, 164);
    skip_list_insert(list, 165, 165);
    skip_list_insert(list, 166, 166);
    skip_list_insert(list, 167, 167);
    skip_list_insert(list, 168, 168);
    skip_list_insert(list, 169, 169);
    skip_list_insert(list, 170, 170);
    skip_list_insert(list, 171, 171);
    skip_list_insert(list, 172, 172);
    skip_list_insert(list, 173, 173);
    skip_list_insert(list, 174, 174);
    skip_list_insert(list, 175, 175);
    skip_list_insert(list, 176, 176);
    skip_list_insert(list, 177, 177);
    skip_list_insert(list, 178, 178);
    skip_list_insert(list, 179, 179);
    skip_list_insert(list, 180, 180);
    skip_list_insert(list, 181, 181);
    skip_list_insert(list, 182, 182);
    skip_list_insert(list, 183, 183);
    skip_list_insert(list, 184, 184);
    skip_list_insert(list, 185, 185);
    skip_list_insert(list, 186, 186);
    skip_list_insert(list, 187, 187);
    skip_list_insert(list, 188, 188);
    skip_list_insert(list, 189, 189);
    skip_list_insert(list, 190, 190);
    skip_list_insert(list, 191, 191);
    skip_list_insert(list, 192, 192);
    skip_list_insert(list, 193, 193);
    skip_list_