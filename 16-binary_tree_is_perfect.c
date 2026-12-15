#include "binary_trees.h"

/**
 * perfect_depth - Finds the depth of the leftmost leaf
 * @tree: Pointer to the node to start from
 *
 * Return: Number of edges from the node down to its leftmost leaf
 */
static int perfect_depth(const binary_tree_t *tree)
{
	int d = 0;

	while (tree->left != NULL)
	{
		d++;
		tree = tree->left;
	}

	return (d);
}

/**
 * check_perfect - Checks that all leaves are at the given level
 * @tree: Pointer to the current node
 * @depth: Expected depth of every leaf
 * @level: Current level of the node
 *
 * Return: 1 if the subtree is perfect, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree, int depth, int level)
{
	if (tree->left == NULL && tree->right == NULL)
		return (depth == level);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, depth, level + 1) &&
		check_perfect(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (0 also if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (check_perfect(tree, perfect_depth(tree), 0));
}
