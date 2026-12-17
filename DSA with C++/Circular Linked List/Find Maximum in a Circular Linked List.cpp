#include<iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Template structure for a Node in a circular linked list
template <typename T>
struct Node {
    T data;
    Node<T>* next = nullptr;
};

// Template structure to handle a circular linked list
template <typename T>
class CircularLinkedList{
   public:
    Node<T>* head;
       
    // Constructor to create an empty list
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

          if(current == head) break;
        }
        cout << head->data << '\n';
     }
     
     // Add node to an empty list.
     void append_into_empty(T data){
        // Create a new node with given data
        Node<T>* new_node = new Node<T>({data});

        head = new_node;
        // head points back to itself
        new_node->next = head;
     }

     // Add node to the end of the list
     void append_node(T data){
 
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

        if (head == nullptr) {
            append_into_empty(data);
            return;
        }
        // Store the head node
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
        if (!position || position < 0 || position > count_elements()){
            // Append if position is invalid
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
     
    // Return number of elements in the list.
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
     
    // Return the maximum element of he list.
    T find_max(){
        Node<T>* current = head;
        // Initally we assume
        // the head has a maximum value
        int maximum = head->data;
        // Loop until the next node is a head
        while(current->next != head){
            // Move to the next node
            current = current->next;
            // Compare if the value of current node
            // is greater than the maximum value
            if(current->data > maximum){
                // update the maximum value
               maximum = current->data;
            }
        }
        return maximum;
    }
};

int main(){
   CircularLinkedList<int> my_circular_list;
   
  my_circular_list.insert_node_at_position(22,1);
  my_circular_list.insert_node_at_position(88,3);
  my_circular_list.insert_node_at_position(66,3);
  my_circular_list.insert_node_at_position(33,4);


  cout << my_circular_list.find_max();
}