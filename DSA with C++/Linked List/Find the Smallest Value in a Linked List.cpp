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
        // If inserting at the beginning, 
        // call insert_at_begining
        if (position == 1) {
            insert_node_at_beginning(data);
            return;
        }
        Node<T>* new_node = new Node<T>({data}); 
        Node<T>* current = head;
        int i = 1;
        // Traverse to the position 
        // before where the new node will be inserted
        while (i < position - 1) {
            current = current->next;
            ++i;
        }
        // Insert the new node in its correct position
        new_node->next = current->next;
        current->next = new_node;
    }

    // Add a node to the end of the list
    void append(T data) {
        Node<T>* new_node = new Node<T>({data});
        
        // If list is empty, 
        // new node is the head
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

     // Returns the smallest element
     // of the list
     int find_smallest(){
         Node<T>* current = head;
         // Assuming the head node
         // has the smallest data
         int smallest = current->data;
         // Traverse through the list
         while(current != nullptr){
           // Check if the data at current
           // node is smaller than the 
           // current smallest value.
           if (current->data < smallest){
               smallest = current->data;
           }
        // Move to the next node.
         current = current->next;
        }
        return smallest;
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
};

int main(){
   LinkedList<int> my_list;
   
 
   
   my_list.append(90);
   my_list.append(80);
   my_list.append(50);
   my_list.append(60);

   cout << my_list.find_smallest();
}