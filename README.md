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
