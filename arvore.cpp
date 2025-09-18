#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* left;
    Node* right;

    Node(int v) : value(v), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int value) {
    if (root == nullptr) return new Node(value);

    if (value < root->value) {
        root->left = insert(root->left, value);
    }
    if (value > root->value) {
        root->right = insert(root->right, value);
    }
    
    return root;
}

void printPreOrder(Node* root) {
    if (root == nullptr) return;

    cout << root->value << ' ';
    printPreOrder(root->left);
    printPreOrder(root->right);
}

void printInOrder(Node* root) {
    if (root == nullptr) return;

    printInOrder(root->left);
    cout << root->value << ' ';
    printInOrder(root->right);
}

void printPostOrder(Node* root) {
    if (root == nullptr) return;

    printPostOrder(root->left);
    printPostOrder(root->right);
    cout << root->value << ' ';
}

int max(int a, int b) {
    return (a > b) ? a : b;
}

int height(Node* root) {
    if (root == nullptr) return 0;
    return 1 + max(height(root->left), height(root->right));
}

int count(Node* root) {
    if (root == nullptr) return 0;
    return 1 + count(root->left) + count(root->right);
}

bool search(Node *root, int value) {
    if (root == nullptr) return false;
    if (value < root->value) return search(root->left, value);
    if (value > root->value) return search(root->right, value);
    return true;
}

int smallest(Node* root) {
    if (root->left == nullptr) return root->value;
    return smallest(root->left);
}

int largest(Node* root) {
    if (root->right == nullptr) return root->value;
    return largest(root->right);
}

bool isBST(Node* root) {
    if (root == nullptr) return true;
    return (
        (root->left == nullptr || (
            largest(root->left) < root->value && isBST(root->left)
        )) && (root->right == nullptr || (
            smallest(root->right) > root->value && isBST(root->right)
        ))
    );
}

int main() {
    Node* root = nullptr;

    int valores[] = {50, 30, 70, 20, 40, 60, 80};
    for (int v : valores) {
        root = insert(root, v);
    }

    cout << "Pre-ordem:" << endl;
    printPreOrder(root);

    cout << "\n\nIn-ordem:" << endl;
    printInOrder(root);

    cout << "\n\nPos-ordem:" << endl;
    printPostOrder(root);

    cout << "\n\nAltura da arvore: " << height(root) << endl;
    cout << "Quantidade de nos: " << count(root) << endl;

    cout << "\nMenor valor: " << smallest(root) << endl;
    cout << "Maior valor: " << largest(root) << endl;

    int busca[] = {40, 100};
    for (int v : busca) {
        cout << "Busca por " << v << ": " << (search(root, v) ? "Encontrado" : "Nao encontrado") << endl;
    }

    cout << "\nA arvore eh BST? " << (isBST(root) ? "Sim" : "Nao") << endl;

    return 0;
}
