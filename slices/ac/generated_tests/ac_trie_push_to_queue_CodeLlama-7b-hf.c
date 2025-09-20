
static void test_ac_trie_push_to_queue_empty_queue(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node);
    assert_int_equal(queue_size(queue), 0);
    queue_destroy(queue);
    free(node);
}

static void test_ac_trie_push_to_queue_one_node(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node);
    assert_int_equal(queue_size(queue), 1);
    queue_destroy(queue);
    free(node);
}

static void test_ac_trie_push_to_queue_two_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    assert_int_equal(queue_size(queue), 2);
    queue_destroy(queue);
    free(node1);
    free(node2);
}

static void test_ac_trie_push_to_queue_three_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    assert_int_equal(queue_size(queue), 3);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
}

static void test_ac_trie_push_to_queue_four_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    assert_int_equal(queue_size(queue), 4);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
}

static void test_ac_trie_push_to_queue_five_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node5 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    ac_trie_push_to_queue(queue, node5);
    assert_int_equal(queue_size(queue), 5);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
    free(node5);
}

static void test_ac_trie_push_to_queue_six_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node5 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node6 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    ac_trie_push_to_queue(queue, node5);
    ac_trie_push_to_queue(queue, node6);
    assert_int_equal(queue_size(queue), 6);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
    free(node5);
    free(node6);
}

static void test_ac_trie_push_to_queue_seven_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node5 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node6 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node7 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    ac_trie_push_to_queue(queue, node5);
    ac_trie_push_to_queue(queue, node6);
    ac_trie_push_to_queue(queue, node7);
    assert_int_equal(queue_size(queue), 7);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
    free(node5);
    free(node6);
    free(node7);
}

static void test_ac_trie_push_to_queue_eight_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node5 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node6 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node7 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node8 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    ac_trie_push_to_queue(queue, node5);
    ac_trie_push_to_queue(queue, node6);
    ac_trie_push_to_queue(queue, node7);
    ac_trie_push_to_queue(queue, node8);
    assert_int_equal(queue_size(queue), 8);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
    free(node5);
    free(node6);
    free(node7);
    free(node8);
}

static void test_ac_trie_push_to_queue_nine_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node5 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node6 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node7 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node8 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node9 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    ac_trie_push_to_queue(queue, node5);
    ac_trie_push_to_queue(queue, node6);
    ac_trie_push_to_queue(queue, node7);
    ac_trie_push_to_queue(queue, node8);
    ac_trie_push_to_queue(queue, node9);
    assert_int_equal(queue_size(queue), 9);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
    free(node5);
    free(node6);
    free(node7);
    free(node8);
    free(node9);
}

static void test_ac_trie_push_to_queue_ten_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node5 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node6 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node7 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node8 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node9 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node10 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    ac_trie_push_to_queue(queue, node5);
    ac_trie_push_to_queue(queue, node6);
    ac_trie_push_to_queue(queue, node7);
    ac_trie_push_to_queue(queue, node8);
    ac_trie_push_to_queue(queue, node9);
    ac_trie_push_to_queue(queue, node10);
    assert_int_equal(queue_size(queue), 10);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
    free(node5);
    free(node6);
    free(node7);
    free(node8);
    free(node9);
    free(node10);
}

static void test_ac_trie_push_to_queue_eleven_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node5 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node6 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node7 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node8 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node9 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node10 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node11 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    ac_trie_push_to_queue(queue, node5);
    ac_trie_push_to_queue(queue, node6);
    ac_trie_push_to_queue(queue, node7);
    ac_trie_push_to_queue(queue, node8);
    ac_trie_push_to_queue(queue, node9);
    ac_trie_push_to_queue(queue, node10);
    ac_trie_push_to_queue(queue, node11);
    assert_int_equal(queue_size(queue), 11);
    queue_destroy(queue);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
    free(node5);
    free(node6);
    free(node7);
    free(node8);
    free(node9);
    free(node10);
    free(node11);
}

static void test_ac_trie_push_to_queue_twelve_nodes(void)
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node2 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node3 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node4 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node5 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node6 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node7 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node8 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node9 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node10 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node11 = malloc(sizeof(ACTrieNode));
    ACTrieNode *node12 = malloc(sizeof(ACTrieNode));
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    ac_trie_push_to_queue(queue, node4);
    ac_trie_push_to_queue(queue, node5);
    ac_trie_push_to_queue(queue, node6);
    ac_trie_push_to_queue(queue, node7);
    ac_trie_push_to_queue(queue, node8);
    ac_trie_push_to_queue(queue, node9);
    ac_trie_push_to_queue(queue, node10);
    ac_trie_push_to_queue(queue