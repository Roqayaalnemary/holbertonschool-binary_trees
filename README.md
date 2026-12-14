# Binary Trees

## Description

This project implements binary tree data structures in C.

## Task 0: New Node

The `binary_tree_node` function creates a new binary tree node.

- `parent`: Pointer to the parent node.
- `value`: Integer stored in the new node.
- `left`: Initialized to `NULL`.
- `right`: Initialized to `NULL`.

Returns a pointer to the new node, or `NULL` if memory allocation fails.

## Compilation

```bash
gcc -Wall -Wextra -Werror -pedantic -std=gnu89
```
## Task 1: Insert Left

The `binary_tree_insert_left` function inserts a new node as the left child of a parent node.

- If a left child already exists, it becomes the left child of the new node.
- The old child's parent pointer is updated.
- Returns the new node, or `NULL` on failure or if the parent is `NULL`.
## Task 2: Insert Right

The `binary_tree_insert_right` function inserts a new node as the right child of a parent node.

- If a right child already exists, it becomes the right child of the new node.
- The old child's parent pointer is updated.
- Returns the new node, or `NULL` on failure or if the parent is `NULL`.
## Task 3: Delete

The `binary_tree_delete` function deletes an entire binary tree.

- Deletes the left subtree recursively.
- Deletes the right subtree recursively.
- Frees the current node after its children.
- Does nothing if the tree pointer is `NULL`.
## Task 4: Is Leaf

The `binary_tree_is_leaf` function checks whether a node is a leaf.

- Returns `1` if the node has no left or right child.
- Returns `0` if the node is NULL or has at least one child.

## Task 5: Is Root

The `binary_tree_is_root` function checks whether a node is a root.

- Returns `1` if the node has no parent (`parent == NULL`).
- Returns `0` if the node is NULL or has a parent.

## Task 6: Pre-order Traversal

The `binary_tree_preorder` function traverses a binary tree in pre-order.

- Visits the current node first.
- Traverses the left subtree.
- Traverses the right subtree.
- Does nothing if the tree or function pointer is NULL.

## Task 7: In-order Traversal

The `binary_tree_inorder` function traverses a binary tree in in-order.

- Traverses the left subtree first.
- Visits the current node.
- Traverses the right subtree.
- Does nothing if the tree or function pointer is NULL.

## Task 8: Post-order Traversal

The `binary_tree_postorder` function traverses a binary tree in post-order.

- Traverses the left subtree first.
- Traverses the right subtree second.
- Visits the current node last.
- Does nothing if the tree or function pointer is NULL.

## Task 9: Height

The binary_tree_height function measures the height of a binary tree.
- Returns 0 if the node is NULL or a leaf.
- Otherwise, returns one plus the maximum height of its subtrees.

## Task 10: Depth

The binary_tree_depth function measures the depth of a node.
- Returns 0 if the node is NULL.
- Counts the number of edges from the root to the given node.
