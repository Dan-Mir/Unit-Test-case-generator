int main(void)
{
    ArrayList *arraylist = arraylist_new(arraylist_free, 10);
    ArrayListValue value1 = 1;
    ArrayListValue value2 = 2;
    ArrayListValue value3 = 3;
    ArrayListValue value4 = 4;
    ArrayListValue value5 = 5;
    ArrayListValue value6 = 6;
    ArrayListValue value7 = 7;
    ArrayListValue value8 = 8;
    ArrayListValue value9 = 9;
    ArrayListValue value10 = 10;
    arraylist_append(arraylist, value1);
    arraylist_append(arraylist, value2);
    arraylist_append(arraylist, value3);
    arraylist_append(arraylist, value4);
    arraylist_append(arraylist, value5);
    arraylist_append(arraylist, value6);
    arraylist_append(arraylist, value7);
    arraylist_append(arraylist, value8);
    arraylist_append(arraylist, value9);
    arraylist_append(arraylist, value10);
    arraylist_sort(arraylist, arraylist_compare_values);
    arraylist_free(arraylist);
    return 0;
}
