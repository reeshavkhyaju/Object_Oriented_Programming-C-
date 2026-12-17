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

template <typename T>
class CircularLinkedList{
    public:
       Node<T>* head; 
    
    // Constructor to initialize the list to empty
    CircularLinkedList(): head(nullptr){}

    // Method to traverse the list
    // and print the elements.
    void traverse_list(){
        // If the list is empty
        // do nothing.
        if(head == nullptr) return;
        // Start from the head.
        Node<T>* current = head;
        while (true) {
          
          cout << current->data << "->";
          // Move to the next node
          current = current -> next;
          // Stop if the current 
          // element is head
          if(current == head) break;
        }
        cout << head->data << '\n';
     }

     // Add node into an empty list.
     void append_into_empty(T data){
        // Create a new node with given data
        Node<T>* new_node = new Node<T>({data});
        // If the list is empty 
        // new_node is the head
        head = new_node;
        // head points back to itself
        new_node->next = head;
     }

     // Add node to the end of the list
     void append_node(T data){
        // If list is empty
        // call the helper to 
        // insert into empty list
        if(head == nullptr) {
            append_into_empty(data);
            return;
        }
        // Initally we are at the head node
        Node<T>* current = head;
        // Loop until the next node is a head
        while (current -> next != head){
            // Move to the next node.
            current = current->next;
        }
        // Create a new node with given data
        Node<T>* new_node = new Node<T>({data});
        // The next of the current node is new_node
        current->next = new_node;
        // new_node points to head
        new_node->next = head;
     }
     
     // Insert node at the beginning of the list
     void insert_at_beginning(T data){
        // If list is empty insert into empty list
        if (head == nullptr) {
            append_into_empty(data);
            return;
        }
        Node<T>* current = head;
        // Create a new node with given data.
        Node<T>* new_node = new Node<T>({data});
        // Loop until the next node is head
        while(current->next != head){
            // Move to the next node
            current = current->next;
        }
        
        current->next = new_node;

        new_node->next = head;
        // new_node is the head
        head = new_node;

     }

    // Insert node at any given position(1-based index)
    void insert_node_at_position(T data, int position){
        if (position == 1) {
            insert_at_beginning(data);
            return;
        }
        // Check if the position is valid
        // if not append the node.
        if (!position || position < 0 || position > count_elements()){
            append_node(data);
            return;
        }
        // Create a new_node with the given data
        Node<T>* new_node = new Node<T>({data});
        // Currently we are at head.
        Node<T>* current = head;
        int i = 1;
        // Move to the position just before the given position
        while (i < position - 1){
            // Move to next node.
           current = current->next;
           ++i;
        }
        // Update pointers
        new_node->next = current->next;
        current->next = new_node;
     }

     // Delete node from the beginning of list.
     void delete_from_beginning(){
        // If list is empty
        // do nothing
        if (head == nullptr) return;
        // Special Case when there 
        // is a single element
        if(count_elements() == 1){
            // Store the head
            Node<T>* temp = head;
            // Set head to nullptr
            head = nullptr;
            // Deallocate the memory
            delete temp;
            return;
        }
        // Store the head into a temp variable
        Node<T>* temp = head;
        // Currently we are at head
        Node<T>* current = head;
        // Loop until the next node is a head
        while (current->next != head){
            // Move to the next node
            current = current->next;
        }
        // New head is the next of current head.
        head = head->next;
        // Update pointer
        current->next = head;
        // Deallocate the memory
        delete temp;
     }
     
     // Delete node from a given postion
     void delete_at_position(int position){
        if (head == nullptr) return;
        if (position == 1) {
            delete_from_beginning();
            return;
        }
        // Check if the position is invalid
        if (!position || position < 0 || position > count_elements()){
            delete_at_position(count_elements()); 

            return;
        }
        // Take two pointers
        Node<T>* current = head;
        Node<T>* prev_node = nullptr;

        int i = 1;
        // Move pointers until we reach our desired node
        while (i < position){
            prev_node = current;
            current = current->next;
            ++i;
        }
        // Point the previous node to the current.next node
        prev_node->next = current->next;
        delete current;
     }


    // Returns the number of nodes in the list.
    int count_elements(){
        // Return 0 if the list is empty
        if (head == nullptr) return 0;
        Node<T>* current = head;
        int count = 0;
        while (true){
           // Update the count
           count = count + 1;
           // Move to the next node
           current = current->next;
           // Stop if we reach the head again
           if (current == head) return count;
        }
        return count;
     }

};

int main(){
  CircularLinkedList<int> my_circular_list;
  
  cout << "\nList after inserting node 10 at position 1\n";
  my_circular_list.insert_node_at_position(10,1);
  my_circular_list.traverse_list();
 
  cout << "\nList after inserting node 20 at position 2\n";
  my_circular_list.insert_node_at_position(20,2);
  my_circular_list.traverse_list();

  cout << "\nList after inserting node 30 at position 3\n";
  my_circular_list.insert_node_at_position(30,3);
  my_circular_list.traverse_list();


  cout << "\n List after deleting from the beginning:\n";

  my_circular_list.delete_from_beginning();
  my_circular_list.traverse_list();

  cout << "\n List after deleting at position 2:\n";
  my_circular_list.delete_at_position(2);
  my_circular_list.traverse_list();

}