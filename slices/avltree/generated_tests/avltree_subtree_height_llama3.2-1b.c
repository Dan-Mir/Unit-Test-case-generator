/*
Test of avl_tree_new(), which is a constructor.
The function should create a new AVL tree with a default comparator and
a default free key and value functions.

void avl_tree_free(AVLTree *tree);
*/
AVLTree *avl_tree_new(AVLTreeCompareFunc compare_func,
                      AVLTreeFreeKeyFunc free_key_func,
                      AVLTreeFreeValueFunc free_value_func)
{
    AVLTree *tree = malloc(sizeof(AVLTree));

    // initialise the tree

    tree->num_nodes = 0;
    tree->root = NULL;

    // set the comparator and the free functions

    tree->compare_func = compare_func;
    tree->free_key_func = free_key_func;
    tree->free_value_func = free_value_func;

    // return the tree
    return tree;
}

// Function to free the tree
void avl_tree_free(AVLTree *tree)
{
    free(tree->root);
    free(tree);
}

// Test of avl_tree_empty(), which is a function to check that the tree is empty.
void avl_tree_empty(AVLTree *tree)
{
    if (tree)
    {
        printf("Tree is empty\n");
        avl_tree_free(tree);
    }
    else
    {
        printf("Tree is not empty\n");
    }
}

// Test of avl_tree_insert(), which is a function to add an element to the tree.
// The function should return 0 if the element is inserted.
void avl_tree_insert(AVLTree *tree, AVLTreeValue value)
{
    // check if the tree is empty
    if (!avl_tree_empty(tree))
    {
        // insert the element
        AVLTreeNode *new_node = malloc(sizeof(AVLTreeNode));
        new_node->value = value;
        new_node->next = NULL;

        // get the node's parent and left and right children
        AVLTreeNode *node = tree->root;
        AVLTreeNode *parent = NULL;
        AVLTreeNode *left_child = NULL;
        AVLTreeNode *right_child = NULL;

        while (node)
        {
            if (node->key == value)
            {
                // insert the node
                new_node->next = node->next;
                node->next = new_node;
                break;
            }
            parent = node;
            left_child = node->left;
            right_child = node->right;

            // check if the node is the left child or right child
            if (left_child && left_child->key == value)
            {
                left_child->next = new_node;
                break;
            }
            if (right_child && right_child->key == value)
            {
                right_child->next = new_node;
                break;
            }
            node = node->parent;
        }

        // update the height
        new_node->height = 1 + avl_tree_subtree_height(tree->root);
    }
}

// Test of avl_tree_remove(), which is a function to remove an element from the tree.
// The function should return 0 if the element is removed.
void avl_tree_remove(AVLTree *tree, AVLTreeValue value)
{
    // check if the tree is empty
    if (!avl_tree_empty(tree))
    {
        // find the node
        AVLTreeNode *node = tree->root;

        // check if the node is the root
        if (node == tree->root)
        {
            // set the root
            tree->root = node->next;
        }
        else
        {
            // set the parent
            node->parent = node->next;

            // set the left and right children
            AVLTreeNode *left_child = NULL;
            AVLTreeNode *right_child = NULL;

            while (node)
            {
                if (node->key == value)
                {
                    // set the left and right children
                    left_child = node->left;
                    right_child = node->right;

                    // set the new node
                    node->next = node->next->next;

                    // set the parent
                    node->parent = node->next;

                    // set the left and right children
                    left_child->next = node->next;
                    right_child->next = node->next;
                    break;
                }
                else
                {
                    node = node->parent;
                }
            }
        }

        // update the height
        node->height = 1 + avl_tree_subtree_height(tree->root);

        // free the node
        free(node->value);
        free(node);
    }
}

// Test of avl_tree_find(), which is a function to find an element in the tree.
// The function should return 0 if the element is found.
void avl_tree_find(AVLTree *tree, AVLTreeValue value)
{
    // check if the tree is empty
    if (!avl_tree_empty(tree))
    {
        AVLTreeNode *node = tree->root;

        // check if the element is the root
        if (node == tree->root)
        {
            // return the element
            return value;
        }

        // find the node
        while (node)
        {
            if (node->key == value)
            {
                // return the element
                return value;
            }
            else
            {
                node = node->next;
            }
        }
    }
}

// Test of avl_tree_traverse(), which is a function to traverse the tree.
// The function should return 0 if the tree is empty.
void avl_tree_traverse(AVLTree *tree, AVLTreeTraversalFunc traversal_func)
{
    if (!avl_tree_empty(tree))
    {
        AVLTreeNode *node = tree->root;

        // check if the node is the root
        if (node == tree->root)
        {
            // traverse the tree
            while (node)
            {
                // call the traversal function on the node
                traversal_func(node->value);

                // move to the next node
                node = node->next;
            }
        }
        else
        {
            // traverse the tree
            while (node)
            {
                // call the traversal function on the node
                traversal_func(node->value);

                // move to the next node
                node = node->next;
            }
        }
    }
}

