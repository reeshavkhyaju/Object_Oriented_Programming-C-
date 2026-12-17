#include <algorithm>
#include <vector>
#include <iostream>

using namespace std;

// Represents a node of a doubly linked list
template <typename T>
struct Node{
    T data;
    Node<T>* prev = nullptr;
    Node<T>* next = nullptr;
};

template <typename T>
class DoublyLinkedList {

  public:
    Node<T>* head;
    Node<T>* tail;

     // constructor
     DoublyLinkedList(): head(nullptr), tail(nullptr){}

     // Method to create a doubly linked list
     void create_doubly_linked_list(){

        // Create 3 Nodes;
        Node<T>* node1 = new Node<T>({1});
        Node<T>* node2 = new Node<T>({5});
        Node<T>* node3 = new Node<T>({3});
        Node<T>* node4 = new Node<T>({10});

        // node1 is the head
        head = node1;
        node1->next = node2;
        node1->prev = head;
        // prev of head is nullptr
        head->prev = nullptr;

        node2->next = node3;
        node2->prev = node1;

         node3->next = node4;
        node3->prev = node2;
        // node4 is tail
        tail = node4;

        node4->prev = node3;

        // next of tail is nullptr
        tail->next = nullptr;
     }
 
     int compute_sum(){
       // Start from the head
        Node<T>* current = head;

        int sum = 0;

       // calculate until we reach nullptr
        while(current != nullptr){
            sum += current->data;
            current = current->next;
        }
        return sum;
     }
};

int main(){
   
    DoublyLinkedList<int> dll;
    dll.create_doubly_linked_list();

    cout << dll.compute_sum();
}