#include <iostream>
#include <memory>

struct Node {
    int data;
    std::unique_ptr<Node> left;
    std::unique_ptr<Node> right;

    Node(int data)
    : data(data),
      left(nullptr),
      right(nullptr) { }

    void addLeftChild(int data){
        this->left = std::make_unique<Node>(data);
    }

    void addRightChild(int data){
        this->right = std::make_unique<Node>(data);
    }
};

class BinaryTree{
private:
    std::unique_ptr<Node> root;

public:
    BinaryTree(): root(nullptr) { }

    void setRoot(int data){
        if(!this->root){
            this->root = std::make_unique<Node>(data);
            return;
        }

        std::unique_ptr<Node> newRoot = std::make_unique<Node>(data);

        newRoot->left = std::move(this->root);
        this->root = std::move(newRoot);

    }

    Node* GetRoot() const {

        if(!this->root) return nullptr;

        return this->root.get(); 
    }
};

int main(){

    BinaryTree mytree;

    mytree.setRoot(1);

    mytree.setRoot(0);

    mytree.GetRoot()->addRightChild(2);

    mytree.GetRoot()->left->addRightChild(3);

    std::cout<<mytree.GetRoot()->left->right->data;


    return 0;
}