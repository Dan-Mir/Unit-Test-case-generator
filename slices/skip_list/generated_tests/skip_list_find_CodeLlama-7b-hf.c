
#include "skip_list_find.h"
#include "skip_list.h"
#include "skip_list_test.h"
#include <stdlib.h>
#include <string.h>

static void test_skip_list_find_empty_list(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListValue value = skip_list_find(&list, 10);
    assert_int_equal(value, SKIP_LIST_NIL);

    SkipListDestroy(&list);
}

static void test_skip_list_find_not_exist(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListInsert(&list, 10, 10);
    SkipListInsert(&list, 20, 20);
    SkipListInsert(&list, 30, 30);

    SkipListValue value = skip_list_find(&list, 40);
    assert_int_equal(value, SKIP_LIST_NIL);

    SkipListDestroy(&list);
}

static void test_skip_list_find_exist(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListInsert(&list, 10, 10);
    SkipListInsert(&list, 20, 20);
    SkipListInsert(&list, 30, 30);

    SkipListValue value = skip_list_find(&list, 20);
    assert_int_equal(value, 20);

    SkipListDestroy(&list);
}

static void test_skip_list_find_exist_with_level(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListInsert(&list, 10, 10);
    SkipListInsert(&list, 20, 20);
    SkipListInsert(&list, 30, 30);
    SkipListInsert(&list, 40, 40);
    SkipListInsert(&list, 50, 50);
    SkipListInsert(&list, 60, 60);
    SkipListInsert(&list, 70, 70);
    SkipListInsert(&list, 80, 80);
    SkipListInsert(&list, 90, 90);
    SkipListInsert(&list, 100, 100);

    SkipListValue value = skip_list_find(&list, 40);
    assert_int_equal(value, 40);

    SkipListDestroy(&list);
}

static void test_skip_list_find_exist_with_level_2(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListInsert(&list, 10, 10);
    SkipListInsert(&list, 20, 20);
    SkipListInsert(&list, 30, 30);
    SkipListInsert(&list, 40, 40);
    SkipListInsert(&list, 50, 50);
    SkipListInsert(&list, 60, 60);
    SkipListInsert(&list, 70, 70);
    SkipListInsert(&list, 80, 80);
    SkipListInsert(&list, 90, 90);
    SkipListInsert(&list, 100, 100);
    SkipListInsert(&list, 110, 110);
    SkipListInsert(&list, 120, 120);
    SkipListInsert(&list, 130, 130);
    SkipListInsert(&list, 140, 140);
    SkipListInsert(&list, 150, 150);
    SkipListInsert(&list, 160, 160);
    SkipListInsert(&list, 170, 170);
    SkipListInsert(&list, 180, 180);
    SkipListInsert(&list, 190, 190);
    SkipListInsert(&list, 200, 200);

    SkipListValue value = skip_list_find(&list, 40);
    assert_int_equal(value, 40);

    SkipListDestroy(&list);
}

static void test_skip_list_find_exist_with_level_3(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListInsert(&list, 10, 10);
    SkipListInsert(&list, 20, 20);
    SkipListInsert(&list, 30, 30);
    SkipListInsert(&list, 40, 40);
    SkipListInsert(&list, 50, 50);
    SkipListInsert(&list, 60, 60);
    SkipListInsert(&list, 70, 70);
    SkipListInsert(&list, 80, 80);
    SkipListInsert(&list, 90, 90);
    SkipListInsert(&list, 100, 100);
    SkipListInsert(&list, 110, 110);
    SkipListInsert(&list, 120, 120);
    SkipListInsert(&list, 130, 130);
    SkipListInsert(&list, 140, 140);
    SkipListInsert(&list, 150, 150);
    SkipListInsert(&list, 160, 160);
    SkipListInsert(&list, 170, 170);
    SkipListInsert(&list, 180, 180);
    SkipListInsert(&list, 190, 190);
    SkipListInsert(&list, 200, 200);
    SkipListInsert(&list, 210, 210);
    SkipListInsert(&list, 220, 220);
    SkipListInsert(&list, 230, 230);
    SkipListInsert(&list, 240, 240);
    SkipListInsert(&list, 250, 250);
    SkipListInsert(&list, 260, 260);
    SkipListInsert(&list, 270, 270);
    SkipListInsert(&list, 280, 280);
    SkipListInsert(&list, 290, 290);
    SkipListInsert(&list, 300, 300);

    SkipListValue value = skip_list_find(&list, 40);
    assert_int_equal(value, 40);

    SkipListDestroy(&list);
}

