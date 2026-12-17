#include<iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Template structure for a Node in a Linked List
template <typename T>
struct Node {
    T data;
    Node<T>* next = nullptr;
};

// Template class for a Circular Linked List
template <typename T>
class CircularLinkedList{
    public:
       Node<T>* head;
    
    // Constructor to initialize the list to empty
    CircularLinkedList(): head(nullptr){}
    
    // Member function to create a circular linked list
    void create_circular_linked_list(){

        Node<T>* node1 = new Node<T>({80});
        head = node1;

        Node<T>* node2 = new Node<T>({9});
        head->next = node2;

        Node<T>* node3 = new Node<T>({14});
        node2->next = node3;

        node3->next = head;
    }

    // Traverse the list and print the elements.
    void traverse_list(){
        // Do nothing if list is empty
        if(head == nullptr) return;
        // Start from the head.
        Node<T>* current = head;
        while (true) {
          cout << current->data << "->";
          // Move to the next node
          current = current -> next;
          // Stop if the current 
          // element is head
          if(current == head) break;
        }
        cout << head->data << '\n';
     }
};

int main(){
  CircularLinkedList<int> my_circular_list;
   
  my_circular_list.create_circular_linked_list();
  
  my_circular_list.traverse_list();

}