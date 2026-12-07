#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = nullptr;
    }
};

bool search(ListNode* head, int target) {
    ListNode* temp = head;

    while (temp != nullptr) {
        if (temp->val == target) {
            return true;
        }

        temp = temp->next;
    }

    return false;
}

int main() {
    ListNode* head = new ListNode(10);
    head->next = new ListNode(20);
    head->next->next = new ListNode(30);

    int target = 20;

    if (search(head, target)) {
        cout << "Found";
    } else {
        cout << "Not Found";
    }

    return 0;
}