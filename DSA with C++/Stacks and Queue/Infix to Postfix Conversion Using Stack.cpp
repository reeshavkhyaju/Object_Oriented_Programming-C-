#include <iostream>
#include <unordered_map>

using namespace std;

// Template structure for a Node in a linked list
template <typename T>
struct Node {
    T data;                   // Data value of the node
    Node<T>* next = nullptr;  // Pointer to the next node in the list
};

// Template class for handling a linked list
template <typename T>
class LinkedList {
  public:
    // Constructor initializes the linked list as empty
    LinkedList() = default;

    // Destructor deallocates all nodes to prevent memory leaks
    ~LinkedList() {
        Node<T>* current = head;
        while (current) {
            Node<T>* next = current->next;  // Save next node
            delete current;                 // Delete the current node
            current = next;                 // Move to next node
        }
        // Ensure the head is nullptr after destruction
        head = nullptr;  
        count = 0;
    }

    // Delete the first node of the list
    void delete_first_node() {
        Node<T>* node_to_delete = head;  
        // Head is moved to the second node
        head = head->next;
        // Delete the former head node
        delete node_to_delete;  
        // Decrement the count of nodes
        --count;
    }

     // Returns the first element of the linked list
     T get_first_element() {
        return head->data;
     }
    
    // Inserts a node at the beginning of the list
    void insert_node_at_beginning(T data) {
        Node<T>* new_node = new Node<T>({data});  // Create a new node
        // New node points to the former head
        new_node->next = head;  
        // Head now points to the new node
        head = new_node;  
        // Increase the count of nodes
        ++count;
    }

      // Return the count of nodes in the linked list
      int count_elements() {
        return count;
     }

    // Display the data in the list
    void display() {
        Node<T>* current = head;
        // Traverse the list and print each node's data
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << "\n";  // End the line
    }

  private:
    Node<T>* head {nullptr}; // Pointer to the head node
    int count {0}; // Count of the number of nodes
};

template<typename T>
class Stack {
public:
    Stack() = default;  // Default constructor
    ~Stack() = default; // Default destructor

    // Check if the stack is empty
    bool is_empty() {
        return (linked_list.count_elements() == 0);
    }

    // Push an element onto the stack
    void push(T item) {
        linked_list.insert_node_at_beginning(item);
    }

    // Pop an element from the stack
    void pop() {
        if (!is_empty())
            linked_list.delete_first_node();
    }

    // Get the top element of the stack
    T peek() {
        return linked_list.get_first_element();
    }

    // Display all elements in the stack
    void print_stack() {
        linked_list.display();
    }

private:
    LinkedList<T> linked_list; // Underlying linked list to store stack elements
};

string infix_to_postfix(const string& infix, const unordered_map<char, int>& operators) {
    Stack<int> stack1;
    string postfix = "";
    
    for(auto character: infix) {
        // Append operand to postfix
        if(operators.find(character) == operators.end()) {
            postfix.push_back(character);
            continue;
        }

        // If stack is empty, push operator to stack
        if(stack1.is_empty()) {
            stack1.push(character);
            continue;
        }
        
        // If stack is not empty  and the operator has lower precedence than the top of the stack, 
        // pop from stack and append to postfix
        while(!stack1.is_empty() && operators.at(character) <= operators.at(stack1.peek())) {
            postfix.push_back(stack1.peek());
            stack1.pop();
        }
        // If the stack is empty or the precedence of operator is higher precedence
        // push the operator to stack
        stack1.push(character);
    }
    
    // Pop all remaining operators from stack and append to postfix
    while(!stack1.is_empty()) {
        postfix.push_back(stack1.peek());
        stack1.pop();
    }
    return postfix;
}    

int main() {
    unordered_map<char, int> operators {
        {'-', 1},
        {'+', 2},
        {'*', 3},
        {'%', 4}
    };

    string infix = "a*b+c";
    cout << infix_to_postfix(infix, operators) << '\n';

    return 0;
}