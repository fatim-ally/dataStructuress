#include <iostream>
using namespace std;

//insertion in binary tree
struct Node{
    int data;
    Node* left;
    Node* right;
};
Node* root = NULL;

Node* insert(Node* cur, int val){
    if(cur==NULL){
     Node* temp = new Node;
     temp->data = val;
     temp->left = NULL;
     temp->right = NULL;
     return temp;
    }
    if(val>cur->data){
      cur->right = insert(cur->right,val);
    }
    else{
      cur->left = insert(cur->left, val);
     }
     return cur;

}
Node* search(Node* cur, int key){
    if(cur == NULL || cur->data == key)
        return cur;

    if(key < cur->data)
        return search(cur->left, key);
    else
        return search(cur->right, key);
}
void preOrder(Node* cur){
    if(cur!=NULL){
      cout<< cur->data <<" ";
      preOrder(cur->left);
      preOrder(cur->right);
    }
}
void postOrder(Node* cur){
    if(cur!=NULL){
        postOrder(cur->left);
        postOrder(cur->right);
        cout<< cur->data << " ";
    }
}
void inFix(Node* cur){
    if(cur!=NULL){
        inFix(cur->left);
        cout<< cur->data << " ";
        inFix(cur->right);
    }
}

int main(){
   root = insert(root,43);
   root = insert(root,20);
   root = insert(root,87);
   root = insert(root,10);
   root = insert(root,30);

   cout << "pre-order: ";
   preOrder(root);

   cout << "\nin-order: ";
   inFix(root);

   cout << "\npost-order: ";
   postOrder(root);
   
   root = search(root,10);

   return 0;
}