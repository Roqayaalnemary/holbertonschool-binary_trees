#include "binary_trees.h"

/**
 * tree_height - Measures the height of a tree counting nodes
 * @tree: Pointer to the root node of the tree
 *
 * Return: Height of the tree (NULL = 0, a leaf = 1)
 */
static size_t tree_height(const binary_tree_t *tree)
{
	size_t l, r;

	if (tree == NULL)
		return (0);

	l = tree_height(tree->left);
	r = tree_height(tree->right);

	return (1 + (l > r ? l : r));
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return ((int)tree_height(tree->left) - (int)tree_height(tree->right));
}
