#include <iostream>
using namespace std;

//------------Linked list--------------
struct Node
{
    int data;
    Node* next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

void Insert_start_Linkedlist(Node* &head, int value)
{
    Node* n = new Node(value);
    n->next = head;
    head = n;
}

void Insert_end_Linkedlist(Node* &head, int value)
{
    Node* n = new Node(value);

    if (head == NULL)
    {
        head = n;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = n;
}

void display_Linkedlist(Node* head)
{
    Node* temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void delete_Linkedlist(Node* &head)
{
    if (head == NULL)
        return;

    if (head->next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while (temp->next->next != NULL)
    {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = NULL;
}

//------------Stack--------------
int stack_arr[100];
int top = -1;

void push(int x)
{
    if (top == 99)
    {
        cout << "Stack Overflow\n";
        return;
    }
    top++;
    stack_arr[top] = x;
}

void pop()
{
    if (top == -1)
    {
        cout << "Stack Empty\n";
    }
    else
    {
        top--;
    }
}

void peek()
{
    if (top == -1)
    {
        cout << "Stack Empty\n";
    }
    else
    {
        cout << "Top element: " << stack_arr[top] << endl;
    }
}


int main()
{
    Node* head = NULL;
    int choice;

    while (true)
    {
        cout << "\n----------------------\n";
        cout << "1. Linked List\n";
        cout << "2. Stack\n";
        cout << "3. DMA\n";
        cout << "4. EXIT\n";
        cout << "Enter choice = ";
        cin >> choice;

        switch (choice)
        {
            // ******Linked List******
            case 1:
            {
                int c1, value;

                cout << "\n1. Insert from start\n";
                cout << "2. Insert from end\n";
                cout << "3. Delete last element\n";
                cout << "4. Print\n";
                cout << "Enter choice = ";
                cin >> c1;

                switch (c1)
                {
                    case 1:
                        cout << "Enter value: ";
                        cin >> value;
                        Insert_start_Linkedlist(head, value);
                        break;

                    case 2:
                        cout << "Enter value: ";
                        cin >> value;
                        Insert_end_Linkedlist(head, value);
                        break;

                    case 3:
                        delete_Linkedlist(head);
                        break;

                    case 4:
                        display_Linkedlist(head);
                        break;

                    default:
                        cout << "Invalid choice!\n";
                }
                break;
            }
        
        // ****** Stack ******
            case 2:
            {
                int c2, x;

                cout << "\n1. Push\n";
                cout << "2. Pop\n";
                cout << "3. Peek\n";
                cout << "Enter choice = ";
                cin >> c2;

                switch (c2)
                {
                    case 1:
                        cout << "Enter value: ";
                        cin >> x;
                        push(x);
                        break;

                    case 2:
                        pop();
                        break;

                    case 3:
                        peek();
                        break;

                    default:
                        cout << "Invalid choice!\n";
                }
                break;
            }
     // ****** DMA ******
            case 3:
            {
                int n;

                cout << "\nEnter size of array: ";
                cin >> n;

                int* arr = new int[n];

                cout << "Enter elements:\n";
                for (int i = 0; i < n; i++)
                {
                    cin >> arr[i];
                }

                cout << "Array elements:\n";
                for (int i = 0; i < n; i++)
                {
                    cout << arr[i] << " ";
                }
                cout << endl;

                delete[] arr;
                break;
            }
  // ****** Exiting ******
            case 4:
            {
                cout << "Exiting program...\n";
                return 0;
            }

            default:
                cout << "Invalid choice!\n";
        }
    }

    return 0;
}