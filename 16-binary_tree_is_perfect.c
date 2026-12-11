
#include "binary_trees.h"

/**
 * tree_height - Measures the height of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Height of the tree
 */
static int tree_height(const binary_tree_t *tree)
{
	int left;
	int right;

	if (!tree)
		return (-1);

	left = tree_height(tree->left);
	right = tree_height(tree->right);

	if (left > right)
		return (left + 1);

	return (right + 1);
}

/**
 * check_perfect - Checks if all leaves have the same depth
 * @tree: Pointer to the current node
 * @depth: Current depth
 * @height: Expected height
 *
 * Return: 1 if perfect, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree, int depth, int height)
{
	if (!tree)
		return (1);

	if (!tree->left && !tree->right)
		return (depth == height);

	if (!tree->left || !tree->right)
		return (0);

	return (check_perfect(tree->left, depth + 1, height)
		&& check_perfect(tree->right, depth + 1, height));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int height;

	if (!tree)
		return (0);

	height = tree_height(tree);

	return (check_perfect(tree, 0, height));
}
