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


     // Method to traverse and print the list from head to tail
    void traverse() {
        Node<T>* current = head;
        cout << "nullptr <-> ";
        while (current != nullptr) {
            cout << current->data << " <-> ";
            current = current->next;
        }
        cout << "nullptr\n";
    }

 
     // Method to traverse and print the list from tail to head
    void reverse_traverse() {
        Node<T>* current = tail;
        cout << "nullptr <-> ";
        while (current != nullptr) {
            cout << current->data << " <-> ";
            current = current->prev;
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
    
     // Delete node from the beginning of the list
     void delete_from_beginning(){
        // If list is empty do nothing
        if(head == nullptr) return;
        // Special case If there is just a single node 
        if (head == tail){
            delete_single_element();
            return;
        }
        // head is to be deleted
        Node<T>* node_to_delete = head;
        // next of head is the new head
        head = head->next;
        head->prev = nullptr;
        // Deallocate the memory
        delete node_to_delete;
     }

     // Method that returns the
     // number of nodes in the list.
     int get_length(){
        Node<T>* current = head;
        int count = 0;
        while (current != nullptr){
           ++ count;
           current = current->next;
        }
        return count;
     }

     // Helper method to delete if there 
     //is only single node in the list
     void delete_single_element(){
        if(head == nullptr) return;
        // If there is single node it must be the head
        Node<T>* node_to_delete = head;
        // Set both head and tail to nullptr
        head = nullptr;
        tail = nullptr;
        // Deallocate the memory
        delete node_to_delete;
     }

     // Method to delete the last node
     void delete_from_end(){
        // If tail is nullptr there is nothing to delete
        if (tail == nullptr) {
           return;
        }
        // Special case If there is just a single node 
        if (head == tail){
            delete_single_element();
            return;
        }
        // Tail is the end node
        Node<T>* node_to_delete = tail;
        // New tail is the previous of the previous tail
        tail = tail->prev;
        tail->next = nullptr;
        // Deallocate the memory
        delete node_to_delete;
     }

     // Method to delete from a given position
     void delete_from_position(int position){
        // If head is nullptr do nothing
        if(head == nullptr) return;
        // If the position is 1 call the helper method
        if(position == 1){
            delete_from_beginning();
        }
        // Delete from the end if the position is invalid 
        else if (!position || position < 0 || position >= get_length()){
            delete_from_end();
        }
        else {
            int i = 1;
            Node<T>* current = head;
            // Loop until we reach the position to delete
            while (i < position){
                // Move to next node 
                current = current->next;
                ++i;
            }
            // Get the pointer to prev and next of current node.
            Node<T>* prev_node = current->prev;
            Node<T>* next_node = current->next;

            // Update pointers
            prev_node->next = next_node;
            next_node->prev = prev_node;

            // Deallocate the memory
            delete current;
        }
     }
};

int main(){
   
    DoublyLinkedList<int> dll;
    
    cout << "Original Linked List:\n";
    dll.traverse();
    cout << "Linked List after appending 80:\n";
    dll.append(80);
    dll.traverse();
    cout << "Linked List after inserting 9 at the beginning:\n";
    dll.insert_at_beginning(9);
    dll.traverse();
    cout << "Linked List after inserting 13 at position 2:\n";
    dll.insert_at_position(13, 2);
    dll.traverse();
    cout << "Linked List after deleting from position 2:\n";
    dll.delete_from_position(2);
    dll.traverse();
    cout << "Linked List after deleting from end:\n";
    dll.delete_from_end();
    dll.traverse();
    cout << "Linked List after deleting from beginning:\n";
    dll.delete_from_beginning();
    dll.traverse();
}