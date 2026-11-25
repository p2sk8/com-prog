#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, int &aux){
	// You MAY use this function
    if (n == NULL) return 0;

    int left = my_recur(n->left, aux);
    int right = my_recur(n->right, aux);

    aux = std::max(aux, left + right);

    return 1 + std::max(left, right);
}

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::furthest_distance() {
	// write your code here
    int res = -1;
    my_recur(mRoot, res);
    return res;
}

#endif