// Test of avl_tree_delete(), which is a function to delete an element from the tree.
// The function should return 0 if the element is deleted.
void avl_tree_delete(AVLTree *tree, AVLTreeValue value)
{
    // check if the tree is empty
    if (!avl_tree_empty(tree))
    {
        // find the node
        AVLTreeNode *node = tree->root;

        // check if the node is the root
        if (node == tree->root)
        {
            // set the root
            tree->root = node->next;
        }
        else
        {
            // set the parent
            node->parent = node->next;

            // set the left and right children
            AVLTreeNode *left_child = NULL;
            AVLTreeNode *right_child = NULL;

            while (node)
            {
                if (node->key == value)
                {
                    // set the left and right children
                    left_child = node->left;
                    right_child = node->right;

                    // set the new node
                    node->next = node->next->next;

                    // set the parent
                    node->parent = node->next;

                    // set the left and right children
                    left_child->next = node->next;
                    right_child->next = node->next;
                    break;
                }
                else
                {
                    node = node->parent;
                }
            }
        }

        // update the height
        node->height = 1 + avl_tree_subtree_height(tree->root);

        // free the node
        free(node->value);
        free(node);
    }
}

// Test of avl_tree_clear(), which is a function to clear the tree.
// The function should return 0 if the tree is cleared.
void avl_tree_clear(AVLTree *tree)
{
    if (!avl_tree_empty(tree))
    {
        // free the tree
        avl_tree_free(tree);

        // return 0
        return 0;
    }
    else
    {
        // return 0
        return 0;
    }
}

// Test of avl_tree_iterate(), which is a function to iterate through the tree.
// The function should return 0 if the tree is empty.
void avl_tree_iterate(AVLTree *tree, AVLTreeTraversalFunc traversal_func)
{
    if (!avl_tree_empty(tree))
    {
        // iterate through the tree
        AVLTreeNode *node = tree->root;

        // check if the node is the root
        if (node == tree->root)
        {
            // iterate through the tree
            while (node)
            {
                // call the traversal function on the node
                traversal_func(node->value);

                // move to the next node
                node = node->next;
            }
        }
        else
        {
            // iterate through the tree
            while (node)
            {
                // call the traversal function on the node
                traversal_func(node->value);

                // move to the next node
                node = node->next;
            }
        }
    }
}

// Test of avl_tree_sort(), which is a function to sort the tree.
// The function should return 0 if the tree is sorted.
void avl_tree_sort(AVLTree *tree)
{
    if (!avl_tree_empty(tree))
    {
        // sort the tree
        avl_tree_clear(tree);
        avl_tree_sort_recursive(tree, tree->root);
    }
}

// Function to sort the tree recursively
// The function should return 0 if the tree is sorted.
void avl_tree_sort_recursive(AVLTreeNode *node, AVLTreeNode *parent)
{
    if (node)
    {
        // check if the node is a leaf
        if (node->left == NULL && node->right == NULL)
        {
            // sort the node
            avl_tree_sort_recursive(node->left, node);
            avl_tree_sort_recursive(node->right, node);

            // set the parent
            node->parent = parent;
        }

        // check if the node is a right child
        if (node->left && node->right)
        {
            // swap the nodes
            AVLTreeNode *temp = node->right;
            node->right = node->left;
            node->left = temp;

            // swap the parent
            node->parent = node->left;
            node->left->parent = node;

            // update the height
            node->height = 1 + avl_tree_subtree_height(tree->root);
        }

        // check if the node is a left child
        if (node->left)
        {
            // update the height
            node->height = 1 + avl_tree_subtree_height(tree->root);

            // swap the node
            AVLTreeNode *temp = node->left;
            node->left = node->right;
            node->right = temp;

            // swap the parent
            node->parent = node->right;
            node->right->parent = node;
        }

        // check if the node is the root
        if (node == tree->root)
        {
            // sort the tree
            avl_tree_sort_recursive(node->left, node);
            avl_tree_sort_recursive(node->right, node);
        }

        // update the height
        node->height = 1 + avl_tree_subtree_height(tree->root);
    }
}

// Test of avl_tree_display(), which is a function to display the tree.
// The function should return 0 if the tree is displayed.
void avl_tree_display(AVLTree *tree)
{
    if (!avl_tree_empty(tree))
    {
        // display the tree
        avl_tree_clear(tree);
        avl_tree_sort(tree);
        avl_tree_display_recursive(tree, tree->root);
    }
}

// Function to display the tree recursively
// The function should return 0 if the tree is displayed.
void avl_tree_display_recursive(AVLTreeNode *node, AVLTreeNode *parent)
{
    if (node)
    {
        // display the node
        printf("%s", node->key);

        // check if the node has left and right children
        if (node->left)
        {
            // display the left child
            avl_tree_display_recursive(node->left, node);
        }

        if (node->right)
        {
            // display the right child
            avl_tree_display_recursive(node->right, node);
        }

        // display the parent
        printf(" %s", parent->key);

        // update the height
        node->height = 1 + avl_tree_subtree_height(tree->root);
    }
}

