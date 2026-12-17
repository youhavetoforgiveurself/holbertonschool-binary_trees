#include "binary_trees.h"

/**
 * tree_levels - counts the levels of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: the number of levels, or 0 if tree is NULL
 */
static int tree_levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);
	left = tree_levels(tree->left);
	right = tree_levels(tree->right);
	if (left > right)
		return (left + 1);
	return (right + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: the balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (tree_levels(tree->left) - tree_levels(tree->right));
}
