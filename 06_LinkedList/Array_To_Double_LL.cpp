#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int value) {
        data = value;
        prev = NULL;
        next = NULL;
    }
};

Node* convertArrayToDLL(vector<int>& arr) {
    if (arr.empty()) {
        return NULL;
    }

    Node* head = new Node(arr[0]);
    Node* current = head;

    for (int i = 1; i < arr.size(); i++) {
        Node* newNode = new Node(arr[i]);

        current->next = newNode;
        newNode->prev = current;

        current = newNode;
    }

    return head;
}

void printDLL(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main() {
    vector<int> arr = {10, 20, 30, 40};

    Node* head = convertArrayToDLL(arr);

    printDLL(head);

    return 0;
}