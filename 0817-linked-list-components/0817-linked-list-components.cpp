/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int numComponents(ListNode* head, vector<int>& nums) {
        unordered_set<int> st;
        for (auto x : nums) {
            st.insert(x);
        }
        int count = 0;
        ListNode* temp = head;
        while (temp != nullptr) {
            //condition to break kab karni hai and count kab increment karna hai 
            if (st.count(temp->val) &&
                (temp->next == nullptr || !st.count(temp->next->val))) {
                count++;
            }
            temp = temp->next;
        }
        return count;
    }
};