static void test_skip_list_find_exist_with_level_4(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListInsert(&list, 10, 10);
    SkipListInsert(&list, 20, 20);
    SkipListInsert(&list, 30, 30);
    SkipListInsert(&list, 40, 40);
    SkipListInsert(&list, 50, 50);
    SkipListInsert(&list, 60, 60);
    SkipListInsert(&list, 70, 70);
    SkipListInsert(&list, 80, 80);
    SkipListInsert(&list, 90, 90);
    SkipListInsert(&list, 100, 100);
    SkipListInsert(&list, 110, 110);
    SkipListInsert(&list, 120, 120);
    SkipListInsert(&list, 130, 130);
    SkipListInsert(&list, 140, 140);
    SkipListInsert(&list, 150, 150);
    SkipListInsert(&list, 160, 160);
    SkipListInsert(&list, 170, 170);
    SkipListInsert(&list, 180, 180);
    SkipListInsert(&list, 190, 190);
    SkipListInsert(&list, 200, 200);
    SkipListInsert(&list, 210, 210);
    SkipListInsert(&list, 220, 220);
    SkipListInsert(&list, 230, 230);
    SkipListInsert(&list, 240, 240);
    SkipListInsert(&list, 250, 250);
    SkipListInsert(&list, 260, 260);
    SkipListInsert(&list, 270, 270);
    SkipListInsert(&list, 280, 280);
    SkipListInsert(&list, 290, 290);
    SkipListInsert(&list, 300, 300);
    SkipListInsert(&list, 310, 310);
    SkipListInsert(&list, 320, 320);
    SkipListInsert(&list, 330, 330);
    SkipListInsert(&list, 340, 340);
    SkipListInsert(&list, 350, 350);
    SkipListInsert(&list, 360, 360);
    SkipListInsert(&list, 370, 370);
    SkipListInsert(&list, 380, 380);
    SkipListInsert(&list, 390, 390);
    SkipListInsert(&list, 400, 400);

    SkipListValue value = skip_list_find(&list, 40);
    assert_int_equal(value, 40);

    SkipListDestroy(&list);
}

static void test_skip_list_find_exist_with_level_5(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListInsert(&list, 10, 10);
    SkipListInsert(&list, 20, 20);
    SkipListInsert(&list, 30, 30);
    SkipListInsert(&list, 40, 40);
    SkipListInsert(&list, 50, 50);
    SkipListInsert(&list, 60, 60);
    SkipListInsert(&list, 70, 70);
    SkipListInsert(&list, 80, 80);
    SkipListInsert(&list, 90, 90);
    SkipListInsert(&list, 100, 100);
    SkipListInsert(&list, 110, 110);
    SkipListInsert(&list, 120, 120);
    SkipListInsert(&list, 130, 130);
    SkipListInsert(&list, 140, 140);
    SkipListInsert(&list, 150, 150);
    SkipListInsert(&list, 160, 160);
    SkipListInsert(&list, 170, 170);
    SkipListInsert(&list, 180, 180);
    SkipListInsert(&list, 190, 190);
    SkipListInsert(&list, 200, 200);
    SkipListInsert(&list, 210, 210);
    SkipListInsert(&list, 220, 220);
    SkipListInsert(&list, 230, 230);
    SkipListInsert(&list, 240, 240);
    SkipListInsert(&list, 250, 250);
    SkipListInsert(&list, 260, 260);
    SkipListInsert(&list, 270, 270);
    SkipListInsert(&list, 280, 280);
    SkipListInsert(&list, 290, 290);
    SkipListInsert(&list, 300, 300);
    SkipListInsert(&list, 310, 310);
    SkipListInsert(&list, 320, 320);
    SkipListInsert(&list, 330, 330);
    SkipListInsert(&list, 340, 340);
    SkipListInsert(&list, 350, 350);
    SkipListInsert(&list, 360, 360);
    SkipListInsert(&list, 370, 370);
    SkipListInsert(&list, 380, 380);
    SkipListInsert(&list, 390, 390);
    SkipListInsert(&list, 400, 400);
    SkipListInsert(&list, 410, 410);
    SkipListInsert(&list, 420, 420);
    SkipListInsert(&list, 430, 430);
    SkipListInsert(&list, 440, 440);
    SkipListInsert(&list, 450, 450);
    SkipListInsert(&list, 460, 460);
    SkipListInsert(&list, 470, 470);
    SkipListInsert(&list, 480, 480);
    SkipListInsert(&list, 490, 490);
    SkipListInsert(&list, 500, 500);

    SkipListValue value = skip_list_find(&list, 40);
    assert_int_equal(value, 40);

    SkipListDestroy(&list);
}

static void test_skip_list_find_exist_with_level_6(void)
{
    SkipList list;
    SkipListInit(&list, 10, skip_list_compare_int, skip_list_free_int, skip_list_free_int);

    SkipListInsert(&list, 10, 10);
    SkipListInsert(&list, 20, 20);
    SkipListInsert(&list, 30, 30);
    SkipListInsert(&list, 40, 40);
    SkipListInsert(&list, 50, 50);
    SkipListInsert(&list, 60, 60);
    SkipListInsert(&list, 70, 70);
    SkipListInsert(&list, 80, 80);
    SkipListInsert(&list, 90, 90);
    SkipListInsert(&list, 100, 100);
    SkipListInsert(&list, 110, 