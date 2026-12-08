#include "binary_trees.h"

int main(void)
{
	binary_tree_t *root;

	root = binary_tree_node(NULL, 98);
	root->left = binary_tree_node(root, 12);
	root->right = binary_tree_node(root, 402);

	printf("%d %d %d\n", root->n, root->left->n, root->right->n);
	printf("parent de left : %d\n", root->left->parent->n);

	free(root->left);
	free(root->right);
	free(root);
	return (0);
}
