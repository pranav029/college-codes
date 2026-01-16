#include<iostrea>
using namespace std;
class node{
    public:
    int data;
    node* l_child;
    node* r_child;
    node(int data):data(data),l_child(nullptr),r_child(nullptr){};
};

