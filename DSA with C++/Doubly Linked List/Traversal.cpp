#include <algorithm>
#include <vector>
#include <iostream>

using namespace std;

// Node structure for a doubly linked list
template <typename T>
struct Node {
    T data;                  
    Node<T>* prev = nullptr;
    Node<T>* next = nullptr;
};


template <typename T>
class DoublyLinkedList {

  public:
    Node<T>* head;
    Node<T>* tail;

    // Default constructor
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}
    
    void create_doubly_linked_list(){
        // Create 3 Nodes;
        Node<T>* node1 = new Node<T>({80});
        Node<T>* node2 = new Node<T>({9});
        Node<T>* node3 = new Node<T>({14});

        // node1 is the head
        head = node1;
        node1->next = node2;
        node1->prev = head;
        // prev of head is nullptr
        head->prev = nullptr;

        node2->next = node3;
        node2->prev = node1;

        // node3 is tail
        tail = node3;

        node3->prev = node2;

        // next of tail is nullptr
        tail->next = nullptr;

    }


    // Method to traverse and print the list from head to tail
    void traverse() {
         // Start traversal from head
        Node<T>* current = head;
        cout << "nullptr <-> ";
        while (current != nullptr) {
            cout << current->data << " <-> ";
            // Move to the next node
            current = current->next; 
        }
        cout << "nullptr\n";
    }
    
    // Method to traverse and print the list from tail to head
    void reverse_traverse() {
         // Start traversal from tail
        Node<T>* current = tail;

        cout << "nullptr <-> ";
        while (current != nullptr) {
            cout << current->data << " <-> ";

            // Move to the previous node
            current = current->prev; 
        }
        cout << "nullptr\n";
    }
};

int main(){
    DoublyLinkedList<int> dll;
    dll.create_doubly_linked_list();
    
    cout << "\nCurrent List (Forward Traversal):\n";
    dll.traverse();
    
    cout << "\nCurrent List (Reverse Traversal):\n";
    dll.reverse_traverse();
    
}