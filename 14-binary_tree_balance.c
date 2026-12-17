#include "binary_trees.h"

/**
 * tree_levels - Counts the nodes on the longest path from the root down
 * @tree: pointer to the root node of the tree
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static size_t tree_levels(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);
	left = tree_levels(tree->left);
	right = tree_levels(tree->right);
	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return ((int)tree_levels(tree->left) - (int)tree_levels(tree->right));
}
