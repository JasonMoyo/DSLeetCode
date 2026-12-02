#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
};

class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        while(head != NULL && head->val == val) {
            head = head->next;
        }

        ListNode* temp = head;

        while(temp != NULL && temp->next != NULL) {

            if(temp->next->val == val) {
                temp->next = temp->next->next;
            }
            else {
                temp = temp->next;
            }
        }

        return head;
    }
};

int main() {

    ListNode* head = new ListNode{1, NULL};
    head->next = new ListNode{2, NULL};
    head->next->next = new ListNode{6, NULL};
    head->next->next->next = new ListNode{3, NULL};
    head->next->next->next->next = new ListNode{4, NULL};
    head->next->next->next->next->next = new ListNode{5, NULL};
    head->next->next->next->next->next->next = new ListNode{6, NULL};

    Solution obj;

    head = obj.removeElements(head, 6);

    while(head != NULL) {
        cout << head->val << " ";
        head = head->next;
    }

    return 0;
}