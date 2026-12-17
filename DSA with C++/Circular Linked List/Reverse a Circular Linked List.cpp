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
    
       // Constructor to initialize list to empty
       CircularLinkedList(): head(nullptr){}


    // Traverse the list and print the elements.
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

     // Add node at the end of the list
     void append_node(T data){
        // If list is empty
        // call the helper to 
        // insert into empty list
        if(head == nullptr) {
            append_into_empty(data);
            return;
        }
        // Initially we are at the head node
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
        // If list is empty
        // call the helper to 
        // insert into empty list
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
        // new_node is set next to current node
        current->next = new_node;
        // Next of new_node is the current head
        new_node->next = head;
        // new_node is the head
        head = new_node;

     }

    // Insert node at any given position
    void insert_node_at_position(T data, int position){
        if (position == 1) {
            insert_at_beginning(data);
            return;
        }
        // Check if the position is valid
        if (!position || position < 0 || position > count_elements()){
            append_node(data); // Append if position is not valid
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

    // Returns the number of elements in the list.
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
    
    // Method to reverse the list
    void reverse(){
        // No need to reverse if 
        // there is only a single node.
        if (count_elements() < 2) return;
    
        // Define three pointers
        Node<T>* prev_node = nullptr;
        Node<T>* current = head;
        Node<T>* next_node = current->next;
    
        while (true){
            // assign next pointer of current to previous node
            current->next = prev_node;
            prev_node = current;
            current = next_node;
            next_node = current->next;
           // repeat until you reach head again
            if (current == head)  break;
        }
        // adjust head
        head->next = prev_node;
        head = prev_node;
    }
};

int main(){
  CircularLinkedList<int> my_circular_list;
  
  
  my_circular_list.insert_node_at_position(11,1);
  my_circular_list.insert_node_at_position(22,2)
;
  my_circular_list.insert_node_at_position(33,3);
  
 my_circular_list.insert_node_at_position(44,4);

  my_circular_list.reverse();
  my_circular_list.traverse_list();

}