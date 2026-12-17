#include<iostream>

using namespace std;

// Template structure for a Node in a linked list
template <typename T>
struct Node {
    T data;
    Node<T>* next = nullptr;
};

// Template class to handle the linked list
template <typename T>
class LinkedList {
    Node<T>* head;

  public:

     // Constructor to initialize head to nullptr
     LinkedList(): head(nullptr){}
     
     void create_linked_list(){
 
        // create the nodes
        Node<T>* node1 = new Node<T>({9});
        Node<T>* node2 = new Node<T>({1});
        Node<T>* node3 = new Node<T>({1});
        // Set the head to the first node
        head = node1;

        // Link the nodes
        head->next = node2;
        node2->next = node3;
     }

     // Method to calculate the sum of
     // elements of the node
     int calculate_sum(){
        Node<T>* current = head;
        int sum = 0;
        // Iterate until we reach the last node
        while(current != nullptr){
          sum += current->data;
          // Move to the next node
          current = current->next;
        }
        return sum;
     }
};

int main(){
   LinkedList<int> my_list;

   my_list.create_linked_list();
   
   cout << my_list.calculate_sum();
}