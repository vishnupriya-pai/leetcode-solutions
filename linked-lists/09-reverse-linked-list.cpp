#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* n) : val(x), next(n) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr) {
            ListNode* nxt = curr->next;  // save the rest of the list
            curr->next = prev;           // flip the pointer
            prev = curr;
            curr = nxt;
        }
        return prev;
    }
};

// ---- helpers for local testing only (not part of the LeetCode submission) ----
ListNode* build(const vector<int>& values) {
    ListNode dummy;
    ListNode* tail = &dummy;
    for (int v : values) {
        tail->next = new ListNode(v);
        tail = tail->next;
    }
    return dummy.next;
}

vector<int> toVector(ListNode* head) {
    vector<int> out;
    while (head) {
        out.push_back(head->val);
        head = head->next;
    }
    return out;
}

int main() {
    Solution sol;
    // Test 1: typical case
    assert(toVector(sol.reverseList(build({1, 2, 3, 4, 5}))) == vector<int>({5, 4, 3, 2, 1}));
    // Test 2: edge case - empty list
    assert(toVector(sol.reverseList(build({}))).empty());
    // Test 3: edge case - single node
    assert(toVector(sol.reverseList(build({1}))) == vector<int>({1}));
    // Test 4: edge case - two nodes
    assert(toVector(sol.reverseList(build({1, 2}))) == vector<int>({2, 1}));
    cout << "All Reverse Linked List tests passed" << endl;
    return 0;
}
