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

ListNode* removeElements(ListNode* head, int val) {
    ListNode dummy(0);
    dummy.next = head;

    ListNode* temp = &dummy;

    while (temp->next != nullptr) {
        if (temp->next->val == val) {
            ListNode* deleteNode = temp->next;
            temp->next = temp->next->next;
            delete deleteNode;
        }
        else {
            temp = temp->next;
        }
    }

    return dummy.next;
}

void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
}

int main() {
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(6);
    head->next->next->next = new ListNode(3);
    head->next->next->next->next = new ListNode(6);

    int val = 6;

    head = removeElements(head, val);

    printList(head);

    return 0;
}