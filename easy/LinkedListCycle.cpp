#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
};

class Solution {
public:
    bool hasCycle(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL) {

            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast) {
                return true;
            }
        }

        return false;
    }
};

int main() {

    ListNode* first = new ListNode{3, NULL};
    ListNode* second = new ListNode{2, NULL};
    ListNode* third = new ListNode{0, NULL};
    ListNode* fourth = new ListNode{-4, NULL};

    first->next = second;
    second->next = third;
    third->next = fourth;

    fourth->next = second;

    Solution obj;

    if(obj.hasCycle(first)) {
        cout << "true";
    }
    else {
        cout << "false";
    }

    return 0;
}