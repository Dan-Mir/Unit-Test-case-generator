
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../avltree.h"

#define TEST_AVLTREE_POSTORDER_TRAVERSE_HELPER(a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z) \
    void test_avltree_postorder_traverse_##a##_##b##_##c##_##d##_##e##_##f##_##g##_##h##_##i##_##j##_##k##_##l##_##m##_##n##_##o##_##p##_##q##_##r##_##s##_##t##_##u##_##v##_##w##_##x##_##y##_##z(void)

#define TEST_AVLTREE_POSTORDER_TRAVERSE(a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z) \
    TEST_AVLTREE_POSTORDER_TRAVERSE_HELPER(a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z); \
    static void test_avltree_postorder_traverse_##a##_##b##_##c##_##d##_##e##_##f##_##g##_##h##_##i##_##j##_##k##_##l##_##m##_##n##_##o##_##p##_##q##_##r##_##s##_##t##_##u##_##v##_##w##_##x##_##y##_##z##_setup(void); \
    static void test_avltree_postorder_traverse_##a##_##b##_##c##_##d##_##e##_##f##_##g##_##h##_##i##_##j##_##k##_##l##_##m##_##n##_##o##_##p##_##q##_##r##_##s##_##t##_##u##_##v##_##w##_##x##_##y##_##z##_teardown(void); \
    void test_avltree_postorder_traverse_##a##_##b##_##c##_##d##_##e##_##f##_##g##_##h##_##i##_##j##_##k##_##l##_##m##_##n##_##o##_##p##_##q##_##r##_##s##_##t##_##u##_##v##_##w##_##x##_##y##_##z##_setup(void) \
    { \
    } \
    void test_avltree_postorder_traverse_##a##_##b##_##c##_##d##_##e##_##f##_##g##_##h##_##i##_##j##_##k##_##l##_##m##_##n##_##o##_##p##_##q##_##r##_##s##_##t##_##u##_##v##_##w##_##x##_##y##_##z##_teardown(void) \
    { \
    } \
    void test_avltree_postorder_traverse_##a##_##b##_##c##_##d##_##e##_##f##_##g##_##h##_##i##_##j##_##k##_##l##_##m##_##n##_##o##_##p##_##q##_##r##_##s##_##t##_##u##_##v##_##w##_##x##_##y##_##z(void) \
    { \
        AVLTree *tree = avl_tree_new(NULL, NULL, NULL); \
        CU_ASSERT_PTR_NOT_NULL_FATAL(tree); \
        CU_ASSERT_EQUAL(avl_tree_size(tree), 0); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)1)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)2)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)3)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)4)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)5)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)6)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)7)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)8)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)9)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)10)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)11)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)12)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)13)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)14)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)15)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)16)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)17)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)18)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)19)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)20)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)21)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)22)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)23)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)24)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)25)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)26)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)27)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)28)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)29)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)30)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)31)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)32)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)33)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)34)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)35)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)36)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)37)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)38)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)39)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)40)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)41)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)42)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)43)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)44)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)45)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)46)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)47)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)48)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)49)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)50)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)51)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)52)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)53)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)54)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)55)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)56)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)57)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)58)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)59)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)60)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)61)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)62)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)63)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)64)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)65)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)66)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)67)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)68)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)69)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)70)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)71)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)72)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)73)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)74)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)75)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)76)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)77)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)78)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)79)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)80)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)81)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)82)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)83)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)84)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)85)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)86)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)87)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)88)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)89)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)90)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)91)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)92)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)93)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)94)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)95)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)96)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)97)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)98)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)99)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)100)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)101)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)102)); \
        CU_ASSERT_PTR_NULL(avl_tree_find(tree, (void *)103)); \
        CU_ASSERT_PTR_NULL(