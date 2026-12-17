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
        Node<T>* new_node = new Node<T>({data});  // Create a new node
        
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

    // Displays the data in the list
    void display() {
        Node<T>* current = head;
        // Traverse the list and print each node's data
        while (current != nullptr) {
            cout << current->data << "->";
            current = current->next;
        }
        cout << "nullptr\n";  // End the list with nullptr to indicate the end
    }
};

int main() {
    LinkedList<int> my_list;
   
    my_list.append(90);
    my_list.append(80);
    my_list.append(60);
    my_list.append(50);
    my_list.append(12);
    my_list.display();
    
    return 0;
}