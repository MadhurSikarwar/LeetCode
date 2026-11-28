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
    //simple array approach being used here 
    // ListNode* reverseKGroup(ListNode* head, int k) {
    //     if (head == nullptr || k <= 1) {
    //         return head;
    //     }
    //     vector<int> arr;
    //     ListNode* temp = head;
    //     while (temp != nullptr) {
    //         arr.push_back(temp->val);
    //         temp = temp->next;
    //     }
    //     int n = arr.size();
    //     for (int i = 0; i + k <= n; i += k) {
    //         reverse(arr.begin() + i, arr.begin() + i + k);
    //     }
    //     temp = head;
    //     for (int i = 0; i < n; i++) {
    //         temp->val = arr[i];
    //         temp = temp->next;
    //     }
    //     return head;
    // }
    //RECURSIVE SOLUTION COULD BE ONE SOLUTION THAT IS VERY INTUITIVE 
    ListNode* reverseKGroup(ListNode* head, int k){
        ListNode* curr = head;
        //pehele dekh lenge ki k nodes hain bhi ki nhi 
        for(int i=0;i<k;i++){
            if(curr == nullptr) return head;
            curr = curr->next;
        }
        //pehle k nodes ko reverse kar denge 
        ListNode* prev = nullptr;
        curr = head;
        for(int i=0;i<k;i++){
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        //ab recursive step aaya hai 
        head->next = reverseKGroup(curr,k);

        return prev;
    }
};