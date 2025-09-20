
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/compare.h"
#include "../../../codebase/def.h"
#include "../../../codebase/unit_test.h"

void test_compare_int_equal_equal()
{
    int a = 10;
    int b = 10;
    int c = 10;
    int d = 10;
    int e = 10;
    int f = 10;
    int g = 10;
    int h = 10;
    int i = 10;
    int j = 10;
    int k = 10;
    int l = 10;
    int m = 10;
    int n = 10;
    int o = 10;
    int p = 10;
    int q = 10;
    int r = 10;
    int s = 10;
    int t = 10;
    int u = 10;
    int v = 10;
    int w = 10;
    int x = 10;
    int y = 10;
    int z = 10;

    CU_ASSERT(int_equal(&a, &b));
    CU_ASSERT(int_equal(&c, &d));
    CU_ASSERT(int_equal(&e, &f));
    CU_ASSERT(int_equal(&g, &h));
    CU_ASSERT(int_equal(&i, &j));
    CU_ASSERT(int_equal(&k, &l));
    CU_ASSERT(int_equal(&m, &n));
    CU_ASSERT(int_equal(&o, &p));
    CU_ASSERT(int_equal(&q, &r));
    CU_ASSERT(int_equal(&s, &t));
    CU_ASSERT(int_equal(&u, &v));
    CU_ASSERT(int_equal(&w, &x));
    CU_ASSERT(int_equal(&y, &z));
}

void test_compare_int_equal_not_equal()
{
    int a = 10;
    int b = 10;
    int c = 10;
    int d = 10;
    int e = 10;
    int f = 10;
    int g = 10;
    int h = 10;
    int i = 10;
    int j = 10;
    int k = 10;
    int l = 10;
    int m = 10;
    int n = 10;
    int o = 10;
    int p = 10;
    int q = 10;
    int r = 10;
    int s = 10;
    int t = 10;
    int u = 10;
    int v = 10;
    int w = 10;
    int x = 10;
    int y = 10;
    int z = 10;

    CU_ASSERT(!int_equal(&a, &c));
    CU_ASSERT(!int_equal(&b, &d));
    CU_ASSERT(!int_equal(&e, &f));
    CU_ASSERT(!int_equal(&g, &h));
    CU_ASSERT(!int_equal(&i, &j));
    CU_ASSERT(!int_equal(&k, &l));
    CU_ASSERT(!int_equal(&m, &n));
    CU_ASSERT(!int_equal(&o, &p));
    CU_ASSERT(!int_equal(&q, &r));
    CU_ASSERT(!int_equal(&s, &t));
    CU_ASSERT(!int_equal(&u, &v));
    CU_ASSERT(!int_equal(&w, &x));
    CU_ASSERT(!int_equal(&y, &z));
}

void test_compare_int_equal_null()
{
    int a = 10;
    int b = 10;
    int c = 10;
    int d = 10;
    int e = 10;
    int f = 10;
    int g = 10;
    int h = 10;
    int i = 10;
    int j = 10;
    int k = 10;
    int l = 10;
    int m = 10;
    int n = 10;
    int o = 10;
    int p = 10;
    int q = 10;
    int r = 10;
    int s = 10;
    int t = 10;
    int u = 10;
    int v = 10;
    int w = 10;
    int x = 10;
    int y = 10;
    int z = 10;

    CU_ASSERT(!int_equal(&a, NULL));
    CU_ASSERT(!int_equal(NULL, &b));
    CU_ASSERT(!int_equal(NULL, NULL));
}

void test_compare_int_equal_not_int()
{
    int a = 10;
    int b = 10;
    int c = 10;
    int d = 10;
    int e = 10;
    int f = 10;
    int g = 10;
    int h = 10;
    int i = 10;
    int j = 10;
    int k = 10;
    int l = 10;
    int m = 10;
    int n = 10;
    int o = 10;
    int p = 10;
    int q = 10;
    int r = 10;
    int s = 10;
    int t = 10;
    int u = 10;
    int v = 10;
    int w = 10;
    int x = 10;
    int y = 10;
    int z = 10;

    CU_ASSERT(!int_equal(&a, &c));
    CU_ASSERT(!int_equal(&b, &d));
    CU_ASSERT(!int_equal(&e, &f));
    CU_ASSERT(!int_equal(&g, &h));
    CU_ASSERT(!int_equal(&i, &j));
    CU_ASSERT(!int_equal(&k, &l));
    CU_ASSERT(!int_equal(&m, &n));
    CU_ASSERT(!int_equal(&o, &p));
    CU_ASSERT(!int_equal(&q, &r));
    CU_ASSERT(!int_equal(&s, &t));
    CU_ASSERT(!int_equal(&u, &v));
    CU_ASSERT(!int_equal(&w, &x));
    CU_ASSERT(!int_equal(&y, &z));
}

void test_compare_int_equal_not_int_null()
{
    int a = 10;
    int b = 10;
    int c = 10;
    int d = 10;
    int e = 10;
    int f = 10;
    int g = 10;
    int h = 10;
    int i = 10;
    int j = 10;
    int k = 10;
    int l = 10;
    int m = 10;
    int n = 10;
    int o = 10;
    int p = 10;
    int q = 10;
    int r = 10;
    int s = 10;
    int t = 10;
    int u = 10;
    int v = 10;
    int w = 10;
    int x = 10;
    int y = 10;
    int z = 10;

    CU_ASSERT(!int_equal(&a, NULL));
    CU_ASSERT(!int_equal(NULL, &b));
    CU_ASSERT(!int_equal(NULL, NULL));
}

void test_compare_int_equal_not_int_not_int()
{
    int a = 10;
    int b = 10;
    int c = 10;
    int d = 10;
    int e = 10;
    int f = 10;
    int g = 10;
    int h = 10;
    int i = 10;
    int j = 10;
    int k = 10;
    int l = 10;
    int m = 10;
    int n = 10;
    int o = 10;
    int p = 10;
    int q = 10;
    int r = 10;
    int s = 10;
    int t = 10;
    int u = 10;
    int v = 10;
    int w = 10;
    int x = 10;
    int y = 10;
    int z = 10;

    CU_ASSERT(!int_equal(&a, &c));
    CU_ASSERT(!int_equal(&b, &d));
    CU_ASSERT(!int_equal(&e, &f));
    CU_ASSERT(!int_equal(&g, &h));
    CU_ASSERT(!int_equal(&i, &j));
    CU_ASSERT(!int_equal(&k, &l));
    CU_ASSERT(!int_equal(&m, &n));
    CU_ASSERT(!int_equal(&o, &p));
    CU_ASSERT(!int_equal(&q, &r));
    CU_ASSERT(!int_equal(&s, &t));
    CU_ASSERT(!int_equal(&u, &v));
    CU_ASSERT(!int_equal(&w, &x));
    CU_ASSERT(!int_equal(&y, &z));
}

void test_compare_int_equal_not_int_not_int_null()
{
    int a = 10;
    int b = 10;
    int c = 10;
    int d = 10;
    int e = 10;
    int f = 10;
    int g = 10;
    int h = 10;
    int i = 10;
    int j = 10;
    int k = 10;
    int l = 10;
    int m = 10;
    int n = 10;
    int o = 10;
    int p = 10;
    int q = 10