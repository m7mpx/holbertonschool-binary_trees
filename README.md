# C - Binary Trees

Implementation of basic binary tree operations in C.

## Data structure

```c
struct binary_tree_s
{
	int n;
	struct binary_tree_s *parent;
	struct binary_tree_s *left;
	struct binary_tree_s *right;
};
typedef struct binary_tree_s binary_tree_t;
```

## Files

| File | Description |
| --- | --- |
| `binary_trees.h` | Header file with structures and prototypes |
| `0-binary_tree_node.c` | Creates a binary tree node |
| `1-binary_tree_insert_left.c` | Inserts a node as the left-child of another node |
| `2-binary_tree_insert_right.c` | Inserts a node as the right-child of another node |
| `3-binary_tree_delete.c` | Deletes an entire binary tree |
| `4-binary_tree_is_leaf.c` | Checks if a node is a leaf |
| `5-binary_tree_is_root.c` | Checks if a node is a root |
| `6-binary_tree_preorder.c` | Pre-order traversal |
| `7-binary_tree_inorder.c` | In-order traversal |
| `8-binary_tree_postorder.c` | Post-order traversal |
| `9-binary_tree_height.c` | Measures the height of a binary tree |
| `10-binary_tree_depth.c` | Measures the depth of a node |
| `11-binary_tree_size.c` | Measures the size of a binary tree |
| `12-binary_tree_leaves.c` | Counts the leaves in a binary tree |
| `13-binary_tree_nodes.c` | Counts the nodes with at least 1 child |
| `14-binary_tree_balance.c` | Measures the balance factor of a binary tree |
| `15-binary_tree_is_full.c` | Checks if a binary tree is full |
| `16-binary_tree_is_perfect.c` | Checks if a binary tree is perfect |
| `17-binary_tree_sibling.c` | Finds the sibling of a node |
| `18-binary_tree_uncle.c` | Finds the uncle of a node |

## Requirements

- Ubuntu 20.04 LTS, gcc with `-Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty coding style
- No global variables, no more than 5 functions per file

## Compilation

```
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 binary_tree_print.c <main>.c <file>.c -o <name>
```

## Authors

- Mohammed Albabtain
- Badr Alshehri