// Test of avl_tree_insert_before(), which is a function to insert an element before another element in the tree.
// The function should return 0 if the element is inserted before another element.
void avl_tree_insert_before(AVLTree *tree, AVLTreeValue value, AVLTreeValue before_value)
{
    // check if the tree is empty
    if (!avl_tree_empty(tree))
    {
        // find the node
        AVLTreeNode *node = tree->root;

        // check if the node is the root
        if (node == tree->root)
        {
            // set the root
            tree->root = node->next;
        }
        else
        {
            // set the parent
            node->parent = node->next;

            // set the left and right children
            AVLTreeNode *left_child = NULL;
            AVLTreeNode *right_child = NULL;

            while (node)
            {
                if (node->key == value)
                {
                    // set the left and right children
                    left_child = node->left;
                    right_child = node->right;

                    // set the new node
                    node->next = node->next->next;

                    // set the parent
                    node->parent = node->next;

                    // set the left and right children
                    left_child->next = node->next;
                    right_child->next = node->next;
                    break;
                }
                else
                {
                    node = node->parent;
                }
            }
        }

        // update the height
        node->height = 1 + avl_tree_subtree_height(tree->root);

        // free the node
        free(node->value);
        free(node);
    }
}

// Test of avl_tree_insert_before_sorted(), which is a function to insert an element before another element in the tree
// The function should return 0 if the element is inserted before another element.
void avl_tree_insert_before_sorted(AVLTree *tree, AVLTreeValue value, AVLTreeValue before_value)
{
    // check if the tree is empty
    if (!avl_tree_empty(tree))
    {
        // find the node
        AVLTreeNode *node = tree->root;

        // check if the node is the root
        if (node == tree->root)
        {
            // set the root
            tree->root = node->next;
        }
        else
        {
            // set the parent
            node->parent = node->next;

            // set the left and right children
            AVLTreeNode *left_child = NULL;
            AVLTreeNode *right_child = NULL;

            while (node)
            {
                if (node->key == value)
                {
                    // set the left and right children
                    left_child = node->left;
                    right_child = node->right;

                    // set the new node
                    node->next = node->next->next;

                    // set the parent
                    node->parent = node->next;

                    // set the left and right children
                    left_child->next = node->next;
                    right_child->next = node->next;
                    break;
                }
                else
                {
                    node = node->parent;
                }
            }
        }

        // update the height
        node->height = 1 + avl_tree_subtree_height(tree->root);

        // free the node
        free(node->value);
        free(node);
    }
}

// Test of avl_tree_insert_after(), which is a function to insert an element after another element in the tree.
// The function should return 0 if the element is inserted after another element.
void avl_tree_insert_after(AVLTree *tree, AVLTreeValue value, AVLTreeValue after_value)
{
    // check if the tree is empty
    if (!avl_tree_empty(tree))
    {
        // find the node
        AVLTreeNode *node = tree->root;

        // check if the node is the root
        if (node == tree->root)
        {
            // set the root
            tree->root = node->next;
        }
        else
        {
            // set the parent
            node->parent = node->next;

            // set the left and right children
            AVLTreeNode *left_child = NULL;
            AVLTreeNode *right_child = NULL;

            while (node)
            {
                if (node->key == value)
                {
                    // set the left and right children
                    left_child = node->left;
                    right_child = node->right;

                    // set the new node
                    node->next = node->next->next;

                    // set the parent
                    node->parent = node->next;

                    // set the left and right children
                    left_child->next = node->next;
                    right_child->next = node->next;
                    break;
                }
                else
                {
                    node = node->parent;
                }
            }
        }

        // update the height
        node->height = 1 + avl_tree_subtree_height(tree->root);

        // free the node
        free(node->value);
        free(node);
    }
}

// Test of avl_tree_insert_after_sorted(), which is a function to insert an element after another element in the tree
// The function should return 0 if the element is inserted after another element.
void avl_tree_insert_after_sorted(AVLTree *tree, AVLTreeValue value, AVLTreeValue after_value)
{
    // check if the tree is empty
    if (!avl_tree_empty(tree))
    {
        // find the node
        AVLTreeNode *node = tree->root;

        // check if the node is the root
        if (node == tree->root)
        {
            // set the root
            tree->root = node->next;
        }
        else
        {
            // set the parent
            node->parent = node->next;

            // set the left and right children
            AVLTreeNode *left_child = NULL;
            AVLTreeNode *right_child = NULL;

            while (node)
            {
                if (node->key == value)
                {
                    // set the left and right children
                    left_child = node->left;
                    right_child = node->right;

                    // set the new node
                    node->next = node->next->next;

                    // set the parent
                    node->parent = node->next;

                    // set the left and right children
                    left_child->next = node->next;
                    right_child->next = node->next;
                    break;
                }
                else
                {
                    node = node->parent;
                }
            }
        }

        // update the height
        node->height = 