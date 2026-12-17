#include <algorithm>
#include <vector>
#include <iostream>
#include <cassert>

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
    Node<T>* head;
    Node<T>* tail;
 public:
    // Constructor initializes an empty list
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

     // Method to traverse and print the list from head to tail
     void traverse(){
        // Start from the head
        Node<T>* current = head;
        cout << "nullptr<->";
        // Move until we reach the nullptr
        while (current != nullptr){
            cout << current -> data << "<->";
            // Move to the next node
            current = current -> next;
        }
        cout << "nullptr\n";
     }
 
     // Append a new node with given data to the end of the list
    void append(T data) {
        Node<T>* new_node = new Node<T>({data});
        if (head == nullptr) {
            head = tail = new_node;
        } else {
            tail->next = new_node;
            new_node->prev = tail;
            tail = new_node;
        }
    }

     // Insert a new node with given data at the beginning of the list
    void insert_at_beginning(T data) {
        Node<T>* new_node = new Node<T>({data});
        if (head == nullptr) {
            head = tail = new_node;
        } else {
            head->prev = new_node;
            new_node->next = head;
            head = new_node;
        }
    }

    // Insert a new node with given data at a specified position in the list
    void insert_at_position(T data, int position) {
        if (position == 1 || head == nullptr) {
            insert_at_beginning(data);
            return;
        }
        if (position < 1 || position > get_length() + 1) {
            append(data);
            return;
        }

        Node<T>* current = head;
        for (int i = 1; i < position - 1 && current->next != nullptr; i++) {
            current = current->next;
        }

        Node<T>* new_node = new Node<T>({data});
        new_node->next = current->next;
        if (current->next != nullptr) {
            current->next->prev = new_node;
        }
        current->next = new_node;
        new_node->prev = current;

        if (new_node->next == nullptr) {
            tail = new_node; 
        }
    }

     // Return the number of nodes in the list
    int get_length() {
        int count = 0;
        for (Node<T>* current = head; current != nullptr; current = current->next) {
            ++count;
        }
        return count;
    }

     // Method to check if the list is
     // palindrome or not
     bool is_palindrome(){
        // Empty list is not palindrome
        if(head == nullptr) return false;
        // If only one element it is a palindrome
        if (head == tail) return true;
        // get pointer to both head and tail
        Node<T>* start = head;
        Node<T>* end = tail;

        // Traverse through the list
        while (start != end && start->prev != end){
            // If start and end data are not same
            // the list is not palindrome
            if (start->data != end->data) return false;
            // Move to the next node from start
            start = start->next;
            // Move to the prev node from end
            end = end->prev;

            if(start == end || start == end->next) return true;
        }
        // Control Should never reach here
        assert(0);
     }
};

int main(){
   
    DoublyLinkedList<int> dll;
    dll.insert_at_position(11, 1);
    dll.insert_at_position(22, 2);
    dll.insert_at_position(33, 3);
    dll.insert_at_position(44, 4);
    cout << boolalpha << dll.is_palindrome() << '\n';
}