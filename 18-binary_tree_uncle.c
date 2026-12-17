#include "binary_trees.h"

/**
 * binary_tree_uncle - finds the uncle of a node
 * @node: pointer to the node to find the uncle of
 *
 * Return: pointer to the uncle, or NULL if there is none
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent, *grand;

	if (node == NULL || node->parent == NULL)
		return (NULL);
	parent = node->parent;
	grand = parent->parent;
	if (grand == NULL)
		return (NULL);
	if (grand->left == parent)
		return (grand->right);
	return (grand->left);
}
