#include<iostream>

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
        // Ensure the head is nullptr after destruction
        head = nullptr;  
    }
    
    // Add a node to the end of the list
    void append(T data) {
          // Create a new node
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
    
    // Inserts a node at the beginning of the list
    void insert_node_at_beginning(T data) {
        // Create a new node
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
        // Create a new node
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

int main() {
    LinkedList<int> my_list;
    my_list.append(8);
    my_list.append(3);
    my_list.append(9);
    my_list.append(7);
    my_list.append(6);
    
    my_list.insert_node_at_position(12, 3);

    my_list.display();
    
    return 0;
}