#include<iostream>

using namespace std;

// Template structure for a Node in a linked list
template <typename T>
struct Node{
    T data;
    Node<T>* next = nullptr;
};
// Template class for handling a linked list
template <typename T>
class LinkedList {
    Node<T>* head;

  public:
     // constructor
     LinkedList(): head(nullptr){}
     
     void create_linked_list(){
        Node<T>* node1 = new Node<T>({10});

        Node<T>* node2 = new Node<T>({20});
       Node<T>* node3 = new Node<T>({30});
       Node<T>* node4 = new Node<T>({40});


        
        // Set the head pointer to the first node
        head = node1;

        // Link the nodes
        head->next = node2;
        node2->next = node3;
        node3->next = node4;
     }
     // Member function to traverse and print
     // the data in the list
     void traverse_linked_list(){
        Node<T>* current = head;
        while (current != nullptr) {
          cout << current->data << "->";
          current = current -> next;
        }
        cout << "nullptr";
     }
};

int main(){
   LinkedList<int> my_list;

   my_list.create_linked_list();
   
   my_list.traverse_linked_list();
}