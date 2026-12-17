#include<iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Template structure for a Node in a linked list
template <typename T>
struct Node {
    T data;
    Node<T>* next = nullptr;
};

// Template class for handling a linked list
template <typename T>
class LinkedList {
    Node<T>* head;  
public:


    // Constructor initializes the linked list as empty
    LinkedList() : head(nullptr) {}

    // Destructor deallocates all nodes to prevent memory leaks
    ~LinkedList() {
        Node<T>* current = head;
        while (current) {
            Node<T>* next = current->next;
            delete current;
            current = next;
        }
        head = nullptr;  
    }
    
    // Inserts a node at the beginning of the list
    void insert_node_at_beginning(T data) {
        Node<T>* new_node = new Node<T>({data});
        // New node points to the former head
        new_node->next = head;  
        // Head now points to the new node
        head = new_node;  
    }

    // Inserts a node at a specific position (1-based index)
    void insert_node_at_position(T data, int position) {

        if (position == 1) {
            insert_node_at_beginning(data);
            return;
        }
        Node<T>* new_node = new Node<T>({data});
        Node<T>* current = head;
        int i = 1;

        while (i < position - 1) {
            current = current->next;
            ++i;
        }
        new_node->next = current->next;
        current->next = new_node;
    }

    // Add a node to the end of the list
    void append(T data) {
        Node<T>* new_node = new Node<T>({data});
        
        if (head == nullptr) {  
            head = new_node;
            return;
        }
        Node<T>* current = head;
        
        // Traverse to the end of the list
        while (current->next != nullptr) {
            current = current->next;
        }
        
        // Link the last node to the new node
        current->next = new_node;
    }

    // Universal insert method 
    void insert_node(T data, int position = 0) {
        // Append by default if position is invalid
        if (!position || position < 0 || position > count_elements()) {
            append(data);
            return;
        }
        // If position is valid,
        // insert at specified position
        insert_node_at_position(data, position);  
    }

     // Count the number of elements in the list
    int count_elements() {
        Node<T>* current = head;
        int count = 0;
        // Traverse the entire list and count the nodes
        while (current != nullptr) {
            count++;
            current = current->next;
        }
        return count;
    }

    // Displays the data in the list
    void display() {
        Node<T>* current = head;
        // Traverse the list and print each node's data
        while (current != nullptr) {
            cout << current->data << "->";
            current = current->next;
        }
        cout << "nullptr\n";
    }
    
// Reverse the entire linked list
void reverse_linked_list() {
    Node<T>* prev_node = nullptr;
    Node<T>* current = head;
    Node<T>* next_node = nullptr;
    
    // Continue the reversal until you reach the end of the list
    while (current != nullptr) {
            
        next_node = current->next;  
        // Reverse current node's pointer
        current->next = prev_node;  
        // Move prev_node and current one step forward
        prev_node = current;        
        current = next_node;
    }
    // Reset head to the new first element
    head = prev_node;
}
};

int main(){
   LinkedList<int> my_list;

   my_list.insert_node(1);
   my_list.insert_node(2);
   my_list.insert_node(3);
   my_list.insert_node(4);
   my_list.insert_node(5);
   
  my_list.reverse_linked_list();
  
  my_list.display();
}