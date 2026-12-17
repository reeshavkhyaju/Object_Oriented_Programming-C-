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
    
    // Member function to create a circular linked list
    void create_circular_linked_list(){

        Node<T>* node1 = new Node<T>({1});
        head = node1;

        Node<T>* node2 = new Node<T>({5});
        node1->next = node2;

        Node<T>* node3 = new Node<T>({3});
        node2->next = node3;
        
        Node<T>* node4 = new Node<T>({10});
        node3->next = node4;
        
        node4->next = head;
    }

    // Traverse the list and print the elements.
    void traverse_list(){
        if(head == nullptr) return;

        Node<T>* current = head;
        while (current->next != head) {
          cout << current->data << "->";
          current = current -> next;
        }
        cout << head->data << '\n';
     }

    // Returns the sum of the elements of the list
    int compute_sum(){
        Node<T>* current = head;
        int sum = 0;
        // Iterate until we reach the last node
        while(current->next != head){
            sum += current->data;
            // Move to the next node
            current = current->next; 
        }
        sum += current->data;
        return sum;
    }
};

int main(){
  CircularLinkedList<int> my_circular_list;
   
  my_circular_list.create_circular_linked_list();
  
  cout << my_circular_list.compute_sum();

}