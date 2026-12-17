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

    Node<T>* head;
    Node<T>* tail;
 public:
    // Constructor initializes an empty list
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

     // Method to traverse and print the list from head to tail
    void traverse() {
        Node<T>* current = head; // Start traversal from head
        cout << "nullptr <-> ";
        while (current != nullptr) {
            cout << current->data << " <-> ";
            current = current->next; // Move to the next node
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

     // Reverse the list
     void reverse_list(){
        // No need to reverse if there is 0 or 1 Node.
        if (get_length() < 2) return;
        // Start from the head node;
        Node<T>* current = head;
        Node<T>* prev_node = nullptr;
    
        while (true){
           // Traverse the list from head to tail
           prev_node = current->prev;
           current->prev = current->next;
           current->next = prev_node;
    
           current = current->prev;
           // Stop if we reach the end
           if (current == nullptr) break;
         }
         // Swap head and tail
         Node<T>* temp = head;
         head = tail;
         tail = temp;
     }
};

int main(){
   
    DoublyLinkedList<int> dll;
    dll.insert_at_position(11, 1);
    dll.insert_at_position(22, 2);
    dll.insert_at_position(33, 3);
    dll.insert_at_position(44, 4);

    dll.reverse_list();
    
    dll.traverse();
    
}