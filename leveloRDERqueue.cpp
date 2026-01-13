#include<iostream>
#include<algorithm>
#include<queue>
using namespace std ;
class node{  // TREE NODE 
public:
    int val;
    node* left;
    node* right;
    node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
void nthLevel(node* root,int curr,int level){
    if(root==NULL) return; 
    nthLevel(root->right,curr+1,level);
    if(curr == level) {
        cout<<root->val<<" ";
        return;
    }
    nthLevel(root->left,curr+1,level);
    
}
int level(node* root){
    if(root == NULL) return 0;
    return 1 + max(level(root->left),level(root->right));
}
void leveloder(node* root){
    int n = level(root); 
    for(int i=1;i<=n;i++){
        nthLevel(root,1,i);
        cout<<endl;
    }
}
//level order traversal using queue / BFS
void levelOrderQueue(node* root){
    queue<node*> q;
    q.push(root);
    while(q.size()>0){
        node* temp = q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=NULL) q.push(temp->left);
        if(temp->right!=NULL) q.push(temp->right);
    }  
    cout<<endl; 
}
int main(){
    node* a = new node(1);
    node* b = new node(2);
    node* c = new node(3);
    node* d = new node(4);
    node* e = new node(5);
    node* f = new node(6);
    node* g = new node(7);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    levelOrderQueue(a);
}