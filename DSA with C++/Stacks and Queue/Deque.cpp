#include <iostream>

using namespace std;

// Node structure for a doubly linked list
template <typename T>
struct Node {
    T data;                  // Data stored in the node
    Node<T>* prev = nullptr; // Pointer to the previous node
    Node<T>* next = nullptr; // Pointer to the next node
};


template <typename T>
class DoublyLinkedList {

  public:
    DoublyLinkedList() = default; // Default constructor

    // Method to traverse and print the list from head to tail
    void display() {
        Node<T>* current = head; // Start traversal from head
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next; // Move to the next node
        }
        cout << "\n";
    }

    // Append a new node with given data to the end of the list
    void insert_at_end(T data) {
        Node<T>* new_node = new Node<T>({data});
        if (head == nullptr) {
            head = tail = new_node; // New node becomes both head and tail
        } else {
            tail->next = new_node; // Link new node after current tail
            new_node->prev = tail; // Link new node back to current tail
            tail = new_node;       // Update tail to new node
        }
        ++count;
    }

     // Insert a new node with given data at the beginning of the list
    void insert_at_beginning(T data) {
        Node<T>* new_node = new Node<T>({data});
        if (head == nullptr) {
            head = tail = new_node; // New node becomes both head and tail
        } else {
            head->prev = new_node; // Link head back to new node
            new_node->next = head; // Link new node to current head
            head = new_node;       // Update head to new node
        }
        ++count;
    }
    
     // Delete node from the beginning of the list
     void delete_from_beginning(){
        // If list is empty do nothing
        if(head == nullptr) return;
        // Special case If there is just a single node 
        if (head == tail){
            delete_single_element();
            --count;
            return;
        }
        // head is to be deleted
        Node<T>* node_to_delete = head;
        // next of head is the new head
        head = head->next;
        head->prev = nullptr;
        // Deallocate the memory
        delete node_to_delete;
        --count;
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
            --count;
            return;
        }
        // tail is the end node
        Node<T>* node_to_delete = tail;
        // New tail is the previous of the previous tail
        tail = tail->prev;
        tail->next = nullptr;
        // Deallocate the memory
        delete node_to_delete;
        --count;
     }

  
  private:
    Node<T>* head {nullptr}; // Pointer to the head of the doubly linked list
    Node<T>* tail {nullptr}; // Pointer to the tail of the doubly linked list
    int count {0}; // Count of the nodes in the doubly linked list
};

template<typename T>
class Deque {
    public:
        Deque() = default; // Defaulted constructor
        ~Deque() = default; // Defaulted destructor

        // Add an element to the end of the deque
        void add_rear(T item)  {
            doubly_linked_list.insert_at_end(item);
        }

        // Add an element to the front of the deque
        void add_front(T item) {
            doubly_linked_list.insert_at_beginning(item);
        }
        
        // Remove the first element from the deque and return it
        void remove_front() {
            doubly_linked_list.delete_from_beginning();
        }
        // Remove the last element from the deque and return it
        void remove_rear() {
            doubly_linked_list.delete_from_end();
        }

        // Display all the elements in the deque
        void print_deque() {
             doubly_linked_list.display();
        }
    private:
        DoublyLinkedList<T> doubly_linked_list; // Underlying linked list to store deque elements
};

int main(){
    Deque<int> d;

    d.add_rear(10);
    d.add_rear(20);
    d.print_deque();
  
    d.add_front(2);
    d.add_front(3);
    d.print_deque();

    d.remove_rear();
    d.print_deque();

    d.remove_front();
    d.print_deque();

    return 0;    
}