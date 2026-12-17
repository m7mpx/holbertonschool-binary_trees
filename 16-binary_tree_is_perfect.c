#include "binary_trees.h"

/**
 * perfect_levels - Counts the levels of a tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static size_t perfect_levels(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);
	left = perfect_levels(tree->left);
	right = perfect_levels(tree->right);
	return (1 + (left > right ? left : right));
}

/**
 * perfect_size - Counts the nodes of a tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of nodes, or 0 if tree is NULL
 */
static size_t perfect_size(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (1 + perfect_size(tree->left) + perfect_size(tree->right));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t levels;

	if (tree == NULL)
		return (0);
	levels = perfect_levels(tree);
	return (perfect_size(tree) == ((size_t)1 << levels) - 1);
}
