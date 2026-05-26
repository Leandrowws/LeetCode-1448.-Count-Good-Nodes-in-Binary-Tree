#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode* Insert(struct TreeNode* root, int val) {
    if(root==NULL) {
        struct TreeNode *aux = (struct TreeNode*)malloc(sizeof(struct TreeNode));
        aux->val = val;
        aux->right = NULL;
        aux->left = NULL;
        return aux;
    } else {
        if(val < root->val) {
            root->left = Insert(root->left, val);
        } else {
            root->right = Insert(root->right, val);
        }
        return root;
    }
}

void NodosBons(struct TreeNode *root, int maiorAtual, int* cont) {
    if(root!=NULL) {
        if(root->val >= maiorAtual) {
            (*cont)++;
            maiorAtual = root->val;
        }
        NodosBons(root->left, maiorAtual, cont);
        NodosBons(root->right, maiorAtual, cont);
    }
}

int goodNodes(struct TreeNode *root) {
    if(root==NULL) {
        return 0;
    }
    int cont = 0;
    NodosBons(root, root->val, &cont);
    return cont;
}

int main() {
    struct TreeNode *arv = NULL;

    arv = Insert(arv, 3);
    arv = Insert(arv, 1);
    arv = Insert(arv, 4);
    arv = Insert(arv, 5);

    printf("Numero de nodos bons: %d", GoodNodes(arv));


    return 0;
}
