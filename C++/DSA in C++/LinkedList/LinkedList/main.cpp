#include <iostream>
#include <algorithm>
#include <string>
#include <utility>
using namespace std;
struct Node{
    int data;
    Node *next;
};
Node* createLL(int nums[] , int size){
    if(size <= 0){
        return nullptr;
    }
    Node *first;
    Node *current;
    current = new Node;
    first = current;
    int i = 0;
    while(i < size){
        (*current).data = nums[i];
        if(i < size-1){
            (*current).next = new Node;
            current = (*(current)).next;
        }
        i++;
    }
    (*current).next = nullptr;
    
    return first;
}
void displayLL(Node *first){
    if(first == nullptr){
        return;
    }
    Node *current = first;
    while ((*current).next != nullptr) {
        cout << (*(current)).data << endl;
        current = (*current).next;
    }
    cout << (*current).data << endl;
}
int count_nodes(Node *first){
    if(first == nullptr){
        return 0;
    }
    Node *current = first;
    int count{};
    while ((*current).next != nullptr) {
        count = count + 1;
        current = (*current).next;
    }
    return count + 1;
   
}
int sum(Node *first){
    if(first == nullptr){
        return 0;
    }
    Node *current = first;
    int sum{};
    while ((*current).next != nullptr) {
        sum = sum + (*current).data;
        current = (*current).next;
    }
    return sum + (*current).data;
   
}
int max(Node *first){
    if(first == nullptr){
        return 0;
    }
    Node *current = first;
    int max = (*current).data;
    while ((*current).next != nullptr) {
        if(max < (*current).data){
            max =(*current).data;
        }
        current = (*current).next;
    }
    return std::max(max , (*current).data);
    
   

}
std::pair<Node* , Node*> search(Node *first , int num){
    if(first == nullptr){
        return {nullptr , nullptr};
    }
    Node *current;
    Node *follower = nullptr;
    current = first;
    while((*(current)).next != nullptr){
        if ((*(current)).data == num){
            return {current , follower};
        }
        follower = current;
        current = (*(current)).next;
    }
    if((*current).data == num){
        return {current , follower};
    }else{
        return {nullptr , nullptr};
    }
}
void improve_search(Node* &first , Node* current , Node *follower){
    (*follower).next = (*current).next;
    (*current).next = first;
    first = current;
    
    
} // make a note of this in my notability
void coord(Node* &first , int num){
    std::pair<Node* , Node*> pointers= search(first , num);
    if((pointers.first == nullptr) or (pointers.second == nullptr)){
        return;
    }
    improve_search(first, pointers.first, pointers.second);
}

void insert(int pos , int val , Node* &first){
    if(pos > count_nodes(first)){
        return;
    }
    Node *current = first;
    Node *new_node = new Node;
    if(pos == 0){
        (*new_node).data = val;
        (*new_node).next = current;
        first = new_node;
        return;
    }
    for(int i = 0 ; i < pos-1 ; i++){
        current = (*current).next;
        
    }
    
    (*new_node).data = val;
    (*new_node).next = (*current).next;
    (*current).next = new_node;
    
    
    
}



int main(int argc, const char * argv[]) {
    int A[] = {3,5,7,90,15 , 30};
    Node *first;
    first = createLL(A, 6);
    displayLL(first);
    cout << "=============" << endl;
    cout << count_nodes(first) << endl;
    cout << "=============" << endl;
    cout << sum(first) << endl;
    cout << "=============" << endl;
    cout << max(first) << endl;
    cout << "=============" << endl;
    cout << boolalpha;
//    coord(first , 90);
//    displayLL(first);
    cout << "=============" << endl;
    insert(0, 900, first);
    displayLL(first);
    
    
}

